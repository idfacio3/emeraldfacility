Emerald_Facility_Dorms_MapScripts::
	.byte 0


Emerald_Facility_Dorms_Welcome::
# 8 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	lock
# 9 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	faceplayer
# 10 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	msgbox Emerald_Facility_Dorms_Welcome_Text_0
# 11 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	release
	return


Emerald_Facility_Dorms_EventScript_BedNotReady::
# 15 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	lockall
# 16 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	msgbox Emerald_Facility_Dorms_EventScript_BedNotReady_Text_0
# 17 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	closemessage
# 18 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	call Emerald_Facility_Dorms_EventScript_PushBack
# 19 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	releaseall
	return


Emerald_Facility_Dorms_EventScript_OtherTrainers::
# 23 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	lockall
# 24 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	msgbox Emerald_Facility_Dorms_EventScript_OtherTrainers_Text_0
# 25 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	closemessage
# 26 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	call Emerald_Facility_Dorms_EventScript_PushBack
# 27 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	releaseall
	return


Emerald_Facility_Dorms_EventScript_PushBack::
# 32 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 33 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	switch VAR_RESULT
# 34 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	case DIR_NORTH, Emerald_Facility_Dorms_EventScript_PushBack_3
# 35 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	case DIR_SOUTH, Emerald_Facility_Dorms_EventScript_PushBack_4
# 36 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	case DIR_WEST, Emerald_Facility_Dorms_EventScript_PushBack_5
# 37 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	case DIR_EAST, Emerald_Facility_Dorms_EventScript_PushBack_6
Emerald_Facility_Dorms_EventScript_PushBack_1:
# 39 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	waitmovement 0
	return

Emerald_Facility_Dorms_EventScript_PushBack_3:
# 34 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_Dorms_Movement_BackDown
	goto Emerald_Facility_Dorms_EventScript_PushBack_1

Emerald_Facility_Dorms_EventScript_PushBack_4:
# 35 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_Dorms_Movement_BackUp
	goto Emerald_Facility_Dorms_EventScript_PushBack_1

Emerald_Facility_Dorms_EventScript_PushBack_5:
# 36 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_Dorms_Movement_BackRight
	goto Emerald_Facility_Dorms_EventScript_PushBack_1

Emerald_Facility_Dorms_EventScript_PushBack_6:
# 37 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_Dorms_Movement_BackLeft
	goto Emerald_Facility_Dorms_EventScript_PushBack_1


# 42 "data/maps/Emerald_Facility_Dorms/scripts.pory"
Emerald_Facility_Dorms_Movement_BackDown:
# 42 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	lock_facing_direction
# 42 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	walk_down
# 42 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	walk_down
# 42 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	unlock_facing_direction
	step_end

# 43 "data/maps/Emerald_Facility_Dorms/scripts.pory"
Emerald_Facility_Dorms_Movement_BackUp:
# 43 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	lock_facing_direction
# 43 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	walk_up
# 43 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	walk_up
# 43 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	unlock_facing_direction
	step_end

# 44 "data/maps/Emerald_Facility_Dorms/scripts.pory"
Emerald_Facility_Dorms_Movement_BackRight:
# 44 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	lock_facing_direction
# 44 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	walk_right
# 44 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	walk_right
# 44 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	unlock_facing_direction
	step_end

# 45 "data/maps/Emerald_Facility_Dorms/scripts.pory"
Emerald_Facility_Dorms_Movement_BackLeft:
# 45 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	lock_facing_direction
# 45 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	walk_left
# 45 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	walk_left
# 45 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	unlock_facing_direction
	step_end

Emerald_Facility_Dorms_Welcome_Text_0:
# 10 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	.string "Welcome to the trainer dorms,\n"
	.string "{PLAYER}!\p"
	.string "Your bed is the first one on the left.\n"
	.string "Make yourself at home.$"

Emerald_Facility_Dorms_EventScript_BedNotReady_Text_0:
# 16 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	.string "This bed is not yet ready for trainers.\n"
	.string "Please stay out.$"

Emerald_Facility_Dorms_EventScript_OtherTrainers_Text_0:
# 24 "data/maps/Emerald_Facility_Dorms/scripts.pory"
	.string "Please stay out of other trainers' dorm\n"
	.string "areas.$"
