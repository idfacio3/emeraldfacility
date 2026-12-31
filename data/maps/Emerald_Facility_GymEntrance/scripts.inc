Emerald_Facility_GymEntrance_MapScripts::
	.byte 0


Emerald_Facility_GymEntrance_EventScript_RentalIntro::
# 11 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 12 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	playse SE_PIN
# 13 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 14 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	waitmovement 0
# 15 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_RentalIntro_Text_0
# 16 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	closemessage
# 17 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_FACILITY_GYM_WING_STATE, 1
# 18 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	return


Emerald_Facility_RentalBot1::
# 23 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lock
# 24 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	faceplayer
# 25 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 26 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	special FacilityRentalStatus
# 27 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne Emerald_Facility_RentalBot1_2
# 34 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_RentalBot1_Text_1
# 35 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_RentalBot1_Text_2, 0
# 36 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_RentalBot1_Text_3, 1
# 37 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_RentalBot1_Text_4, 2
# 38 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_RentalBot1_Text_5, 3
# 39 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_RentalBot1_Text_6, 4
# 40 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_RentalBot1_Text_7, 5
# 41 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_RentalBot1_Text_8, 6
# 42 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultistack 0, 0, FALSE, 7, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 43 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_ge Emerald_Facility_RentalBot1_5
# 48 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	copyvar VAR_0x8004, VAR_RESULT
# 49 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	special FacilityRentalPrepare
# 50 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	bufferspeciesname STR_VAR_1, VAR_0x8007
# 51 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	buffernumberstring STR_VAR_2, VAR_0x8005
# 52 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	buffernumberstring STR_VAR_3, VAR_0x8006
# 53 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_RentalBot1_Text_10, MSGBOX_YESNO
# 54 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_RentalBot1_8
# 59 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	special FacilityRentalTryGive
# 60 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	switch VAR_RESULT
# 61 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 1, Emerald_Facility_RentalBot1_12
# 63 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 2, Emerald_Facility_RentalBot1_13
# 65 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 3, Emerald_Facility_RentalBot1_14
# 68 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	playse SE_SHOP
# 69 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 70 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_RentalBot1_Text_14
# 71 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	waitfanfare
# 72 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_RentalBot1_Text_15
Emerald_Facility_RentalBot1_10:
# 74 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	release
	return

Emerald_Facility_RentalBot1_2:
# 28 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	bufferspeciesname STR_VAR_1, VAR_0x8007
# 29 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	buffernumberstring STR_VAR_2, VAR_RESULT
# 30 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_RentalBot1_Text_0
# 31 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	release
	end

Emerald_Facility_RentalBot1_5:
# 44 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_RentalBot1_Text_9
# 45 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	release
	end

Emerald_Facility_RentalBot1_8:
# 55 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_RentalBot1_Text_9
# 56 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	release
	end

Emerald_Facility_RentalBot1_12:
# 62 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_RentalBot1_Text_11
	goto Emerald_Facility_RentalBot1_10

Emerald_Facility_RentalBot1_13:
# 64 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_RentalBot1_Text_12
	goto Emerald_Facility_RentalBot1_10

Emerald_Facility_RentalBot1_14:
# 66 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_RentalBot1_Text_13
	goto Emerald_Facility_RentalBot1_10


Emerald_Facility_GymEntrance_EventScript_Gate2::
# 78 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, Emerald_Facility_GymEntrance_EventScript_Gate2_2
# 81 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 82 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate2_Text_0
# 83 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate2_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate3::
# 87 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE02_GET, Emerald_Facility_GymEntrance_EventScript_Gate3_2
# 90 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 91 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate3_Text_0
# 92 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate3_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate4::
# 96 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE03_GET, Emerald_Facility_GymEntrance_EventScript_Gate4_2
# 99 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 100 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate4_Text_0
# 101 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate4_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate5::
# 105 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE04_GET, Emerald_Facility_GymEntrance_EventScript_Gate5_2
# 108 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 109 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate5_Text_0
# 110 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate5_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate6::
# 114 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE05_GET, Emerald_Facility_GymEntrance_EventScript_Gate6_2
# 117 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 118 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate6_Text_0
# 119 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate6_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate7::
# 123 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE06_GET, Emerald_Facility_GymEntrance_EventScript_Gate7_2
# 126 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 127 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate7_Text_0
# 128 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate7_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate8::
# 132 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE07_GET, Emerald_Facility_GymEntrance_EventScript_Gate8_2
# 135 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 136 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate8_Text_0
# 137 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate8_2:
	end


