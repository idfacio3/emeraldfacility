// The Facility: small standalone features.
#include "global.h"
#include "event_data.h"
#include "script.h"
#include "shop.h"
#include "constants/flags.h"
#include "constants/items.h"

#define CANTEEN_BERRY_COUNT 12

static EWRAM_DATA u16 sCanteenBerries[CANTEEN_BERRY_COUNT + 1] = {0};

static bool32 IsCanteenBerry(u16 item)
{
    return item >= FIRST_BERRY_INDEX && item < ITEM_ENIGMA_BERRY_E_READER
        && item != ITEM_ENIGMA_BERRY;
}

// Canteen berry shop: 12 berries chosen from the player's trainer ID and badge
// count, so the stock is stable until the next badge, then rotates.
void FacilityCanteenBerryShop(void)
{
    u32 i, j, n = 0, badges = 0;
    u32 seed;
    for (i = FLAG_BADGE01_GET; i <= FLAG_BADGE08_GET; i++)
    {
        if (FlagGet(i))
            badges++;
    }
    seed = READ_OTID_FROM_SAVE ^ (badges * 0x9E3779B1u) ^ 0xC0FFEEu;
    while (n < CANTEEN_BERRY_COUNT)
    {
        u16 item;
        bool32 dup = FALSE;
        seed = seed * 1103515245u + 12345u;
        item = FIRST_BERRY_INDEX + ((seed >> 16) % (ITEM_ENIGMA_BERRY_E_READER - FIRST_BERRY_INDEX));
        if (!IsCanteenBerry(item))
            continue;
        for (j = 0; j < n; j++)
        {
            if (sCanteenBerries[j] == item)
                dup = TRUE;
        }
        if (!dup)
            sCanteenBerries[n++] = item;
    }
    // Sort by item ID so the list reads in berry-number order.
    for (i = 1; i < n; i++)
    {
        u16 v = sCanteenBerries[i];
        for (j = i; j > 0 && sCanteenBerries[j - 1] > v; j--)
            sCanteenBerries[j] = sCanteenBerries[j - 1];
        sCanteenBerries[j] = v;
    }
    sCanteenBerries[n] = ITEM_NONE;
    CreatePokemartMenu(sCanteenBerries);
}
