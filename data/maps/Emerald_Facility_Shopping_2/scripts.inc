Emerald_Facility_Shopping_2_MapScripts::
# 18 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Emerald_Facility_Shopping_2_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Emerald_Facility_Shopping_2_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 19 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	setflag FLAG_HIDE_FACILITY_STAFF_BOT
	return


Emerald_Facility_Shopping_2_EventScript_ClosedCounter::
# 25 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lock
# 26 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	faceplayer
# 27 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_ClosedCounter_Text_0
# 28 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	return


Emerald_Facility_Shopping_2_EventScript_Directory::
# 33 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lockall
# 34 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_Directory_Text_0
# 35 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_Directory_Text_1
# 36 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_Directory_Text_2
# 37 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	return


Emerald_Facility_Shopping_2_EventScript_StoneShop::
# 41 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lock
# 42 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	faceplayer
# 43 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	goto_if_unset FLAG_BADGE02_GET, Emerald_Facility_Shopping_2_EventScript_StoneShop_2
# 48 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_StoneShop_Text_1
# 49 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	pokemart Emerald_Facility_Shopping_2_Mart_Stones
# 50 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox gText_PleaseComeAgain
# 51 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	return

Emerald_Facility_Shopping_2_EventScript_StoneShop_2:
# 44 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_StoneShop_Text_0
# 45 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end


	.align 2
# 54 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
Emerald_Facility_Shopping_2_Mart_Stones:
# 55 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FIRE_STONE
# 56 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_WATER_STONE
# 57 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_THUNDER_STONE
# 58 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_LEAF_STONE
# 59 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ICE_STONE
# 60 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SUN_STONE
# 61 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_MOON_STONE
# 62 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SHINY_STONE
# 63 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DUSK_STONE
# 64 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DAWN_STONE
# 65 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_OVAL_STONE
	.2byte ITEM_NONE

Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop::
# 69 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lock
# 70 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	faceplayer
# 71 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	goto_if_unset FLAG_BADGE02_GET, Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_2
# 76 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	goto_if_set FLAG_BADGE04_GET, Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_5
# 80 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_Text_2
# 81 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	pokemart Emerald_Facility_Shopping_2_Mart_RegionalStones
Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_4:
# 83 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox gText_PleaseComeAgain
# 84 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	return

Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_2:
# 72 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_Text_0
# 73 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end

Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_5:
# 77 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_Text_1
# 78 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	pokemart Emerald_Facility_Shopping_2_Mart_RegionalStonesFull
	goto Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_4


	.align 2
# 87 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
Emerald_Facility_Shopping_2_Mart_RegionalStones:
# 88 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ALOLA_STONE
# 89 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_KANTO_STONE
# 90 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_JOHTO_STONE
# 91 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_HOENN_STONE
# 92 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SINNOH_STONE
# 93 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_UNOVA_STONE
# 94 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_KALOS_STONE
# 95 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GALAR_STONE
# 96 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_HISUI_STONE
# 97 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PALDEA_STONE
	.2byte ITEM_NONE

	.align 2
# 100 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
Emerald_Facility_Shopping_2_Mart_RegionalStonesFull:
# 101 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ALOLA_STONE
# 102 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_KANTO_STONE
# 103 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_JOHTO_STONE
# 104 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_HOENN_STONE
# 105 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SINNOH_STONE
# 106 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_UNOVA_STONE
# 107 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_KALOS_STONE
# 108 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GALAR_STONE
# 109 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_HISUI_STONE
# 110 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PALDEA_STONE
# 111 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ODDITY_STONE
# 112 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PAST_STONE
# 113 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FUTURE_STONE
	.2byte ITEM_NONE

Emerald_Facility_Shopping_2_EventScript_TypeBoosterShop::
# 117 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lock
# 118 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	faceplayer
# 119 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	goto_if_unset FLAG_BADGE02_GET, Emerald_Facility_Shopping_2_EventScript_TypeBoosterShop_2
# 124 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TypeBoosterShop_Text_1
# 125 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	pokemart Emerald_Facility_Shopping_2_Mart_TypeBoosters
# 126 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox gText_PleaseComeAgain
# 127 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	return

Emerald_Facility_Shopping_2_EventScript_TypeBoosterShop_2:
# 120 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TypeBoosterShop_Text_0
# 121 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end


	.align 2
