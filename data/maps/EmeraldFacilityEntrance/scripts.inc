EmeraldFacilityEntrance_MapScripts::
	.byte 0


EmeraldFacilityEntrance_EventScript_StarterCase::
# 14 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lockall
# 15 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_StarterCase_Text_0
# 16 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	callnative StartNewPokeballCaseUI
# 17 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitstate
# 18 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_ne EmeraldFacilityEntrance_EventScript_StarterCase_2
EmeraldFacilityEntrance_EventScript_StarterCase_1:
# 25 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	return

EmeraldFacilityEntrance_EventScript_StarterCase_2:
# 19 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 20 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_StarterCase_Text_1
# 21 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitfanfare
# 22 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeobject 1
# 23 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_STARTER_CHOSEN
	goto EmeraldFacilityEntrance_EventScript_StarterCase_1


EmeraldFacilityEntrance_EventScript_SecretCase::
# 32 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lockall
# 33 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	checkitem ITEM_SECRET_KEY
# 34 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq EmeraldFacilityEntrance_EventScript_SecretCase_2
# 39 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_SecretCase_Text_1
# 40 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	callnative StartSecretPokeballCaseUI
# 41 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitstate
# 42 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_ne EmeraldFacilityEntrance_EventScript_SecretCase_5
EmeraldFacilityEntrance_EventScript_SecretCase_4:
# 49 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	return

EmeraldFacilityEntrance_EventScript_SecretCase_2:
# 35 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_SecretCase_Text_0
# 36 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	end

EmeraldFacilityEntrance_EventScript_SecretCase_5:
# 43 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 44 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_SecretCase_Text_2
# 45 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitfanfare
# 46 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeobject 2
# 47 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_SECRET_STARTER_CHOSEN
	goto EmeraldFacilityEntrance_EventScript_SecretCase_4


EmeraldFacilityEntrance_EventScript_Checkpoint::
# 56 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lockall
# 57 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playse SE_PIN
# 58 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	applymovement 6, Common_Movement_ExclamationMark
# 59 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitmovement 0
# 60 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	turnobject 6, DIR_EAST
# 61 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
# 62 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_0
# 63 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_SYS_B_DASH
# 64 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 65 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_1
# 66 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitfanfare
# 67 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_2
# 68 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	call EmeraldFacilityEntrance_EventScript_WelcomeSpeech
# 69 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setvar VAR_FACILITY_ENTRANCE_STATE, 1
# 70 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	return


EmeraldFacilityEntrance_EventScript_WelcomeBot::
# 74 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lock
# 75 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	faceplayer
# 76 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_FACILITY_ENTRANCE_STATE, 0
	goto_if_eq EmeraldFacilityEntrance_EventScript_WelcomeBot_2
EmeraldFacilityEntrance_EventScript_WelcomeBot_1:
# 86 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	call EmeraldFacilityEntrance_EventScript_WelcomeSpeech
# 87 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	return

EmeraldFacilityEntrance_EventScript_WelcomeBot_2:
# 78 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_0
# 79 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_SYS_B_DASH
# 80 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 81 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_1
# 82 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitfanfare
# 83 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_2
# 84 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setvar VAR_FACILITY_ENTRANCE_STATE, 1
	goto EmeraldFacilityEntrance_EventScript_WelcomeBot_1


EmeraldFacilityEntrance_EventScript_WelcomeSpeech::
# 91 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_0
# 92 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_1
# 93 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_2
# 94 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_3
	return


EmeraldFacilityEntrance_EventScript_Pokedex::
# 102 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lockall
# 103 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 104 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Pokedex_Text_0
# 105 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitfanfare
# 106 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 107 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_RECEIVED_POKEDEX_FROM_BIRCH
# 108 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	special SetUnlockedPokedexFlags
# 109 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	special EnableNationalPokedex
# 110 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeobject 10
# 111 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_GOT_POKEDEX
# 112 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	return


EmeraldFacilityEntrance_EventScript_MegaRing::
# 121 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lock
# 122 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	checkitem ITEM_MEGA_RING
# 123 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EmeraldFacilityEntrance_EventScript_MegaRing_2
# 130 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_MegaRing_Text_2, MSGBOX_YESNO
# 131 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_MegaRing_7
EmeraldFacilityEntrance_EventScript_MegaRing_1:
# 135 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	return

