Emerald_Facility_Gym1_Floor2_MapScripts::
	.byte 0


Emerald_Facility_Gym1_EventScript_Roxanne::
# 5 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	trainerbattle_single TRAINER_ROXANNE_1, Emerald_Facility_Gym1_EventScript_Roxanne_Text_0, Emerald_Facility_Gym1_EventScript_Roxanne_Text_1, Emerald_Facility_Gym1_EventScript_RoxanneDefeated, NO_MUSIC
# 6 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	msgbox Emerald_Facility_Gym1_EventScript_Roxanne_Text_2, MSGBOX_DEFAULT
# 7 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	release
	return


Emerald_Facility_Gym1_EventScript_RoxanneDefeated::
# 12 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	message Emerald_Facility_Gym1_EventScript_RoxanneDefeated_Text_0
# 13 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	waitmessage
# 14 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	call Common_EventScript_PlayGymBadgeFanfare
# 15 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	setflag FLAG_DEFEATED_RUSTBORO_GYM
# 16 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	setflag FLAG_BADGE01_GET
# 17 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	msgbox Emerald_Facility_Gym1_EventScript_RoxanneDefeated_Text_1
# 18 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	giveitem ITEM_SAFARI_BALL, 5
# 19 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	msgbox Emerald_Facility_Gym1_EventScript_RoxanneDefeated_Text_2
# 20 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	release
	return


Emerald_Facility_Gym1_GameCube::
# 25 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	msgbox Emerald_Facility_Gym1_GameCube_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Gym1_Notebook::
# 29 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	msgbox Emerald_Facility_Gym1_Notebook_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Gym1_PC::
# 33 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	msgbox Emerald_Facility_Gym1_PC_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Gym1_EventScript_Roxanne_Text_0:
# 5 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	.string "Oh! Welcome home. Please, come in.\p"
	.string "Everything here is perfectly normal.\n"
	.string "There's nothing to worry about. Nothing\l"
	.string "at all.\p"
	.string "Now, shall we have a perfectly normal\n"
	.string "Gym battle?$"

Emerald_Facility_Gym1_EventScript_Roxanne_Text_1:
# 5 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	.string "I... lost? That's not normal. Being\n"
	.string "beaten is very abnormal for me.$"

Emerald_Facility_Gym1_EventScript_Roxanne_Text_2:
# 6 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	.string "Everything is normal. Everything is\n"
	.string "fine. Go on, the next Gym is waiting for\l"
	.string "you.$"

Emerald_Facility_Gym1_EventScript_RoxanneDefeated_Text_0:
# 12 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	.string "{PLAYER} received the Stone Badge\n"
	.string "from Roxanne.$"

Emerald_Facility_Gym1_EventScript_RoxanneDefeated_Text_1:
# 17 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	.string "That badge means you've completed this\n"
	.string "Gym. Please also take these. It's...\l"
	.string "normal to give a reward.$"

Emerald_Facility_Gym1_EventScript_RoxanneDefeated_Text_2:
# 19 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	.string "Safari Balls are a sure catch in the\n"
	.string "Safari Zone. Use them well.$"

Emerald_Facility_Gym1_GameCube_Text_0:
# 25 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	.string "It's a GameCube. Someone has been\n"
	.string "playing it recently.$"

Emerald_Facility_Gym1_Notebook_Text_0:
# 29 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	.string "It's a notebook full of battle notes.$"

Emerald_Facility_Gym1_PC_Text_0:
# 33 "data/maps/Emerald_Facility_Gym1_Floor2/scripts.pory"
	.string "The PC is logged in. The screen shows a\n"
	.string "list of trainer battle records.$"
