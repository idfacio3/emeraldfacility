Emerald_Facility_Entrance_MapScripts::
	.byte 0


Emerald_Facility_Entrance_EventScript_StarterCase::
# 15 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	lockall
# 16 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_StarterCase_Text_0
# 17 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	callnative StartNewPokeballCaseUI
# 18 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitstate
# 19 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_ne Emerald_Facility_Entrance_EventScript_StarterCase_2
Emerald_Facility_Entrance_EventScript_StarterCase_1:
# 26 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	releaseall
	return

Emerald_Facility_Entrance_EventScript_StarterCase_2:
# 20 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 21 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_StarterCase_Text_1
# 22 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitfanfare
# 23 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	removeobject 1
# 24 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag FLAG_FACILITY_STARTER_CHOSEN
	goto Emerald_Facility_Entrance_EventScript_StarterCase_1


Emerald_Facility_Entrance_EventScript_SecretCase::
# 33 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	lockall
# 34 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	checkitem ITEM_SECRET_KEY
# 35 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Emerald_Facility_Entrance_EventScript_SecretCase_2
# 40 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_SecretCase_Text_1
# 41 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	callnative StartSecretPokeballCaseUI
# 42 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitstate
# 43 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_ne Emerald_Facility_Entrance_EventScript_SecretCase_5
Emerald_Facility_Entrance_EventScript_SecretCase_4:
# 50 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	releaseall
	return

Emerald_Facility_Entrance_EventScript_SecretCase_2:
# 36 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_SecretCase_Text_0
# 37 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	releaseall
	end

Emerald_Facility_Entrance_EventScript_SecretCase_5:
# 44 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 45 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_SecretCase_Text_2
# 46 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitfanfare
# 47 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	removeobject 2
# 48 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag FLAG_FACILITY_SECRET_STARTER_CHOSEN
	goto Emerald_Facility_Entrance_EventScript_SecretCase_4


Emerald_Facility_Entrance_EventScript_Checkpoint::
# 57 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	lockall
# 58 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	playse SE_PIN
# 59 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	applymovement 6, Common_Movement_ExclamationMark
# 60 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitmovement 0
# 61 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	turnobject 6, DIR_EAST
# 62 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
# 63 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	call Emerald_Facility_Entrance_EventScript_GiveShoesAndCarePackage
# 64 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	call Emerald_Facility_Entrance_EventScript_WelcomeSpeech
# 65 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setvar VAR_FACILITY_ENTRANCE_STATE, 1
# 66 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	releaseall
	return


Emerald_Facility_Entrance_EventScript_WelcomeBot::
# 70 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	lock
# 71 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	faceplayer
# 72 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_FACILITY_ENTRANCE_STATE, 0
	goto_if_eq Emerald_Facility_Entrance_EventScript_WelcomeBot_2
Emerald_Facility_Entrance_EventScript_WelcomeBot_1:
# 77 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	call Emerald_Facility_Entrance_EventScript_WelcomeSpeech
# 78 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	release
	return

Emerald_Facility_Entrance_EventScript_WelcomeBot_2:
# 74 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	call Emerald_Facility_Entrance_EventScript_GiveShoesAndCarePackage
# 75 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setvar VAR_FACILITY_ENTRANCE_STATE, 1
	goto Emerald_Facility_Entrance_EventScript_WelcomeBot_1


Emerald_Facility_Entrance_EventScript_GiveShoesAndCarePackage::
# 83 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_GiveShoesAndCarePackage_Text_0
# 84 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag FLAG_SYS_B_DASH
# 85 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 86 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_GiveShoesAndCarePackage_Text_1
# 87 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitfanfare
# 88 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_GiveShoesAndCarePackage_Text_2
# 89 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	additem ITEM_FRESH_WATER, 3
# 90 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	additem ITEM_ANTIDOTE, 1
# 91 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	additem ITEM_AWAKENING, 1
# 92 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	additem ITEM_BURN_HEAL, 1
# 93 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	additem ITEM_ICE_HEAL, 1
# 94 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	additem ITEM_PARALYZE_HEAL, 1
# 95 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	additem ITEM_SAFARI_BALL, 1
# 96 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 97 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_GiveShoesAndCarePackage_Text_3
# 98 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitfanfare
	return


Emerald_Facility_Entrance_EventScript_WelcomeSpeech::
# 103 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_WelcomeSpeech_Text_0
# 104 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_WelcomeSpeech_Text_1
# 105 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_WelcomeSpeech_Text_2
# 106 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_WelcomeSpeech_Text_3
	return