Emerald_Facility_GymEntrance_EventScript_GateEliteFour::
# 141 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE08_GET, Emerald_Facility_GymEntrance_EventScript_GateEliteFour_2
# 144 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 145 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_GateEliteFour_Text_0
# 146 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_GateEliteFour_2:
	end


Emerald_Facility_GymEntrance_EventScript_GateChampion::
# 150 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_IS_CHAMPION, Emerald_Facility_GymEntrance_EventScript_GateChampion_2
# 153 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 154 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_GateChampion_Text_0
# 155 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_GateChampion_2:
	end


Emerald_Facility_GymEntrance_EventScript_PushBack::
# 160 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	closemessage
# 161 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 162 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	switch VAR_RESULT
# 163 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case DIR_NORTH, Emerald_Facility_GymEntrance_EventScript_PushBack_3
# 164 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case DIR_SOUTH, Emerald_Facility_GymEntrance_EventScript_PushBack_4
# 165 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case DIR_WEST, Emerald_Facility_GymEntrance_EventScript_PushBack_5
# 166 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case DIR_EAST, Emerald_Facility_GymEntrance_EventScript_PushBack_6
Emerald_Facility_GymEntrance_EventScript_PushBack_1:
# 168 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	waitmovement 0
# 169 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	return

Emerald_Facility_GymEntrance_EventScript_PushBack_3:
# 163 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_GymEntrance_Movement_BackDown
	goto Emerald_Facility_GymEntrance_EventScript_PushBack_1

Emerald_Facility_GymEntrance_EventScript_PushBack_4:
# 164 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_GymEntrance_Movement_BackUp
	goto Emerald_Facility_GymEntrance_EventScript_PushBack_1

Emerald_Facility_GymEntrance_EventScript_PushBack_5:
# 165 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_GymEntrance_Movement_BackRight
	goto Emerald_Facility_GymEntrance_EventScript_PushBack_1

Emerald_Facility_GymEntrance_EventScript_PushBack_6:
# 166 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_GymEntrance_Movement_BackLeft
	goto Emerald_Facility_GymEntrance_EventScript_PushBack_1


# 172 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Movement_BackDown:
# 172 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lock_facing_direction
# 172 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	walk_down
# 172 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	unlock_facing_direction
	step_end

# 173 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Movement_BackUp:
# 173 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lock_facing_direction
# 173 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	walk_up
# 173 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	unlock_facing_direction
	step_end

# 174 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Movement_BackRight:
# 174 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lock_facing_direction
# 174 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	walk_right
# 174 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	unlock_facing_direction
	step_end

# 175 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Movement_BackLeft:
# 175 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lock_facing_direction
# 175 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	walk_left
# 175 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	unlock_facing_direction
	step_end

Emerald_Facility_GymEntrance_EventScript_MilestoneStore::
# 182 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 183 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_FACILITY_TRAINER_WINS
# 184 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_MilestoneStore_Text_0
# 185 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_Check
	return


