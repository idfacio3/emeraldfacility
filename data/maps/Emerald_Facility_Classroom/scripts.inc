Emerald_Facility_Classroom_MapScripts::
	.byte 0


Emerald_Facility_Teacher::
# 8 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	lock
# 9 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	faceplayer
# 10 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_REGISTERED, Emerald_Facility_Teacher_2
# 15 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Teacher_Text_1
# 16 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	setflag FLAG_FACILITY_CLASS_REGISTERED
# 17 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Teacher_Text_2
# 18 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 19 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Teacher_Text_3
# 20 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	release
	return

Emerald_Facility_Teacher_2:
# 11 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Teacher_Text_0
# 12 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	release
	end


Emerald_Facility_Foongus1::
# 24 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	lock
# 25 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	faceplayer
# 26 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	checkspecies SPECIES_AMOONGUSS
# 27 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Foongus1_2
# 32 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	checkspecies SPECIES_FOONGUS
# 33 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Foongus1_5
# 38 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Foongus1_Text_2
# 39 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	release
	return

Emerald_Facility_Foongus1_2:
# 28 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Foongus1_Text_0
# 29 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	release
	end

Emerald_Facility_Foongus1_5:
# 34 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Foongus1_Text_1
# 35 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	release
	end


Emerald_Facility_Classroom_Screen1::
# 44 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Classroom_Screen1_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Classroom_Screen2::
# 48 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Classroom_Screen2_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Classroom_Blackboard1::
# 53 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Classroom_Blackboard1_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Classroom_Blackboard2::
# 57 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Classroom_Blackboard2_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Classroom_Blackboard3::
# 61 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Classroom_Blackboard3_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Classroom_Blackboard4::
# 65 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Classroom_Blackboard4_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Classroom_Book1::
# 70 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Classroom_Book1_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Classroom_Book2::
# 74 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Classroom_Book2_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Classroom_Book3::
# 78 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Classroom_Book3_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Classroom_Book4::
# 82 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	msgbox Emerald_Facility_Classroom_Book4_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Teacher_Text_0:
# 11 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "Class battles are held by the Battle\n"
	.string "Bot out in the Trainer Hub.\p"
	.string "Each type lesson you pass for the first\n"
	.string "time earns a Class Token. Exchange\l"
	.string "tokens for Pokémon of any type at the\l"
	.string "terminal.$"

Emerald_Facility_Teacher_Text_1:
# 15 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "Ah, a new face! Welcome to the Facility\n"
	.string "Trainer School.\p"
	.string "This school was built to teach trainers\n"
	.string "and bots alike. The staff may be gone,\l"
	.string "but classes never stopped.\p"
	.string "Let me sign you up. There we are: you're\n"
	.string "now a registered student!$"

Emerald_Facility_Teacher_Text_2:
# 17 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "Classes take the form of battles. Talk\n"
	.string "to the Battle Bot out in the Trainer Hub\l"
	.string "and pick a type to study.\p"
	.string "Pass a lesson for the first time and\n"
	.string "you'll earn a Class Token. Tokens can be\l"
	.string "exchanged for Pokémon of any type you\l"
	.string "like at the terminal.\p"
	.string "Every student starts with one token.\n"
	.string "Here's yours!$"

Emerald_Facility_Teacher_Text_3:
# 19 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "Earn more by passing lessons with the\n"
	.string "Battle Bot. Study hard!$"

Emerald_Facility_Foongus1_Text_0:
# 28 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "Is that... an AMOONGUSS?! In YOUR\n"
	.string "party?!\p"
	.string "You understand. You truly understand.\n"
	.string "Perfection itself, right there on your\l"
	.string "team!$"

Emerald_Facility_Foongus1_Text_1:
# 34 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "A FOONGUS! You have a FOONGUS!\p"
	.string "Raise it well. One day it will become\n"
	.string "AMOONGUSS, the most perfect Pokémon\l"
	.string "ever made!$"