Emerald_Facility_Entrance_EventScript_Pokedex::
# 114 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	lockall
# 115 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 116 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_Pokedex_Text_0
# 117 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitfanfare
# 118 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 119 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag FLAG_RECEIVED_POKEDEX_FROM_BIRCH
# 120 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	special SetUnlockedPokedexFlags
# 121 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	special EnableNationalPokedex
# 122 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	removeobject 10
# 123 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag FLAG_FACILITY_GOT_POKEDEX
# 124 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	releaseall
	return


Emerald_Facility_Entrance_EventScript_MegaRing::
# 133 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	lock
# 134 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	checkitem ITEM_MEGA_RING
# 135 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Entrance_EventScript_MegaRing_2
# 142 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_MegaRing_Text_2, MSGBOX_YESNO
# 143 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Emerald_Facility_Entrance_EventScript_MegaRing_7
Emerald_Facility_Entrance_EventScript_MegaRing_1:
# 147 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	release
	return

Emerald_Facility_Entrance_EventScript_MegaRing_2:
# 136 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_MegaRing_Text_0, MSGBOX_YESNO
# 137 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Emerald_Facility_Entrance_EventScript_MegaRing_5
	goto Emerald_Facility_Entrance_EventScript_MegaRing_1

Emerald_Facility_Entrance_EventScript_MegaRing_5:
# 138 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	removeitem ITEM_MEGA_RING
# 139 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_MegaRing_Text_1
	goto Emerald_Facility_Entrance_EventScript_MegaRing_1

Emerald_Facility_Entrance_EventScript_MegaRing_7:
# 144 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	giveitem ITEM_MEGA_RING
	goto Emerald_Facility_Entrance_EventScript_MegaRing_1


Emerald_Facility_Entrance_EventScript_ZRing::
# 151 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	lock
# 152 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	checkitem ITEM_Z_POWER_RING
# 153 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Entrance_EventScript_ZRing_2
# 160 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_ZRing_Text_2, MSGBOX_YESNO
# 161 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Emerald_Facility_Entrance_EventScript_ZRing_7
Emerald_Facility_Entrance_EventScript_ZRing_1:
# 165 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	release
	return

Emerald_Facility_Entrance_EventScript_ZRing_2:
# 154 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_ZRing_Text_0, MSGBOX_YESNO
# 155 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Emerald_Facility_Entrance_EventScript_ZRing_5
	goto Emerald_Facility_Entrance_EventScript_ZRing_1

Emerald_Facility_Entrance_EventScript_ZRing_5:
# 156 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	removeitem ITEM_Z_POWER_RING
# 157 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_ZRing_Text_1
	goto Emerald_Facility_Entrance_EventScript_ZRing_1

Emerald_Facility_Entrance_EventScript_ZRing_7:
# 162 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	giveitem ITEM_Z_POWER_RING
	goto Emerald_Facility_Entrance_EventScript_ZRing_1


Emerald_Facility_Entrance_EventScript_DynamaxBand::
# 169 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	lock
# 170 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	checkitem ITEM_DYNAMAX_BAND
# 171 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Entrance_EventScript_DynamaxBand_2
# 179 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_DynamaxBand_Text_2, MSGBOX_YESNO
# 180 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Emerald_Facility_Entrance_EventScript_DynamaxBand_7
Emerald_Facility_Entrance_EventScript_DynamaxBand_1:
# 185 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	release
	return

Emerald_Facility_Entrance_EventScript_DynamaxBand_2:
# 172 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_DynamaxBand_Text_0, MSGBOX_YESNO
# 173 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Emerald_Facility_Entrance_EventScript_DynamaxBand_5
	goto Emerald_Facility_Entrance_EventScript_DynamaxBand_1

Emerald_Facility_Entrance_EventScript_DynamaxBand_5:
# 174 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	removeitem ITEM_DYNAMAX_BAND
# 175 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	clearflag FLAG_FACILITY_DYNAMAX_ENABLED
# 176 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_DynamaxBand_Text_1
	goto Emerald_Facility_Entrance_EventScript_DynamaxBand_1

Emerald_Facility_Entrance_EventScript_DynamaxBand_7:
# 181 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	giveitem ITEM_DYNAMAX_BAND
# 182 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag FLAG_FACILITY_DYNAMAX_ENABLED
	goto Emerald_Facility_Entrance_EventScript_DynamaxBand_1


Emerald_Facility_Entrance_EventScript_TeraOrb::
# 189 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	lock
# 190 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	checkitem ITEM_TERA_ORB
# 191 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Emerald_Facility_Entrance_EventScript_TeraOrb_2
# 198 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_TeraOrb_Text_2, MSGBOX_YESNO
# 199 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Emerald_Facility_Entrance_EventScript_TeraOrb_7
Emerald_Facility_Entrance_EventScript_TeraOrb_1:
# 204 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	release
	return

