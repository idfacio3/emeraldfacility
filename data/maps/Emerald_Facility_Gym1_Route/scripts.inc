Emerald_Facility_Gym1_Route_MapScripts::
	.byte 0


Emerald_Facility_Gym1_Route_EventScript_Calvin::
# 6 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_CALVIN_1, Emerald_Facility_Gym1_Route_EventScript_Calvin_Text_0, Emerald_Facility_Gym1_Route_EventScript_Calvin_Text_1
# 7 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 8 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Calvin_2
Emerald_Facility_Gym1_Route_EventScript_Calvin_1:
# 11 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Calvin_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Calvin_2:
# 9 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_CALVIN_1, Emerald_Facility_Gym1_Route_EventScript_Calvin_Text_0, Emerald_Facility_Gym1_Route_EventScript_Calvin_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Calvin_1


Emerald_Facility_Gym1_Route_EventScript_Rick::
# 15 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_RICK, Emerald_Facility_Gym1_Route_EventScript_Rick_Text_0, Emerald_Facility_Gym1_Route_EventScript_Rick_Text_1
# 16 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 17 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Rick_2
Emerald_Facility_Gym1_Route_EventScript_Rick_1:
# 20 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Rick_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Rick_2:
# 18 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_RICK, Emerald_Facility_Gym1_Route_EventScript_Rick_Text_0, Emerald_Facility_Gym1_Route_EventScript_Rick_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Rick_1


Emerald_Facility_Gym1_Route_EventScript_Allen::
# 24 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_ALLEN, Emerald_Facility_Gym1_Route_EventScript_Allen_Text_0, Emerald_Facility_Gym1_Route_EventScript_Allen_Text_1
# 25 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 26 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Allen_2
Emerald_Facility_Gym1_Route_EventScript_Allen_1:
# 29 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Allen_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Allen_2:
# 27 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_ALLEN, Emerald_Facility_Gym1_Route_EventScript_Allen_Text_0, Emerald_Facility_Gym1_Route_EventScript_Allen_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Allen_1


Emerald_Facility_Gym1_Route_EventScript_Tiana::
# 33 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_TIANA, Emerald_Facility_Gym1_Route_EventScript_Tiana_Text_0, Emerald_Facility_Gym1_Route_EventScript_Tiana_Text_1
# 34 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 35 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Tiana_2
Emerald_Facility_Gym1_Route_EventScript_Tiana_1:
# 38 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Tiana_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Tiana_2:
# 36 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_TIANA, Emerald_Facility_Gym1_Route_EventScript_Tiana_Text_0, Emerald_Facility_Gym1_Route_EventScript_Tiana_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Tiana_1


Emerald_Facility_Gym1_Route_EventScript_Billy::
# 42 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_BILLY, Emerald_Facility_Gym1_Route_EventScript_Billy_Text_0, Emerald_Facility_Gym1_Route_EventScript_Billy_Text_1
# 43 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 44 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Billy_2
Emerald_Facility_Gym1_Route_EventScript_Billy_1:
# 47 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Billy_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Billy_2:
# 45 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_BILLY, Emerald_Facility_Gym1_Route_EventScript_Billy_Text_0, Emerald_Facility_Gym1_Route_EventScript_Billy_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Billy_1


Emerald_Facility_Gym1_Route_EventScript_Darian::
# 51 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_DARIAN, Emerald_Facility_Gym1_Route_EventScript_Darian_Text_0, Emerald_Facility_Gym1_Route_EventScript_Darian_Text_1
# 52 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 53 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Darian_2
Emerald_Facility_Gym1_Route_EventScript_Darian_1:
# 56 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Darian_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Darian_2:
# 54 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_DARIAN, Emerald_Facility_Gym1_Route_EventScript_Darian_Text_0, Emerald_Facility_Gym1_Route_EventScript_Darian_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Darian_1


Emerald_Facility_Gym1_Route_EventScript_Cindy::
# 60 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_CINDY_1, Emerald_Facility_Gym1_Route_EventScript_Cindy_Text_0, Emerald_Facility_Gym1_Route_EventScript_Cindy_Text_1
# 61 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 62 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Cindy_2
Emerald_Facility_Gym1_Route_EventScript_Cindy_1:
# 65 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Cindy_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Cindy_2:
# 63 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_CINDY_1, Emerald_Facility_Gym1_Route_EventScript_Cindy_Text_0, Emerald_Facility_Gym1_Route_EventScript_Cindy_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Cindy_1


