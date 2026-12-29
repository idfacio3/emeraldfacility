EmeraldFacilityEntrance_MapScripts::
	.byte 0


EmeraldFacilityEntrance_EventScript_StarterCase::
# 15 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lockall
# 16 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_StarterCase_Text_0
# 17 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	callnative StartNewPokeballCaseUI
# 18 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitstate
# 19 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_ne EmeraldFacilityEntrance_EventScript_StarterCase_2
EmeraldFacilityEntrance_EventScript_StarterCase_1:
# 26 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	return

EmeraldFacilityEntrance_EventScript_StarterCase_2:
# 20 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 21 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_StarterCase_Text_1
# 22 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitfanfare
# 23 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeobject 1
# 24 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_STARTER_CHOSEN
	goto EmeraldFacilityEntrance_EventScript_StarterCase_1


EmeraldFacilityEntrance_EventScript_SecretCase::
# 33 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lockall
# 34 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	checkitem ITEM_SECRET_KEY
# 35 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq EmeraldFacilityEntrance_EventScript_SecretCase_2
# 40 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_SecretCase_Text_1
# 41 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	callnative StartSecretPokeballCaseUI
# 42 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitstate
# 43 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_ne EmeraldFacilityEntrance_EventScript_SecretCase_5
EmeraldFacilityEntrance_EventScript_SecretCase_4:
# 50 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	return

EmeraldFacilityEntrance_EventScript_SecretCase_2:
# 36 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_SecretCase_Text_0
# 37 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	end

EmeraldFacilityEntrance_EventScript_SecretCase_5:
# 44 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 45 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_SecretCase_Text_2
# 46 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitfanfare
# 47 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeobject 2
# 48 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_SECRET_STARTER_CHOSEN
	goto EmeraldFacilityEntrance_EventScript_SecretCase_4


EmeraldFacilityEntrance_EventScript_Checkpoint::
# 57 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lockall
# 58 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playse SE_PIN
# 59 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	applymovement 6, Common_Movement_ExclamationMark
# 60 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitmovement 0
# 61 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	turnobject 6, DIR_EAST
# 62 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
# 63 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_0
# 64 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_SYS_B_DASH
# 65 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 66 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_1
# 67 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitfanfare
# 68 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_2
# 69 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	call EmeraldFacilityEntrance_EventScript_WelcomeSpeech
# 70 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setvar VAR_FACILITY_ENTRANCE_STATE, 1
# 71 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	return


EmeraldFacilityEntrance_EventScript_WelcomeBot::
# 75 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lock
# 76 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	faceplayer
# 77 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_FACILITY_ENTRANCE_STATE, 0
	goto_if_eq EmeraldFacilityEntrance_EventScript_WelcomeBot_2
EmeraldFacilityEntrance_EventScript_WelcomeBot_1:
# 87 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	call EmeraldFacilityEntrance_EventScript_WelcomeSpeech
# 88 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	return

EmeraldFacilityEntrance_EventScript_WelcomeBot_2:
# 79 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_0
# 80 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_SYS_B_DASH
# 81 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 82 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_1
# 83 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitfanfare
# 84 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Checkpoint_Text_2
# 85 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setvar VAR_FACILITY_ENTRANCE_STATE, 1
	goto EmeraldFacilityEntrance_EventScript_WelcomeBot_1


EmeraldFacilityEntrance_EventScript_WelcomeSpeech::
# 92 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_0
# 93 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_1
# 94 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_2
# 95 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_3
	return


EmeraldFacilityEntrance_EventScript_Pokedex::
# 103 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lockall
# 104 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 105 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_Pokedex_Text_0
# 106 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitfanfare
# 107 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 108 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_RECEIVED_POKEDEX_FROM_BIRCH
# 109 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	special SetUnlockedPokedexFlags
# 110 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	special EnableNationalPokedex
# 111 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeobject 10
# 112 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_GOT_POKEDEX
# 113 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	return


