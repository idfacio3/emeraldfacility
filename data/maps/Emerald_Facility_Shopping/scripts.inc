Emerald_Facility_Shopping_MapScripts::
# 17 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Emerald_Facility_Shopping_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 24 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Emerald_Facility_Shopping_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Emerald_Facility_Shopping_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 18 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_set FLAG_BADGE08_GET, Emerald_Facility_Shopping_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 21 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	setflag FLAG_HIDE_FACILITY_CANDY_VENDOR
	return

Emerald_Facility_Shopping_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 19 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	clearflag FLAG_HIDE_FACILITY_CANDY_VENDOR
	return

Emerald_Facility_Shopping_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 25 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	map_script_2 VAR_FACILITY_SHOP_STATE, 0, Emerald_Facility_Shopping_EventScript_FirstVisit
	.2byte 0


Emerald_Facility_Shopping_EventScript_FirstVisit::
# 30 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lockall
# 31 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_FirstVisit_Text_0
# 32 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	setvar VAR_FACILITY_SHOP_STATE, 1
# 33 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	return


Emerald_Facility_Shopping_EventScript_Concierge::
# 38 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 39 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 40 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_0
# 41 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	call Emerald_Facility_Shopping_EventScript_ConciergeList
# 42 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return


Emerald_Facility_Shopping_EventScript_ConciergeDesk::
# 48 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lockall
# 49 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ConciergeDesk_Text_0
# 50 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	call Emerald_Facility_Shopping_EventScript_ConciergeList
# 51 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	return


Emerald_Facility_Shopping_EventScript_ConciergeList::
# 55 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ConciergeList_Text_0
# 56 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, Emerald_Facility_Shopping_EventScript_ConciergeList_2
Emerald_Facility_Shopping_EventScript_ConciergeList_1:
# 59 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_set FLAG_BADGE02_GET, Emerald_Facility_Shopping_EventScript_ConciergeList_5
Emerald_Facility_Shopping_EventScript_ConciergeList_4:
# 62 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_set FLAG_BADGE03_GET, Emerald_Facility_Shopping_EventScript_ConciergeList_8
Emerald_Facility_Shopping_EventScript_ConciergeList_7:
# 65 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_set FLAG_BADGE04_GET, Emerald_Facility_Shopping_EventScript_ConciergeList_11
Emerald_Facility_Shopping_EventScript_ConciergeList_10:
# 68 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_set FLAG_BADGE08_GET, Emerald_Facility_Shopping_EventScript_ConciergeList_14
# 71 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ConciergeList_Text_6
Emerald_Facility_Shopping_EventScript_ConciergeList_13:
	return

Emerald_Facility_Shopping_EventScript_ConciergeList_2:
# 57 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ConciergeList_Text_1
	goto Emerald_Facility_Shopping_EventScript_ConciergeList_1

Emerald_Facility_Shopping_EventScript_ConciergeList_5:
# 60 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ConciergeList_Text_2
	goto Emerald_Facility_Shopping_EventScript_ConciergeList_4

Emerald_Facility_Shopping_EventScript_ConciergeList_8:
# 63 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ConciergeList_Text_3
	goto Emerald_Facility_Shopping_EventScript_ConciergeList_7

Emerald_Facility_Shopping_EventScript_ConciergeList_11:
# 66 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ConciergeList_Text_4
	goto Emerald_Facility_Shopping_EventScript_ConciergeList_10

Emerald_Facility_Shopping_EventScript_ConciergeList_14:
# 69 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ConciergeList_Text_5
	goto Emerald_Facility_Shopping_EventScript_ConciergeList_13


Emerald_Facility_Shopping_EventScript_BasicShop::
# 78 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 79 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 80 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	message gText_HowMayIServeYou
# 81 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	waitmessage
# 82 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_Basic
# 83 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 84 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return


	.align 2
# 87 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_Basic:
# 88 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_POTION
# 89 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 90 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 91 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_AWAKENING
# 92 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 93 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_FoodShop::
# 98 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 99 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 100 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_FoodShop_Text_0
# 101 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_Food
# 102 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 103 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return


	.align 2
# 106 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_Food:
# 107 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_PEWTER_CRUNCHIES
# 108 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_RAGE_CANDY_BAR
# 109 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_LAVA_COOKIE
# 110 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_OLD_GATEAU
# 111 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_CASTELIACONE
# 112 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_LUMIOSE_GALETTE
# 113 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_SHALOUR_SABLE
# 114 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_BIG_MALASADA
# 115 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_JUBILIFE_MUFFIN
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_GemShop::
# 120 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 121 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 122 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, Emerald_Facility_Shopping_EventScript_GemShop_2
# 127 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_GemShop_Text_1
# 128 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_Gems
# 129 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 130 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return