Emerald_Facility_Milestone_Check::
# 189 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_10, Emerald_Facility_Milestone_Check_3
Emerald_Facility_Milestone_Check_1:
# 195 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_25, Emerald_Facility_Milestone_Check_8
Emerald_Facility_Milestone_Check_6:
# 201 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_50, Emerald_Facility_Milestone_Check_13
Emerald_Facility_Milestone_Check_11:
# 204 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_100, Emerald_Facility_Milestone_Check_18
Emerald_Facility_Milestone_Check_16:
# 210 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_200, Emerald_Facility_Milestone_Check_23
Emerald_Facility_Milestone_Check_21:
# 213 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_300, Emerald_Facility_Milestone_Check_28
Emerald_Facility_Milestone_Check_26:
# 216 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_500, Emerald_Facility_Milestone_Check_33
Emerald_Facility_Milestone_Check_31:
# 220 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_10, Emerald_Facility_Milestone_Check_37
# 222 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_25, Emerald_Facility_Milestone_Check_38
# 224 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_50, Emerald_Facility_Milestone_Check_39
# 226 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_100, Emerald_Facility_Milestone_Check_40
# 228 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_200, Emerald_Facility_Milestone_Check_41
# 230 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_300, Emerald_Facility_Milestone_Check_42
# 232 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_unset FLAG_FACILITY_MILESTONE_500, Emerald_Facility_Milestone_Check_43
# 235 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_Check_Text_3
# 236 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	end

Emerald_Facility_Milestone_Check_2:
# 190 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_Check_Text_0
# 191 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	giveitem ITEM_SAFARI_BALL, 2
# 192 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setflag FLAG_FACILITY_MILESTONE_10
# 193 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_Check
	goto Emerald_Facility_Milestone_Check_1

Emerald_Facility_Milestone_Check_3:
# 189 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_FACILITY_TRAINER_WINS, 10
	goto_if_ge Emerald_Facility_Milestone_Check_2
	goto Emerald_Facility_Milestone_Check_1

Emerald_Facility_Milestone_Check_7:
# 196 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_Check_Text_1
# 197 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	giveitem ITEM_EVIOLITE
# 198 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setflag FLAG_FACILITY_MILESTONE_25
# 199 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_Check
	goto Emerald_Facility_Milestone_Check_6

Emerald_Facility_Milestone_Check_8:
# 195 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_FACILITY_TRAINER_WINS, 25
	goto_if_ge Emerald_Facility_Milestone_Check_7
	goto Emerald_Facility_Milestone_Check_6

Emerald_Facility_Milestone_Check_12:
# 202 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_50
	goto Emerald_Facility_Milestone_Check_11

Emerald_Facility_Milestone_Check_13:
# 201 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_FACILITY_TRAINER_WINS, 50
	goto_if_ge Emerald_Facility_Milestone_Check_12
	goto Emerald_Facility_Milestone_Check_11

Emerald_Facility_Milestone_Check_17:
# 205 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_Check_Text_2
# 206 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	giveitem ITEM_SAFARI_BALL, 10
# 207 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setflag FLAG_FACILITY_MILESTONE_100
# 208 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_Check
	goto Emerald_Facility_Milestone_Check_16

Emerald_Facility_Milestone_Check_18:
# 204 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_FACILITY_TRAINER_WINS, 100
	goto_if_ge Emerald_Facility_Milestone_Check_17
	goto Emerald_Facility_Milestone_Check_16

Emerald_Facility_Milestone_Check_22:
# 211 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_200
	goto Emerald_Facility_Milestone_Check_21

Emerald_Facility_Milestone_Check_23:
# 210 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_FACILITY_TRAINER_WINS, 200
	goto_if_ge Emerald_Facility_Milestone_Check_22
	goto Emerald_Facility_Milestone_Check_21

Emerald_Facility_Milestone_Check_27:
# 214 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_300
	goto Emerald_Facility_Milestone_Check_26

Emerald_Facility_Milestone_Check_28:
# 213 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_FACILITY_TRAINER_WINS, 300
	goto_if_ge Emerald_Facility_Milestone_Check_27
	goto Emerald_Facility_Milestone_Check_26

Emerald_Facility_Milestone_Check_32:
# 217 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_500
	goto Emerald_Facility_Milestone_Check_31

Emerald_Facility_Milestone_Check_33:
# 216 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_FACILITY_TRAINER_WINS, 500
	goto_if_ge Emerald_Facility_Milestone_Check_32
	goto Emerald_Facility_Milestone_Check_31