EmeraldFacilityEntrance_EventScript_MegaRing::
# 122 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lock
# 123 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	checkitem ITEM_MEGA_RING
# 124 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EmeraldFacilityEntrance_EventScript_MegaRing_2
# 131 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_MegaRing_Text_2, MSGBOX_YESNO
# 132 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_MegaRing_7
EmeraldFacilityEntrance_EventScript_MegaRing_1:
# 136 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	return

EmeraldFacilityEntrance_EventScript_MegaRing_2:
# 125 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_MegaRing_Text_0, MSGBOX_YESNO
# 126 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_MegaRing_5
	goto EmeraldFacilityEntrance_EventScript_MegaRing_1

EmeraldFacilityEntrance_EventScript_MegaRing_5:
# 127 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeitem ITEM_MEGA_RING
# 128 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_MegaRing_Text_1
	goto EmeraldFacilityEntrance_EventScript_MegaRing_1

EmeraldFacilityEntrance_EventScript_MegaRing_7:
# 133 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	giveitem ITEM_MEGA_RING
	goto EmeraldFacilityEntrance_EventScript_MegaRing_1


EmeraldFacilityEntrance_EventScript_ZRing::
# 140 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lock
# 141 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	checkitem ITEM_Z_POWER_RING
# 142 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EmeraldFacilityEntrance_EventScript_ZRing_2
# 149 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_ZRing_Text_2, MSGBOX_YESNO
# 150 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_ZRing_7
EmeraldFacilityEntrance_EventScript_ZRing_1:
# 154 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	return

EmeraldFacilityEntrance_EventScript_ZRing_2:
# 143 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_ZRing_Text_0, MSGBOX_YESNO
# 144 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_ZRing_5
	goto EmeraldFacilityEntrance_EventScript_ZRing_1

EmeraldFacilityEntrance_EventScript_ZRing_5:
# 145 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeitem ITEM_Z_POWER_RING
# 146 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_ZRing_Text_1
	goto EmeraldFacilityEntrance_EventScript_ZRing_1

EmeraldFacilityEntrance_EventScript_ZRing_7:
# 151 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	giveitem ITEM_Z_POWER_RING
	goto EmeraldFacilityEntrance_EventScript_ZRing_1


EmeraldFacilityEntrance_EventScript_DynamaxBand::
# 158 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lock
# 159 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	checkitem ITEM_DYNAMAX_BAND
# 160 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EmeraldFacilityEntrance_EventScript_DynamaxBand_2
# 168 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_2, MSGBOX_YESNO
# 169 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_DynamaxBand_7
EmeraldFacilityEntrance_EventScript_DynamaxBand_1:
# 174 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	return

EmeraldFacilityEntrance_EventScript_DynamaxBand_2:
# 161 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_0, MSGBOX_YESNO
# 162 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_DynamaxBand_5
	goto EmeraldFacilityEntrance_EventScript_DynamaxBand_1

EmeraldFacilityEntrance_EventScript_DynamaxBand_5:
# 163 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeitem ITEM_DYNAMAX_BAND
# 164 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	clearflag FLAG_FACILITY_DYNAMAX_ENABLED
# 165 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_1
	goto EmeraldFacilityEntrance_EventScript_DynamaxBand_1

EmeraldFacilityEntrance_EventScript_DynamaxBand_7:
# 170 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	giveitem ITEM_DYNAMAX_BAND
# 171 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_DYNAMAX_ENABLED
	goto EmeraldFacilityEntrance_EventScript_DynamaxBand_1


EmeraldFacilityEntrance_EventScript_TeraOrb::
# 178 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lock
# 179 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	checkitem ITEM_TERA_ORB
# 180 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EmeraldFacilityEntrance_EventScript_TeraOrb_2
# 187 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_TeraOrb_Text_2, MSGBOX_YESNO
# 188 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_TeraOrb_7
EmeraldFacilityEntrance_EventScript_TeraOrb_1:
# 193 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	return

