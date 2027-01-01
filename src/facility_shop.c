// The Facility: shopping-floor helpers (vending machines, Tera Shard counter,
// Foongus bot check).
#include "global.h"
#include "event_data.h"
#include "facility.h"
#include "item.h"
#include "pokemon.h"
#include "random.h"
#include "constants/items.h"
#include "constants/pokemon.h"
#include "constants/species.h"
#include "constants/vars.h"

// ---------------------------------------------------------------------------
// Vending machines (Shopping 1F). Menu order must match the script's
// dynmultipush order for each machine.
// ---------------------------------------------------------------------------
static const u16 sVendingPikachu[] =
{
    SPECIES_PIKACHU_COSPLAY,
    SPECIES_PIKACHU_ROCK_STAR,
    SPECIES_PIKACHU_BELLE,
    SPECIES_PIKACHU_POP_STAR,
    SPECIES_PIKACHU_PHD,
    SPECIES_PIKACHU_LIBRE,
    SPECIES_PIKACHU_ORIGINAL,
    SPECIES_PIKACHU_HOENN,
    SPECIES_PIKACHU_SINNOH,
    SPECIES_PIKACHU_UNOVA,
    SPECIES_PIKACHU_KALOS,
    SPECIES_PIKACHU_ALOLA,
    SPECIES_PIKACHU_PARTNER,
    SPECIES_PIKACHU_WORLD,
};

static const u16 sVendingVivillon[] =
{
    SPECIES_VIVILLON_ARCHIPELAGO,
    SPECIES_VIVILLON_CONTINENTAL,
    SPECIES_VIVILLON_ELEGANT,
    SPECIES_VIVILLON_FANCY,
    SPECIES_VIVILLON_GARDEN,
    SPECIES_VIVILLON_HIGH_PLAINS,
    SPECIES_VIVILLON_ICY_SNOW,
    SPECIES_VIVILLON_JUNGLE,
    SPECIES_VIVILLON_MARINE,
    SPECIES_VIVILLON_MEADOW,
    SPECIES_VIVILLON_MODERN,
    SPECIES_VIVILLON_MONSOON,
    SPECIES_VIVILLON_OCEAN,
    SPECIES_VIVILLON_POKEBALL,
    SPECIES_VIVILLON_POLAR,
    SPECIES_VIVILLON_RIVER,
    SPECIES_VIVILLON_SANDSTORM,
    SPECIES_VIVILLON_SAVANNA,
    SPECIES_VIVILLON_SUN,
    SPECIES_VIVILLON_TUNDRA,
};

static const u16 sVendingEssentials[] =
{
    SPECIES_EEVEE,
    SPECIES_DITTO,
    SPECIES_SMEARGLE,
    SPECIES_MAGIKARP,
    SPECIES_DELIBIRD,
    SPECIES_BIDOOF,
    SPECIES_ZIGZAGOON,
    SPECIES_KRABBY,
    SPECIES_TROPIUS,
    SPECIES_SENTRET,
};

// Highest level among the player's party (eggs skipped). Minimum 5.
static u32 GetFacilityPartyLevel(void)
{
    u32 i, level = 5;
    for (i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gPlayerParty[i];
        if (GetMonData(mon, MON_DATA_SPECIES) == SPECIES_NONE || GetMonData(mon, MON_DATA_IS_EGG))
            continue;
        if (GetMonData(mon, MON_DATA_LEVEL) > level)
            level = GetMonData(mon, MON_DATA_LEVEL);
    }
    return level;
}

// In: VAR_0x8004 = machine (0 Pikachu, 1 Vivillon, 2 Essentials), VAR_0x8005 = menu index.
// Out: VAR_0x8006 = species (SPECIES_NONE if out of range), VAR_0x8007 = level.
void FacilityVendingPrepare(void)
{
    const u16 *list;
    u32 count;
    switch (gSpecialVar_0x8004)
    {
    case 0:  list = sVendingPikachu;    count = ARRAY_COUNT(sVendingPikachu);    break;
    case 1:  list = sVendingVivillon;   count = ARRAY_COUNT(sVendingVivillon);   break;
    default: list = sVendingEssentials; count = ARRAY_COUNT(sVendingEssentials); break;
    }
    gSpecialVar_0x8006 = (gSpecialVar_0x8005 < count) ? list[gSpecialVar_0x8005] : SPECIES_NONE;
    gSpecialVar_0x8007 = GetFacilityPartyLevel();
}

// In: VAR_0x8006 = species, VAR_0x8007 = level. Out: VAR_RESULT = MON_GIVEN_TO_*.
void FacilityVendingGive(void)
{
    struct Pokemon mon;
    CreateMon(&mon, gSpecialVar_0x8006, gSpecialVar_0x8007, Random32(), OTID_STRUCT_PLAYER_ID);
    GiveMonInitialMoveset(&mon);
    CalculateMonStats(&mon);
    gSpecialVar_Result = GiveCapturedMonToPlayer(&mon);
}

// Out: VAR_RESULT = TRUE if Foongus or Amoonguss is in the party.
void FacilityPartyHasFoongus(void)
{
    u32 i;
    gSpecialVar_Result = FALSE;
    for (i = 0; i < PARTY_SIZE; i++)
    {
        u32 species = GetMonData(&gPlayerParty[i], MON_DATA_SPECIES);
        if (GetMonData(&gPlayerParty[i], MON_DATA_IS_EGG))
            continue;
        if (species == SPECIES_FOONGUS || species == SPECIES_AMOONGUSS)
            gSpecialVar_Result = TRUE;
    }
}