Emerald_Facility_Shopping_EventScript_GemShop_2:
# 123 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_GemShop_Text_0
# 124 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	end


	.align 2
# 133 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_Gems:
# 134 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_NORMAL_GEM
# 135 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FIRE_GEM
# 136 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_WATER_GEM
# 137 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ELECTRIC_GEM
# 138 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_GRASS_GEM
# 139 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ICE_GEM
# 140 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FIGHTING_GEM
# 141 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_POISON_GEM
# 142 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_GROUND_GEM
# 143 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FLYING_GEM
# 144 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_PSYCHIC_GEM
# 145 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_BUG_GEM
# 146 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ROCK_GEM
# 147 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_GHOST_GEM
# 148 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_DRAGON_GEM
# 149 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_DARK_GEM
# 150 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_STEEL_GEM
# 151 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FAIRY_GEM
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_TMShop1::
# 156 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 157 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 158 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, Emerald_Facility_Shopping_EventScript_TMShop1_2
# 163 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop1_Text_1
# 164 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_TM1
# 165 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 166 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return

Emerald_Facility_Shopping_EventScript_TMShop1_2:
# 159 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop1_Text_0
# 160 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	end


	.align 2
# 169 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_TM1:
# 170 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM01
# 171 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM02
# 172 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM03
# 173 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM04
# 174 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM05
# 175 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM06
# 176 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM07
# 177 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM08
# 178 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM09
# 179 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM10
# 180 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM11
# 181 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM12
# 182 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM13
# 183 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM14
# 184 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM15
# 185 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM16
# 186 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM17
# 187 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM18
# 188 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM19
# 189 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM20
# 190 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM21
# 191 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM22
# 192 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM23
# 193 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM24
# 194 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM25
# 195 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM26
# 196 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM27
# 197 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM28
# 198 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM29
# 199 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM30
# 200 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM31
# 201 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM32
# 202 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM33
# 203 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM34
# 204 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM35
# 205 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM36
# 206 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM37
# 207 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM38
# 208 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM39
# 209 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM40
# 210 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM41
# 211 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM42
# 212 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM43
# 213 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM44
# 214 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM45
# 215 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM46
# 216 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM47
# 217 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM48
# 218 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM49
# 219 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM50
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_TMShop2::
# 224 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 225 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 226 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE03_GET, Emerald_Facility_Shopping_EventScript_TMShop2_2
# 231 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop2_Text_1
# 232 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_TM2
# 233 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 234 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return

Emerald_Facility_Shopping_EventScript_TMShop2_2:
# 227 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop2_Text_0
# 228 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	end


	.align 2
# 237 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_TM2:
# 238 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM51
# 239 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM52
# 240 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM53
# 241 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM54
# 242 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM55
# 243 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM56
# 244 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM57
# 245 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM58
# 246 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM59
# 247 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM60
# 248 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM61
# 249 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM62
# 250 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM63
# 251 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM64
# 252 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM65
# 253 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM66
# 254 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM67
# 255 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM68
# 256 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM69
# 257 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM70
# 258 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM71
# 259 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM72
# 260 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM73
# 261 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM74
# 262 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM75
# 263 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM76
# 264 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM77
# 265 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM78
# 266 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM79
# 267 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM80
# 268 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM81
# 269 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM82
# 270 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM83
# 271 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM84
# 272 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM85
# 273 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM86
# 274 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM87
# 275 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM88
# 276 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM89
# 277 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM90
# 278 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM91
# 279 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM92
# 280 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM93
# 281 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM94
# 282 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM95
# 283 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM96
# 284 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM97
# 285 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM98
# 286 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM99
# 287 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM100
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_ClosedCounter::
# 293 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 294 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 295 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ClosedCounter_Text_0
# 296 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return


Emerald_Facility_Shopping_EventScript_Directory::
# 301 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lockall
# 302 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Directory_Text_0
# 303 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Directory_Text_1
# 304 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Directory_Text_2
# 305 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	return


Emerald_Facility_Shopping_EventScript_CandyShop::
# 310 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 311 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 312 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_CandyShop_Text_0
# 313 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_Candy
# 314 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 315 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return


	.align 2
