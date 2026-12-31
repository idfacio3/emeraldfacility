// The Facility: rental Pokemon, gift Pokemon and battle-end bookkeeping.
#include "global.h"
#include "battle.h"
#include "battle_main.h"
#include "caps.h"
#include "event_data.h"
#include "facility.h"
#include "item.h"
#include "money.h"
#include "pokemon.h"
#include "pokemon_storage_system.h"
#include "random.h"
#include "constants/battle.h"
#include "constants/flags.h"
#include "constants/items.h"
#include "constants/species.h"
#include "constants/vars.h"

#define RENTAL_BATTLES 10

// ---------------------------------------------------------------------------
// Rental identification: the rented mon's personality is stored in two vars.
// ---------------------------------------------------------------------------
static u32 GetRentalPersonality(void)
{
    return VarGet(VAR_FACILITY_RENTAL_PID_LO) | ((u32)VarGet(VAR_FACILITY_RENTAL_PID_HI) << 16);
}

static bool32 IsRentalActive(void)
{
    return VarGet(VAR_FACILITY_RENTAL_BATTLES_LEFT) != 0;
}

bool32 FacilityIsRentalBoxMon(struct BoxPokemon *boxMon)
{
    if (!IsRentalActive() || GetBoxMonData(boxMon, MON_DATA_SPECIES) == SPECIES_NONE)
        return FALSE;
    return GetBoxMonData(boxMon, MON_DATA_PERSONALITY) == GetRentalPersonality();
}

bool32 FacilityIsRentalMon(struct Pokemon *mon)
{
    return FacilityIsRentalBoxMon(&mon->box);
}

// ---------------------------------------------------------------------------
// Rental roster
// ---------------------------------------------------------------------------
static const u16 sRentalSpecies[] =
{
    SPECIES_GROOKEY, SPECIES_CHARMANDER, SPECIES_POPPLIO,
    SPECIES_LARVITAR, SPECIES_GASTLY, SPECIES_PIKACHU,
};

// Rental level by badge count (5 under each badge's level cap, 8 to start).
static const u8 sRentalLevels[] = {8, 15, 25, 35, 45, 55, 65, 75, 85};

// Price by evolution stage of the rented mon.
static const u16 sRentalPrices[] = {500, 750, 1000};

static u32 CountBadges(void)
{
    u32 i, count = 0;
    for (i = FLAG_BADGE01_GET; i <= FLAG_BADGE08_GET; i++)
    {
        if (FlagGet(i))
            count++;
    }
    return count;
}

// Level-up evolutions, plus two special cases: Pikachu -> Raichu at 35 and
// Haunter -> Gengar at 45. *stage counts how many evolutions were applied.
static u16 RentalEvolveForLevel(u16 species, u32 level, u32 *stage)
{
    u32 step, i;
    *stage = 0;
    for (step = 0; step < 2; step++)
    {
        const struct Evolution *evos = GetSpeciesEvolutions(species);
        u16 next = SPECIES_NONE;
        if (species == SPECIES_PIKACHU && level >= 35)
            next = SPECIES_RAICHU;
        else if (species == SPECIES_HAUNTER && level >= 45)
            next = SPECIES_GENGAR;
        else if (evos != NULL)
        {
            for (i = 0; evos[i].method != EVOLUTIONS_END; i++)
            {
                if (evos[i].method == EVO_LEVEL && evos[i].params == NULL && evos[i].param <= level)
                {
                    next = evos[i].targetSpecies;
                    break;
                }
            }
        }
        if (next == SPECIES_NONE)
            break;
        species = next;
        (*stage)++;
    }
    return species;
}

// In:  VAR_0x8004 = roster index (0-5)
// Out: VAR_0x8005 = level, VAR_0x8006 = price, VAR_0x8007 = species rented
void FacilityRentalPrepare(void)
{
    u32 stage, badges = CountBadges();
    u32 index = gSpecialVar_0x8004;
    if (index >= ARRAY_COUNT(sRentalSpecies))
        index = 0;
    if (badges >= ARRAY_COUNT(sRentalLevels))
        badges = ARRAY_COUNT(sRentalLevels) - 1;
    gSpecialVar_0x8005 = sRentalLevels[badges];
    gSpecialVar_0x8007 = RentalEvolveForLevel(sRentalSpecies[index], gSpecialVar_0x8005, &stage);
    if (stage >= ARRAY_COUNT(sRentalPrices))
        stage = ARRAY_COUNT(sRentalPrices) - 1;
    gSpecialVar_0x8006 = sRentalPrices[stage];
}

// VAR_RESULT = battles left on the current rental (0 = none out).
void FacilityRentalStatus(void)
{
    gSpecialVar_Result = VarGet(VAR_FACILITY_RENTAL_BATTLES_LEFT);
    gSpecialVar_0x8007 = VarGet(VAR_FACILITY_RENTAL_SPECIES);
}

// Uses VAR_0x8005-0x8007 from FacilityRentalPrepare.
// VAR_RESULT: 0 = rented, 1 = not enough money, 2 = no party slot, 3 = already renting
void FacilityRentalTryGive(void)
{
    struct Pokemon mon;
    u32 personality;

    if (IsRentalActive())
    {
        gSpecialVar_Result = 3;
        return;
    }
    if (CalculatePlayerPartyCount() >= PARTY_SIZE)
    {
        gSpecialVar_Result = 2;
        return;
    }
    if (!IsEnoughMoney(&gSaveBlock1Ptr->money, gSpecialVar_0x8006))
    {
        gSpecialVar_Result = 1;
        return;
    }

    personality = Random32();
    CreateMon(&mon, gSpecialVar_0x8007, gSpecialVar_0x8005, personality, OTID_STRUCT_PLAYER_ID);
    GiveMonInitialMoveset(&mon);
    CalculateMonStats(&mon);
    RemoveMoney(&gSaveBlock1Ptr->money, gSpecialVar_0x8006);
    GiveCapturedMonToPlayer(&mon);

    VarSet(VAR_FACILITY_RENTAL_PID_LO, personality & 0xFFFF);
    VarSet(VAR_FACILITY_RENTAL_PID_HI, personality >> 16);
    VarSet(VAR_FACILITY_RENTAL_SPECIES, gSpecialVar_0x8007);
    VarSet(VAR_FACILITY_RENTAL_BATTLES_LEFT, RENTAL_BATTLES);
    gSpecialVar_Result = 0;
}