EmeraldFacilityEntrance_EventScript_TeraOrb_2:
# 181 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_TeraOrb_Text_0, MSGBOX_YESNO
# 182 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EmeraldFacilityEntrance_EventScript_TeraOrb_5
	goto EmeraldFacilityEntrance_EventScript_TeraOrb_1

EmeraldFacilityEntrance_EventScript_TeraOrb_5:
# 183 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	removeitem ITEM_TERA_ORB
# 184 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_TeraOrb_Text_1
	goto EmeraldFacilityEntrance_EventScript_TeraOrb_1

EmeraldFacilityEntrance_EventScript_TeraOrb_7:
# 189 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	giveitem ITEM_TERA_ORB
# 190 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_TERA_ORB_CHARGED
	goto EmeraldFacilityEntrance_EventScript_TeraOrb_1


EmeraldFacilityEntrance_EventScript_FirstBattle::
# 202 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lockall
# 203 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playse SE_PIN
# 204 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	applymovement 4, Common_Movement_ExclamationMark
# 205 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitmovement 0
# 206 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, EmeraldFacilityEntrance_Movement_FaceRight
# 207 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitmovement 0
# 208 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	getpartysize
# 209 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq EmeraldFacilityEntrance_EventScript_FirstBattle_2
# 217 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	call EmeraldFacilityEntrance_EventScript_DoWarmupBattle
# 218 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	return

EmeraldFacilityEntrance_EventScript_FirstBattle_2:
# 210 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_FirstBattle_Text_0
# 211 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	closemessage
# 212 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, EmeraldFacilityEntrance_Movement_BackToCases
# 213 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitmovement 0
# 214 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	releaseall
	end


EmeraldFacilityEntrance_EventScript_DoWarmupBattle::
# 222 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_DoWarmupBattle_Text_0
# 223 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	closemessage
# 224 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_NO_WHITEOUT
# 225 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_WARMUP_BOT, EmeraldFacilityEntrance_EventScript_DoWarmupBattle_Text_1
# 226 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	clearflag FLAG_FACILITY_NO_WHITEOUT
# 227 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 228 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne EmeraldFacilityEntrance_EventScript_DoWarmupBattle_2
EmeraldFacilityEntrance_EventScript_DoWarmupBattle_1:
# 231 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setvar VAR_FACILITY_FIRST_BATTLE_STATE, 1
# 232 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	special HealPlayerParty
# 233 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_DoWarmupBattle_Text_2
	return

EmeraldFacilityEntrance_EventScript_DoWarmupBattle_2:
# 229 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	goto EmeraldFacilityEntrance_EventScript_RestartRun
	goto EmeraldFacilityEntrance_EventScript_DoWarmupBattle_1


EmeraldFacilityEntrance_EventScript_RestartRun::
# 237 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_RestartRun_Text_0
# 238 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	closemessage
# 239 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	fadescreen FADE_TO_BLACK
# 240 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	special FacilityRestartRun
# 241 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitstate
	return


EmeraldFacilityEntrance_EventScript_WarmupBot::
# 246 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	lock
# 247 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	faceplayer
# 248 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_FACILITY_FIRST_BATTLE_STATE, 0
	goto_if_eq EmeraldFacilityEntrance_EventScript_WarmupBot_2
# 259 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	goto_if_set FLAG_FACILITY_GOT_LILLIPUP, EmeraldFacilityEntrance_EventScript_WarmupBot_5
# 264 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WarmupBot_Text_1, MSGBOX_YESNO
# 265 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq EmeraldFacilityEntrance_EventScript_WarmupBot_11
# 270 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	givemon SPECIES_LILLIPUP, 5
# 271 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq EmeraldFacilityEntrance_EventScript_WarmupBot_14
# 276 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	setflag FLAG_FACILITY_GOT_LILLIPUP
# 277 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 278 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WarmupBot_Text_4
# 279 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	waitfanfare
# 280 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WarmupBot_Text_0
# 281 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	return