Emerald_Facility_Gym1_Route_EventScript_Lyle::
# 69 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_LYLE, Emerald_Facility_Gym1_Route_EventScript_Lyle_Text_0, Emerald_Facility_Gym1_Route_EventScript_Lyle_Text_1
# 70 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 71 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Lyle_2
Emerald_Facility_Gym1_Route_EventScript_Lyle_1:
# 74 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Lyle_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Lyle_2:
# 72 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_LYLE, Emerald_Facility_Gym1_Route_EventScript_Lyle_Text_0, Emerald_Facility_Gym1_Route_EventScript_Lyle_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Lyle_1


Emerald_Facility_Gym1_Route_EventScript_Bot::
# 78 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_CLARK, Emerald_Facility_Gym1_Route_EventScript_Bot_Text_0, Emerald_Facility_Gym1_Route_EventScript_Bot_Text_1
# 79 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 80 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Bot_2
Emerald_Facility_Gym1_Route_EventScript_Bot_1:
# 83 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Bot_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Bot_2:
# 81 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_CLARK, Emerald_Facility_Gym1_Route_EventScript_Bot_Text_0, Emerald_Facility_Gym1_Route_EventScript_Bot_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Bot_1


Emerald_Facility_Gym1_Route_EventScript_James::
# 87 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_JAMES_1, Emerald_Facility_Gym1_Route_EventScript_James_Text_0, Emerald_Facility_Gym1_Route_EventScript_James_Text_1
# 88 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 89 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_James_2
Emerald_Facility_Gym1_Route_EventScript_James_1:
# 92 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_James_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_James_2:
# 90 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_JAMES_1, Emerald_Facility_Gym1_Route_EventScript_James_Text_0, Emerald_Facility_Gym1_Route_EventScript_James_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_James_1


Emerald_Facility_Gym1_Route_EventScript_Winston::
# 96 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_WINSTON_1, Emerald_Facility_Gym1_Route_EventScript_Winston_Text_0, Emerald_Facility_Gym1_Route_EventScript_Winston_Text_1
# 97 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 98 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Winston_2
Emerald_Facility_Gym1_Route_EventScript_Winston_1:
# 101 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Winston_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Winston_2:
# 99 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_WINSTON_1, Emerald_Facility_Gym1_Route_EventScript_Winston_Text_0, Emerald_Facility_Gym1_Route_EventScript_Winston_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Winston_1


Emerald_Facility_Gym1_Route_EventScript_Haley::
# 105 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_HALEY_1, Emerald_Facility_Gym1_Route_EventScript_Haley_Text_0, Emerald_Facility_Gym1_Route_EventScript_Haley_Text_1
# 106 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 107 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Haley_2
Emerald_Facility_Gym1_Route_EventScript_Haley_1:
# 110 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Haley_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Haley_2:
# 108 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_HALEY_1, Emerald_Facility_Gym1_Route_EventScript_Haley_Text_0, Emerald_Facility_Gym1_Route_EventScript_Haley_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Haley_1


Emerald_Facility_Gym1_Route_EventScript_Ivan::
# 114 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_single TRAINER_IVAN, Emerald_Facility_Gym1_Route_EventScript_Ivan_Text_0, Emerald_Facility_Gym1_Route_EventScript_Ivan_Text_1
# 115 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 116 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Ivan_2
Emerald_Facility_Gym1_Route_EventScript_Ivan_1:
# 119 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Ivan_Text_2, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Ivan_2:
# 117 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch TRAINER_IVAN, Emerald_Facility_Gym1_Route_EventScript_Ivan_Text_0, Emerald_Facility_Gym1_Route_EventScript_Ivan_Text_1
	goto Emerald_Facility_Gym1_Route_EventScript_Ivan_1


