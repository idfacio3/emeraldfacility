EmeraldFacilitySafariZoneEntrance_MapScripts::
# 10 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EmeraldFacilitySafariZoneEntrance_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

EmeraldFacilitySafariZoneEntrance_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 11 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	map_script_2 VAR_SAFARI_ZONE_STATE, 1, EmeraldFacilitySafariZoneEntrance_EventScript_ReturnFromSafari
	.2byte 0


EmeraldFacilitySafariZoneEntrance_EventScript_ReturnFromSafari::
# 17 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	lockall
# 18 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, EmeraldFacilitySafariZoneEntrance_Movement_StepAwayFromDoor
# 19 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	waitmovement 0
# 20 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	setvar VAR_SAFARI_ZONE_STATE, 0
# 21 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	compare VAR_FACILITY_SAFARI_RETURNED, 0
	goto_if_ne EmeraldFacilitySafariZoneEntrance_EventScript_ReturnFromSafari_2
EmeraldFacilitySafariZoneEntrance_EventScript_ReturnFromSafari_1:
# 26 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	releaseall
	return

EmeraldFacilitySafariZoneEntrance_EventScript_ReturnFromSafari_2:
# 22 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_FACILITY_SAFARI_RETURNED
# 23 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_ReturnFromSafari_Text_0
# 24 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	setvar VAR_FACILITY_SAFARI_RETURNED, 0
	goto EmeraldFacilitySafariZoneEntrance_EventScript_ReturnFromSafari_1


# 29 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
EmeraldFacilitySafariZoneEntrance_Movement_StepAwayFromDoor:
# 30 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	walk_down
# 30 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	walk_down
	step_end

EmeraldFacilitySafariZoneEntrance_EventScript_Counter::
# 35 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	lockall
# 36 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 37 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	waitmovement 0
# 38 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	goto_if_set FLAG_BADGE07_GET, EmeraldFacilitySafariZoneEntrance_EventScript_Counter_2
EmeraldFacilitySafariZoneEntrance_EventScript_Counter_1:
# 41 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	goto EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry
	return

EmeraldFacilitySafariZoneEntrance_EventScript_Counter_2:
# 39 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	goto EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry
	goto EmeraldFacilitySafariZoneEntrance_EventScript_Counter_1


EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry::
# 46 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	checkitem ITEM_SAFARI_BALL
# 47 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_2
EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_1:
# 51 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_Text_1, MSGBOX_YESNO
# 52 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_5
EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_4:
# 56 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	call EmeraldFacilitySafariZoneEntrance_EventScript_CheckRoom
# 57 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	setflag FLAG_FACILITY_SAFARI_FREE_VISIT
# 58 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_Text_3
# 59 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	goto EmeraldFacilitySafariZoneEntrance_EventScript_Enter
	return

EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_2:
# 48 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_Text_0
# 49 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	goto EmeraldFacilitySafariZoneEntrance_EventScript_BackAway
	goto EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_1

EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_5:
# 53 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_Text_2
# 54 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	goto EmeraldFacilitySafariZoneEntrance_EventScript_BackAway
	goto EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_4


EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry::
# 64 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	showmoneybox 0, 0
# 65 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_Text_0, MSGBOX_YESNO
# 66 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_2
EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_1:
# 71 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	call EmeraldFacilitySafariZoneEntrance_EventScript_CheckRoom
# 72 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	checkmoney 500
# 73 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_5
EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_4:
# 78 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	playse SE_SHOP
# 79 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	removemoney 500
# 80 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	updatemoneybox
# 81 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_Text_2
# 82 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 83 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	message EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_Text_3
# 84 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	waitfanfare
# 85 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_Text_3
# 86 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	hidemoneybox
# 87 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	clearflag FLAG_FACILITY_SAFARI_FREE_VISIT
# 88 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	goto EmeraldFacilitySafariZoneEntrance_EventScript_Enter
	return

EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_2:
# 67 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_Text_2
# 68 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	hidemoneybox
# 69 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	goto EmeraldFacilitySafariZoneEntrance_EventScript_BackAway
	goto EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_1

EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_5:
# 74 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_Text_1
# 75 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	hidemoneybox
# 76 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	goto EmeraldFacilitySafariZoneEntrance_EventScript_BackAway
	goto EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_4


EmeraldFacilitySafariZoneEntrance_EventScript_Enter::
# 92 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	closemessage
# 93 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, EmeraldFacilitySafariZoneEntrance_Movement_Enter
# 94 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	waitmovement 0
# 95 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	special EnterSafariMode
# 96 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	setvar VAR_SAFARI_ZONE_STATE, 2
# 97 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	clearflag FLAG_GOOD_LUCK_SAFARI_ZONE
# 98 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	warp MAP_SAFARI_ZONE_SOUTH, 32, 33
# 99 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	waitstate
	return


# 102 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
EmeraldFacilitySafariZoneEntrance_Movement_Enter:
# 103 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	walk_up
# 104 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	delay_16
	step_end

EmeraldFacilitySafariZoneEntrance_EventScript_CheckRoom::
# 109 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	getpartysize
# 110 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	compare VAR_RESULT, PARTY_SIZE
	goto_if_ne EmeraldFacilitySafariZoneEntrance_EventScript_CheckRoom_2
# 113 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	specialvar VAR_RESULT, ScriptCheckFreePokemonStorageSpace
# 114 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EmeraldFacilitySafariZoneEntrance_EventScript_CheckRoom_5
# 117 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_CheckRoom_Text_0
# 118 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	hidemoneybox
# 119 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	goto EmeraldFacilitySafariZoneEntrance_EventScript_BackAway
	return