EmeraldFacilityEntrance_EventScript_MegaRing_2:
# 124 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_MegaRing_Text_0, MSGBOX_YESNO
# 125 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_MegaRing_5
	goto EmeraldFacilityEntrance_EventScript_MegaRing_1

EmeraldFacilityEntrance_EventScript_MegaRing_5:
# 126 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeitem ITEM_MEGA_RING
# 127 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_MegaRing_Text_1
	goto EmeraldFacilityEntrance_EventScript_MegaRing_1

EmeraldFacilityEntrance_EventScript_MegaRing_7:
# 132 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	giveitem ITEM_MEGA_RING
	goto EmeraldFacilityEntrance_EventScript_MegaRing_1


EmeraldFacilityEntrance_EventScript_ZRing::
# 139 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lock
# 140 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	checkitem ITEM_Z_POWER_RING
# 141 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EmeraldFacilityEntrance_EventScript_ZRing_2
# 148 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_ZRing_Text_2, MSGBOX_YESNO
# 149 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_ZRing_7
EmeraldFacilityEntrance_EventScript_ZRing_1:
# 153 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	return

EmeraldFacilityEntrance_EventScript_ZRing_2:
# 142 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_ZRing_Text_0, MSGBOX_YESNO
# 143 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_ZRing_5
	goto EmeraldFacilityEntrance_EventScript_ZRing_1

EmeraldFacilityEntrance_EventScript_ZRing_5:
# 144 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeitem ITEM_Z_POWER_RING
# 145 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_ZRing_Text_1
	goto EmeraldFacilityEntrance_EventScript_ZRing_1

EmeraldFacilityEntrance_EventScript_ZRing_7:
# 150 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	giveitem ITEM_Z_POWER_RING
	goto EmeraldFacilityEntrance_EventScript_ZRing_1


EmeraldFacilityEntrance_EventScript_DynamaxBand::
# 157 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lock
# 158 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	checkitem ITEM_DYNAMAX_BAND
# 159 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EmeraldFacilityEntrance_EventScript_DynamaxBand_2
# 167 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_2, MSGBOX_YESNO
# 168 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_DynamaxBand_7
EmeraldFacilityEntrance_EventScript_DynamaxBand_1:
# 173 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	return

EmeraldFacilityEntrance_EventScript_DynamaxBand_2:
# 160 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_0, MSGBOX_YESNO
# 161 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_DynamaxBand_5
	goto EmeraldFacilityEntrance_EventScript_DynamaxBand_1

EmeraldFacilityEntrance_EventScript_DynamaxBand_5:
# 162 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeitem ITEM_DYNAMAX_BAND
# 163 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	clearflag FLAG_FACILITY_DYNAMAX_ENABLED
# 164 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_1
	goto EmeraldFacilityEntrance_EventScript_DynamaxBand_1

EmeraldFacilityEntrance_EventScript_DynamaxBand_7:
# 169 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	giveitem ITEM_DYNAMAX_BAND
# 170 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_DYNAMAX_ENABLED
	goto EmeraldFacilityEntrance_EventScript_DynamaxBand_1


EmeraldFacilityEntrance_EventScript_TeraOrb::
# 177 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lock
# 178 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	checkitem ITEM_TERA_ORB
# 179 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EmeraldFacilityEntrance_EventScript_TeraOrb_2
# 186 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_TeraOrb_Text_2, MSGBOX_YESNO
# 187 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_TeraOrb_7
EmeraldFacilityEntrance_EventScript_TeraOrb_1:
# 192 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	return

EmeraldFacilityEntrance_EventScript_TeraOrb_2:
# 180 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_TeraOrb_Text_0, MSGBOX_YESNO
# 181 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_TeraOrb_5
	goto EmeraldFacilityEntrance_EventScript_TeraOrb_1

EmeraldFacilityEntrance_EventScript_TeraOrb_5:
# 182 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeitem ITEM_TERA_ORB
# 183 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_TeraOrb_Text_1
	goto EmeraldFacilityEntrance_EventScript_TeraOrb_1

EmeraldFacilityEntrance_EventScript_TeraOrb_7:
# 188 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	giveitem ITEM_TERA_ORB
# 189 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_TERA_ORB_CHARGED
	goto EmeraldFacilityEntrance_EventScript_TeraOrb_1


