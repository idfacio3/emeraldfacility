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


Emerald_Facility_Shopping_EventScript_BasicShop::
# 48 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 49 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 50 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	message gText_HowMayIServeYou
# 51 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	waitmessage
# 52 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_Basic
# 53 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 54 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return


	.align 2
# 57 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_Basic:
# 58 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_POTION
# 59 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 60 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 61 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_AWAKENING
# 62 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 63 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_FoodShop::
# 68 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 69 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 70 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_FoodShop_Text_0
# 71 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_Food
# 72 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 73 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return


	.align 2
# 76 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_Food:
# 77 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_PEWTER_CRUNCHIES
# 78 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_RAGE_CANDY_BAR
# 79 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_LAVA_COOKIE
# 80 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_OLD_GATEAU
# 81 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_CASTELIACONE
# 82 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_LUMIOSE_GALETTE
# 83 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_SHALOUR_SABLE
# 84 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_BIG_MALASADA
# 85 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_JUBILIFE_MUFFIN
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_GemShop::
# 90 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 91 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 92 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, Emerald_Facility_Shopping_EventScript_GemShop_2
# 97 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_GemShop_Text_1
# 98 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_Gems
# 99 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 100 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return

Emerald_Facility_Shopping_EventScript_GemShop_2:
# 93 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_GemShop_Text_0
# 94 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	end


	.align 2
# 103 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_Gems:
# 104 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_NORMAL_GEM
# 105 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FIRE_GEM
# 106 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_WATER_GEM
# 107 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ELECTRIC_GEM
# 108 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_GRASS_GEM
# 109 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ICE_GEM
# 110 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FIGHTING_GEM
# 111 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_POISON_GEM
# 112 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_GROUND_GEM
# 113 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FLYING_GEM
# 114 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_PSYCHIC_GEM
# 115 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_BUG_GEM
# 116 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_ROCK_GEM
# 117 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_GHOST_GEM
# 118 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_DRAGON_GEM
# 119 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_DARK_GEM
# 120 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_STEEL_GEM
# 121 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_FAIRY_GEM
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_TMShop1::
# 126 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 127 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 128 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, Emerald_Facility_Shopping_EventScript_TMShop1_2
# 133 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop1_Text_1
# 134 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_TM1
# 135 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 136 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return

Emerald_Facility_Shopping_EventScript_TMShop1_2:
# 129 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop1_Text_0
# 130 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	end


	.align 2
# 139 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_TM1:
# 140 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM01
# 141 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM02
# 142 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM03
# 143 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM04
# 144 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM05
# 145 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM06
# 146 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM07
# 147 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM08
# 148 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM09
# 149 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM10
# 150 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM11
# 151 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM12
# 152 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM13
# 153 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM14
# 154 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM15
# 155 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM16
# 156 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM17
# 157 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM18
# 158 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM19
# 159 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM20
# 160 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM21
# 161 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM22
# 162 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM23
# 163 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM24
# 164 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM25
# 165 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM26
# 166 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM27
# 167 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM28
# 168 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM29
# 169 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM30
# 170 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM31
# 171 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM32
# 172 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM33
# 173 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM34
# 174 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM35
# 175 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM36
# 176 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM37
# 177 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM38
# 178 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM39
# 179 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM40
# 180 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM41
# 181 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM42
# 182 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM43
# 183 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM44
# 184 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM45
# 185 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM46
# 186 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM47
# 187 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM48
# 188 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM49
# 189 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM50
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_TMShop2::
# 194 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 195 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 196 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	goto_if_unset FLAG_BADGE03_GET, Emerald_Facility_Shopping_EventScript_TMShop2_2
# 201 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop2_Text_1
# 202 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	pokemart Emerald_Facility_Shopping_Mart_TM2
# 203 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox gText_PleaseComeAgain
# 204 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	return

Emerald_Facility_Shopping_EventScript_TMShop2_2:
# 197 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_TMShop2_Text_0
# 198 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	release
	end


	.align 2
# 207 "data/maps/Emerald_Facility_Shopping/scripts.pory"
Emerald_Facility_Shopping_Mart_TM2:
# 208 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM51
# 209 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM52
# 210 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM53
# 211 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM54
# 212 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM55
# 213 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM56
# 214 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM57
# 215 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM58
# 216 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM59
# 217 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM60
# 218 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM61
# 219 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM62
# 220 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM63
# 221 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM64
# 222 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM65
# 223 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM66
# 224 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM67
# 225 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM68
# 226 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM69
# 227 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM70
# 228 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM71
# 229 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM72
# 230 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM73
# 231 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM74
# 232 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM75
# 233 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM76
# 234 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM77
# 235 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM78
# 236 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM79
# 237 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM80
# 238 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM81
# 239 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM82
# 240 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM83
# 241 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM84
# 242 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM85
# 243 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM86
# 244 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM87
# 245 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM88
# 246 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM89
# 247 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM90
# 248 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM91
# 249 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM92
# 250 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM93
# 251 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM94
# 252 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM95
# 253 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM96
# 254 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM97
# 255 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM98
# 256 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM99
# 257 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.2byte ITEM_TM100
	.2byte ITEM_NONE

Emerald_Facility_Shopping_EventScript_ClosedCounter::
# 262 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	lock
# 263 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	faceplayer
# 264 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	msgbox Emerald_Facility_Shopping_EventScript_ClosedCounter_Text_0
# 265 "data/maps/Emerald_Facility_Shopping/scripts.pory"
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

Emerald_Facility_Shopping_EventScript_FoodShop_Text_0:
# 70 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome to Specialty Foods! Famous\n"
	.string "treats from every region.$"

Emerald_Facility_Shopping_EventScript_GemShop_Text_0:
# 93 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, the Gem Shop is only open to\n"
	.string "trainers with at least one badge.$"

Emerald_Facility_Shopping_EventScript_GemShop_Text_1:
# 97 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome to the Gem Shop! A Gem powers\n"
	.string "up a move of its type, once.$"

Emerald_Facility_Shopping_EventScript_TMShop1_Text_0:
# 129 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, this TM shop is only open to\n"
	.string "trainers with at least one badge.$"

Emerald_Facility_Shopping_EventScript_TMShop1_Text_1:
# 133 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome! We carry TMs 01 to 50.$"

Emerald_Facility_Shopping_EventScript_TMShop2_Text_0:
# 197 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, this TM shop is only open to\n"
	.string "trainers with at least three badges.$"

Emerald_Facility_Shopping_EventScript_TMShop2_Text_1:
# 201 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Welcome! We carry TMs 51 to 100.$"

Emerald_Facility_Shopping_EventScript_ClosedCounter_Text_0:
# 264 "data/maps/Emerald_Facility_Shopping/scripts.pory"
	.string "Sorry, this counter isn't open yet.$"