EmeraldFacilityEntrance_EventScript_WarmupBot_2:
# 249 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	getpartysize
# 250 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq EmeraldFacilityEntrance_EventScript_WarmupBot_8
# 255 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	call EmeraldFacilityEntrance_EventScript_DoWarmupBattle
# 256 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	end

EmeraldFacilityEntrance_EventScript_WarmupBot_5:
# 260 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WarmupBot_Text_0
# 261 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	end

EmeraldFacilityEntrance_EventScript_WarmupBot_8:
# 251 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_FirstBattle_Text_0
# 252 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	end

EmeraldFacilityEntrance_EventScript_WarmupBot_11:
# 266 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WarmupBot_Text_2
# 267 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	end

EmeraldFacilityEntrance_EventScript_WarmupBot_14:
# 272 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	msgbox EmeraldFacilityEntrance_EventScript_WarmupBot_Text_3
# 273 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	release
	end


# 284 "data/maps/EmeraldFacilityEntrance/scripts.pory"
EmeraldFacilityEntrance_Movement_FaceRight:
# 285 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	face_right
	step_end

# 288 "data/maps/EmeraldFacilityEntrance/scripts.pory"
EmeraldFacilityEntrance_Movement_BackToCases:
# 289 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	walk_down
# 289 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	walk_down
# 289 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	walk_down
# 289 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	walk_down
# 289 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	walk_down
# 289 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	walk_down
# 289 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	walk_down
# 289 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	walk_down
# 289 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	walk_down
	step_end

EmeraldFacilityEntrance_EventScript_StarterCase_Text_0:
# 16 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Choose your starter.$"

EmeraldFacilityEntrance_EventScript_StarterCase_Text_1:
# 21 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You have chosen your starter!$"

EmeraldFacilityEntrance_EventScript_SecretCase_Text_0:
# 36 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "This case is locked tight. There's a\n"
	.string "small keyhole on the front.$"

EmeraldFacilityEntrance_EventScript_SecretCase_Text_1:
# 40 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "The Secret Key fits the lock! A\n"
	.string "different set of Pokémon is inside.$"

EmeraldFacilityEntrance_EventScript_SecretCase_Text_2:
# 45 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You took a Pokémon from the secret case!$"

EmeraldFacilityEntrance_EventScript_Checkpoint_Text_0:
# 63 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Welcome to Emerald Facility! Please put\n"
	.string "on these shoes.$"

EmeraldFacilityEntrance_EventScript_Checkpoint_Text_1:
# 66 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "{PLAYER} put on the Running Shoes!$"

EmeraldFacilityEntrance_EventScript_Checkpoint_Text_2:
# 68 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Hold the B Button to run.$"

EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_0:
# 92 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Up ahead, you can select your starter\n"
	.string "Pokémon from the case and pick up your\l"
	.string "Pokédex.$"

EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_1:
# 93 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You may also customize your battle\n"
	.string "experience with battle items like the\l"
	.string "Tera Orb and the Z-Power Ring!$"

EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_2:
# 94 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Just remember: whatever items you pick\n"
	.string "will also be enabled for the facility's\l"
	.string "bots!$"

EmeraldFacilityEntrance_EventScript_WelcomeSpeech_Text_3:
# 95 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Again, welcome to Emerald Facility.$"

EmeraldFacilityEntrance_EventScript_Pokedex_Text_0:
# 105 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "{PLAYER} received the Pokédex!$"

EmeraldFacilityEntrance_EventScript_MegaRing_Text_0:
# 125 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Put the Mega Ring back? You and the\n"
	.string "bots will no longer be able to Mega\l"
	.string "Evolve.$"

EmeraldFacilityEntrance_EventScript_MegaRing_Text_1:
# 128 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You put the Mega Ring back.$"