EmeraldFacilityEntrance_EventScript_StarterCase_Text_0:
# 15 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Choose your starter.$"

EmeraldFacilityEntrance_EventScript_StarterCase_Text_1:
# 20 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You have chosen your starter!$"

EmeraldFacilityEntrance_EventScript_SecretCase_Text_0:
# 35 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "This case is locked tight. There's a\n"
	.string "small keyhole on the front.$"

EmeraldFacilityEntrance_EventScript_SecretCase_Text_1:
# 39 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "The Secret Key fits the lock! A\n"
	.string "different set of Pokémon is inside.$"

EmeraldFacilityEntrance_EventScript_SecretCase_Text_2:
# 44 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You took a Pokémon from the secret case!$"

EmeraldFacilityEntrance_EventScript_Checkpoint_Text_0:
# 62 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Welcome to Emerald Facility! Please put\n"
	.string "on these shoes.$"

EmeraldFacilityEntrance_EventScript_Checkpoint_Text_1:
# 65 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "{PLAYER} put on the Running Shoes!$"

EmeraldFacilityEntrance_EventScript_Checkpoint_Text_2:
# 67 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Hold the B Button to run.$"

EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_0:
# 91 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Up ahead, you can select your starter\n"
	.string "Pokémon from the case and pick up your\l"
	.string "Pokédex.$"

EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_1:
# 92 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You may also customize your battle\n"
	.string "experience with battle items like the\l"
	.string "Tera Orb and the Z-Power Ring!$"

EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_2:
# 93 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Just remember: whatever items you pick\n"
	.string "will also be enabled for the facility's\l"
	.string "bots!$"

EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_3:
# 94 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Again, welcome to Emerald Facility.$"

EmeraldFacilityEntrance_EventScript_Pokedex_Text_0:
# 104 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "{PLAYER} received the Pokédex!$"

EmeraldFacilityEntrance_EventScript_MegaRing_Text_0:
# 124 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Put the Mega Ring back? You and the\n"
	.string "bots will no longer be able to Mega\l"
	.string "Evolve.$"

EmeraldFacilityEntrance_EventScript_MegaRing_Text_1:
# 127 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You put the Mega Ring back.$"

EmeraldFacilityEntrance_EventScript_MegaRing_Text_2:
# 130 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "It's a Mega Ring! It lets Pokémon\n"
	.string "holding a Mega Stone Mega Evolve. The\l"
	.string "bots will be able to Mega Evolve too.\l"
	.string "Take it?$"

EmeraldFacilityEntrance_EventScript_ZRing_Text_0:
# 142 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Put the Z-Power Ring back? You and the\n"
	.string "bots will no longer be able to use\l"
	.string "Z-Moves.$"

EmeraldFacilityEntrance_EventScript_ZRing_Text_1:
# 145 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You put the Z-Power Ring back.$"

EmeraldFacilityEntrance_EventScript_ZRing_Text_2:
# 148 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "It's a Z-Power Ring! It lets Pokémon\n"
	.string "holding a Z-Crystal use Z-Moves. The\l"
	.string "bots will be able to use Z-Moves too.\l"
	.string "Take it?$"

EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_0:
# 160 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Put the Dynamax Band back? You and the\n"
	.string "bots will no longer be able to Dynamax.$"

EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_1:
# 164 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You put the Dynamax Band back.$"

EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_2:
# 167 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "It's a Dynamax Band! It lets your\n"
	.string "Pokémon Dynamax in battle. The bots\l"
	.string "will be able to Dynamax too. Take it?$"

EmeraldFacilityEntrance_EventScript_TeraOrb_Text_0:
# 180 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Put the Tera Orb back? You and the bots\n"
	.string "will no longer be able to Terastallize.$"

EmeraldFacilityEntrance_EventScript_TeraOrb_Text_1:
# 183 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You put the Tera Orb back.$"

EmeraldFacilityEntrance_EventScript_TeraOrb_Text_2:
# 186 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "It's a Tera Orb! It lets your Pokémon\n"
	.string "Terastallize once, then recharges at a\l"
	.string "Pokémon Center. The bots will be able to\l"
	.string "Terastallize too. Take it?$"
