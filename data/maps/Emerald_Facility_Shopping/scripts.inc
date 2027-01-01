Emerald_Facility_Shopping_MapScripts::
# 14 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Emerald_Facility_Shopping_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Emerald_Facility_Shopping_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 15 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	map_script_2 VAR_FACILITY_SHOP_STATE, 0, Emerald_Facility_Shopping_EventScript_FirstVisit
	.2byte 0


Emerald_Facility_Shopping_EventScript_FirstVisit::
# 20 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lockall
# 21 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_FirstVisit_Text_0
# 22 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	setvar VAR_FACILITY_SHOP_STATE, 1
# 23 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	return


Emerald_Facility_Shopping_EventScript_Concierge::
# 28 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 29 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 30 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_0
# 31 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_1
# 32 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, Emerald_Facility_Shopping_EventScript_Concierge_2
Emerald_Facility_Shopping_EventScript_Concierge_1:
# 35 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_set FLAG_BADGE03_GET, Emerald_Facility_Shopping_EventScript_Concierge_5
Emerald_Facility_Shopping_EventScript_Concierge_4:
# 38 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE03_GET, Emerald_Facility_Shopping_EventScript_Concierge_8
# 41 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_5
Emerald_Facility_Shopping_EventScript_Concierge_7:
# 43 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return

Emerald_Facility_Shopping_EventScript_Concierge_2:
# 33 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_2
	goto Emerald_Facility_Shopping_EventScript_Concierge_1

Emerald_Facility_Shopping_EventScript_Concierge_5:
# 36 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_3
	goto Emerald_Facility_Shopping_EventScript_Concierge_4

Emerald_Facility_Shopping_EventScript_Concierge_8:
# 39 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_4
	goto Emerald_Facility_Shopping_EventScript_Concierge_7


Emerald_Facility_Shopping_EventScript_ConciergeDesk::
# 49 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lockall
# 50 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ConciergeDesk_Text_0
# 51 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_1
# 52 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, Emerald_Facility_Shopping_EventScript_ConciergeDesk_2
Emerald_Facility_Shopping_EventScript_ConciergeDesk_1:
# 55 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_set FLAG_BADGE03_GET, Emerald_Facility_Shopping_EventScript_ConciergeDesk_5
Emerald_Facility_Shopping_EventScript_ConciergeDesk_4:
# 58 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE03_GET, Emerald_Facility_Shopping_EventScript_ConciergeDesk_8
# 61 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_5
Emerald_Facility_Shopping_EventScript_ConciergeDesk_7:
# 63 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	releaseall
	return

Emerald_Facility_Shopping_EventScript_ConciergeDesk_2:
# 53 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_2
	goto Emerald_Facility_Shopping_EventScript_ConciergeDesk_1

Emerald_Facility_Shopping_EventScript_ConciergeDesk_5:
# 56 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_3
	goto Emerald_Facility_Shopping_EventScript_ConciergeDesk_4

Emerald_Facility_Shopping_EventScript_ConciergeDesk_8:
# 59 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_Concierge_Text_4
	goto Emerald_Facility_Shopping_EventScript_ConciergeDesk_7


Emerald_Facility_Shopping_EventScript_BasicShop::
# 68 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 69 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 70 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	message gText_HowMayIServeYou
# 71 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	waitmessage
# 72 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_Basic
# 73 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 74 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return


	.align 2
# 77 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_Basic:
# 78 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_POTION
# 79 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 80 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 81 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_AWAKENING
# 82 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 83 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_FoodShop::
# 88 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 89 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 90 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_FoodShop_Text_0
# 91 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_Food
# 92 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 93 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return


	.align 2
# 96 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_Food:
# 97 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_PEWTER_CRUNCHIES
# 98 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_RAGE_CANDY_BAR
# 99 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_LAVA_COOKIE
# 100 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_OLD_GATEAU
# 101 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_CASTELIACONE
# 102 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_LUMIOSE_GALETTE
# 103 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_SHALOUR_SABLE
# 104 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_BIG_MALASADA
# 105 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_JUBILIFE_MUFFIN
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_GemShop::
# 110 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 111 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 112 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, Emerald_Facility_Shopping_EventScript_GemShop_2
# 117 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_GemShop_Text_1
# 118 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_Gems
# 119 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 120 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return

Emerald_Facility_Shopping_EventScript_GemShop_2:
# 113 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_GemShop_Text_0
# 114 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	end


	.align 2
# 123 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_Gems:
# 124 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_NORMAL_GEM
# 125 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FIRE_GEM
# 126 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_WATER_GEM
# 127 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ELECTRIC_GEM
# 128 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_GRASS_GEM
# 129 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ICE_GEM
# 130 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FIGHTING_GEM
# 131 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_POISON_GEM
# 132 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_GROUND_GEM
# 133 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FLYING_GEM
# 134 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_PSYCHIC_GEM
# 135 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_BUG_GEM
# 136 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ROCK_GEM
# 137 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_GHOST_GEM
# 138 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_DRAGON_GEM
# 139 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_DARK_GEM
# 140 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_STEEL_GEM
# 141 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FAIRY_GEM
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_TMShop1::
# 146 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 147 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 148 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, Emerald_Facility_Shopping_EventScript_TMShop1_2
# 153 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop1_Text_1
# 154 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_TM1
# 155 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 156 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return

Emerald_Facility_Shopping_EventScript_TMShop1_2:
# 149 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop1_Text_0
# 150 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	end


	.align 2