# 318 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_Candy:
# 319 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_RARE_CANDY
# 320 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_EXP_CANDY_XS
# 321 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_EXP_CANDY_S
# 322 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_EXP_CANDY_M
# 323 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_EXP_CANDY_L
# 324 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_EXP_CANDY_XL
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_Freezer::
# 330 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lockall
# 331 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_set FLAG_FACILITY_FREEZER_UNLOCKED, Emerald_Facility_Shopping_EventScript_Freezer_2
# 339 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, Emerald_Facility_Shopping_EventScript_Freezer_5
# 344 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Freezer_Text_2
# 345 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	checkitem ITEM_FREEZER_KEY, 1
# 346 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Emerald_Facility_Shopping_EventScript_Freezer_11
# 350 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Freezer_Text_3, MSGBOX_YESNO
# 351 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_Shopping_EventScript_Freezer_14
# 355 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	playse SE_UNLOCK
# 356 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	waitse
# 357 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	setflag FLAG_FACILITY_FREEZER_UNLOCKED
# 358 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Freezer_Text_4
# 359 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto Emerald_Facility_Shopping_EventScript_EnterFreezer
	return

Emerald_Facility_Shopping_EventScript_Freezer_2:
# 332 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Freezer_Text_0, MSGBOX_YESNO
# 333 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Emerald_Facility_Shopping_EventScript_Freezer_8
Emerald_Facility_Shopping_EventScript_Freezer_7:
# 336 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	end

Emerald_Facility_Shopping_EventScript_Freezer_5:
# 340 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Freezer_Text_1
# 341 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	end

Emerald_Facility_Shopping_EventScript_Freezer_8:
# 334 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto Emerald_Facility_Shopping_EventScript_EnterFreezer
	goto Emerald_Facility_Shopping_EventScript_Freezer_7

Emerald_Facility_Shopping_EventScript_Freezer_11:
# 347 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	end

Emerald_Facility_Shopping_EventScript_Freezer_14:
# 352 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	end


Emerald_Facility_Shopping_EventScript_EnterFreezer::
# 364 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	closemessage
# 365 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	getplayerxy VAR_FACILITY_FREEZER_X, VAR_FACILITY_FREEZER_Y
# 366 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	playse SE_EXIT
# 367 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	warp MAP_EMERALD_FACILITY_SHOPPING_HIDDEN, 2, 26
# 368 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	waitstate
# 369 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	return


Emerald_Facility_Shopping_EventScript_VendingPikachu::
# 375 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lockall
# 376 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	call Emerald_Facility_Shopping_EventScript_VendingCheckOpen
# 377 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	message Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_0
# 378 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	waitmessage
# 379 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_1, 0
# 380 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_2, 1
# 381 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_3, 2
# 382 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_4, 3
# 383 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_5, 4
# 384 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_6, 5
# 385 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_7, 6
# 386 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_8, 7
# 387 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_9, 8
# 388 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_10, 9
# 389 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_11, 10
# 390 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_12, 11
# 391 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_13, 12
# 392 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_14, 13
# 393 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_15, 14
# 394 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 395 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_RESULT, 14
	goto_if_ge Emerald_Facility_Shopping_EventScript_VendingPikachu_2
# 400 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	setvar VAR_0x8004, 0
# 401 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	copyvar VAR_0x8005, VAR_RESULT
# 402 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	call Emerald_Facility_Shopping_EventScript_VendingBuy
# 403 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	return

Emerald_Facility_Shopping_EventScript_VendingPikachu_2:
# 396 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	closemessage
# 397 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	end


Emerald_Facility_Shopping_EventScript_VendingVivillon::
# 407 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lockall
# 408 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	call Emerald_Facility_Shopping_EventScript_VendingCheckOpen
# 409 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	message Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_0
# 410 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	waitmessage
# 411 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_1, 0
# 412 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_2, 1
# 413 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_3, 2
# 414 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_4, 3
# 415 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_5, 4
# 416 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_6, 5
# 417 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_7, 6
# 418 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_8, 7
# 419 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_9, 8
# 420 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_10, 9
# 421 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_11, 10
# 422 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_12, 11
# 423 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_13, 12
# 424 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_14, 13
# 425 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_15, 14
# 426 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_16, 15
# 427 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_17, 16
# 428 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_18, 17
# 429 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_19, 18
# 430 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_20, 19
# 431 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_15, 20
# 432 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 433 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_RESULT, 20
	goto_if_ge Emerald_Facility_Shopping_EventScript_VendingVivillon_2
# 438 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	setvar VAR_0x8004, 1
# 439 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	copyvar VAR_0x8005, VAR_RESULT
# 440 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	call Emerald_Facility_Shopping_EventScript_VendingBuy
# 441 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	return

