Emerald_Facility_Gym1_Floor1_MapScripts::
	.byte 0


Emerald_Facility_Gym1_Floor1_EventScript_Josh::
# 6 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	trainerbattle_single TRAINER_JOSH, Emerald_Facility_Gym1_Floor1_EventScript_Josh_Text_0, Emerald_Facility_Gym1_Floor1_EventScript_Josh_Text_1
# 7 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 8 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Floor1_EventScript_Josh_2
Emerald_Facility_Gym1_Floor1_EventScript_Josh_1:
# 11 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	msgbox Emerald_Facility_Gym1_Floor1_EventScript_Josh_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Floor1_EventScript_Josh_2:
# 9 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	trainerbattle_rematch TRAINER_JOSH, Emerald_Facility_Gym1_Floor1_EventScript_Josh_Text_0, Emerald_Facility_Gym1_Floor1_EventScript_Josh_Text_1
	goto Emerald_Facility_Gym1_Floor1_EventScript_Josh_1


Emerald_Facility_Gym1_Floor1_EventScript_Tommy::
# 15 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	trainerbattle_single TRAINER_TOMMY, Emerald_Facility_Gym1_Floor1_EventScript_Tommy_Text_0, Emerald_Facility_Gym1_Floor1_EventScript_Tommy_Text_1
# 16 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 17 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Floor1_EventScript_Tommy_2
Emerald_Facility_Gym1_Floor1_EventScript_Tommy_1:
# 20 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	msgbox Emerald_Facility_Gym1_Floor1_EventScript_Tommy_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Floor1_EventScript_Tommy_2:
# 18 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	trainerbattle_rematch TRAINER_TOMMY, Emerald_Facility_Gym1_Floor1_EventScript_Tommy_Text_0, Emerald_Facility_Gym1_Floor1_EventScript_Tommy_Text_1
	goto Emerald_Facility_Gym1_Floor1_EventScript_Tommy_1


Emerald_Facility_Gym1_Floor1_EventScript_Marc::
# 24 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	trainerbattle_single TRAINER_MARC, Emerald_Facility_Gym1_Floor1_EventScript_Marc_Text_0, Emerald_Facility_Gym1_Floor1_EventScript_Marc_Text_1
# 25 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 26 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Floor1_EventScript_Marc_2
Emerald_Facility_Gym1_Floor1_EventScript_Marc_1:
# 29 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	msgbox Emerald_Facility_Gym1_Floor1_EventScript_Marc_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Floor1_EventScript_Marc_2:
# 27 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	trainerbattle_rematch TRAINER_MARC, Emerald_Facility_Gym1_Floor1_EventScript_Marc_Text_0, Emerald_Facility_Gym1_Floor1_EventScript_Marc_Text_1
	goto Emerald_Facility_Gym1_Floor1_EventScript_Marc_1


Emerald_Facility_Gym1_Floor1_EventScript_Josh_Text_0:
# 6 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	.string "Welcome to the Gym! You'll have to get\n"
	.string "past me first!$"

Emerald_Facility_Gym1_Floor1_EventScript_Josh_Text_1:
# 6 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	.string "I couldn't stop you...$"

Emerald_Facility_Gym1_Floor1_EventScript_Josh_Text_2:
# 11 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	.string "The Leader is way tougher than me. Good\n"
	.string "luck!$"

Emerald_Facility_Gym1_Floor1_EventScript_Tommy_Text_0:
# 15 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	.string "These Pokémon are tough as rocks. Let's\n"
	.string "go!$"

Emerald_Facility_Gym1_Floor1_EventScript_Tommy_Text_1:
# 15 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	.string "You cracked my defense!$"

Emerald_Facility_Gym1_Floor1_EventScript_Tommy_Text_2:
# 20 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	.string "Strong defense is what this Gym is all\n"
	.string "about.$"

Emerald_Facility_Gym1_Floor1_EventScript_Marc_Text_0:
# 24 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	.string "GWAHAHAHA have you met my boys\n"
	.string "already? Just wait until you meet their\l"
	.string "mother!$"

Emerald_Facility_Gym1_Floor1_EventScript_Marc_Text_1:
# 24 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	.string "GWAHAHAHA! You're tougher than you\n"
	.string "look!$"

Emerald_Facility_Gym1_Floor1_EventScript_Marc_Text_2:
# 29 "data/maps/Emerald_Facility_Gym1_Floor1/scripts.pory"
	.string "GWAHAHAHA! Go on up. She's waiting for\n"
	.string "you.$"