EmeraldFacilitySafariZoneEntrance_EventScript_CheckRoom_2:
	return

EmeraldFacilitySafariZoneEntrance_EventScript_CheckRoom_5:
	return


EmeraldFacilitySafariZoneEntrance_EventScript_BackAway::
# 123 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	closemessage
# 124 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, EmeraldFacilitySafariZoneEntrance_Movement_BackAway
# 125 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	waitmovement 0
# 126 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	releaseall
	end


# 130 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
EmeraldFacilitySafariZoneEntrance_Movement_BackAway:
# 131 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	walk_down
	step_end

EmeraldFacilitySafariZoneEntrance_EventScript_InfoAttendant::
# 136 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	lock
# 137 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	faceplayer
# 138 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	goto_if_set FLAG_BADGE07_GET, EmeraldFacilitySafariZoneEntrance_EventScript_InfoAttendant_2
# 141 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_InfoAttendant_Text_1
EmeraldFacilitySafariZoneEntrance_EventScript_InfoAttendant_1:
# 143 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	release
	return

EmeraldFacilitySafariZoneEntrance_EventScript_InfoAttendant_2:
# 139 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_InfoAttendant_Text_0
	goto EmeraldFacilitySafariZoneEntrance_EventScript_InfoAttendant_1


EmeraldFacilitySafariZoneEntrance_EventScript_BallsAttendant::
# 148 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	lock
# 149 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	faceplayer
# 150 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	checkitem ITEM_SAFARI_BALL
# 151 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq EmeraldFacilitySafariZoneEntrance_EventScript_BallsAttendant_2
# 154 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_BallsAttendant_Text_1
EmeraldFacilitySafariZoneEntrance_EventScript_BallsAttendant_1:
# 156 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	release
	return

EmeraldFacilitySafariZoneEntrance_EventScript_BallsAttendant_2:
# 152 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_BallsAttendant_Text_0
	goto EmeraldFacilitySafariZoneEntrance_EventScript_BallsAttendant_1


EmeraldFacilitySafariZoneEntrance_EventScript_Sign::
# 160 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	msgbox EmeraldFacilitySafariZoneEntrance_EventScript_Sign_Text_0, MSGBOX_SIGN
	return


EmeraldFacilitySafariZoneEntrance_EventScript_ReturnFromSafari_Text_0:
# 23 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "Welcome back! You didn't use\n"
	.string "{STR_VAR_1} of your Safari Balls, so\l"
	.string "they've been returned to your Bag.$"

EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_Text_0:
# 48 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "Welcome to the Safari Zone! Entry is\n"
	.string "free, but you'll need Safari Balls of\l"
	.string "your own to go in.\p"
	.string "Safari Balls can be found and earned\n"
	.string "around the Facility. Come back when you\l"
	.string "have some!$"

EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_Text_1:
# 51 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "Welcome to the Safari Zone! Entry is\n"
	.string "free.\p"
	.string "You'll bring in the Safari Balls from\n"
	.string "your Bag, and any you don't throw will be\l"
	.string "returned when you leave. Go in now?$"

EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_Text_2:
# 53 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "Please come again!$"

EmeraldFacilitySafariZoneEntrance_EventScript_FreeEntry_Text_3:
# 58 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "Please enjoy yourself!$"

EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_Text_0:
# 65 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "Welcome to the Safari Zone! For ¥500,\n"
	.string "you get 30 Safari Balls. Would you like\l"
	.string "to play?$"

EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_Text_1:
# 74 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "Sorry, you don't have enough money.$"

EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_Text_2:
# 81 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "Here are your Safari Balls.$"

EmeraldFacilitySafariZoneEntrance_EventScript_PaidEntry_Text_3:
# 83 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "{PLAYER} received 30 Safari Balls.$"

EmeraldFacilitySafariZoneEntrance_EventScript_CheckRoom_Text_0:
# 117 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "Your party and PC Boxes are full! Please\n"
	.string "make room before you go in.$"

EmeraldFacilitySafariZoneEntrance_EventScript_InfoAttendant_Text_0:
# 139 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "With seven badges, you can play the full\n"
	.string "Safari Zone! It's ¥500 for 30 Safari\l"
	.string "Balls each visit.$"

EmeraldFacilitySafariZoneEntrance_EventScript_InfoAttendant_Text_1:
# 141 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "The Safari Zone is free to enter, but\n"
	.string "you'll need Safari Balls of your own.\l"
	.string "Every Safari Ball is a sure catch!\p"
	.string "Once you have seven badges, we'll sell\n"
	.string "you 30 balls a visit.$"

EmeraldFacilitySafariZoneEntrance_EventScript_BallsAttendant_Text_0:
# 152 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "You don't have any Safari Balls right\n"
	.string "now. Keep an eye out for them around\l"
	.string "the Facility!$"

EmeraldFacilitySafariZoneEntrance_EventScript_BallsAttendant_Text_1:
# 154 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "Got your Safari Balls? Any you don't\n"
	.string "throw come right back to you when you\l"
	.string "leave.$"

EmeraldFacilitySafariZoneEntrance_EventScript_Sign_Text_0:
# 160 "data/maps/EmeraldFacilitySafariZoneEntrance/scripts.pory"
	.string "SAFARI ZONE\n"
	.string "Every Safari Ball is a sure catch!$"