Emerald_Facility_Entrance_EventScript_TeraOrb_2:
# 192 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_TeraOrb_Text_0, MSGBOX_YESNO
# 193 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Emerald_Facility_Entrance_EventScript_TeraOrb_5
	goto Emerald_Facility_Entrance_EventScript_TeraOrb_1

Emerald_Facility_Entrance_EventScript_TeraOrb_5:
# 194 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	removeitem ITEM_TERA_ORB
# 195 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_TeraOrb_Text_1
	goto Emerald_Facility_Entrance_EventScript_TeraOrb_1

Emerald_Facility_Entrance_EventScript_TeraOrb_7:
# 200 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	giveitem ITEM_TERA_ORB
# 201 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag FLAG_FACILITY_TERA_ORB_CHARGED
	goto Emerald_Facility_Entrance_EventScript_TeraOrb_1


Emerald_Facility_Entrance_EventScript_FirstBattle::
# 213 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	lockall
# 214 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	playse SE_PIN
# 215 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	applymovement 4, Common_Movement_ExclamationMark
# 216 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitmovement 0
# 217 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_Entrance_Movement_FaceRight
# 218 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitmovement 0
# 219 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	getpartysize
# 220 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Emerald_Facility_Entrance_EventScript_FirstBattle_2
# 228 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	call Emerald_Facility_Entrance_EventScript_DoWarmupBattle
# 229 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	releaseall
	return

Emerald_Facility_Entrance_EventScript_FirstBattle_2:
# 221 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_FirstBattle_Text_0
# 222 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	closemessage
# 223 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_Entrance_Movement_BackToCases
# 224 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitmovement 0
# 225 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	releaseall
	end


Emerald_Facility_Entrance_EventScript_DoWarmupBattle::
# 233 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_DoWarmupBattle_Text_0
# 234 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	closemessage
# 235 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag FLAG_FACILITY_NO_WHITEOUT
# 236 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_WARMUP_BOT, Emerald_Facility_Entrance_EventScript_DoWarmupBattle_Text_1
# 237 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	clearflag FLAG_FACILITY_NO_WHITEOUT
# 238 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 239 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne Emerald_Facility_Entrance_EventScript_DoWarmupBattle_2
Emerald_Facility_Entrance_EventScript_DoWarmupBattle_1:
# 242 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setvar VAR_FACILITY_FIRST_BATTLE_STATE, 1
# 243 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	special HealPlayerParty
# 244 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_DoWarmupBattle_Text_2
	return

Emerald_Facility_Entrance_EventScript_DoWarmupBattle_2:
# 240 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	goto Emerald_Facility_Entrance_EventScript_RestartRun
	goto Emerald_Facility_Entrance_EventScript_DoWarmupBattle_1


Emerald_Facility_Entrance_EventScript_RestartRun::
# 248 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_RestartRun_Text_0
# 249 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	closemessage
# 250 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	fadescreen FADE_TO_BLACK
# 251 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	special FacilityRestartRun
# 252 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitstate
	return


Emerald_Facility_Entrance_EventScript_WarmupBot::
# 257 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	lock
# 258 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	faceplayer
# 259 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_FACILITY_FIRST_BATTLE_STATE, 0
	goto_if_eq Emerald_Facility_Entrance_EventScript_WarmupBot_2
# 270 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	goto_if_set FLAG_FACILITY_GOT_LILLIPUP, Emerald_Facility_Entrance_EventScript_WarmupBot_5
# 275 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_WarmupBot_Text_1, MSGBOX_YESNO
# 276 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_Entrance_EventScript_WarmupBot_11
# 281 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	givemon SPECIES_LILLIPUP, 5
# 282 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq Emerald_Facility_Entrance_EventScript_WarmupBot_14
# 287 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag FLAG_FACILITY_GOT_LILLIPUP
# 288 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 289 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_WarmupBot_Text_4
# 290 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	waitfanfare
# 291 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_WarmupBot_Text_0
# 292 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	release
	return

Emerald_Facility_Entrance_EventScript_WarmupBot_2:
# 260 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	getpartysize
# 261 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Emerald_Facility_Entrance_EventScript_WarmupBot_8
# 266 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	call Emerald_Facility_Entrance_EventScript_DoWarmupBattle
# 267 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	release
	end

Emerald_Facility_Entrance_EventScript_WarmupBot_5:
# 271 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_WarmupBot_Text_0
# 272 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	release
	end