Emerald_Facility_Milestone_Check_36:
# 239 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8004
# 240 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_Check_Text_4
# 241 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	return

Emerald_Facility_Milestone_Check_37:
# 221 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, 10
	goto Emerald_Facility_Milestone_Check_36

Emerald_Facility_Milestone_Check_38:
# 223 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, 25
	goto Emerald_Facility_Milestone_Check_36

Emerald_Facility_Milestone_Check_39:
# 225 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, 50
	goto Emerald_Facility_Milestone_Check_36

Emerald_Facility_Milestone_Check_40:
# 227 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, 100
	goto Emerald_Facility_Milestone_Check_36

Emerald_Facility_Milestone_Check_41:
# 229 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, 200
	goto Emerald_Facility_Milestone_Check_36

Emerald_Facility_Milestone_Check_42:
# 231 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, 300
	goto Emerald_Facility_Milestone_Check_36

Emerald_Facility_Milestone_Check_43:
# 233 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, 500
	goto Emerald_Facility_Milestone_Check_36


Emerald_Facility_Milestone_50::
# 245 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_50_Text_0
# 246 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_50_Text_1, 0
# 247 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_50_Text_2, 1
# 248 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_50_Text_3, 2
# 249 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultistack 0, 0, TRUE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 250 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	copyvar VAR_0x8004, VAR_RESULT
# 251 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	special FacilityRandomStarter
# 252 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	call Emerald_Facility_Milestone_GiveMon
# 253 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq Emerald_Facility_Milestone_50_2
# 257 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setflag FLAG_FACILITY_MILESTONE_50
# 258 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_Check
	return

Emerald_Facility_Milestone_50_2:
# 254 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	end


Emerald_Facility_Milestone_200::
# 262 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_200_Text_0
# 263 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_200_Text_1, 0
# 264 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_200_Text_2, 1
# 265 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_200_Text_3, 2
# 266 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_200_Text_4, 3
# 267 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_200_Text_5, 4
# 268 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultistack 0, 0, TRUE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 269 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	switch VAR_RESULT
# 270 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 0, Emerald_Facility_Milestone_200_3
# 272 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 1, Emerald_Facility_Milestone_200_4
# 274 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 2, Emerald_Facility_Milestone_200_5
# 276 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 3, Emerald_Facility_Milestone_200_6
# 279 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_BAGON
Emerald_Facility_Milestone_200_1:
# 281 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	call Emerald_Facility_Milestone_GiveMon
# 282 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq Emerald_Facility_Milestone_200_9
# 286 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setflag FLAG_FACILITY_MILESTONE_200
# 287 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_Check
	return

Emerald_Facility_Milestone_200_3:
# 271 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_DEINO
	goto Emerald_Facility_Milestone_200_1

Emerald_Facility_Milestone_200_4:
# 273 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_DRATINI
	goto Emerald_Facility_Milestone_200_1

Emerald_Facility_Milestone_200_5:
# 275 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_BELDUM
	goto Emerald_Facility_Milestone_200_1

Emerald_Facility_Milestone_200_6:
# 277 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_JANGMO_O
	goto Emerald_Facility_Milestone_200_1

Emerald_Facility_Milestone_200_9:
# 283 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	end


Emerald_Facility_Milestone_300::
# 291 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_300_Text_0
# 292 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_300_Text_1, 0
# 293 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_300_Text_2, 1
# 294 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_300_Text_3, 2
# 295 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultistack 0, 0, TRUE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 296 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	switch VAR_RESULT
# 297 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 0, Emerald_Facility_Milestone_300_3
# 299 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 1, Emerald_Facility_Milestone_300_4
# 302 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	giveitem ITEM_HEAVY_DUTY_BOOTS
Emerald_Facility_Milestone_300_1:
# 304 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setflag FLAG_FACILITY_MILESTONE_300
# 305 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_Check
	return

Emerald_Facility_Milestone_300_3:
# 298 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	giveitem ITEM_ASSAULT_VEST
	goto Emerald_Facility_Milestone_300_1

