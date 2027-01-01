#ifndef GUARD_FACILITY_H
#define GUARD_FACILITY_H

// The Facility: rentals, gifts and battle-end bookkeeping (src/facility_rental.c)
bool32 FacilityIsRentalBoxMon(struct BoxPokemon *boxMon);
bool32 FacilityIsRentalMon(struct Pokemon *mon);
void FacilityOnTrainerBattleEnd(void);

// src/facility_shop.c
u32 FacilityTeraShardType(u16 itemId);

#endif // GUARD_FACILITY_H