// ---------------------------------------------------------------------------
// Tera Shards (Shopping 2F, ob4).
// Badge 3-5: one shard per type, six shards total.
// Badge 6+: bulk mart; one free random shard for every 5 bought.
// Menu order matches the script (and the type order below).
// ---------------------------------------------------------------------------
#define TERA_SHOP_TYPES      18
#define TERA_LIMITED_MAX     6
#define TERA_BULK_PER_BONUS  5

static const u16 sTeraShards[TERA_SHOP_TYPES][2] =
{
    {ITEM_NORMAL_TERA_SHARD,   TYPE_NORMAL},
    {ITEM_FIRE_TERA_SHARD,     TYPE_FIRE},
    {ITEM_WATER_TERA_SHARD,    TYPE_WATER},
    {ITEM_ELECTRIC_TERA_SHARD, TYPE_ELECTRIC},
    {ITEM_GRASS_TERA_SHARD,    TYPE_GRASS},
    {ITEM_ICE_TERA_SHARD,      TYPE_ICE},
    {ITEM_FIGHTING_TERA_SHARD, TYPE_FIGHTING},
    {ITEM_POISON_TERA_SHARD,   TYPE_POISON},
    {ITEM_GROUND_TERA_SHARD,   TYPE_GROUND},
    {ITEM_FLYING_TERA_SHARD,   TYPE_FLYING},
    {ITEM_PSYCHIC_TERA_SHARD,  TYPE_PSYCHIC},
    {ITEM_BUG_TERA_SHARD,      TYPE_BUG},
    {ITEM_ROCK_TERA_SHARD,     TYPE_ROCK},
    {ITEM_GHOST_TERA_SHARD,    TYPE_GHOST},
    {ITEM_DRAGON_TERA_SHARD,   TYPE_DRAGON},
    {ITEM_DARK_TERA_SHARD,     TYPE_DARK},
    {ITEM_STEEL_TERA_SHARD,    TYPE_STEEL},
    {ITEM_FAIRY_TERA_SHARD,    TYPE_FAIRY},
};

// Tera type a shard sets, or TYPE_NONE if the item isn't a usable shard.
u32 FacilityTeraShardType(u16 itemId)
{
    u32 i;
    for (i = 0; i < TERA_SHOP_TYPES; i++)
    {
        if (sTeraShards[i][0] == itemId)
            return sTeraShards[i][1];
    }
    return TYPE_NONE;
}

static u32 GetTeraBoughtMask(void)
{
    return VarGet(VAR_FACILITY_TERA_BOUGHT_LO) | ((u32)VarGet(VAR_FACILITY_TERA_BOUGHT_HI) << 16);
}

static u32 CountBits(u32 mask)
{
    u32 n = 0;
    while (mask)
    {
        n += mask & 1;
        mask >>= 1;
    }
    return n;
}

// In: VAR_0x8004 = menu index.
// Out: VAR_RESULT = 0 OK to buy, 1 that type already bought, 2 six-shard limit reached;
//      VAR_0x8005 = shards bought so far; VAR_0x8006 = item id.
void FacilityTeraShardCheck(void)
{
    u32 mask = GetTeraBoughtMask();
    u32 idx = gSpecialVar_0x8004 % TERA_SHOP_TYPES;
    gSpecialVar_0x8005 = CountBits(mask);
    gSpecialVar_0x8006 = sTeraShards[idx][0];
    if (mask & (1u << idx))
        gSpecialVar_Result = 1;
    else if (gSpecialVar_0x8005 >= TERA_LIMITED_MAX)
        gSpecialVar_Result = 2;
    else
        gSpecialVar_Result = 0;
}

// In: VAR_0x8004 = menu index. Records that type as bought. Out: VAR_0x8005 = shards bought.
void FacilityTeraShardMark(void)
{
    u32 mask = GetTeraBoughtMask() | (1u << (gSpecialVar_0x8004 % TERA_SHOP_TYPES));
    VarSet(VAR_FACILITY_TERA_BOUGHT_LO, mask & 0xFFFF);
    VarSet(VAR_FACILITY_TERA_BOUGHT_HI, mask >> 16);
    gSpecialVar_0x8005 = CountBits(mask);
}

static u32 CountBagTeraShards(void)
{
    u32 i, total = 0;
    for (i = 0; i < TERA_SHOP_TYPES; i++)
        total += CountTotalItemQuantityInBag(sTeraShards[i][0]);
    return total;
}

static EWRAM_DATA u16 sTeraShardsBeforeMart = 0;

// Call right before the bulk pokemart.
void FacilityTeraBulkSnapshot(void)
{
    sTeraShardsBeforeMart = CountBagTeraShards();
}

// Call right after the bulk pokemart. Out: VAR_0x8005 = free shards given,
// VAR_0x8006 = shards still needed for the next free one.
void FacilityTeraBulkBonus(void)
{
    u32 now = CountBagTeraShards();
    u32 progress = VarGet(VAR_FACILITY_TERA_BONUS);
    u32 freeShards = 0;

    if (now > sTeraShardsBeforeMart)
        progress += now - sTeraShardsBeforeMart;
    while (progress >= TERA_BULK_PER_BONUS)
    {
        u16 item = sTeraShards[Random() % TERA_SHOP_TYPES][0];
        progress -= TERA_BULK_PER_BONUS;
        if (!AddBagItem(item, 1))
            AddPCItem(item, 1);
        freeShards++;
    }
    VarSet(VAR_FACILITY_TERA_BONUS, progress);
    gSpecialVar_0x8005 = freeShards;
    gSpecialVar_0x8006 = TERA_BULK_PER_BONUS - progress;
}
