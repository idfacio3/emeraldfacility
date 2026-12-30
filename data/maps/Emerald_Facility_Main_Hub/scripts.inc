Emerald_Facility_Main_Hub_MapScripts::
# 5 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Emerald_Facility_Main_Hub_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 8 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
# 9 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Emerald_Facility_Main_Hub_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Emerald_Facility_Main_Hub_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 6 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	setrespawn HEAL_LOCATION_EMERALD_FACILITY_MAIN_HUB
	return

Emerald_Facility_Main_Hub_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 10 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	map_script_2 VAR_FACILITY_HUB_WELCOME_STATE, 0, Emerald_Facility_EventScript_HubWelcome
	.2byte 0


Emerald_Facility_EventScript_Nurse::
# 15 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	setvar VAR_0x800B, LOCALID_Emerald_Facility_Nurse
# 16 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	call Common_EventScript_PkmnCenterNurse
# 17 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	waitmessage
# 18 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	waitbuttonpress
# 19 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	release
	return


Emerald_Facility_EventScript_HubWelcome::
# 24 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	lockall
# 25 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	playse SE_PIN
# 26 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	applymovement LOCALID_FACILITY_HUB_GUIDE, Common_Movement_ExclamationMark
# 27 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	waitmovement 0
# 28 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	msgbox Emerald_Facility_EventScript_HubWelcome_Text_0
# 29 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	closemessage
# 30 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	setvar VAR_FACILITY_HUB_WELCOME_STATE, 1
# 31 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	releaseall
	return


Emerald_Facility_EventScript_Directions::
# 35 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	lock
# 36 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	faceplayer
# 37 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	msgbox Emerald_Facility_EventScript_Directions_Text_0
# 38 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	release
	return


Emerald_Facility_EventScript_HubWelcome_Text_0:
# 28 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	.string "Welcome to the Facility hub! Talk to me\n"
	.string "any time you need directions.$"

Emerald_Facility_EventScript_Directions_Text_0:
# 37 "data/maps/Emerald_Facility_Main_Hub/scripts.pory"
	.string "Lost? Just follow the colored tiles!\p"
	.string "Green tiles lead to the Safari Zone,\n"
	.string "where you can catch Pokémon.\p"
	.string "Yellow tiles lead to the stores.\p"
	.string "Blue tiles lead to the Trainer Hub.\p"
	.string "Orange tiles lead to the battle area\n"
	.string "and the Gyms.$"
