EmeraldFacilityEntrance_MapScripts::
	.byte 0


EmeraldFacilityEntrance_EventScript_StarterCase::
# 5 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lockall
# 6 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_StarterCase_Text_0
# 7 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	callnative StartNewPokeballCaseUI
# 8 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitstate
# 9 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq EmeraldFacilityEntrance_EventScript_StarterCase_2
EmeraldFacilityEntrance_EventScript_StarterCase_1:
# 15 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitmessage
# 16 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	end

EmeraldFacilityEntrance_EventScript_StarterCase_2:
# 10 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 11 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_StarterCase_Text_1
# 12 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeobject 1
# 13 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_UNUSED_0x020
	goto EmeraldFacilityEntrance_EventScript_StarterCase_1


EmeraldFacilityEntrance_EventScript_StarterCase_Text_0:
# 6 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Choose your starter.$"

EmeraldFacilityEntrance_EventScript_StarterCase_Text_1:
# 11 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You have chosen your starter!$"