# 130 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
Emerald_Facility_Shopping_2_Mart_TypeBoosters:
# 131 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SILK_SCARF
# 132 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_CHARCOAL
# 133 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_MYSTIC_WATER
# 134 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_MAGNET
# 135 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_MIRACLE_SEED
# 136 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_NEVER_MELT_ICE
# 137 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_BLACK_BELT
# 138 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_POISON_BARB
# 139 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SOFT_SAND
# 140 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SHARP_BEAK
# 141 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_TWISTED_SPOON
# 142 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SILVER_POWDER
# 143 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_HARD_STONE
# 144 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SPELL_TAG
# 145 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DRAGON_FANG
# 146 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_BLACK_GLASSES
# 147 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_METAL_COAT
# 148 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FAIRY_FEATHER
	.2byte ITEM_NONE

Emerald_Facility_Shopping_2_EventScript_TeraShop::
# 154 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lock
# 155 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	faceplayer
# 156 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	goto_if_unset FLAG_BADGE03_GET, Emerald_Facility_Shopping_2_EventScript_TeraShop_2
# 161 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	goto_if_set FLAG_BADGE06_GET, Emerald_Facility_Shopping_2_EventScript_TeraShop_5
# 181 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	setvar VAR_0x8004, 0
# 182 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	special FacilityTeraShardCheck
# 183 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_0x8005, 6
	goto_if_ge Emerald_Facility_Shopping_2_EventScript_TeraShop_8
# 188 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	setvar VAR_0x8007, 6
# 189 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	subvar VAR_0x8007, VAR_0x8005
# 190 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8007
# 191 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_6
# 192 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	message Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_7
# 193 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	waitmessage
# 194 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_8, 0
# 195 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_9, 1
# 196 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_10, 2
# 197 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_11, 3
# 198 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_12, 4
# 199 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_13, 5
# 200 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_14, 6
# 201 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_15, 7
# 202 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_16, 8
# 203 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_17, 9
# 204 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_18, 10
# 205 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_19, 11
# 206 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_20, 12
# 207 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_21, 13
# 208 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_22, 14
# 209 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_23, 15
# 210 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_24, 16
# 211 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_25, 17
# 212 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_26, 18
# 213 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 214 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_RESULT, 18
	goto_if_ge Emerald_Facility_Shopping_2_EventScript_TeraShop_16
# 219 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	copyvar VAR_0x8004, VAR_RESULT
# 220 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	special FacilityTeraShardCheck
# 221 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Emerald_Facility_Shopping_2_EventScript_TeraShop_19
# 226 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	bufferitemname STR_VAR_1, VAR_0x8006
# 227 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_28, MSGBOX_YESNO
# 228 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_Shopping_2_EventScript_TeraShop_22
# 233 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	checkmoney 2000
# 234 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Emerald_Facility_Shopping_2_EventScript_TeraShop_25
# 239 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	checkitemspace VAR_0x8006, 1
# 240 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Emerald_Facility_Shopping_2_EventScript_TeraShop_28
# 245 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	removemoney 2000
# 246 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	additem VAR_0x8006, 1
# 247 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	special FacilityTeraShardMark
# 248 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	playse SE_SHOP
# 249 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	waitse
# 250 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_31
# 251 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	return

Emerald_Facility_Shopping_2_EventScript_TeraShop_2:
# 157 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_0
# 158 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end

Emerald_Facility_Shopping_2_EventScript_TeraShop_5:
# 162 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_1
# 163 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	special FacilityTeraBulkSnapshot
# 164 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	pokemart Emerald_Facility_Shopping_2_Mart_TeraBulk
# 165 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	special FacilityTeraBulkBonus
# 166 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_0x8005, 1
	goto_if_eq Emerald_Facility_Shopping_2_EventScript_TeraShop_11
# 170 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_0x8005, 1
	goto_if_gt Emerald_Facility_Shopping_2_EventScript_TeraShop_12
Emerald_Facility_Shopping_2_EventScript_TeraShop_10:
# 176 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8006
# 177 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_4
# 178 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end

Emerald_Facility_Shopping_2_EventScript_TeraShop_8:
# 184 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_5
# 185 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end

Emerald_Facility_Shopping_2_EventScript_TeraShop_11:
# 167 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 168 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_2
# 169 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	waitfanfare
	goto Emerald_Facility_Shopping_2_EventScript_TeraShop_10

Emerald_Facility_Shopping_2_EventScript_TeraShop_12:
# 171 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8005
# 172 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 173 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_3
# 174 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	waitfanfare
	goto Emerald_Facility_Shopping_2_EventScript_TeraShop_10