Emerald_Facility_Shopping_EventScript_VendingVivillon_2:
# 434 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	closemessage
# 435 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	end


Emerald_Facility_Shopping_EventScript_VendingEssentials::
# 445 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lockall
# 446 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	call Emerald_Facility_Shopping_EventScript_VendingCheckOpen
# 447 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	message Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_0
# 448 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	waitmessage
# 449 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_1, 0
# 450 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_2, 1
# 451 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_3, 2
# 452 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_4, 3
# 453 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_5, 4
# 454 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_6, 5
# 455 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_7, 6
# 456 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_8, 7
# 457 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_9, 8
# 458 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_10, 9
# 459 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultipush Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_15, 10
# 460 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 461 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_RESULT, 10
	goto_if_ge Emerald_Facility_Shopping_EventScript_VendingEssentials_2
# 466 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	setvar VAR_0x8004, 2
# 467 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	copyvar VAR_0x8005, VAR_RESULT
# 468 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	call Emerald_Facility_Shopping_EventScript_VendingBuy
# 469 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	return

Emerald_Facility_Shopping_EventScript_VendingEssentials_2:
# 462 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	closemessage
# 463 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	end


Emerald_Facility_Shopping_EventScript_VendingCheckOpen::
# 473 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE03_GET, Emerald_Facility_Shopping_EventScript_VendingCheckOpen_2
	return

Emerald_Facility_Shopping_EventScript_VendingCheckOpen_2:
# 474 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_VendingCheckOpen_Text_0
# 475 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	end


Emerald_Facility_Shopping_EventScript_VendingBuy::
# 483 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	special FacilityVendingPrepare
# 484 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	bufferspeciesname STR_VAR_1, VAR_0x8006
# 485 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	buffernumberstring STR_VAR_2, VAR_0x8007
# 486 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_0x8004, 2
	goto_if_eq Emerald_Facility_Shopping_EventScript_VendingBuy_2
# 489 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_VendingBuy_Text_1, MSGBOX_YESNO
Emerald_Facility_Shopping_EventScript_VendingBuy_1:
# 491 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_Shopping_EventScript_VendingBuy_6
# 494 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_0x8004, 2
	goto_if_eq Emerald_Facility_Shopping_EventScript_VendingBuy_9
# 497 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	checkmoney 5000
Emerald_Facility_Shopping_EventScript_VendingBuy_8:
# 499 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Emerald_Facility_Shopping_EventScript_VendingBuy_13
# 503 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	special FacilityVendingGive
# 504 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq Emerald_Facility_Shopping_EventScript_VendingBuy_16
# 508 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	copyvar VAR_0x8008, VAR_RESULT
# 509 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_0x8004, 2
	goto_if_eq Emerald_Facility_Shopping_EventScript_VendingBuy_19
# 512 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	removemoney 5000
Emerald_Facility_Shopping_EventScript_VendingBuy_18:
# 514 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	playse SE_SHOP
# 515 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	waitse
# 516 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 517 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	compare VAR_0x8008, MON_GIVEN_TO_PC
	goto_if_eq Emerald_Facility_Shopping_EventScript_VendingBuy_23
# 520 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_VendingBuy_Text_5
Emerald_Facility_Shopping_EventScript_VendingBuy_22:
# 522 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	waitfanfare
	return

Emerald_Facility_Shopping_EventScript_VendingBuy_2:
# 487 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_VendingBuy_Text_0, MSGBOX_YESNO
	goto Emerald_Facility_Shopping_EventScript_VendingBuy_1

Emerald_Facility_Shopping_EventScript_VendingBuy_6:
	return

Emerald_Facility_Shopping_EventScript_VendingBuy_9:
# 495 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	checkmoney 3000
	goto Emerald_Facility_Shopping_EventScript_VendingBuy_8

Emerald_Facility_Shopping_EventScript_VendingBuy_13:
# 500 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_VendingBuy_Text_2
	return

Emerald_Facility_Shopping_EventScript_VendingBuy_16:
# 505 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_VendingBuy_Text_3
	return

Emerald_Facility_Shopping_EventScript_VendingBuy_19:
# 510 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	removemoney 3000
	goto Emerald_Facility_Shopping_EventScript_VendingBuy_18

Emerald_Facility_Shopping_EventScript_VendingBuy_23:
# 518 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_VendingBuy_Text_4
	goto Emerald_Facility_Shopping_EventScript_VendingBuy_22


