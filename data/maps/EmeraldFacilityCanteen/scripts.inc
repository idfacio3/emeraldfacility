EmeraldFacilityCanteen_MapScripts::
	.byte 0


EmeraldFacilityCanteen_EventScript_Chef::
# 6 "data/maps/EmeraldFacilityCanteen/scripts.pory"
	lock
# 7 "data/maps/EmeraldFacilityCanteen/scripts.pory"
	faceplayer
# 8 "data/maps/EmeraldFacilityCanteen/scripts.pory"
	msgbox EmeraldFacilityCanteen_EventScript_Chef_Text_0
# 9 "data/maps/EmeraldFacilityCanteen/scripts.pory"
	special FacilityCanteenBerryShop
# 10 "data/maps/EmeraldFacilityCanteen/scripts.pory"
	waitstate
# 11 "data/maps/EmeraldFacilityCanteen/scripts.pory"
	msgbox EmeraldFacilityCanteen_EventScript_Chef_Text_1
# 12 "data/maps/EmeraldFacilityCanteen/scripts.pory"
	release
	return


EmeraldFacilityCanteen_EventScript_Chef_Text_0:
# 8 "data/maps/EmeraldFacilityCanteen/scripts.pory"
	.string "Welcome to the canteen! Hungry? I've\n"
	.string "got fresh berries today.\p"
	.string "The menu changes every time a trainer\n"
	.string "earns a new badge, so check back often!$"

EmeraldFacilityCanteen_EventScript_Chef_Text_1:
# 11 "data/maps/EmeraldFacilityCanteen/scripts.pory"
	.string "Come back anytime!$"