Emerald_Facility_Milestone_300_4:
# 300 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	giveitem ITEM_LIFE_ORB
	goto Emerald_Facility_Milestone_300_1


Emerald_Facility_Milestone_500::
# 309 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_500_Text_0
# 310 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_500_Text_1, 0
# 311 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_500_Text_2, 1
# 312 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_500_Text_3, 2
# 313 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_500_Text_4, 3
# 314 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_500_Text_5, 4
# 315 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_500_Text_6, 5
# 316 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_500_Text_7, 6
# 317 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultipush Emerald_Facility_Milestone_500_Text_8, 7
# 318 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	dynmultistack 0, 0, TRUE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 319 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	switch VAR_RESULT
# 320 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 0, Emerald_Facility_Milestone_500_3
# 322 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 1, Emerald_Facility_Milestone_500_4
# 324 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 2, Emerald_Facility_Milestone_500_5
# 326 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 3, Emerald_Facility_Milestone_500_6
# 328 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 4, Emerald_Facility_Milestone_500_7
# 330 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 5, Emerald_Facility_Milestone_500_8
# 332 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case 6, Emerald_Facility_Milestone_500_9
# 335 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_OGERPON
Emerald_Facility_Milestone_500_1:
# 337 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	call Emerald_Facility_Milestone_GiveMon
# 338 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq Emerald_Facility_Milestone_500_12
# 342 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setflag FLAG_FACILITY_MILESTONE_500
# 343 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_Milestone_Check
	return

Emerald_Facility_Milestone_500_3:
# 321 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_MEWTWO
	goto Emerald_Facility_Milestone_500_1

Emerald_Facility_Milestone_500_4:
# 323 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_RAYQUAZA
	goto Emerald_Facility_Milestone_500_1

Emerald_Facility_Milestone_500_5:
# 325 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_REGIGIGAS
	goto Emerald_Facility_Milestone_500_1

Emerald_Facility_Milestone_500_6:
# 327 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_KYUREM
	goto Emerald_Facility_Milestone_500_1

Emerald_Facility_Milestone_500_7:
# 329 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_ZYGARDE
	goto Emerald_Facility_Milestone_500_1

Emerald_Facility_Milestone_500_8:
# 331 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_NECROZMA
	goto Emerald_Facility_Milestone_500_1

Emerald_Facility_Milestone_500_9:
# 333 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	setvar VAR_0x8004, SPECIES_ENAMORUS
	goto Emerald_Facility_Milestone_500_1

Emerald_Facility_Milestone_500_12:
# 339 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	end


Emerald_Facility_Milestone_GiveMon::
# 348 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	special FacilityGiveGiftMon
# 349 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	copyvar VAR_0x8006, VAR_RESULT
# 350 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_0x8006, MON_CANT_GIVE
	goto_if_eq Emerald_Facility_Milestone_GiveMon_2
# 354 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	bufferspeciesname STR_VAR_1, VAR_0x8007
# 355 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 356 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_GiveMon_Text_1
# 357 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	waitfanfare
# 358 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	compare VAR_0x8006, MON_GIVEN_TO_PC
	goto_if_eq Emerald_Facility_Milestone_GiveMon_5
Emerald_Facility_Milestone_GiveMon_4:
# 361 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	copyvar VAR_RESULT, VAR_0x8006
	return

Emerald_Facility_Milestone_GiveMon_2:
# 351 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_GiveMon_Text_0
	return

Emerald_Facility_Milestone_GiveMon_5:
# 359 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_Milestone_GiveMon_Text_2
	goto Emerald_Facility_Milestone_GiveMon_4


Emerald_Facility_GymEntrance_EventScript_MartMedicine::
# 365 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 366 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_MartMedicine_Text_0
# 367 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	pokemart Emerald_Facility_GymEntrance_Mart_Medicine
# 368 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_MartMedicine_Text_1
# 369 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	return


	.align 2
# 372 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Mart_Medicine:
# 373 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_POTION
# 374 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_SUPER_POTION
# 375 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_HYPER_POTION
# 376 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_REVIVE
	.2byte ITEM_NONE