Emerald_Facility_Shopping_2_EventScript_TeraShop_16:
# 215 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox gText_PleaseComeAgain
# 216 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end

Emerald_Facility_Shopping_2_EventScript_TeraShop_19:
# 222 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_27
# 223 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end

Emerald_Facility_Shopping_2_EventScript_TeraShop_22:
# 229 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox gText_PleaseComeAgain
# 230 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end

Emerald_Facility_Shopping_2_EventScript_TeraShop_25:
# 235 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_29
# 236 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end

Emerald_Facility_Shopping_2_EventScript_TeraShop_28:
# 241 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_30
# 242 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end


	.align 2
# 254 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
Emerald_Facility_Shopping_2_Mart_TeraBulk:
# 255 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_NORMAL_TERA_SHARD
# 256 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FIRE_TERA_SHARD
# 257 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_WATER_TERA_SHARD
# 258 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ELECTRIC_TERA_SHARD
# 259 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GRASS_TERA_SHARD
# 260 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ICE_TERA_SHARD
# 261 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FIGHTING_TERA_SHARD
# 262 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_POISON_TERA_SHARD
# 263 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GROUND_TERA_SHARD
# 264 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FLYING_TERA_SHARD
# 265 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PSYCHIC_TERA_SHARD
# 266 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_BUG_TERA_SHARD
# 267 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ROCK_TERA_SHARD
# 268 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GHOST_TERA_SHARD
# 269 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DRAGON_TERA_SHARD
# 270 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DARK_TERA_SHARD
# 271 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_STEEL_TERA_SHARD
# 272 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FAIRY_TERA_SHARD
	.2byte ITEM_NONE

Emerald_Facility_Shopping_2_EventScript_EvoItemShop::
# 276 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lock
# 277 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	faceplayer
# 278 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, Emerald_Facility_Shopping_2_EventScript_EvoItemShop_2
# 283 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_EvoItemShop_Text_1
# 284 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	pokemart Emerald_Facility_Shopping_2_Mart_EvoItems
# 285 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox gText_PleaseComeAgain
# 286 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	return

Emerald_Facility_Shopping_2_EventScript_EvoItemShop_2:
# 279 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_EvoItemShop_Text_0
# 280 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	end


	.align 2
# 289 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
Emerald_Facility_Shopping_2_Mart_EvoItems:
# 290 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PROTECTOR
# 291 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ELECTIRIZER
# 292 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_MAGMARIZER
# 293 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_UPGRADE
# 294 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DUBIOUS_DISC
# 295 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_REAPER_CLOTH
# 296 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PRISM_SCALE
# 297 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_RAZOR_CLAW
# 298 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_RAZOR_FANG
# 299 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_BLACK_AUGURITE
# 300 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_LINKING_CORD
# 301 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PEAT_BLOCK
# 302 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GALARICA_CUFF
# 303 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GALARICA_WREATH
# 304 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SWEET_APPLE
# 305 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_TART_APPLE
# 306 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SYRUPY_APPLE
# 307 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_CRACKED_POT
# 308 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_CHIPPED_POT
# 309 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_UNREMARKABLE_TEACUP
# 310 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_MASTERPIECE_TEACUP
# 311 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_WHIPPED_DREAM
# 312 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SACHET
# 313 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_STRAWBERRY_SWEET
# 314 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_LOVE_SWEET
# 315 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_BERRY_SWEET
# 316 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_CLOVER_SWEET
# 317 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FLOWER_SWEET
# 318 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_STAR_SWEET
# 319 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_RIBBON_SWEET
# 320 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_KINGS_ROCK
# 321 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_METAL_COAT
# 322 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DRAGON_SCALE
# 323 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DEEP_SEA_TOOTH
# 324 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DEEP_SEA_SCALE
# 325 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_AUSPICIOUS_ARMOR
# 326 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_MALICIOUS_ARMOR
# 327 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_METAL_ALLOY
# 328 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SCROLL_OF_DARKNESS
# 329 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SCROLL_OF_WATERS
# 330 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_LEADERS_CREST
# 331 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GIMMIGHOUL_COIN
	.2byte ITEM_NONE

Emerald_Facility_Shopping_2_EventScript_FormeRack::
# 335 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lockall
# 336 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, Emerald_Facility_Shopping_2_EventScript_FormeRack_2
# 341 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_FormeRack_Text_1, MSGBOX_YESNO
# 342 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_Shopping_2_EventScript_FormeRack_5
# 346 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	pokemart Emerald_Facility_Shopping_2_Mart_FormeItems
# 347 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	return