Emerald_Facility_Foongus1_Text_2:
# 38 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "Wait. WAIT. You don't have a FOONGUS in\n"
	.string "your party?!\p"
	.string "Do you have ANY idea what you're\n"
	.string "missing? Spore! Rage Powder!\l"
	.string "Regenerator!\p"
	.string "AMOONGUSS is the most perfect Pokémon\n"
	.string "ever made, and it all starts with\l"
	.string "FOONGUS!\p"
	.string "It is NEVER too early. Get a FOONGUS.\n"
	.string "Get one as soon as possible!$"

Emerald_Facility_Classroom_Screen1_Text_0:
# 44 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "The screen shows a diagram titled\n"
	.string "'Regional Stones.'\p"
	.string "ALOLA STONE: Pikachu {RIGHT_ARROW} Alolan Raichu\p"
	.string "GALAR STONE: Yamask {RIGHT_ARROW} Galarian Yamask\p"
	.string "HISUI STONE: Petilil {RIGHT_ARROW} Hisuian Lilligant$"

Emerald_Facility_Classroom_Screen2_Text_0:
# 48 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "The screen shows a diagram titled\n"
	.string "'Temporal Stones.'\p"
	.string "PAST STONE: Amoonguss {RIGHT_ARROW} Brute Bonnet\p"
	.string "FUTURE STONE: Gardevoir {RIGHT_ARROW} Iron Valiant\p"
	.string "ODDITY STONE: Gumshoos {RIGHT_ARROW} Totem\n"
	.string "Gumshoos$"

Emerald_Facility_Classroom_Blackboard1_Text_0:
# 53 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "BATTLE GIMMICKS\p"
	.string "The items in the entrance hall control\n"
	.string "battle gimmicks: Mega Evolution,\l"
	.string "Z-Moves, Dynamax and Terastallization.\p"
	.string "Carry an item and both you and the bots\n"
	.string "can use that gimmick. Put it back and\l"
	.string "the gimmick is off for everyone.$"

Emerald_Facility_Classroom_Blackboard2_Text_0:
# 57 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "RENTAL POKéMON\p"
	.string "Students may borrow rental Pokémon to\n"
	.string "try new strategies before building a\l"
	.string "team of their own.$"

Emerald_Facility_Classroom_Blackboard3_Text_0:
# 61 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "THE SAFARI ZONE\p"
	.string "Any Pokémon can appear in the Safari\n"
	.string "Zone, in a random order, and every\l"
	.string "Safari Ball catches with 100% success!$"

Emerald_Facility_Classroom_Blackboard4_Text_0:
# 65 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "THE VS SEEKER\p"
	.string "Carry a VS Seeker to find trainers who\n"
	.string "want a rematch. It recharges every 75\l"
	.string "steps.\p"
	.string "Rematch teams grow stronger as you\n"
	.string "earn badges.$"

Emerald_Facility_Classroom_Book1_Text_0:
# 70 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "A field manual. A sentence is\n"
	.string "underlined:\p"
	.string "'Some moves are just as useful outside\n"
	.string "of battle. Keep an eye out for places\l"
	.string "that could use a little help.'$"

Emerald_Facility_Classroom_Book2_Text_0:
# 74 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "A well-thumbed textbook on Pokémon\n"
	.string "care. One chapter is dog-eared:\p"
	.string "'When two Pokémon get along especially\n"
	.string "well, they may be found with something\l"
	.string "special...'$"

Emerald_Facility_Classroom_Book3_Text_0:
# 78 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "A student handbook. One rule is\n"
	.string "highlighted:\p"
	.string "'Each badge earned grants new\n"
	.string "privileges throughout the Facility.'$"

Emerald_Facility_Classroom_Book4_Text_0:
# 82 "data/maps/Emerald_Facility_Classroom/scripts.pory"
	.string "Someone has been writing in this\n"
	.string "notebook. The ink is still fresh...\p"
	.string "'Another new student. If they're any\n"
	.string "good, they'll come looking for me.\p"
	.string "I won't wait around forever.'$"
