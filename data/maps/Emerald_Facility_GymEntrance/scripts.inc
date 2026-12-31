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
	msgbox Emerald_Facility_RentalBot1_Text_0
# 26 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	release
	return


Emerald_Facility_GymEntrance_EventScript_Gate2::
# 30 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, Emerald_Facility_GymEntrance_EventScript_Gate2_2
# 33 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 34 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate2_Text_0
# 35 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate2_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate3::
# 39 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE02_GET, Emerald_Facility_GymEntrance_EventScript_Gate3_2
# 42 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 43 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate3_Text_0
# 44 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate3_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate4::
# 48 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE03_GET, Emerald_Facility_GymEntrance_EventScript_Gate4_2
# 51 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 52 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate4_Text_0
# 53 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate4_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate5::
# 57 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE04_GET, Emerald_Facility_GymEntrance_EventScript_Gate5_2
# 60 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 61 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate5_Text_0
# 62 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate5_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate6::
# 66 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE05_GET, Emerald_Facility_GymEntrance_EventScript_Gate6_2
# 69 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 70 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate6_Text_0
# 71 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate6_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate7::
# 75 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE06_GET, Emerald_Facility_GymEntrance_EventScript_Gate7_2
# 78 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 79 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate7_Text_0
# 80 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate7_2:
	end


Emerald_Facility_GymEntrance_EventScript_Gate8::
# 84 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE07_GET, Emerald_Facility_GymEntrance_EventScript_Gate8_2
# 87 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 88 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_Gate8_Text_0
# 89 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_Gate8_2:
	end


Emerald_Facility_GymEntrance_EventScript_GateEliteFour::
# 93 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_BADGE08_GET, Emerald_Facility_GymEntrance_EventScript_GateEliteFour_2
# 96 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 97 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_GateEliteFour_Text_0
# 98 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_GateEliteFour_2:
	end


Emerald_Facility_GymEntrance_EventScript_GateChampion::
# 102 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto_if_set FLAG_IS_CHAMPION, Emerald_Facility_GymEntrance_EventScript_GateChampion_2
# 105 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 106 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_GateChampion_Text_0
# 107 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	goto Emerald_Facility_GymEntrance_EventScript_PushBack
	return

Emerald_Facility_GymEntrance_EventScript_GateChampion_2:
	end


Emerald_Facility_GymEntrance_EventScript_PushBack::
# 112 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	closemessage
# 113 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 114 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	switch VAR_RESULT
# 115 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case DIR_NORTH, Emerald_Facility_GymEntrance_EventScript_PushBack_3
# 116 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case DIR_SOUTH, Emerald_Facility_GymEntrance_EventScript_PushBack_4
# 117 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case DIR_WEST, Emerald_Facility_GymEntrance_EventScript_PushBack_5
# 118 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	case DIR_EAST, Emerald_Facility_GymEntrance_EventScript_PushBack_6
Emerald_Facility_GymEntrance_EventScript_PushBack_1:
# 120 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	waitmovement 0
# 121 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	return

Emerald_Facility_GymEntrance_EventScript_PushBack_3:
# 115 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_GymEntrance_Movement_BackDown
	goto Emerald_Facility_GymEntrance_EventScript_PushBack_1

Emerald_Facility_GymEntrance_EventScript_PushBack_4:
# 116 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_GymEntrance_Movement_BackUp
	goto Emerald_Facility_GymEntrance_EventScript_PushBack_1

Emerald_Facility_GymEntrance_EventScript_PushBack_5:
# 117 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_GymEntrance_Movement_BackRight
	goto Emerald_Facility_GymEntrance_EventScript_PushBack_1

Emerald_Facility_GymEntrance_EventScript_PushBack_6:
# 118 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_GymEntrance_Movement_BackLeft
	goto Emerald_Facility_GymEntrance_EventScript_PushBack_1


# 124 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Movement_BackDown:
# 124 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lock_facing_direction
# 124 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	walk_down
# 124 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	unlock_facing_direction
	step_end