Emerald_Facility_Shopping_2_EventScript_FormeRack_2:
# 337 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_FormeRack_Text_0
# 338 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	end

Emerald_Facility_Shopping_2_EventScript_FormeRack_5:
# 343 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	end


	.align 2
# 350 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
Emerald_Facility_Shopping_2_Mart_FormeItems:
# 351 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ROTOM_CATALOG
# 352 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GRACIDEA
# 353 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_REVEAL_GLASS
# 354 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DNA_SPLICERS
# 355 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ZYGARDE_CUBE
# 356 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PRISON_BOTTLE
# 357 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_N_SOLARIZER
# 358 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_N_LUNARIZER
# 359 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_REINS_OF_UNITY
	.2byte ITEM_NONE

Emerald_Facility_Shopping_2_EventScript_DriveMemoryRack::
# 363 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lockall
# 364 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, Emerald_Facility_Shopping_2_EventScript_DriveMemoryRack_2
# 369 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_DriveMemoryRack_Text_1, MSGBOX_YESNO
# 370 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_Shopping_2_EventScript_DriveMemoryRack_5
# 374 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	pokemart Emerald_Facility_Shopping_2_Mart_DrivesMemories
# 375 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	return

Emerald_Facility_Shopping_2_EventScript_DriveMemoryRack_2:
# 365 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_DriveMemoryRack_Text_0
# 366 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	end

Emerald_Facility_Shopping_2_EventScript_DriveMemoryRack_5:
# 371 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	end


	.align 2
# 378 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
Emerald_Facility_Shopping_2_Mart_DrivesMemories:
# 379 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_BURN_DRIVE
# 380 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_CHILL_DRIVE
# 381 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DOUSE_DRIVE
# 382 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SHOCK_DRIVE
# 383 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FIRE_MEMORY
# 384 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_WATER_MEMORY
# 385 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ELECTRIC_MEMORY
# 386 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GRASS_MEMORY
# 387 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ICE_MEMORY
# 388 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FIGHTING_MEMORY
# 389 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_POISON_MEMORY
# 390 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GROUND_MEMORY
# 391 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FLYING_MEMORY
# 392 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PSYCHIC_MEMORY
# 393 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_BUG_MEMORY
# 394 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ROCK_MEMORY
# 395 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GHOST_MEMORY
# 396 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DRAGON_MEMORY
# 397 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DARK_MEMORY
# 398 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_STEEL_MEMORY
# 399 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FAIRY_MEMORY
	.2byte ITEM_NONE

Emerald_Facility_Shopping_2_EventScript_PlateRack::
# 403 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lockall
# 404 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, Emerald_Facility_Shopping_2_EventScript_PlateRack_2
# 409 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_PlateRack_Text_1, MSGBOX_YESNO
# 410 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_Shopping_2_EventScript_PlateRack_5
# 414 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	pokemart Emerald_Facility_Shopping_2_Mart_Plates
# 415 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	return

Emerald_Facility_Shopping_2_EventScript_PlateRack_2:
# 405 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_PlateRack_Text_0
# 406 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	end

Emerald_Facility_Shopping_2_EventScript_PlateRack_5:
# 411 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	end


	.align 2
# 418 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
Emerald_Facility_Shopping_2_Mart_Plates:
# 419 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FLAME_PLATE
# 420 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SPLASH_PLATE
# 421 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ZAP_PLATE
# 422 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_MEADOW_PLATE
# 423 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ICICLE_PLATE
# 424 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_FIST_PLATE
# 425 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_TOXIC_PLATE
# 426 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_EARTH_PLATE
# 427 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SKY_PLATE
# 428 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_MIND_PLATE
# 429 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_INSECT_PLATE
# 430 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_STONE_PLATE
# 431 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_SPOOKY_PLATE
# 432 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DRACO_PLATE
# 433 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_DREAD_PLATE
# 434 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_IRON_PLATE
# 435 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PIXIE_PLATE
	.2byte ITEM_NONE

Emerald_Facility_Shopping_2_EventScript_OrbRack::
# 439 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lockall
# 440 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, Emerald_Facility_Shopping_2_EventScript_OrbRack_2
# 445 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_OrbRack_Text_1, MSGBOX_YESNO
# 446 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_Shopping_2_EventScript_OrbRack_5
# 450 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	pokemart Emerald_Facility_Shopping_2_Mart_OrbsRelics
# 451 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	return