Emerald_Facility_Gym1_Route_EventScript_Twins::
# 124 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_double TRAINER_GINA_AND_MIA_1, Emerald_Facility_Gym1_Route_EventScript_Twins_Text_0, Emerald_Facility_Gym1_Route_EventScript_Twins_Text_1, Emerald_Facility_Gym1_Route_EventScript_Twins_Text_2
# 125 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 126 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Gym1_Route_EventScript_Twins_2
Emerald_Facility_Gym1_Route_EventScript_Twins_1:
# 129 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	msgbox Emerald_Facility_Gym1_Route_EventScript_Twins_Text_5, MSGBOX_AUTOCLOSE
	return

Emerald_Facility_Gym1_Route_EventScript_Twins_2:
# 127 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	trainerbattle_rematch_double TRAINER_GINA_AND_MIA_1, Emerald_Facility_Gym1_Route_EventScript_Twins_Text_3, Emerald_Facility_Gym1_Route_EventScript_Twins_Text_4, Emerald_Facility_Gym1_Route_EventScript_Twins_Text_2
	goto Emerald_Facility_Gym1_Route_EventScript_Twins_1


Emerald_Facility_Gym1_Route_EventScript_Calvin_Text_0:
# 6 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Hey! We locked eyes, so that means we\n"
	.string "battle! That's the rule!$"

Emerald_Facility_Gym1_Route_EventScript_Calvin_Text_1:
# 6 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Aww, I lost! I'll have to train harder.$"

Emerald_Facility_Gym1_Route_EventScript_Calvin_Text_2:
# 11 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Bulbasaur and I are going to be the\n"
	.string "best team. You'll see!$"

Emerald_Facility_Gym1_Route_EventScript_Rick_Text_0:
# 15 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Bug Pokémon are the coolest! Let me\n"
	.string "show you!$"

Emerald_Facility_Gym1_Route_EventScript_Rick_Text_1:
# 15 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "My bugs got squashed...$"

Emerald_Facility_Gym1_Route_EventScript_Rick_Text_2:
# 20 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Bug Pokémon grow up so fast. Just wait\n"
	.string "until they evolve!$"

Emerald_Facility_Gym1_Route_EventScript_Allen_Text_0:
# 24 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "I just got my Pokémon! Let's see who's\n"
	.string "stronger!$"

Emerald_Facility_Gym1_Route_EventScript_Allen_Text_1:
# 24 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Huh? I lost already?$"

Emerald_Facility_Gym1_Route_EventScript_Allen_Text_2:
# 29 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "I'll keep battling until I'm as good as\n"
	.string "you!$"

Emerald_Facility_Gym1_Route_EventScript_Tiana_Text_0:
# 33 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Aren't my Pokémon cute? They're tough,\n"
	.string "too!$"

Emerald_Facility_Gym1_Route_EventScript_Tiana_Text_1:
# 33 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Cute isn't always enough, huh?$"

Emerald_Facility_Gym1_Route_EventScript_Tiana_Text_2:
# 38 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "I love fluffy Pokémon. Cute and strong\n"
	.string "is the best combo!$"

Emerald_Facility_Gym1_Route_EventScript_Billy_Text_0:
# 42 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "I've been practicing all day. Battle me!$"

Emerald_Facility_Gym1_Route_EventScript_Billy_Text_1:
# 42 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "I need way more practice...$"

Emerald_Facility_Gym1_Route_EventScript_Billy_Text_2:
# 47 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "I'm going to battle everyone on this\n"
	.string "route!$"

Emerald_Facility_Gym1_Route_EventScript_Darian_Text_0:
# 51 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Nothing biting today. How about a\n"
	.string "battle instead?$"

Emerald_Facility_Gym1_Route_EventScript_Darian_Text_1:
# 51 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Looks like I got reeled in.$"

Emerald_Facility_Gym1_Route_EventScript_Darian_Text_2:
# 56 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Patience is the key to fishing. And to\n"
	.string "battling, I guess.$"

Emerald_Facility_Gym1_Route_EventScript_Cindy_Text_0:
# 60 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Oh, how lovely. Shall we have an elegant\n"
	.string "battle?$"

Emerald_Facility_Gym1_Route_EventScript_Cindy_Text_1:
# 60 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "My, you're rather strong.$"