EmeraldFacilityEntrance_EventScript_MegaRing_Text_2:
# 131 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "It's a Mega Ring! It lets Pokémon\n"
	.string "holding a Mega Stone Mega Evolve. The\l"
	.string "bots will be able to Mega Evolve too.\l"
	.string "Take it?$"

EmeraldFacilityEntrance_EventScript_ZRing_Text_0:
# 143 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Put the Z-Power Ring back? You and the\n"
	.string "bots will no longer be able to use\l"
	.string "Z-Moves.$"

EmeraldFacilityEntrance_EventScript_ZRing_Text_1:
# 146 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You put the Z-Power Ring back.$"

EmeraldFacilityEntrance_EventScript_ZRing_Text_2:
# 149 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "It's a Z-Power Ring! It lets Pokémon\n"
	.string "holding a Z-Crystal use Z-Moves. The\l"
	.string "bots will be able to use Z-Moves too.\l"
	.string "Take it?$"

EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_0:
# 161 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Put the Dynamax Band back? You and the\n"
	.string "bots will no longer be able to Dynamax.$"

EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_1:
# 165 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You put the Dynamax Band back.$"

EmeraldFacilityEntrance_EventScript_DynamaxBand_Text_2:
# 168 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "It's a Dynamax Band! It lets your\n"
	.string "Pokémon Dynamax in battle. The bots\l"
	.string "will be able to Dynamax too. Take it?$"

EmeraldFacilityEntrance_EventScript_TeraOrb_Text_0:
# 181 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Put the Tera Orb back? You and the bots\n"
	.string "will no longer be able to Terastallize.$"

EmeraldFacilityEntrance_EventScript_TeraOrb_Text_1:
# 184 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "You put the Tera Orb back.$"

EmeraldFacilityEntrance_EventScript_TeraOrb_Text_2:
# 187 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "It's a Tera Orb! It lets your Pokémon\n"
	.string "Terastallize once, then recharges at a\l"
	.string "Pokémon Center. The bots will be able to\l"
	.string "Terastallize too. Take it?$"

EmeraldFacilityEntrance_EventScript_FirstBattle_Text_0:
# 210 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Hello, trainer! Please select your\n"
	.string "starter Pokémon from the case before\l"
	.string "continuing into the facility.$"

EmeraldFacilityEntrance_EventScript_DoWarmupBattle_Text_0:
# 222 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Hello, trainer! It is time for your first\n"
	.string "battle. Let's see how you and your new\l"
	.string "Pokémon work together!$"

EmeraldFacilityEntrance_EventScript_DoWarmupBattle_Text_1:
# 225 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Warmup complete. Your teamwork is\n"
	.string "acceptable.$"

EmeraldFacilityEntrance_EventScript_DoWarmupBattle_Text_2:
# 233 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Your Pokémon have been restored. If\n"
	.string "you'd like, come talk to me. I have\l"
	.string "something for you.$"

EmeraldFacilityEntrance_EventScript_RestartRun_Text_0:
# 237 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "{PLAYER} is out of usable Pokémon!\p"
	.string "{PLAYER} blacked out!$"

EmeraldFacilityEntrance_EventScript_WarmupBot_Text_0:
# 260 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Take good care of Lillipup. It was my\n"
	.string "favorite sparring partner.$"

EmeraldFacilityEntrance_EventScript_WarmupBot_Text_1:
# 264 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "My Lillipup took a liking to you during\n"
	.string "our battle. Would you like to take it\l"
	.string "with you?$"

EmeraldFacilityEntrance_EventScript_WarmupBot_Text_2:
# 266 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Understood. The offer stands if you\n"
	.string "change your mind.$"

EmeraldFacilityEntrance_EventScript_WarmupBot_Text_3:
# 272 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "Your party and boxes are full. Come\n"
	.string "back when you have room.$"

EmeraldFacilityEntrance_EventScript_WarmupBot_Text_4:
# 278 "data/maps/EmeraldFacilityEntrance/scripts.pory"
	.string "{PLAYER} received Lillipup!$"