Emerald_Facility_Shopping_EventScript_FirstVisit_Text_0:
# 31 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "CONCIERGE: Welcome to the Facility's\n"
	.string "shopping floors! New stores open up as\l"
	.string "you earn badges.\p"
	.string "If you ever want to know which stores\n"
	.string "you can use, just come and ask me!$"

Emerald_Facility_Shopping_EventScript_Concierge_Text_0:
# 40 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "CONCIERGE: Welcome back! Here's what's\n"
	.string "open for you right now:$"

Emerald_Facility_Shopping_EventScript_ConciergeDesk_Text_0:
# 49 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "CONCIERGE: Welcome to the shopping\n"
	.string "floors! Here's what's open for you right\l"
	.string "now:$"

Emerald_Facility_Shopping_EventScript_ConciergeList_Text_0:
# 55 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "1F: Basic Supplies for Potions and\n"
	.string "status cures, and Specialty Foods from\l"
	.string "every region.$"

Emerald_Facility_Shopping_EventScript_ConciergeList_Text_1:
# 57 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "1F: the Gem Shop, and the TM Shop for\n"
	.string "TMs 01 to 50.$"

Emerald_Facility_Shopping_EventScript_ConciergeList_Text_2:
# 60 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "2F: Evolution Stones, Regional Stones\n"
	.string "and Type Boosters.$"

Emerald_Facility_Shopping_EventScript_ConciergeList_Text_3:
# 63 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "1F: TMs 51 to 100, and the Pokémon\n"
	.string "vending machines.\n"
	.string "2F: the Tera Shard counter.$"

Emerald_Facility_Shopping_EventScript_ConciergeList_Text_4:
# 66 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "2F: Evolution Items, the special item\n"
	.string "racks, and more Regional Stones.$"

Emerald_Facility_Shopping_EventScript_ConciergeList_Text_5:
# 69 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "1F: the Candy Counter. Enjoy your\n"
	.string "shopping!$"

Emerald_Facility_Shopping_EventScript_ConciergeList_Text_6:
# 71 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "More stores open as you earn more\n"
	.string "badges. Good luck out there!$"

Emerald_Facility_Shopping_EventScript_FoodShop_Text_0:
# 100 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome to Specialty Foods! Famous\n"
	.string "treats from every region.$"

Emerald_Facility_Shopping_EventScript_GemShop_Text_0:
# 123 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, the Gem Shop is only open to\n"
	.string "trainers with at least one badge.$"

Emerald_Facility_Shopping_EventScript_GemShop_Text_1:
# 127 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome to the Gem Shop! A Gem powers\n"
	.string "up a move of its type, once.$"

Emerald_Facility_Shopping_EventScript_TMShop1_Text_0:
# 159 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, this TM shop is only open to\n"
	.string "trainers with at least one badge.$"

Emerald_Facility_Shopping_EventScript_TMShop1_Text_1:
# 163 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome! We carry TMs 01 to 50.$"

Emerald_Facility_Shopping_EventScript_TMShop2_Text_0:
# 227 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, this TM shop is only open to\n"
	.string "trainers with at least three badges.$"

Emerald_Facility_Shopping_EventScript_TMShop2_Text_1:
# 231 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome! We carry TMs 51 to 100.$"

Emerald_Facility_Shopping_EventScript_ClosedCounter_Text_0:
# 295 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, this counter isn't open yet.$"

Emerald_Facility_Shopping_EventScript_Directory_Text_0:
# 302 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "SHOPPING 1F DIRECTORY\n"
	.string "Basic Supplies / Specialty Foods / Gem\l"
	.string "Shop$"

Emerald_Facility_Shopping_EventScript_Directory_Text_1:
# 303 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "TM Shop: TMs 01-50 / TM Shop: TMs\n"
	.string "51-100 / Candy Counter$"

Emerald_Facility_Shopping_EventScript_Directory_Text_2:
# 304 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Vending machines: Pikachu Costumes /\n"
	.string "Vivillon Patterns / Trainer Essentials$"

Emerald_Facility_Shopping_EventScript_CandyShop_Text_0:
# 312 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome to the Candy Counter! Rare\n"
	.string "Candies and Exp. Candies, all in stock.$"

Emerald_Facility_Shopping_EventScript_Freezer_Text_0:
# 332 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "The freezer door is unlocked. Go inside?$"

Emerald_Facility_Shopping_EventScript_Freezer_Text_1:
# 340 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "It's a big walk-in freezer. Brrr, it's\n"
	.string "cold!$"

