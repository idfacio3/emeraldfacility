Emerald_Facility_Shopping_Hidden1_MapScripts::
	.byte 0


Emerald_Facility_Shopping_FoongusCandy::
# 8 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	lock
# 9 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	faceplayer
# 10 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	goto_if_set FLAG_BADGE08_GET, Emerald_Facility_Shopping_FoongusCandy_2
# 15 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	goto_if_unset FLAG_FACILITY_FOONGUS_SHOP_MET, Emerald_Facility_Shopping_FoongusCandy_5
# 29 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	msgbox Emerald_Facility_Shopping_FoongusCandy_Text_5
Emerald_Facility_Shopping_FoongusCandy_4:
# 31 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_Candy
# 32 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	msgbox Emerald_Facility_Shopping_FoongusCandy_Text_6
# 33 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	release
	return

Emerald_Facility_Shopping_FoongusCandy_2:
# 11 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	msgbox Emerald_Facility_Shopping_FoongusCandy_Text_0
# 12 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	release
	end

Emerald_Facility_Shopping_FoongusCandy_5:
# 16 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	playse SE_PIN
# 17 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 18 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	waitmovement 0
# 19 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	msgbox Emerald_Facility_Shopping_FoongusCandy_Text_1
# 20 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	special FacilityPartyHasFoongus
# 21 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Shopping_FoongusCandy_9
# 24 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	msgbox Emerald_Facility_Shopping_FoongusCandy_Text_3
Emerald_Facility_Shopping_FoongusCandy_8:
# 26 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	msgbox Emerald_Facility_Shopping_FoongusCandy_Text_4
# 27 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	setflag FLAG_FACILITY_FOONGUS_SHOP_MET
	goto Emerald_Facility_Shopping_FoongusCandy_4

Emerald_Facility_Shopping_FoongusCandy_9:
# 22 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	msgbox Emerald_Facility_Shopping_FoongusCandy_Text_2
	goto Emerald_Facility_Shopping_FoongusCandy_8


Emerald_Facility_Shopping_FoongusCandy_Text_0:
# 11 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	.string "FOONGUS BOT: The staff opened a real\n"
	.string "Candy Counter out on 1F. My little\l"
	.string "secret business is finished!\p"
	.string "Thanks for keeping quiet all this time.\n"
	.string "You're alright, kid.$"

Emerald_Facility_Shopping_FoongusCandy_Text_1:
# 19 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	.string "FOONGUS BOT: Wh-WHAT?! How did you get\n"
	.string "back here?! Nobody is supposed to open\l"
	.string "that freezer!$"

Emerald_Facility_Shopping_FoongusCandy_Text_2:
# 22 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	.string "...Wait. Is that a Foongus with you? A\n"
	.string "fellow fungus fan! Okay. Okay. I trust\l"
	.string "you a little more now.$"

Emerald_Facility_Shopping_FoongusCandy_Text_3:
# 24 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	.string "...You don't even have a Foongus with\n"
	.string "you. Hmph. I suppose I'll have to trust\l"
	.string "you anyway.$"

Emerald_Facility_Shopping_FoongusCandy_Text_4:
# 26 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	.string "Look. I've been stashing candies back\n"
	.string "here. I'll sell them to you, as long as\l"
	.string "you keep this hideout a secret. Deal?$"

Emerald_Facility_Shopping_FoongusCandy_Text_5:
# 29 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	.string "FOONGUS BOT: Shh! Keep it down. Here\n"
	.string "for candy?$"

Emerald_Facility_Shopping_FoongusCandy_Text_6:
# 32 "data/maps/Emerald_Facility_Shopping_Hidden1/scripts.pory"
	.string "FOONGUS BOT: Remember: you never saw\n"
	.string "me.$"