static void ReturnHeldItem(struct BoxPokemon *boxMon)
{
    u16 item = GetBoxMonData(boxMon, MON_DATA_HELD_ITEM);
    if (item != ITEM_NONE)
        AddBagItem(item, 1);
}

// Takes the rental back from the party, PC boxes or Day Care.
// Returns FALSE if it is the player's last Pokemon (kept until the next battle).
static bool32 RemoveRentalMon(void)
{
    u32 i, j;
    for (i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gParties[B_TRAINER_PLAYER][i];
        if (!FacilityIsRentalMon(mon))
            continue;
        if (CalculatePlayerPartyCount() <= 1)
            return FALSE;
        ReturnHeldItem(&mon->box);
        ZeroMonData(mon);
        CompactPartySlots();
        CalculatePlayerPartyCount();
        return TRUE;
    }
    for (i = 0; i < TOTAL_BOXES_COUNT; i++)
    {
        for (j = 0; j < IN_BOX_COUNT; j++)
        {
            struct BoxPokemon *boxMon = GetBoxedMonPtr(i, j);
            if (FacilityIsRentalBoxMon(boxMon))
            {
                ReturnHeldItem(boxMon);
                ZeroBoxMonData(boxMon);
                return TRUE;
            }
        }
    }
    for (i = 0; i < DAYCARE_MON_COUNT; i++)
    {
        struct BoxPokemon *boxMon = &gSaveBlock1Ptr->daycare.mons[i].mon;
        if (FacilityIsRentalBoxMon(boxMon))
        {
            ReturnHeldItem(boxMon);
            ZeroBoxMonData(boxMon);
            gSaveBlock1Ptr->daycare.mons[i].steps = 0;
            return TRUE;
        }
    }
    return TRUE; // released or otherwise gone
}

// Called at the end of every trainer battle (first battles and rematches).
void FacilityOnTrainerBattleEnd(void)
{
    u32 left;

    if (gBattleOutcome == B_OUTCOME_WON && VarGet(VAR_FACILITY_TRAINER_WINS) < 0xFFFF)
        VarSet(VAR_FACILITY_TRAINER_WINS, VarGet(VAR_FACILITY_TRAINER_WINS) + 1);

    left = VarGet(VAR_FACILITY_RENTAL_BATTLES_LEFT);
    if (left == 0)
        return;
    if (left > 1)
    {
        VarSet(VAR_FACILITY_RENTAL_BATTLES_LEFT, left - 1);
        return;
    }
    // Last battle: the rental goes home (unless it is the only Pokemon left).
    if (RemoveRentalMon())
    {
        VarSet(VAR_FACILITY_RENTAL_BATTLES_LEFT, 0);
        FlagSet(FLAG_FACILITY_RENTAL_RETURNED);
    }
}

// ---------------------------------------------------------------------------
// Gifts (milestone store): given at the current level cap, evolved to match.
// ---------------------------------------------------------------------------
static const u16 sStarters[3][9] =
{
    {SPECIES_BULBASAUR, SPECIES_CHIKORITA, SPECIES_TREECKO, SPECIES_TURTWIG, SPECIES_SNIVY,
     SPECIES_CHESPIN, SPECIES_ROWLET, SPECIES_GROOKEY, SPECIES_SPRIGATITO},
    {SPECIES_CHARMANDER, SPECIES_CYNDAQUIL, SPECIES_TORCHIC, SPECIES_CHIMCHAR, SPECIES_TEPIG,
     SPECIES_FENNEKIN, SPECIES_LITTEN, SPECIES_SCORBUNNY, SPECIES_FUECOCO},
    {SPECIES_SQUIRTLE, SPECIES_TOTODILE, SPECIES_MUDKIP, SPECIES_PIPLUP, SPECIES_OSHAWOTT,
     SPECIES_FROAKIE, SPECIES_POPPLIO, SPECIES_SOBBLE, SPECIES_QUAXLY},
};

// In: VAR_0x8004 = 0 Grass, 1 Fire, 2 Water. Out: VAR_0x8004 = random starter.
void FacilityRandomStarter(void)
{
    u32 type = gSpecialVar_0x8004;
    if (type > 2)
        type = 0;
    gSpecialVar_0x8004 = sStarters[type][Random() % 9];
}

// In: VAR_0x8004 = species. Out: VAR_RESULT = MON_GIVEN_TO_*, VAR_0x8007 = final species.
void FacilityGiveGiftMon(void)
{
    struct Pokemon mon;
    u32 level = GetCurrentLevelCap();
    u16 species;
    if (level > MAX_LEVEL)
        level = MAX_LEVEL;
    species = FacilityEvolveForLevel(gSpecialVar_0x8004, level);
    CreateMon(&mon, species, level, Random32(), OTID_STRUCT_PLAYER_ID);
    GiveMonInitialMoveset(&mon);
    CalculateMonStats(&mon);
    gSpecialVar_Result = GiveCapturedMonToPlayer(&mon);
    gSpecialVar_0x8007 = species;
}