Emerald_Facility_Shopping_EventScript_Freezer_Text_2:
# 344 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "There's a note:\n"
	.string "“Due to continuing issues leaving this\l"
	.string "door open, maintenance is now locking\l"
	.string "this freezer.\p"
	.string "“See Shopping staff for more\n"
	.string "information.”$"

Emerald_Facility_Shopping_EventScript_Freezer_Text_3:
# 350 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Use the Freezer Key to unlock it?$"

Emerald_Facility_Shopping_EventScript_Freezer_Text_4:
# 358 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "The freezer door unlocked!$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_0:
# 377 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "PIKACHU COSTUME VENDING\n"
	.string "Every Pikachu is ¥5000. Pick one!$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_1:
# 379 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Cosplay$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_2:
# 380 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Rock Star$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_3:
# 381 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Belle$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_4:
# 382 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Pop Star$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_5:
# 383 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Ph. D.$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_6:
# 384 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Libre$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_7:
# 385 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Original Cap$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_8:
# 386 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Hoenn Cap$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_9:
# 387 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sinnoh Cap$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_10:
# 388 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Unova Cap$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_11:
# 389 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Kalos Cap$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_12:
# 390 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Alola Cap$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_13:
# 391 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Partner Cap$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_14:
# 392 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "World Cap$"

Emerald_Facility_Shopping_EventScript_VendingPikachu_Text_15:
# 393 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Cancel$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_0:
# 409 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "VIVILLON PATTERN VENDING\n"
	.string "Every Vivillon is ¥5000. Pick one!$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_1:
# 411 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Archipelago$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_2:
# 412 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Continental$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_3:
# 413 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Elegant$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_4:
# 414 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Fancy$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_5:
# 415 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Garden$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_6:
# 416 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "High Plains$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_7:
# 417 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Icy Snow$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_8:
# 418 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Jungle$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_9:
# 419 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Marine$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_10:
# 420 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Meadow$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_11:
# 421 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Modern$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_12:
# 422 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Monsoon$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_13:
# 423 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Ocean$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_14:
# 424 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Poké Ball$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_15:
# 425 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Polar$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_16:
# 426 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "River$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_17:
# 427 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sandstorm$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_18:
# 428 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Savanna$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_19:
# 429 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sun$"

Emerald_Facility_Shopping_EventScript_VendingVivillon_Text_20:
# 430 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Tundra$"

Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_0:
# 447 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "TRAINER ESSENTIALS VENDING\n"
	.string "Every Pokémon is ¥3000. Pick one!$"

Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_1:
# 449 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Eevee$"

Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_2:
# 450 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Ditto$"

Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_3:
# 451 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Smeargle$"

Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_4:
# 452 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Magikarp$"

Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_5:
# 453 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Delibird$"

Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_6:
# 454 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Bidoof$"

Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_7:
# 455 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Zigzagoon$"

Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_8:
# 456 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Krabby$"

Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_9:
# 457 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Tropius$"

Emerald_Facility_Shopping_EventScript_VendingEssentials_Text_10:
# 458 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sentret$"

Emerald_Facility_Shopping_EventScript_VendingCheckOpen_Text_0:
# 474 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "A Pokémon vending machine. It's\n"
	.string "switched off.\p"
	.string "A sticker says: “Available to trainers\n"
	.string "with 3 or more badges.”$"

Emerald_Facility_Shopping_EventScript_VendingBuy_Text_0:
# 487 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "A Lv. {STR_VAR_2} {STR_VAR_1}\n"
	.string "for ¥3000. Buy it?$"

Emerald_Facility_Shopping_EventScript_VendingBuy_Text_1:
# 489 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "A Lv. {STR_VAR_2} {STR_VAR_1}\n"
	.string "for ¥5000. Buy it?$"

Emerald_Facility_Shopping_EventScript_VendingBuy_Text_2:
# 500 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "You don't have enough money.$"

Emerald_Facility_Shopping_EventScript_VendingBuy_Text_3:
# 505 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "There's no room for another Pokémon in\n"
	.string "your party or your PC.$"

Emerald_Facility_Shopping_EventScript_VendingBuy_Text_4:
# 518 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Ka-chunk! {STR_VAR_1} came out of\n"
	.string "the machine!\p"
	.string "Your party is full, so it was sent to the\n"
	.string "PC.$"

Emerald_Facility_Shopping_EventScript_VendingBuy_Text_5:
# 520 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Ka-chunk! {STR_VAR_1} came out of\n"
	.string "the machine!$"