Emerald_Facility_Entrance_EventScript_WarmupBot_8:
# 262 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_FirstBattle_Text_0
# 263 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	release
	end

Emerald_Facility_Entrance_EventScript_WarmupBot_11:
# 277 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_WarmupBot_Text_2
# 278 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	release
	end

Emerald_Facility_Entrance_EventScript_WarmupBot_14:
# 283 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_Entrance_EventScript_WarmupBot_Text_3
# 284 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	release
	end


# 295 "data/maps/Emerald_Facility_Entrance/scripts.pory"
Emerald_Facility_Entrance_Movement_FaceRight:
# 296 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	face_right
	step_end

# 299 "data/maps/Emerald_Facility_Entrance/scripts.pory"
Emerald_Facility_Entrance_Movement_BackToCases:
# 300 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	walk_down
# 300 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	walk_down
# 300 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	walk_down
# 300 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	walk_down
# 300 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	walk_down
# 300 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	walk_down
# 300 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	walk_down
# 300 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	walk_down
# 300 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	walk_down
	step_end

Emerald_Facility_Entrance_EventScript_VSSeeker::
# 305 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	finditem ITEM_VS_SEEKER
	return


Emerald_Facility_EventScript_ExpShare::
# 311 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	finditem ITEM_EXP_SHARE
# 312 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag I_EXP_SHARE_FLAG
# 313 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_EventScript_ExpShare_Text_0
	return


Emerald_Facility_EventScript_BoostPass::
# 319 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	finditem ITEM_BOOST_PASS
# 320 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	setflag FLAG_FACILITY_BOOST_PASS_ON
# 321 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	msgbox Emerald_Facility_EventScript_BoostPass_Text_0
	return


Emerald_Facility_Entrance_EventScript_StarterCase_Text_0:
# 16 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Choose your starter.$"

Emerald_Facility_Entrance_EventScript_StarterCase_Text_1:
# 21 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "You have chosen your starter!$"

Emerald_Facility_Entrance_EventScript_SecretCase_Text_0:
# 36 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "This case is locked tight. There's a\n"
	.string "small keyhole on the front.$"

Emerald_Facility_Entrance_EventScript_SecretCase_Text_1:
# 40 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "The Secret Key fits the lock! A\n"
	.string "different set of Pokémon is inside.$"

Emerald_Facility_Entrance_EventScript_SecretCase_Text_2:
# 45 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "You took a Pokémon from the secret case!$"

Emerald_Facility_Entrance_EventScript_GiveShoesAndCarePackage_Text_0:
# 83 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Welcome to Emerald Facility! Please\n"
	.string "take these Running Shoes and this care\l"
	.string "package, including a Safari Ball to use\l"
	.string "in our famous wild Pokémon catching\l"
	.string "zone!$"

Emerald_Facility_Entrance_EventScript_GiveShoesAndCarePackage_Text_1:
# 86 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "{PLAYER} put on the Running Shoes!$"

Emerald_Facility_Entrance_EventScript_GiveShoesAndCarePackage_Text_2:
# 88 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Hold the B Button to run.$"

Emerald_Facility_Entrance_EventScript_GiveShoesAndCarePackage_Text_3:
# 97 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "{PLAYER} received a care package: 3\n"
	.string "Fresh Water, one each of Antidote,\l"
	.string "Awakening, Burn Heal, Ice Heal and\l"
	.string "Paralyze Heal, and a Safari Ball!$"

Emerald_Facility_Entrance_EventScript_WelcomeSpeech_Text_0:
# 103 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Up ahead, you can select your starter\n"
	.string "Pokémon from the case and pick up your\l"
	.string "Pokédex.$"

Emerald_Facility_Entrance_EventScript_WelcomeSpeech_Text_1:
# 104 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "You may also customize your battle\n"
	.string "experience with battle items like the\l"
	.string "Tera Orb and the Z-Power Ring!$"

Emerald_Facility_Entrance_EventScript_WelcomeSpeech_Text_2:
# 105 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Just remember: whatever items you pick\n"
	.string "will also be enabled for the facility's\l"
	.string "bots!$"

Emerald_Facility_Entrance_EventScript_WelcomeSpeech_Text_3:
# 106 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Again, welcome to Emerald Facility.$"

Emerald_Facility_Entrance_EventScript_Pokedex_Text_0:
# 116 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "{PLAYER} received the Pokédex!$"

Emerald_Facility_Entrance_EventScript_MegaRing_Text_0:
# 136 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Put the Mega Ring back? You and the\n"
	.string "bots will no longer be able to Mega\l"
	.string "Evolve.$"

Emerald_Facility_Entrance_EventScript_MegaRing_Text_1:
# 139 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "You put the Mega Ring back.$"

