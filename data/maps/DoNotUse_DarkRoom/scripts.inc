DoNotUse_DarkRoom_MapScripts::
# 2 "data/maps/DoNotUse_DarkRoom/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, DoNotUse_DarkRoom_EventScript_HidePlayer
# 4 "data/maps/DoNotUse_DarkRoom/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, DoNotUse_DarkRoom_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

DoNotUse_DarkRoom_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 5 "data/maps/DoNotUse_DarkRoom/scripts.pory"
	map_script_2 VAR_TEMP_0, 0, DoNotUse_DarkRoom_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE_0
	.2byte 0

DoNotUse_DarkRoom_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE_0:
# 6 "data/maps/DoNotUse_DarkRoom/scripts.pory"
	callnative StartNewPokeballCaseUI
# 7 "data/maps/DoNotUse_DarkRoom/scripts.pory"
	waitstate
	return


DoNotUse_DarkRoom_EventScript_HidePlayer::
	return