Emerald_Facility_Shopping_2_EventScript_OrbRack_2:
# 441 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_OrbRack_Text_0
# 442 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	end

Emerald_Facility_Shopping_2_EventScript_OrbRack_5:
# 447 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	end


	.align 2
# 454 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
Emerald_Facility_Shopping_2_Mart_OrbsRelics:
# 455 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ADAMANT_CRYSTAL
# 456 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_LUSTROUS_GLOBE
# 457 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GRISEOUS_CORE
# 458 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_ADAMANT_ORB
# 459 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_LUSTROUS_ORB
# 460 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_GRISEOUS_ORB
# 461 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_RED_ORB
# 462 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_BLUE_ORB
# 463 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_METEORITE
# 464 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_RUSTED_SWORD
# 465 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_RUSTED_SHIELD
# 466 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_WELLSPRING_MASK
# 467 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_HEARTHFLAME_MASK
# 468 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_CORNERSTONE_MASK
# 469 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_RED_NECTAR
# 470 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_YELLOW_NECTAR
# 471 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PINK_NECTAR
# 472 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.2byte ITEM_PURPLE_NECTAR
	.2byte ITEM_NONE

Emerald_Facility_Shopping_2_EventScript_StaffDoorWarning::
# 480 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lockall
# 481 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	clearflag FLAG_HIDE_FACILITY_STAFF_BOT
# 482 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	addobject 6
# 483 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	playse SE_PIN
# 484 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	applymovement 6, Common_Movement_ExclamationMark
# 485 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	waitmovement 0
# 486 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_StaffDoorWarning_Text_0
# 487 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	closemessage
# 488 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	removeobject 6
# 489 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	setflag FLAG_HIDE_FACILITY_STAFF_BOT
# 490 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Emerald_Facility_Shopping_2_Movement_StepBack
# 491 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	waitmovement 0
# 492 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	setvar VAR_FACILITY_STAFF_DOOR, 1
# 493 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	releaseall
	return


# 496 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
Emerald_Facility_Shopping_2_Movement_StepBack:
# 497 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lock_facing_direction
# 498 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	walk_down
# 499 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	unlock_facing_direction
	step_end

Emerald_Facility_Shopping_2_EventScript_ClosedCounter_Text_0:
# 27 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Sorry, this counter isn't open yet.$"

Emerald_Facility_Shopping_2_EventScript_Directory_Text_0:
# 34 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "SHOPPING 2F DIRECTORY\n"
	.string "Evolution Stones / Regional Stones /\l"
	.string "Type Boosters$"

Emerald_Facility_Shopping_2_EventScript_Directory_Text_1:
# 35 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Tera Shards / Evolution Items$"

Emerald_Facility_Shopping_2_EventScript_Directory_Text_2:
# 36 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Racks: Forme Items / Drives & Memories\n"
	.string "/ Arceus Plates / Orbs & Relics$"

Emerald_Facility_Shopping_2_EventScript_StoneShop_Text_0:
# 44 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Sorry, the Stone Shop is only open to\n"
	.string "trainers with at least two badges.$"

Emerald_Facility_Shopping_2_EventScript_StoneShop_Text_1:
# 48 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Welcome to the Stone Shop! Evolution\n"
	.string "stones of every kind.$"

Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_Text_0:
# 72 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Sorry, the Regional Stone Shop is only\n"
	.string "open to trainers with at least two\l"
	.string "badges.$"

Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_Text_1:
# 77 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Welcome! Regional Stones, plus our\n"
	.string "rarest stock: the Oddity, Past and\l"
	.string "Future Stones.$"

Emerald_Facility_Shopping_2_EventScript_RegionalStoneShop_Text_2:
# 80 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Welcome! Regional Stones bring out a\n"
	.string "Pokémon's forms from other regions.$"

Emerald_Facility_Shopping_2_EventScript_TypeBoosterShop_Text_0:
# 120 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Sorry, the Type Booster shop is only\n"
	.string "open to trainers with at least two\l"
	.string "badges.$"

Emerald_Facility_Shopping_2_EventScript_TypeBoosterShop_Text_1:
# 124 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Welcome! Hold items that power up moves\n"
	.string "of one type.$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_0:
# 157 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Sorry, the Tera Shard counter is only\n"
	.string "open to trainers with at least three\l"
	.string "badges.$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_1:
# 162 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Welcome! Tera Shards in bulk. For every\n"
	.string "5 you buy, I'll add a free shard of a\l"
	.string "random type!$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_2:
# 168 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Bulk bonus! Here's a free Tera Shard of\n"
	.string "a random type. I put it in your bag.$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_3:
# 173 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Bulk bonus! Here are {STR_VAR_1}\n"
	.string "free Tera Shards of random types. I put\l"
	.string "them in your bag.$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_4:
# 177 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Buy {STR_VAR_1} more and your next\n"
	.string "free shard is on the house!$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_5:
# 184 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "You've bought all six shards I can\n"
	.string "spare. Supplies open up once you have\l"
	.string "six badges!$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_6:
# 191 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Tera Shards change a Pokémon's Tera\n"
	.string "Type. Supplies are short: one of each\l"
	.string "type, six in all, until you have six\l"
	.string "badges.$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_7:
# 192 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "You can buy {STR_VAR_1} more. ¥2000\n"
	.string "each. Which type?$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_8:
# 194 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Normal$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_9:
# 195 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Fire$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_10:
# 196 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Water$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_11:
# 197 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Electric$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_12:
# 198 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Grass$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_13:
# 199 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Ice$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_14:
# 200 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Fighting$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_15:
# 201 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Poison$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_16:
# 202 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Ground$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_17:
# 203 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Flying$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_18:
# 204 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Psychic$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_19:
# 205 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Bug$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_20:
# 206 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Rock$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_21:
# 207 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Ghost$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_22:
# 208 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Dragon$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_23:
# 209 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Dark$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_24:
# 210 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Steel$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_25:
# 211 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Fairy$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_26:
# 212 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Cancel$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_27:
# 222 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "You already bought a shard of that\n"
	.string "type. Only one of each until you have\l"
	.string "six badges!$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_28:
# 227 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "One {STR_VAR_1} for ¥2000?$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_29:
# 235 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "You don't have enough money.$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_30:
# 241 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Your bag is full.$"

Emerald_Facility_Shopping_2_EventScript_TeraShop_Text_31:
# 250 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Here's your {STR_VAR_1}! Use it on a\n"
	.string "Pokémon from your bag to change its\l"
	.string "Tera Type.$"

Emerald_Facility_Shopping_2_EventScript_EvoItemShop_Text_0:
# 279 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Sorry, the Evolution Item shop is only\n"
	.string "open to trainers with at least four\l"
	.string "badges.$"

Emerald_Facility_Shopping_2_EventScript_EvoItemShop_Text_1:
# 283 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Welcome! Everything a Pokémon might\n"
	.string "need to evolve.$"

Emerald_Facility_Shopping_2_EventScript_FormeRack_Text_0:
# 337 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "A rack of special items that change\n"
	.string "Pokémon Formes. It's roped off.\p"
	.string "A tag says: “Available to trainers with\n"
	.string "4 or more badges.”$"

Emerald_Facility_Shopping_2_EventScript_FormeRack_Text_1:
# 341 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "A rack of special items that change\n"
	.string "Pokémon Formes. Take a look?$"

Emerald_Facility_Shopping_2_EventScript_DriveMemoryRack_Text_0:
# 365 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "A rack of Genesect Drives and Silvally\n"
	.string "Memories. It's roped off.\p"
	.string "A tag says: “Available to trainers with\n"
	.string "4 or more badges.”$"

Emerald_Facility_Shopping_2_EventScript_DriveMemoryRack_Text_1:
# 369 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "A rack of Genesect Drives and Silvally\n"
	.string "Memories. Take a look?$"

Emerald_Facility_Shopping_2_EventScript_PlateRack_Text_0:
# 405 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "A rack of Arceus Plates. It's roped off.\p"
	.string "A tag says: “Available to trainers with\n"
	.string "4 or more badges.”$"

Emerald_Facility_Shopping_2_EventScript_PlateRack_Text_1:
# 409 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "A rack of Arceus Plates. Take a look?$"

Emerald_Facility_Shopping_2_EventScript_OrbRack_Text_0:
# 441 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "A rack of legendary orbs and relics.\n"
	.string "It's roped off.\p"
	.string "A tag says: “Available to trainers with\n"
	.string "4 or more badges.”$"

Emerald_Facility_Shopping_2_EventScript_OrbRack_Text_1:
# 445 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "A rack of legendary orbs and relics.\n"
	.string "Take a look?$"

Emerald_Facility_Shopping_2_EventScript_StaffDoorWarning_Text_0:
# 486 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "SHOPKEEPER BOT: That area is for\n"
	.string "Facility staff only. Please do not\l"
	.string "enter.\p"
	.string "I will now return to my duties.$"