Emerald_Facility_Entrance_EventScript_MegaRing_Text_2:
# 142 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "It's a Mega Ring! It lets Pokémon\n"
	.string "holding a Mega Stone Mega Evolve. The\l"
	.string "bots will be able to Mega Evolve too.\l"
	.string "Take it?$"

Emerald_Facility_Entrance_EventScript_ZRing_Text_0:
# 154 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Put the Z-Power Ring back? You and the\n"
	.string "bots will no longer be able to use\l"
	.string "Z-Moves.$"

Emerald_Facility_Entrance_EventScript_ZRing_Text_1:
# 157 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "You put the Z-Power Ring back.$"

Emerald_Facility_Entrance_EventScript_ZRing_Text_2:
# 160 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "It's a Z-Power Ring! It lets Pokémon\n"
	.string "holding a Z-Crystal use Z-Moves. The\l"
	.string "bots will be able to use Z-Moves too.\l"
	.string "Take it?$"

Emerald_Facility_Entrance_EventScript_DynamaxBand_Text_0:
# 172 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Put the Dynamax Band back? You and the\n"
	.string "bots will no longer be able to Dynamax.$"

Emerald_Facility_Entrance_EventScript_DynamaxBand_Text_1:
# 176 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "You put the Dynamax Band back.$"

Emerald_Facility_Entrance_EventScript_DynamaxBand_Text_2:
# 179 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "It's a Dynamax Band! It lets your\n"
	.string "Pokémon Dynamax in battle. The bots\l"
	.string "will be able to Dynamax too. Take it?$"

Emerald_Facility_Entrance_EventScript_TeraOrb_Text_0:
# 192 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Put the Tera Orb back? You and the bots\n"
	.string "will no longer be able to Terastallize.$"

Emerald_Facility_Entrance_EventScript_TeraOrb_Text_1:
# 195 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "You put the Tera Orb back.$"

Emerald_Facility_Entrance_EventScript_TeraOrb_Text_2:
# 198 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "It's a Tera Orb! It lets your Pokémon\n"
	.string "Terastallize once, then recharges at a\l"
	.string "Pokémon Center. The bots will be able to\l"
	.string "Terastallize too. Take it?$"

Emerald_Facility_Entrance_EventScript_FirstBattle_Text_0:
# 221 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Hello, trainer! Please select your\n"
	.string "starter Pokémon from the case before\l"
	.string "continuing into the facility.$"

Emerald_Facility_Entrance_EventScript_DoWarmupBattle_Text_0:
# 233 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Hello, trainer! It is time for your first\n"
	.string "battle. Let's see how you and your new\l"
	.string "Pokémon work together!$"

Emerald_Facility_Entrance_EventScript_DoWarmupBattle_Text_1:
# 236 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Warmup complete. Your teamwork is\n"
	.string "acceptable.$"

Emerald_Facility_Entrance_EventScript_DoWarmupBattle_Text_2:
# 244 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Your Pokémon have been restored. If\n"
	.string "you'd like, come talk to me. I have\l"
	.string "something for you.$"

Emerald_Facility_Entrance_EventScript_RestartRun_Text_0:
# 248 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "{PLAYER} is out of usable Pokémon!\p"
	.string "{PLAYER} blacked out!$"

Emerald_Facility_Entrance_EventScript_WarmupBot_Text_0:
# 271 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Take good care of Lillipup. It was my\n"
	.string "favorite sparring partner.$"

Emerald_Facility_Entrance_EventScript_WarmupBot_Text_1:
# 275 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "My Lillipup took a liking to you during\n"
	.string "our battle. Would you like to take it\l"
	.string "with you?$"

Emerald_Facility_Entrance_EventScript_WarmupBot_Text_2:
# 277 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Understood. The offer stands if you\n"
	.string "change your mind.$"

Emerald_Facility_Entrance_EventScript_WarmupBot_Text_3:
# 283 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "Your party and boxes are full. Come\n"
	.string "back when you have room.$"

Emerald_Facility_Entrance_EventScript_WarmupBot_Text_4:
# 289 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "{PLAYER} received Lillipup!$"

Emerald_Facility_EventScript_ExpShare_Text_0:
# 313 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "The Exp. Share is switched on. Use it\n"
	.string "from the Bag to turn it off or on.$"

Emerald_Facility_EventScript_BoostPass_Text_0:
# 321 "data/maps/Emerald_Facility_Entrance/scripts.pory"
	.string "The Boost Pass is switched on: each\n"
	.string "badge now boosts your Pokémon's stats\l"
	.string "in battle. Use it from the Bag to turn it\l"
	.string "off or on.$"
