Emerald_Facility_Shopping_Hidden_MapScripts::
	.byte 0


Emerald_Facility_Shopping_Hidden_EventScript_ExitToShop::
# 8 "data/maps/Emerald_Facility_Shopping_Hidden/scripts.pory"
	lockall
# 9 "data/maps/Emerald_Facility_Shopping_Hidden/scripts.pory"
	playse SE_EXIT
# 10 "data/maps/Emerald_Facility_Shopping_Hidden/scripts.pory"
	warp MAP_EMERALD_FACILITY_SHOPPING, VAR_FACILITY_FREEZER_X, VAR_FACILITY_FREEZER_Y
# 11 "data/maps/Emerald_Facility_Shopping_Hidden/scripts.pory"
	waitstate
# 12 "data/maps/Emerald_Facility_Shopping_Hidden/scripts.pory"
	releaseall
	return

