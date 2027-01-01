Emerald_Facility_Canteen_MapScripts::
	.byte 0


Emerald_Facility_Canteen_EventScript_Chef::
# 6 "data/maps/Emerald_Facility_Canteen/scripts.pory"
	lock
# 7 "data/maps/Emerald_Facility_Canteen/scripts.pory"
	faceplayer
# 8 "data/maps/Emerald_Facility_Canteen/scripts.pory"
	msgbox Emerald_Facility_Canteen_EventScript_Chef_Text_0
# 9 "data/maps/Emerald_Facility_Canteen/scripts.pory"
	special FacilityCanteenBerryShop
# 10 "data/maps/Emerald_Facility_Canteen/scripts.pory"
	waitstate
# 11 "data/maps/Emerald_Facility_Canteen/scripts.pory"
	msgbox Emerald_Facility_Canteen_EventScript_Chef_Text_1
# 12 "data/maps/Emerald_Facility_Canteen/scripts.pory"
	release
	return


Emerald_Facility_Canteen_EventScript_Chef_Text_0:
# 8 "data/maps/Emerald_Facility_Canteen/scripts.pory"
	.string "Welcome to the canteen! Hungry? I've\n"
	.string "got fresh berries today.\p"
	.string "The menu changes every time a trainer\n"
	.string "earns a new badge, so check back often!$"

Emerald_Facility_Canteen_EventScript_Chef_Text_1:
# 11 "data/maps/Emerald_Facility_Canteen/scripts.pory"
	.string "Come back anytime!$"