Emerald_Facility_GymEntrance_EventScript_MartStatus::
# 380 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 381 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_MartStatus_Text_0
# 382 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	pokemart Emerald_Facility_GymEntrance_Mart_Status
# 383 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_MartMedicine_Text_1
# 384 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	return


	.align 2
# 387 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Mart_Status:
# 388 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 389 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 390 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_AWAKENING
# 391 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 392 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_ICE_HEAL
# 393 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_NONE

Emerald_Facility_GymEntrance_EventScript_RentalIntro_Text_0:
# 15 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Welcome to the Gym Wing, trainer! If\n"
	.string "your team ever needs a boost, come see\l"
	.string "me about rental Pokémon.$"

Emerald_Facility_RentalBot1_Text_0:
# 30 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Your rental {STR_VAR_1} is still with\n"
	.string "you. Trainer battles left:\l"
	.string "{STR_VAR_2}.\p"
	.string "Take good care of it!$"

Emerald_Facility_RentalBot1_Text_1:
# 34 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "I rent out Pokémon for 10 trainer\n"
	.string "battles. They come ready for your next\l"
	.string "Gym, but they can't gain EXP or learn\l"
	.string "new moves.\p"
	.string "The price depends on how evolved it is:\n"
	.string "¥500, ¥750 or ¥1000. Which would you\l"
	.string "like?$"

Emerald_Facility_RentalBot1_Text_2:
# 35 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Grookey$"

Emerald_Facility_RentalBot1_Text_3:
# 36 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Charmander$"

Emerald_Facility_RentalBot1_Text_4:
# 37 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Popplio$"

Emerald_Facility_RentalBot1_Text_5:
# 38 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Larvitar$"

Emerald_Facility_RentalBot1_Text_6:
# 39 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Gastly$"

Emerald_Facility_RentalBot1_Text_7:
# 40 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Pikachu$"

Emerald_Facility_RentalBot1_Text_8:
# 41 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Cancel$"

Emerald_Facility_RentalBot1_Text_9:
# 44 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Come back anytime!$"

Emerald_Facility_RentalBot1_Text_10:
# 53 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "A Lv. {STR_VAR_2} {STR_VAR_1}\n"
	.string "rents for ¥{STR_VAR_3}. Rent it?$"

Emerald_Facility_RentalBot1_Text_11:
# 62 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Sorry, you don't have enough money.$"

Emerald_Facility_RentalBot1_Text_12:
# 64 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Your party is full. Make room for a\n"
	.string "rental first.$"

Emerald_Facility_RentalBot1_Text_13:
# 66 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "You already have a rental out.$"

Emerald_Facility_RentalBot1_Text_14:
# 70 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "{PLAYER} rented {STR_VAR_1}!$"

Emerald_Facility_RentalBot1_Text_15:
# 72 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "It will come back to me after 10 trainer\n"
	.string "battles. Good luck!$"

Emerald_Facility_GymEntrance_EventScript_Gate2_Text_0:
# 82 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 1.$"

Emerald_Facility_GymEntrance_EventScript_Gate3_Text_0:
# 91 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 2.$"

Emerald_Facility_GymEntrance_EventScript_Gate4_Text_0:
# 100 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 3.$"

Emerald_Facility_GymEntrance_EventScript_Gate5_Text_0:
# 109 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 4.$"

Emerald_Facility_GymEntrance_EventScript_Gate6_Text_0:
# 118 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 5.$"

Emerald_Facility_GymEntrance_EventScript_Gate7_Text_0:
# 127 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 6.$"

Emerald_Facility_GymEntrance_EventScript_Gate8_Text_0:
# 136 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 7.$"

Emerald_Facility_GymEntrance_EventScript_GateEliteFour_Text_0:
# 145 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Only trainers with all eight badges may\n"
	.string "challenge the Elite Four.$"

Emerald_Facility_GymEntrance_EventScript_GateChampion_Text_0:
# 154 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This area is reserved for the Champion\n"
	.string "only.$"

