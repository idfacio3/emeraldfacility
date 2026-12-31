EmeraldFacilityDorms_MapScripts::
	.byte 0


EmeraldFacilityDorms_Welcome::
# 8 "data/maps/EmeraldFacilityDorms/scripts.pory"
	lock
# 9 "data/maps/EmeraldFacilityDorms/scripts.pory"
	faceplayer
# 10 "data/maps/EmeraldFacilityDorms/scripts.pory"
	msgbox EmeraldFacilityDorms_Welcome_Text_0
# 11 "data/maps/EmeraldFacilityDorms/scripts.pory"
	release
	return


EmeraldFacilityDorms_EventScript_BedNotReady::
# 15 "data/maps/EmeraldFacilityDorms/scripts.pory"
	lockall
# 16 "data/maps/EmeraldFacilityDorms/scripts.pory"
	msgbox EmeraldFacilityDorms_EventScript_BedNotReady_Text_0
# 17 "data/maps/EmeraldFacilityDorms/scripts.pory"
	closemessage
# 18 "data/maps/EmeraldFacilityDorms/scripts.pory"
	call EmeraldFacilityDorms_EventScript_PushBack
# 19 "data/maps/EmeraldFacilityDorms/scripts.pory"
	releaseall
	return


EmeraldFacilityDorms_EventScript_OtherTrainers::
# 23 "data/maps/EmeraldFacilityDorms/scripts.pory"
	lockall
# 24 "data/maps/EmeraldFacilityDorms/scripts.pory"
	msgbox EmeraldFacilityDorms_EventScript_OtherTrainers_Text_0
# 25 "data/maps/EmeraldFacilityDorms/scripts.pory"
	closemessage
# 26 "data/maps/EmeraldFacilityDorms/scripts.pory"
	call EmeraldFacilityDorms_EventScript_PushBack
# 27 "data/maps/EmeraldFacilityDorms/scripts.pory"
	releaseall
	return


EmeraldFacilityDorms_EventScript_PushBack::
# 32 "data/maps/EmeraldFacilityDorms/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 33 "data/maps/EmeraldFacilityDorms/scripts.pory"
	switch VAR_RESULT
# 34 "data/maps/EmeraldFacilityDorms/scripts.pory"
	case DIR_NORTH, EmeraldFacilityDorms_EventScript_PushBack_3
# 35 "data/maps/EmeraldFacilityDorms/scripts.pory"
	case DIR_SOUTH, EmeraldFacilityDorms_EventScript_PushBack_4
# 36 "data/maps/EmeraldFacilityDorms/scripts.pory"
	case DIR_WEST, EmeraldFacilityDorms_EventScript_PushBack_5
# 37 "data/maps/EmeraldFacilityDorms/scripts.pory"
	case DIR_EAST, EmeraldFacilityDorms_EventScript_PushBack_6
EmeraldFacilityDorms_EventScript_PushBack_1:
# 39 "data/maps/EmeraldFacilityDorms/scripts.pory"
	waitmovement 0
	return

EmeraldFacilityDorms_EventScript_PushBack_3:
# 34 "data/maps/EmeraldFacilityDorms/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, EmeraldFacilityDorms_Movement_BackDown
	goto EmeraldFacilityDorms_EventScript_PushBack_1

EmeraldFacilityDorms_EventScript_PushBack_4:
# 35 "data/maps/EmeraldFacilityDorms/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, EmeraldFacilityDorms_Movement_BackUp
	goto EmeraldFacilityDorms_EventScript_PushBack_1

EmeraldFacilityDorms_EventScript_PushBack_5:
# 36 "data/maps/EmeraldFacilityDorms/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, EmeraldFacilityDorms_Movement_BackRight
	goto EmeraldFacilityDorms_EventScript_PushBack_1

EmeraldFacilityDorms_EventScript_PushBack_6:
# 37 "data/maps/EmeraldFacilityDorms/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, EmeraldFacilityDorms_Movement_BackLeft
	goto EmeraldFacilityDorms_EventScript_PushBack_1


# 42 "data/maps/EmeraldFacilityDorms/scripts.pory"
EmeraldFacilityDorms_Movement_BackDown:
# 42 "data/maps/EmeraldFacilityDorms/scripts.pory"
	lock_facing_direction
# 42 "data/maps/EmeraldFacilityDorms/scripts.pory"
	walk_down
# 42 "data/maps/EmeraldFacilityDorms/scripts.pory"
	walk_down
# 42 "data/maps/EmeraldFacilityDorms/scripts.pory"
	unlock_facing_direction
	step_end

# 43 "data/maps/EmeraldFacilityDorms/scripts.pory"
EmeraldFacilityDorms_Movement_BackUp:
# 43 "data/maps/EmeraldFacilityDorms/scripts.pory"
	lock_facing_direction
# 43 "data/maps/EmeraldFacilityDorms/scripts.pory"
	walk_up
# 43 "data/maps/EmeraldFacilityDorms/scripts.pory"
	walk_up
# 43 "data/maps/EmeraldFacilityDorms/scripts.pory"
	unlock_facing_direction
	step_end

# 44 "data/maps/EmeraldFacilityDorms/scripts.pory"
EmeraldFacilityDorms_Movement_BackRight:
# 44 "data/maps/EmeraldFacilityDorms/scripts.pory"
	lock_facing_direction
# 44 "data/maps/EmeraldFacilityDorms/scripts.pory"
	walk_right
# 44 "data/maps/EmeraldFacilityDorms/scripts.pory"
	walk_right
# 44 "data/maps/EmeraldFacilityDorms/scripts.pory"
	unlock_facing_direction
	step_end

# 45 "data/maps/EmeraldFacilityDorms/scripts.pory"
EmeraldFacilityDorms_Movement_BackLeft:
# 45 "data/maps/EmeraldFacilityDorms/scripts.pory"
	lock_facing_direction
# 45 "data/maps/EmeraldFacilityDorms/scripts.pory"
	walk_left
# 45 "data/maps/EmeraldFacilityDorms/scripts.pory"
	walk_left
# 45 "data/maps/EmeraldFacilityDorms/scripts.pory"
	unlock_facing_direction
	step_end

EmeraldFacilityDorms_Welcome_Text_0:
# 10 "data/maps/EmeraldFacilityDorms/scripts.pory"
	.string "Welcome to the trainer dorms,\n"
	.string "{PLAYER}!\p"
	.string "Your bed is the first one on the left.\n"
	.string "Make yourself at home.$"

EmeraldFacilityDorms_EventScript_BedNotReady_Text_0:
# 16 "data/maps/EmeraldFacilityDorms/scripts.pory"
	.string "This bed is not yet ready for trainers.\n"
	.string "Please stay out.$"

EmeraldFacilityDorms_EventScript_OtherTrainers_Text_0:
# 24 "data/maps/EmeraldFacilityDorms/scripts.pory"
	.string "Please stay out of other trainers' dorm\n"
	.string "areas.$"