Emerald_Facility_Gym1_Route_EventScript_Cindy_Text_2:
# 65 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "A lady always battles gracefully, win or\n"
	.string "lose.$"

Emerald_Facility_Gym1_Route_EventScript_Lyle_Text_0:
# 69 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "I caught all of these myself! Let's\n"
	.string "battle!$"

Emerald_Facility_Gym1_Route_EventScript_Lyle_Text_1:
# 69 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "My bug collection wasn't enough...$"

Emerald_Facility_Gym1_Route_EventScript_Lyle_Text_2:
# 74 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Bugs are everywhere if you know where\n"
	.string "to look!$"

Emerald_Facility_Gym1_Route_EventScript_Bot_Text_0:
# 78 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "HIKER BOT ONLINE. TERRAIN: INDOORS.\n"
	.string "BATTLE MODE: ENGAGED.$"

Emerald_Facility_Gym1_Route_EventScript_Bot_Text_1:
# 78 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "BATTLE RESULT: DEFEAT. RECALIBRATING.$"

Emerald_Facility_Gym1_Route_EventScript_Bot_Text_2:
# 83 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "HIKER BOT REMINDS YOU: ALWAYS STRETCH\n"
	.string "BEFORE A LONG CLIMB.$"

Emerald_Facility_Gym1_Route_EventScript_James_Text_0:
# 87 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "My bugs are small, but they pack a\n"
	.string "punch!$"

Emerald_Facility_Gym1_Route_EventScript_James_Text_1:
# 87 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "They got stung instead...$"

Emerald_Facility_Gym1_Route_EventScript_James_Text_2:
# 92 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Little Pokémon can surprise you. Never\n"
	.string "count them out!$"

Emerald_Facility_Gym1_Route_EventScript_Winston_Text_0:
# 96 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "My Pokémon is the finest money can buy.\n"
	.string "Observe!$"

Emerald_Facility_Gym1_Route_EventScript_Winston_Text_1:
# 96 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Impossible! I'll buy a better one!$"

Emerald_Facility_Gym1_Route_EventScript_Winston_Text_2:
# 101 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Hmph. Money can't buy everything, I\n"
	.string "suppose.$"

Emerald_Facility_Gym1_Route_EventScript_Haley_Text_0:
# 105 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Let's see if you can keep up with my\n"
	.string "Pokémon!$"

Emerald_Facility_Gym1_Route_EventScript_Haley_Text_1:
# 105 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "Wow, you're really good!$"

Emerald_Facility_Gym1_Route_EventScript_Haley_Text_2:
# 110 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "My Pokémon and I will get stronger\n"
	.string "together.$"

Emerald_Facility_Gym1_Route_EventScript_Ivan_Text_0:
# 114 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "The water here is full of Pokémon. Let\n"
	.string "me show you my catch!$"

Emerald_Facility_Gym1_Route_EventScript_Ivan_Text_1:
# 114 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "You've got a stronger line than me.$"

Emerald_Facility_Gym1_Route_EventScript_Ivan_Text_2:
# 119 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "A good fisherman always comes back for\n"
	.string "another cast.$"

Emerald_Facility_Gym1_Route_EventScript_Twins_Text_0:
# 124 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "GINA: We're twins! MIA: And we battle\n"
	.string "together!$"

Emerald_Facility_Gym1_Route_EventScript_Twins_Text_1:
# 124 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "GINA: We lost... MIA: Together!$"

Emerald_Facility_Gym1_Route_EventScript_Twins_Text_2:
# 124 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "GINA: We can only battle if you have\n"
	.string "two Pokémon!$"

Emerald_Facility_Gym1_Route_EventScript_Twins_Text_3:
# 127 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "GINA: Let's battle again! MIA: Again!$"

Emerald_Facility_Gym1_Route_EventScript_Twins_Text_4:
# 127 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "GINA: We lost again... MIA: Again...$"

Emerald_Facility_Gym1_Route_EventScript_Twins_Text_5:
# 129 "data/maps/Emerald_Facility_Gym1_Route/scripts.pory"
	.string "GINA: Plusle and Minun are twins, just\n"
	.string "like us! MIA: Like us!$"