# 159 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_TM1:
# 160 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM01
# 161 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM02
# 162 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM03
# 163 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM04
# 164 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM05
# 165 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM06
# 166 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM07
# 167 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM08
# 168 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM09
# 169 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM10
# 170 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM11
# 171 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM12
# 172 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM13
# 173 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM14
# 174 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM15
# 175 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM16
# 176 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM17
# 177 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM18
# 178 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM19
# 179 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM20
# 180 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM21
# 181 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM22
# 182 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM23
# 183 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM24
# 184 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM25
# 185 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM26
# 186 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM27
# 187 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM28
# 188 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM29
# 189 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM30
# 190 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM31
# 191 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM32
# 192 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM33
# 193 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM34
# 194 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM35
# 195 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM36
# 196 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM37
# 197 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM38
# 198 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM39
# 199 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM40
# 200 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM41
# 201 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM42
# 202 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM43
# 203 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM44
# 204 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM45
# 205 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM46
# 206 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM47
# 207 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM48
# 208 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM49
# 209 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM50
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_TMShop2::
# 214 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 215 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 216 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE03_GET, Emerald_Facility_Shopping_EventScript_TMShop2_2
# 221 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop2_Text_1
# 222 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_TM2
# 223 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 224 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return

Emerald_Facility_Shopping_EventScript_TMShop2_2:
# 217 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop2_Text_0
# 218 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	end


	.align 2
# 227 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_TM2:
# 228 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM51
# 229 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM52
# 230 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM53
# 231 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM54
# 232 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM55
# 233 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM56
# 234 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM57
# 235 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM58
# 236 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM59
# 237 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM60
# 238 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM61
# 239 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM62
# 240 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM63
# 241 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM64
# 242 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM65
# 243 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM66
# 244 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM67
# 245 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM68
# 246 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM69
# 247 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM70
# 248 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM71
# 249 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM72
# 250 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM73
# 251 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM74
# 252 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM75
# 253 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM76
# 254 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM77
# 255 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM78
# 256 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM79
# 257 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM80
# 258 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM81
# 259 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM82
# 260 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM83
# 261 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM84
# 262 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM85
# 263 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM86
# 264 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM87
# 265 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM88
# 266 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM89
# 267 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM90
# 268 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM91
# 269 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM92
# 270 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM93
# 271 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM94
# 272 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM95
# 273 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM96
# 274 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM97
# 275 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM98
# 276 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM99
# 277 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM100
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_ClosedCounter::
# 282 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 283 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 284 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ClosedCounter_Text_0
# 285 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return


Emerald_Facility_Shopping_EventScript_FirstVisit_Text_0:
# 21 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "CONCIERGE: Welcome to the Facility's\n"
	.string "shopping floors! New stores open up as\l"
	.string "you earn badges.\p"
	.string "If you ever want to know which stores\n"
	.string "you can use, just come and ask me!$"

Emerald_Facility_Shopping_EventScript_Concierge_Text_0:
# 30 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "CONCIERGE: Welcome back! Here's what's\n"
	.string "open for you right now:$"

Emerald_Facility_Shopping_EventScript_Concierge_Text_1:
# 31 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Basic Supplies: Potions and status\n"
	.string "cures.\n"
	.string "Specialty Foods: treats from every\l"
	.string "region.$"

Emerald_Facility_Shopping_EventScript_Concierge_Text_2:
# 33 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Gem Shop: type Gems of every kind.\n"
	.string "TM Shop: TMs 01 to 50.$"

Emerald_Facility_Shopping_EventScript_Concierge_Text_3:
# 36 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "TM Shop: TMs 51 to 100.$"

Emerald_Facility_Shopping_EventScript_Concierge_Text_4:
# 39 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "More stores open as you earn more\n"
	.string "badges. Good luck out there!$"

Emerald_Facility_Shopping_EventScript_Concierge_Text_5:
# 41 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Enjoy your shopping!$"

Emerald_Facility_Shopping_EventScript_ConciergeDesk_Text_0:
# 50 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "CONCIERGE: Welcome to the shopping\n"
	.string "floors! Here's what's open for you right\l"
	.string "now:$"

Emerald_Facility_Shopping_EventScript_FoodShop_Text_0:
# 90 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome to Specialty Foods! Famous\n"
	.string "treats from every region.$"

Emerald_Facility_Shopping_EventScript_GemShop_Text_0:
# 113 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, the Gem Shop is only open to\n"
	.string "trainers with at least one badge.$"

Emerald_Facility_Shopping_EventScript_GemShop_Text_1:
# 117 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome to the Gem Shop! A Gem powers\n"
	.string "up a move of its type, once.$"

Emerald_Facility_Shopping_EventScript_TMShop1_Text_0:
# 149 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, this TM shop is only open to\n"
	.string "trainers with at least one badge.$"

Emerald_Facility_Shopping_EventScript_TMShop1_Text_1:
# 153 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome! We carry TMs 01 to 50.$"

Emerald_Facility_Shopping_EventScript_TMShop2_Text_0:
# 217 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, this TM shop is only open to\n"
	.string "trainers with at least three badges.$"

Emerald_Facility_Shopping_EventScript_TMShop2_Text_1:
# 221 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome! We carry TMs 51 to 100.$"

Emerald_Facility_Shopping_EventScript_ClosedCounter_Text_0:
# 284 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, this counter isn't open yet.$"