Emerald_Facility_GymEntrance_EventScript_MilestoneStore_Text_0:
# 184 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "BATTLE MILESTONE EXCHANGE\p"
	.string "Trainer battles won: {STR_VAR_1}$"

Emerald_Facility_Milestone_Check_Text_0:
# 190 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "10 wins reward: 2 Safari Balls!$"

Emerald_Facility_Milestone_Check_Text_1:
# 196 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "25 wins reward: an Eviolite!$"

Emerald_Facility_Milestone_Check_Text_2:
# 205 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "100 wins reward: 10 Safari Balls!$"

Emerald_Facility_Milestone_Check_Text_3:
# 235 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Every milestone has been claimed.\n"
	.string "Incredible work, trainer!$"

Emerald_Facility_Milestone_Check_Text_4:
# 240 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Next reward at {STR_VAR_1} wins.\n"
	.string "Keep battling!$"

Emerald_Facility_Milestone_50_Text_0:
# 245 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "50 wins reward: a starter Pokémon!\n"
	.string "Which type would you like?$"

Emerald_Facility_Milestone_50_Text_1:
# 246 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Grass$"

Emerald_Facility_Milestone_50_Text_2:
# 247 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Fire$"

Emerald_Facility_Milestone_50_Text_3:
# 248 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Water$"

Emerald_Facility_Milestone_200_Text_0:
# 262 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "200 wins reward: a rare Pokémon of your\n"
	.string "choice!$"

Emerald_Facility_Milestone_200_Text_1:
# 263 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Deino$"

Emerald_Facility_Milestone_200_Text_2:
# 264 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Dratini$"

Emerald_Facility_Milestone_200_Text_3:
# 265 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Beldum$"

Emerald_Facility_Milestone_200_Text_4:
# 266 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Jangmo-o$"

Emerald_Facility_Milestone_200_Text_5:
# 267 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Bagon$"

Emerald_Facility_Milestone_300_Text_0:
# 291 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "300 wins reward: a premium battle item\n"
	.string "of your choice!$"

Emerald_Facility_Milestone_300_Text_1:
# 292 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Assault Vest$"

Emerald_Facility_Milestone_300_Text_2:
# 293 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Life Orb$"

Emerald_Facility_Milestone_300_Text_3:
# 294 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Heavy-Duty Boots$"

Emerald_Facility_Milestone_500_Text_0:
# 309 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "500 wins reward: a legendary Pokémon of\n"
	.string "your choice!$"

Emerald_Facility_Milestone_500_Text_1:
# 310 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Mewtwo$"

Emerald_Facility_Milestone_500_Text_2:
# 311 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Rayquaza$"

Emerald_Facility_Milestone_500_Text_3:
# 312 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Regigigas$"

Emerald_Facility_Milestone_500_Text_4:
# 313 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Kyurem$"

Emerald_Facility_Milestone_500_Text_5:
# 314 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Zygarde$"

Emerald_Facility_Milestone_500_Text_6:
# 315 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Necrozma$"

Emerald_Facility_Milestone_500_Text_7:
# 316 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Enamorus$"

Emerald_Facility_Milestone_500_Text_8:
# 317 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Ogerpon$"

Emerald_Facility_Milestone_GiveMon_Text_0:
# 351 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Your party and boxes are full! Make\n"
	.string "some room and come back.$"

Emerald_Facility_Milestone_GiveMon_Text_1:
# 356 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "{PLAYER} received {STR_VAR_1}!$"

Emerald_Facility_Milestone_GiveMon_Text_2:
# 359 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "It was sent to the PC.$"

Emerald_Facility_GymEntrance_EventScript_MartMedicine_Text_0:
# 366 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "MEDICINE TERMINAL$"

Emerald_Facility_GymEntrance_EventScript_MartMedicine_Text_1:
# 368 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Thank you for your purchase.$"

Emerald_Facility_GymEntrance_EventScript_MartStatus_Text_0:
# 381 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "STATUS CARE TERMINAL$"