# 125 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Movement_BackUp:
# 125 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lock_facing_direction
# 125 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	walk_up
# 125 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	unlock_facing_direction
	step_end

# 126 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Movement_BackRight:
# 126 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lock_facing_direction
# 126 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	walk_right
# 126 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	unlock_facing_direction
	step_end

# 127 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Movement_BackLeft:
# 127 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lock_facing_direction
# 127 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	walk_left
# 127 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	unlock_facing_direction
	step_end

Emerald_Facility_GymEntrance_EventScript_MilestoneStore::
# 131 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_MilestoneStore_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_GymEntrance_EventScript_MartMedicine::
# 135 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 136 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_MartMedicine_Text_0
# 137 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	pokemart Emerald_Facility_GymEntrance_Mart_Medicine
# 138 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_MartMedicine_Text_1
# 139 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	return


	.align 2
# 142 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Mart_Medicine:
# 143 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_POTION
# 144 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_SUPER_POTION
# 145 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_HYPER_POTION
# 146 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_REVIVE
	.2byte ITEM_NONE

Emerald_Facility_GymEntrance_EventScript_MartStatus::
# 150 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	lockall
# 151 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_MartStatus_Text_0
# 152 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	pokemart Emerald_Facility_GymEntrance_Mart_Status
# 153 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	msgbox Emerald_Facility_GymEntrance_EventScript_MartMedicine_Text_1
# 154 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	releaseall
	return


	.align 2
# 157 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
Emerald_Facility_GymEntrance_Mart_Status:
# 158 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 159 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 160 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_AWAKENING
# 161 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 162 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_ICE_HEAL
# 163 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_NONE

Emerald_Facility_GymEntrance_EventScript_RentalIntro_Text_0:
# 15 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Welcome to the Gym Wing, trainer! If\n"
	.string "your team ever needs a boost, come see\l"
	.string "me about rental Pokémon.$"

Emerald_Facility_RentalBot1_Text_0:
# 25 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "The rental service is still being set up.\n"
	.string "Please check back soon!$"

Emerald_Facility_GymEntrance_EventScript_Gate2_Text_0:
# 34 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 1.$"

Emerald_Facility_GymEntrance_EventScript_Gate3_Text_0:
# 43 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 2.$"

Emerald_Facility_GymEntrance_EventScript_Gate4_Text_0:
# 52 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 3.$"

Emerald_Facility_GymEntrance_EventScript_Gate5_Text_0:
# 61 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 4.$"

Emerald_Facility_GymEntrance_EventScript_Gate6_Text_0:
# 70 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 5.$"

Emerald_Facility_GymEntrance_EventScript_Gate7_Text_0:
# 79 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 6.$"

Emerald_Facility_GymEntrance_EventScript_Gate8_Text_0:
# 88 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This Gym is locked. Come back after you\n"
	.string "earn badge 7.$"

Emerald_Facility_GymEntrance_EventScript_GateEliteFour_Text_0:
# 97 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Only trainers with all eight badges may\n"
	.string "challenge the Elite Four.$"

Emerald_Facility_GymEntrance_EventScript_GateChampion_Text_0:
# 106 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "This area is reserved for the Champion\n"
	.string "only.$"

Emerald_Facility_GymEntrance_EventScript_MilestoneStore_Text_0:
# 131 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "BATTLE MILESTONE EXCHANGE\p"
	.string "This storefront isn't open yet.$"

Emerald_Facility_GymEntrance_EventScript_MartMedicine_Text_0:
# 136 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "MEDICINE TERMINAL$"

Emerald_Facility_GymEntrance_EventScript_MartMedicine_Text_1:
# 138 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "Thank you for your purchase.$"

Emerald_Facility_GymEntrance_EventScript_MartStatus_Text_0:
# 151 "data/maps/Emerald_Facility_GymEntrance/scripts.pory"
	.string "STATUS CARE TERMINAL$"
