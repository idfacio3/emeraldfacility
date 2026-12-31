Emerald_Facility_Trainer_Hub_MapScripts::
	.byte 0


Emerald_Facility_Trainer_Hub_Directions::
# 8 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	lock
# 9 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	faceplayer
# 10 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Trainer_Hub_Directions_Text_0
# 11 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return


Emerald_Facility_Sign_Dorm::
# 15 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Sign_Dorm_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Sign_Classroom::
# 19 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Sign_Classroom_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Sign_TrophyRoom::
# 23 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Sign_TrophyRoom_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Class_Battle_Bot::
# 32 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	lock
# 33 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	faceplayer
# 34 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_unset FLAG_FACILITY_CLASS_REGISTERED, Emerald_Facility_Class_Battle_Bot_2
# 39 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	special FacilityClassTokenStatus
# 40 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Emerald_Facility_Class_Battle_Bot_5
# 52 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Class_Battle_Bot_Text_4
# 53 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_NORMAL, Emerald_Facility_Class_Battle_Bot_8
# 56 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_6, 0
Emerald_Facility_Class_Battle_Bot_7:
# 58 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIRE, Emerald_Facility_Class_Battle_Bot_18
# 61 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_8, 1
Emerald_Facility_Class_Battle_Bot_17:
# 63 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_WATER, Emerald_Facility_Class_Battle_Bot_22
# 66 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_10, 2
Emerald_Facility_Class_Battle_Bot_21:
# 68 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GRASS, Emerald_Facility_Class_Battle_Bot_26
# 71 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_12, 3
Emerald_Facility_Class_Battle_Bot_25:
# 73 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ELECTRIC, Emerald_Facility_Class_Battle_Bot_30
# 76 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_14, 4
Emerald_Facility_Class_Battle_Bot_29:
# 78 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ICE, Emerald_Facility_Class_Battle_Bot_34
# 81 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_16, 5
Emerald_Facility_Class_Battle_Bot_33:
# 83 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIGHTING, Emerald_Facility_Class_Battle_Bot_38
# 86 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_18, 6
Emerald_Facility_Class_Battle_Bot_37:
# 88 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_POISON, Emerald_Facility_Class_Battle_Bot_42
# 91 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_20, 7
Emerald_Facility_Class_Battle_Bot_41:
# 93 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GROUND, Emerald_Facility_Class_Battle_Bot_46
# 96 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_22, 8
Emerald_Facility_Class_Battle_Bot_45:
# 98 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FLYING, Emerald_Facility_Class_Battle_Bot_50
# 101 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_24, 9
Emerald_Facility_Class_Battle_Bot_49:
# 103 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_PSYCHIC, Emerald_Facility_Class_Battle_Bot_54
# 106 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_26, 10
Emerald_Facility_Class_Battle_Bot_53:
# 108 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_BUG, Emerald_Facility_Class_Battle_Bot_58
# 111 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_28, 11
Emerald_Facility_Class_Battle_Bot_57:
# 113 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ROCK, Emerald_Facility_Class_Battle_Bot_62
# 116 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_30, 12
Emerald_Facility_Class_Battle_Bot_61:
# 118 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GHOST, Emerald_Facility_Class_Battle_Bot_66
# 121 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_32, 13
Emerald_Facility_Class_Battle_Bot_65:
# 123 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DRAGON, Emerald_Facility_Class_Battle_Bot_70
# 126 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_34, 14
Emerald_Facility_Class_Battle_Bot_69:
# 128 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DARK, Emerald_Facility_Class_Battle_Bot_74
# 131 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_36, 15
Emerald_Facility_Class_Battle_Bot_73:
# 133 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_STEEL, Emerald_Facility_Class_Battle_Bot_78
# 136 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_38, 16
Emerald_Facility_Class_Battle_Bot_77:
# 138 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FAIRY, Emerald_Facility_Class_Battle_Bot_82
# 141 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_40, 17
Emerald_Facility_Class_Battle_Bot_81:
# 143 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 18
# 144 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 145 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 146 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Class_Battle_Bot_87
# 147 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Class_Battle_Bot_88
# 148 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 2, Emerald_Facility_Class_Battle_Bot_89
# 149 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 3, Emerald_Facility_Class_Battle_Bot_90
# 150 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 4, Emerald_Facility_Class_Battle_Bot_91
# 151 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 5, Emerald_Facility_Class_Battle_Bot_92
# 152 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 6, Emerald_Facility_Class_Battle_Bot_93
# 153 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 7, Emerald_Facility_Class_Battle_Bot_94
# 154 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 8, Emerald_Facility_Class_Battle_Bot_95
# 155 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 9, Emerald_Facility_Class_Battle_Bot_96
# 156 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 10, Emerald_Facility_Class_Battle_Bot_97
# 157 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 11, Emerald_Facility_Class_Battle_Bot_98
# 158 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 12, Emerald_Facility_Class_Battle_Bot_99
# 159 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 13, Emerald_Facility_Class_Battle_Bot_100
# 160 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 14, Emerald_Facility_Class_Battle_Bot_101
# 161 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 15, Emerald_Facility_Class_Battle_Bot_102
# 162 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 16, Emerald_Facility_Class_Battle_Bot_103
# 163 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 17, Emerald_Facility_Class_Battle_Bot_104
Emerald_Facility_Class_Battle_Bot_85:
# 165 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Class_Battle_Bot_Text_42
# 166 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_Class_Battle_Bot_2:
# 35 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Class_Battle_Bot_Text_0
# 36 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_Class_Battle_Bot_5:
# 41 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_0x8004, 0
	goto_if_eq Emerald_Facility_Class_Battle_Bot_12
# 43 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_0x8004, 1
	goto_if_eq Emerald_Facility_Class_Battle_Bot_13
# 46 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8004
# 47 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Class_Battle_Bot_Text_3
Emerald_Facility_Class_Battle_Bot_11:
# 49 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_Class_Battle_Bot_8:
# 54 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_5, 0
	goto Emerald_Facility_Class_Battle_Bot_7

Emerald_Facility_Class_Battle_Bot_12:
# 42 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Class_Battle_Bot_Text_1
	goto Emerald_Facility_Class_Battle_Bot_11

Emerald_Facility_Class_Battle_Bot_13:
# 44 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Class_Battle_Bot_Text_2
	goto Emerald_Facility_Class_Battle_Bot_11

Emerald_Facility_Class_Battle_Bot_18:
# 59 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_7, 1
	goto Emerald_Facility_Class_Battle_Bot_17

Emerald_Facility_Class_Battle_Bot_22:
# 64 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_9, 2
	goto Emerald_Facility_Class_Battle_Bot_21

Emerald_Facility_Class_Battle_Bot_26:
# 69 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_11, 3
	goto Emerald_Facility_Class_Battle_Bot_25

Emerald_Facility_Class_Battle_Bot_30:
# 74 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_13, 4
	goto Emerald_Facility_Class_Battle_Bot_29

Emerald_Facility_Class_Battle_Bot_34:
# 79 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_15, 5
	goto Emerald_Facility_Class_Battle_Bot_33

Emerald_Facility_Class_Battle_Bot_38:
# 84 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_17, 6
	goto Emerald_Facility_Class_Battle_Bot_37

Emerald_Facility_Class_Battle_Bot_42:
# 89 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_19, 7
	goto Emerald_Facility_Class_Battle_Bot_41

Emerald_Facility_Class_Battle_Bot_46:
# 94 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_21, 8
	goto Emerald_Facility_Class_Battle_Bot_45

Emerald_Facility_Class_Battle_Bot_50:
# 99 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_23, 9
	goto Emerald_Facility_Class_Battle_Bot_49

Emerald_Facility_Class_Battle_Bot_54:
# 104 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_25, 10
	goto Emerald_Facility_Class_Battle_Bot_53

Emerald_Facility_Class_Battle_Bot_58:
# 109 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_27, 11
	goto Emerald_Facility_Class_Battle_Bot_57

Emerald_Facility_Class_Battle_Bot_62:
# 114 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_29, 12
	goto Emerald_Facility_Class_Battle_Bot_61

Emerald_Facility_Class_Battle_Bot_66:
# 119 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_31, 13
	goto Emerald_Facility_Class_Battle_Bot_65

Emerald_Facility_Class_Battle_Bot_70:
# 124 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_33, 14
	goto Emerald_Facility_Class_Battle_Bot_69

Emerald_Facility_Class_Battle_Bot_74:
# 129 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_35, 15
	goto Emerald_Facility_Class_Battle_Bot_73

Emerald_Facility_Class_Battle_Bot_78:
# 134 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_37, 16
	goto Emerald_Facility_Class_Battle_Bot_77

Emerald_Facility_Class_Battle_Bot_82:
# 139 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_39, 17
	goto Emerald_Facility_Class_Battle_Bot_81

Emerald_Facility_Class_Battle_Bot_87:
# 146 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Normal
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_88:
# 147 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Fire
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_89:
# 148 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Water
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_90:
# 149 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Grass
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_91:
# 150 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Electric
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_92:
# 151 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Ice
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_93:
# 152 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Fighting
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_94:
# 153 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Poison
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_95:
# 154 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Ground
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_96:
# 155 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Flying
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_97:
# 156 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Psychic
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_98:
# 157 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Bug
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_99:
# 158 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Rock
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_100:
# 159 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Ghost
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_101:
# 160 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Dragon
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_102:
# 161 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Dark
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_103:
# 162 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Steel
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_104:
# 163 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Fairy
	goto Emerald_Facility_Class_Battle_Bot_85


Emerald_Facility_ClassBattle_Normal::
# 170 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_NORMAL, Emerald_Facility_ClassBattle_Normal_2
Emerald_Facility_ClassBattle_Normal_1:
# 177 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_1
# 178 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 179 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_ANABEL, Emerald_Facility_ClassBattle_Normal_Text_2
# 180 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_NORMAL, Emerald_Facility_ClassBattle_Normal_5
# 185 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_NORMAL
# 186 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 187 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 188 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 189 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 190 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Normal_2:
# 171 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_0, MSGBOX_YESNO
# 172 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Normal_7
	goto Emerald_Facility_ClassBattle_Normal_1

Emerald_Facility_ClassBattle_Normal_5:
# 181 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_3
# 182 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Normal_7:
# 173 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Fire::
# 194 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIRE, Emerald_Facility_ClassBattle_Fire_2
Emerald_Facility_ClassBattle_Fire_1:
# 201 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fire_Text_1
# 202 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 203 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_TUCKER, Emerald_Facility_ClassBattle_Normal_Text_2
# 204 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIRE, Emerald_Facility_ClassBattle_Fire_5
# 209 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FIRE
# 210 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 211 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fire_Text_3
# 212 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 213 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 214 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Fire_2:
# 195 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fire_Text_0, MSGBOX_YESNO
# 196 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Fire_7
	goto Emerald_Facility_ClassBattle_Fire_1

Emerald_Facility_ClassBattle_Fire_5:
# 205 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fire_Text_2
# 206 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Fire_7:
# 197 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Water::
# 218 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_WATER, Emerald_Facility_ClassBattle_Water_2
Emerald_Facility_ClassBattle_Water_1:
# 225 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Water_Text_1
# 226 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 227 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_SPENSER, Emerald_Facility_ClassBattle_Normal_Text_2
# 228 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_WATER, Emerald_Facility_ClassBattle_Water_5
# 233 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_WATER
# 234 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 235 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Water_Text_3
# 236 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 237 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 238 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Water_2:
# 219 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Water_Text_0, MSGBOX_YESNO
# 220 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Water_7
	goto Emerald_Facility_ClassBattle_Water_1

Emerald_Facility_ClassBattle_Water_5:
# 229 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Water_Text_2
# 230 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Water_7:
# 221 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Grass::
# 242 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GRASS, Emerald_Facility_ClassBattle_Grass_2
Emerald_Facility_ClassBattle_Grass_1:
# 249 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Grass_Text_1
# 250 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 251 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_GRETA, Emerald_Facility_ClassBattle_Normal_Text_2
# 252 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GRASS, Emerald_Facility_ClassBattle_Grass_5
# 257 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_GRASS
# 258 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 259 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Grass_Text_3
# 260 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 261 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 262 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Grass_2:
# 243 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Grass_Text_0, MSGBOX_YESNO
# 244 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Grass_7
	goto Emerald_Facility_ClassBattle_Grass_1

Emerald_Facility_ClassBattle_Grass_5:
# 253 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Grass_Text_2
# 254 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Grass_7:
# 245 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Electric::
# 266 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ELECTRIC, Emerald_Facility_ClassBattle_Electric_2
Emerald_Facility_ClassBattle_Electric_1:
# 273 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Electric_Text_1
# 274 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 275 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_NOLAND, Emerald_Facility_ClassBattle_Normal_Text_2
# 276 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ELECTRIC, Emerald_Facility_ClassBattle_Electric_5
# 281 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_ELECTRIC
# 282 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 283 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Electric_Text_3
# 284 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 285 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 286 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Electric_2:
# 267 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Electric_Text_0, MSGBOX_YESNO
# 268 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Electric_7
	goto Emerald_Facility_ClassBattle_Electric_1

Emerald_Facility_ClassBattle_Electric_5:
# 277 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Electric_Text_2
# 278 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Electric_7:
# 269 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Ice::
# 290 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ICE, Emerald_Facility_ClassBattle_Ice_2
Emerald_Facility_ClassBattle_Ice_1:
# 297 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ice_Text_1
# 298 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 299 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_LUCY, Emerald_Facility_ClassBattle_Normal_Text_2
# 300 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ICE, Emerald_Facility_ClassBattle_Ice_5
# 305 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_ICE
# 306 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 307 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ice_Text_3
# 308 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 309 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 310 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Ice_2:
# 291 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ice_Text_0, MSGBOX_YESNO
# 292 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Ice_7
	goto Emerald_Facility_ClassBattle_Ice_1

Emerald_Facility_ClassBattle_Ice_5:
# 301 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ice_Text_2
# 302 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Ice_7:
# 293 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Fighting::
# 314 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIGHTING, Emerald_Facility_ClassBattle_Fighting_2
Emerald_Facility_ClassBattle_Fighting_1:
# 321 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fighting_Text_1
# 322 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 323 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_BRANDON, Emerald_Facility_ClassBattle_Normal_Text_2
# 324 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIGHTING, Emerald_Facility_ClassBattle_Fighting_5
# 329 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FIGHTING
# 330 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 331 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fighting_Text_3
# 332 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 333 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 334 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Fighting_2:
# 315 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fighting_Text_0, MSGBOX_YESNO
# 316 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Fighting_7
	goto Emerald_Facility_ClassBattle_Fighting_1

Emerald_Facility_ClassBattle_Fighting_5:
# 325 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fighting_Text_2
# 326 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Fighting_7:
# 317 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Poison::
# 338 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_POISON, Emerald_Facility_ClassBattle_Poison_2
Emerald_Facility_ClassBattle_Poison_1:
# 345 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Poison_Text_1
# 346 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 347 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_STEVEN, Emerald_Facility_ClassBattle_Normal_Text_2
# 348 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_POISON, Emerald_Facility_ClassBattle_Poison_5
# 353 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_POISON
# 354 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 355 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Poison_Text_3
# 356 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 357 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 358 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Poison_2:
# 339 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Poison_Text_0, MSGBOX_YESNO
# 340 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Poison_7
	goto Emerald_Facility_ClassBattle_Poison_1

Emerald_Facility_ClassBattle_Poison_5:
# 349 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Poison_Text_2
# 350 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Poison_7:
# 341 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Ground::
# 362 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GROUND, Emerald_Facility_ClassBattle_Ground_2
Emerald_Facility_ClassBattle_Ground_1:
# 369 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ground_Text_1
# 370 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 371 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_RED, Emerald_Facility_ClassBattle_Normal_Text_2
# 372 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GROUND, Emerald_Facility_ClassBattle_Ground_5
# 377 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_GROUND
# 378 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 379 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ground_Text_3
# 380 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 381 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 382 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Ground_2:
# 363 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ground_Text_0, MSGBOX_YESNO
# 364 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Ground_7
	goto Emerald_Facility_ClassBattle_Ground_1

Emerald_Facility_ClassBattle_Ground_5:
# 373 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ground_Text_2
# 374 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Ground_7:
# 365 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Flying::
# 386 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FLYING, Emerald_Facility_ClassBattle_Flying_2
Emerald_Facility_ClassBattle_Flying_1:
# 393 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Flying_Text_1
# 394 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 395 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_LEAF, Emerald_Facility_ClassBattle_Normal_Text_2
# 396 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FLYING, Emerald_Facility_ClassBattle_Flying_5
# 401 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FLYING
# 402 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 403 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Flying_Text_3
# 404 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 405 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 406 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Flying_2:
# 387 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Flying_Text_0, MSGBOX_YESNO
# 388 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Flying_7
	goto Emerald_Facility_ClassBattle_Flying_1

Emerald_Facility_ClassBattle_Flying_5:
# 397 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Flying_Text_2
# 398 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Flying_7:
# 389 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Psychic::
# 410 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_PSYCHIC, Emerald_Facility_ClassBattle_Psychic_2
Emerald_Facility_ClassBattle_Psychic_1:
# 417 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Psychic_Text_1
# 418 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 419 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_BRENDAN_PLACEHOLDER, Emerald_Facility_ClassBattle_Normal_Text_2
# 420 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_PSYCHIC, Emerald_Facility_ClassBattle_Psychic_5
# 425 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_PSYCHIC
# 426 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 427 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Psychic_Text_3
# 428 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 429 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 430 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Psychic_2:
# 411 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Psychic_Text_0, MSGBOX_YESNO
# 412 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Psychic_7
	goto Emerald_Facility_ClassBattle_Psychic_1

Emerald_Facility_ClassBattle_Psychic_5:
# 421 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Psychic_Text_2
# 422 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Psychic_7:
# 413 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Bug::
# 434 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_BUG, Emerald_Facility_ClassBattle_Bug_2
Emerald_Facility_ClassBattle_Bug_1:
# 441 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Bug_Text_1
# 442 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 443 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_MAY_PLACEHOLDER, Emerald_Facility_ClassBattle_Normal_Text_2
# 444 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_BUG, Emerald_Facility_ClassBattle_Bug_5
# 449 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_BUG
# 450 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 451 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Bug_Text_3
# 452 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 453 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 454 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Bug_2:
# 435 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Bug_Text_0, MSGBOX_YESNO
# 436 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Bug_7
	goto Emerald_Facility_ClassBattle_Bug_1

Emerald_Facility_ClassBattle_Bug_5:
# 445 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Bug_Text_2
# 446 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Bug_7:
# 437 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Rock::
# 458 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ROCK, Emerald_Facility_ClassBattle_Rock_2
Emerald_Facility_ClassBattle_Rock_1:
# 465 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Rock_Text_1
# 466 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 467 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_ROCK, Emerald_Facility_ClassBattle_Normal_Text_2
# 468 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ROCK, Emerald_Facility_ClassBattle_Rock_5
# 473 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_ROCK
# 474 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 475 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Rock_Text_3
# 476 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 477 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 478 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Rock_2:
# 459 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Rock_Text_0, MSGBOX_YESNO
# 460 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Rock_7
	goto Emerald_Facility_ClassBattle_Rock_1

Emerald_Facility_ClassBattle_Rock_5:
# 469 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Rock_Text_2
# 470 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Rock_7:
# 461 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Ghost::
# 482 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GHOST, Emerald_Facility_ClassBattle_Ghost_2
Emerald_Facility_ClassBattle_Ghost_1:
# 489 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ghost_Text_1
# 490 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 491 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_GHOST, Emerald_Facility_ClassBattle_Normal_Text_2
# 492 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GHOST, Emerald_Facility_ClassBattle_Ghost_5
# 497 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_GHOST
# 498 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 499 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ghost_Text_3
# 500 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 501 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 502 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Ghost_2:
# 483 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ghost_Text_0, MSGBOX_YESNO
# 484 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Ghost_7
	goto Emerald_Facility_ClassBattle_Ghost_1

Emerald_Facility_ClassBattle_Ghost_5:
# 493 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ghost_Text_2
# 494 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Ghost_7:
# 485 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Dragon::
# 506 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DRAGON, Emerald_Facility_ClassBattle_Dragon_2
Emerald_Facility_ClassBattle_Dragon_1:
# 513 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dragon_Text_1
# 514 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 515 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_DRAGON, Emerald_Facility_ClassBattle_Normal_Text_2
# 516 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DRAGON, Emerald_Facility_ClassBattle_Dragon_5
# 521 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_DRAGON
# 522 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 523 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dragon_Text_3
# 524 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 525 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 526 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Dragon_2:
# 507 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dragon_Text_0, MSGBOX_YESNO
# 508 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Dragon_7
	goto Emerald_Facility_ClassBattle_Dragon_1

Emerald_Facility_ClassBattle_Dragon_5:
# 517 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dragon_Text_2
# 518 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Dragon_7:
# 509 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Dark::
# 530 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DARK, Emerald_Facility_ClassBattle_Dark_2
Emerald_Facility_ClassBattle_Dark_1:
# 537 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dark_Text_1
# 538 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 539 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_DARK, Emerald_Facility_ClassBattle_Normal_Text_2
# 540 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DARK, Emerald_Facility_ClassBattle_Dark_5
# 545 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_DARK
# 546 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 547 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dark_Text_3
# 548 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 549 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 550 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Dark_2:
# 531 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dark_Text_0, MSGBOX_YESNO
# 532 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Dark_7
	goto Emerald_Facility_ClassBattle_Dark_1

Emerald_Facility_ClassBattle_Dark_5:
# 541 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dark_Text_2
# 542 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Dark_7:
# 533 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Steel::
# 554 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_STEEL, Emerald_Facility_ClassBattle_Steel_2
Emerald_Facility_ClassBattle_Steel_1:
# 561 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Steel_Text_1
# 562 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 563 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_STEEL, Emerald_Facility_ClassBattle_Normal_Text_2
# 564 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_STEEL, Emerald_Facility_ClassBattle_Steel_5
# 569 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_STEEL
# 570 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 571 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Steel_Text_3
# 572 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 573 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 574 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Steel_2:
# 555 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Steel_Text_0, MSGBOX_YESNO
# 556 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Steel_7
	goto Emerald_Facility_ClassBattle_Steel_1

Emerald_Facility_ClassBattle_Steel_5:
# 565 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Steel_Text_2
# 566 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Steel_7:
# 557 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Fairy::
# 578 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FAIRY, Emerald_Facility_ClassBattle_Fairy_2
Emerald_Facility_ClassBattle_Fairy_1:
# 585 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fairy_Text_1
# 586 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 587 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_FAIRY, Emerald_Facility_ClassBattle_Normal_Text_2
# 588 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FAIRY, Emerald_Facility_ClassBattle_Fairy_5
# 593 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FAIRY
# 594 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 595 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fairy_Text_3
# 596 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 597 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 598 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Fairy_2:
# 579 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fairy_Text_0, MSGBOX_YESNO
# 580 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Fairy_7
	goto Emerald_Facility_ClassBattle_Fairy_1

Emerald_Facility_ClassBattle_Fairy_5:
# 589 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fairy_Text_2
# 590 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Fairy_7:
# 581 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_Token_Terminal::
# 605 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	lockall
# 606 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	checkitem ITEM_CLASS_TOKEN
# 607 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Emerald_Facility_Token_Terminal_2
# 612 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Token_Terminal_Text_1
# 613 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_28, 0
# 614 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_36, 1
# 615 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_34, 2
# 616 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_14, 3
# 617 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_40, 4
# 618 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_18, 5
# 619 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_8, 6
# 620 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_24, 7
# 621 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_32, 8
# 622 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_12, 9
# 623 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_22, 10
# 624 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_16, 11
# 625 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_6, 12
# 626 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_20, 13
# 627 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_26, 14
# 628 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_30, 15
# 629 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_38, 16
# 630 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_10, 17
# 631 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 18
# 632 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 633 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 634 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Token_Terminal_6
# 635 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Token_Terminal_7
# 636 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 2, Emerald_Facility_Token_Terminal_8
# 637 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 3, Emerald_Facility_Token_Terminal_9
# 638 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 4, Emerald_Facility_Token_Terminal_10
# 639 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 5, Emerald_Facility_Token_Terminal_11
# 640 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 6, Emerald_Facility_Token_Terminal_12
# 641 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 7, Emerald_Facility_Token_Terminal_13
# 642 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 8, Emerald_Facility_Token_Terminal_14
# 643 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 9, Emerald_Facility_Token_Terminal_15
# 644 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 10, Emerald_Facility_Token_Terminal_16
# 645 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 11, Emerald_Facility_Token_Terminal_17
# 646 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 12, Emerald_Facility_Token_Terminal_18
# 647 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 13, Emerald_Facility_Token_Terminal_19
# 648 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 14, Emerald_Facility_Token_Terminal_20
# 649 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 15, Emerald_Facility_Token_Terminal_21
# 650 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 16, Emerald_Facility_Token_Terminal_22
# 651 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 17, Emerald_Facility_Token_Terminal_23
Emerald_Facility_Token_Terminal_4:
# 653 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	return

Emerald_Facility_Token_Terminal_2:
# 608 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Token_Terminal_Text_0
# 609 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Token_Terminal_6:
# 634 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Bug
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_7:
# 635 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Dark
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_8:
# 636 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Dragon
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_9:
# 637 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Electric
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_10:
# 638 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Fairy
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_11:
# 639 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Fighting
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_12:
# 640 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Fire
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_13:
# 641 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Flying
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_14:
# 642 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Ghost
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_15:
# 643 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Grass
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_16:
# 644 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Ground
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_17:
# 645 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Ice
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_18:
# 646 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Normal
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_19:
# 647 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Poison
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_20:
# 648 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Psychic
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_21:
# 649 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Rock
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_22:
# 650 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Steel
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_23:
# 651 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Water
	goto Emerald_Facility_Token_Terminal_4


Emerald_Facility_Terminal_Bug::
# 657 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Bug_Text_0
# 658 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Bug_Text_1, 0
# 659 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Bug_Text_2, 1
# 660 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 661 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 662 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 663 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Bug_3
# 664 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Bug_4
# 666 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Bug_1:
# 669 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Bug_3:
# 663 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_LARVESTA
	goto Emerald_Facility_Terminal_Bug_1

Emerald_Facility_Terminal_Bug_4:
# 664 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_CUTIEFLY
	goto Emerald_Facility_Terminal_Bug_1


Emerald_Facility_Terminal_Dark::
# 673 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Dark_Text_0
# 674 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Dark_Text_1, 0
# 675 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Dark_Text_2, 1
# 676 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 677 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 678 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 679 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Dark_3
# 680 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Dark_4
# 682 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Dark_1:
# 685 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Dark_3:
# 679 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_HOUNDOUR
	goto Emerald_Facility_Terminal_Dark_1

Emerald_Facility_Terminal_Dark_4:
# 680 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_VULLABY
	goto Emerald_Facility_Terminal_Dark_1


Emerald_Facility_Terminal_Dragon::
# 689 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Dragon_Text_0
# 690 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Dragon_Text_1, 0
# 691 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Dragon_Text_2, 1
# 692 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 693 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 694 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 695 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Dragon_3
# 696 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Dragon_4
# 698 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Dragon_1:
# 701 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Dragon_3:
# 695 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_APPLIN
	goto Emerald_Facility_Terminal_Dragon_1

Emerald_Facility_Terminal_Dragon_4:
# 696 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_DREEPY
	goto Emerald_Facility_Terminal_Dragon_1


Emerald_Facility_Terminal_Electric::
# 705 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Electric_Text_0
# 706 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Electric_Text_1, 0
# 707 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Electric_Text_2, 1
# 708 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 709 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 710 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 711 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Electric_3
# 712 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Electric_4
# 714 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Electric_1:
# 717 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Electric_3:
# 711 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_PAWMI
	goto Emerald_Facility_Terminal_Electric_1

Emerald_Facility_Terminal_Electric_4:
# 712 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_WATTREL
	goto Emerald_Facility_Terminal_Electric_1


Emerald_Facility_Terminal_Fairy::
# 721 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Fairy_Text_0
# 722 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fairy_Text_1, 0
# 723 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fairy_Text_2, 1
# 724 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 725 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 726 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 727 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Fairy_3
# 728 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Fairy_4
# 730 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Fairy_1:
# 733 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Fairy_3:
# 727 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_IGGLYBUFF
	goto Emerald_Facility_Terminal_Fairy_1

Emerald_Facility_Terminal_Fairy_4:
# 728 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_TOGEPI
	goto Emerald_Facility_Terminal_Fairy_1


Emerald_Facility_Terminal_Fighting::
# 737 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Fighting_Text_0
# 738 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fighting_Text_1, 0
# 739 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fighting_Text_2, 1
# 740 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 741 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 742 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 743 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Fighting_3
# 744 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Fighting_4
# 746 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Fighting_1:
# 749 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Fighting_3:
# 743 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_RIOLU
	goto Emerald_Facility_Terminal_Fighting_1

Emerald_Facility_Terminal_Fighting_4:
# 744 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_FARFETCHD_GALAR
	goto Emerald_Facility_Terminal_Fighting_1


Emerald_Facility_Terminal_Fire::
# 753 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Fire_Text_0
# 754 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fire_Text_1, 0
# 755 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fire_Text_2, 1
# 756 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 757 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 758 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 759 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Fire_3
# 760 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Fire_4
# 762 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Fire_1:
# 765 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Fire_3:
# 759 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_GROWLITHE
	goto Emerald_Facility_Terminal_Fire_1

Emerald_Facility_Terminal_Fire_4:
# 760 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_VULPIX
	goto Emerald_Facility_Terminal_Fire_1


Emerald_Facility_Terminal_Flying::
# 769 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Flying_Text_0
# 770 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Flying_Text_1, 0
# 771 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Flying_Text_2, 1
# 772 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 773 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 774 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 775 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Flying_3
# 776 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Flying_4
# 778 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Flying_1:
# 781 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Flying_3:
# 775 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_NOIBAT
	goto Emerald_Facility_Terminal_Flying_1

Emerald_Facility_Terminal_Flying_4:
# 776 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_ROOKIDEE
	goto Emerald_Facility_Terminal_Flying_1


Emerald_Facility_Terminal_Ghost::
# 785 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Ghost_Text_0
# 786 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ghost_Text_1, 0
# 787 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ghost_Text_2, 1
# 788 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 789 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 790 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 791 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Ghost_3
# 792 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Ghost_4
# 794 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Ghost_1:
# 797 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Ghost_3:
# 791 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SINISTEA
	goto Emerald_Facility_Terminal_Ghost_1

Emerald_Facility_Terminal_Ghost_4:
# 792 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_ZORUA_HISUI
	goto Emerald_Facility_Terminal_Ghost_1


Emerald_Facility_Terminal_Grass::
# 801 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Grass_Text_0
# 802 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Grass_Text_1, 0
# 803 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Grass_Text_2, 1
# 804 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 805 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 806 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 807 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Grass_3
# 808 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Grass_4
# 810 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Grass_1:
# 813 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Grass_3:
# 807 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_COTTONEE
	goto Emerald_Facility_Terminal_Grass_1

Emerald_Facility_Terminal_Grass_4:
# 808 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_FOONGUS
	goto Emerald_Facility_Terminal_Grass_1


Emerald_Facility_Terminal_Ground::
# 817 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Ground_Text_0
# 818 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ground_Text_1, 0
# 819 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ground_Text_2, 1
# 820 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 821 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 822 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 823 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Ground_3
# 824 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Ground_4
# 826 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Ground_1:
# 829 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Ground_3:
# 823 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_DIGLETT
	goto Emerald_Facility_Terminal_Ground_1

Emerald_Facility_Terminal_Ground_4:
# 824 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_DRILBUR
	goto Emerald_Facility_Terminal_Ground_1


Emerald_Facility_Terminal_Ice::
# 833 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Ice_Text_0
# 834 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ice_Text_1, 0
# 835 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ice_Text_2, 1
# 836 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 837 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 838 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 839 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Ice_3
# 840 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Ice_4
# 842 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Ice_1:
# 845 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Ice_3:
# 839 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SANDSHREW_ALOLA
	goto Emerald_Facility_Terminal_Ice_1

Emerald_Facility_Terminal_Ice_4:
# 840 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SWINUB
	goto Emerald_Facility_Terminal_Ice_1


Emerald_Facility_Terminal_Normal::
# 849 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Normal_Text_0
# 850 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Normal_Text_1, 0
# 851 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Normal_Text_2, 1
# 852 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 853 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 854 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 855 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Normal_3
# 856 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Normal_4
# 858 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Normal_1:
# 861 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Normal_3:
# 855 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_TANDEMAUS
	goto Emerald_Facility_Terminal_Normal_1

Emerald_Facility_Terminal_Normal_4:
# 856 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SWABLU
	goto Emerald_Facility_Terminal_Normal_1


Emerald_Facility_Terminal_Poison::
# 865 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Poison_Text_0
# 866 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Poison_Text_1, 0
# 867 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Poison_Text_2, 1
# 868 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 869 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 870 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 871 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Poison_3
# 872 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Poison_4
# 874 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Poison_1:
# 877 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Poison_3:
# 871 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_TOXEL
	goto Emerald_Facility_Terminal_Poison_1

Emerald_Facility_Terminal_Poison_4:
# 872 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_WOOPER_PALDEA
	goto Emerald_Facility_Terminal_Poison_1


Emerald_Facility_Terminal_Psychic::
# 881 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Psychic_Text_0
# 882 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Psychic_Text_1, 0
# 883 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Psychic_Text_2, 1
# 884 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 885 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 886 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 887 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Psychic_3
# 888 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Psychic_4
# 890 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Psychic_1:
# 893 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Psychic_3:
# 887 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_HATENNA
	goto Emerald_Facility_Terminal_Psychic_1

Emerald_Facility_Terminal_Psychic_4:
# 888 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SOLOSIS
	goto Emerald_Facility_Terminal_Psychic_1


Emerald_Facility_Terminal_Rock::
# 897 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Rock_Text_0
# 898 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Rock_Text_1, 0
# 899 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Rock_Text_2, 1
# 900 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 901 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 902 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 903 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Rock_3
# 904 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Rock_4
# 906 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Rock_1:
# 909 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Rock_3:
# 903 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_NACLI
	goto Emerald_Facility_Terminal_Rock_1

Emerald_Facility_Terminal_Rock_4:
# 904 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_GLIMMET
	goto Emerald_Facility_Terminal_Rock_1


Emerald_Facility_Terminal_Steel::
# 913 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Steel_Text_0
# 914 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Steel_Text_1, 0
# 915 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Steel_Text_2, 1
# 916 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 917 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 918 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 919 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Steel_3
# 920 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Steel_4
# 922 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Steel_1:
# 925 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Steel_3:
# 919 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_MEOWTH_GALAR
	goto Emerald_Facility_Terminal_Steel_1

Emerald_Facility_Terminal_Steel_4:
# 920 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_BRONZOR
	goto Emerald_Facility_Terminal_Steel_1


Emerald_Facility_Terminal_Water::
# 929 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Water_Text_0
# 930 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Water_Text_1, 0
# 931 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Water_Text_2, 1
# 932 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 933 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 934 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 935 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Water_3
# 936 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Water_4
# 938 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Water_1:
# 941 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Water_3:
# 935 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SLOWPOKE
	goto Emerald_Facility_Terminal_Water_1

Emerald_Facility_Terminal_Water_4:
# 936 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_WINGULL
	goto Emerald_Facility_Terminal_Water_1


Emerald_Facility_Terminal_Confirm::
# 945 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	bufferspeciesname STR_VAR_1, VAR_0x8004
# 946 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Confirm_Text_0, MSGBOX_YESNO
# 947 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_Terminal_Confirm_2
# 951 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	special FacilityGetTokenMonLevel
# 952 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	givemon VAR_0x8004, VAR_0x8005
# 953 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	copyvar VAR_0x8006, VAR_RESULT
# 954 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_0x8006, MON_CANT_GIVE
	goto_if_eq Emerald_Facility_Terminal_Confirm_5
# 959 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	removeitem ITEM_CLASS_TOKEN
# 960 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 961 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Confirm_Text_2
# 962 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	waitfanfare
# 963 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_0x8006, MON_GIVEN_TO_PC
	goto_if_eq Emerald_Facility_Terminal_Confirm_8
Emerald_Facility_Terminal_Confirm_7:
# 966 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	return

Emerald_Facility_Terminal_Confirm_2:
# 948 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Confirm_5:
# 955 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Confirm_Text_1
# 956 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Confirm_8:
# 964 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Confirm_Text_3
	goto Emerald_Facility_Terminal_Confirm_7


Emerald_Facility_Trainer_Hub_Directions_Text_0:
# 10 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Welcome to the Trainer Hub!\p"
	.string "The dorms are ahead and to the left.\n"
	.string "The classroom is straight ahead in the\l"
	.string "middle. The trophy room is ahead and to\l"
	.string "the right.\p"
	.string "Educational battles are held right here\n"
	.string "in the hub, once you've registered for\l"
	.string "classes.$"

Emerald_Facility_Sign_Dorm_Text_0:
# 15 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Trainer Dorms$"

Emerald_Facility_Sign_Classroom_Text_0:
# 19 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Trainer Classroom$"

Emerald_Facility_Sign_TrophyRoom_Text_0:
# 23 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Trophy Room$"

Emerald_Facility_Class_Battle_Bot_Text_0:
# 35 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Class battles are for registered\n"
	.string "students only.\p"
	.string "Please see the Professor in the\n"
	.string "classroom to register for classes.$"

Emerald_Facility_Class_Battle_Bot_Text_1:
# 42 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've earned every Class Token this\n"
	.string "school has to offer. Congratulations,\l"
	.string "graduate!$"

Emerald_Facility_Class_Battle_Bot_Text_2:
# 44 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "There are no lessons scheduled for you\n"
	.string "yet. Come back after you've earned your\l"
	.string "first badge!$"

Emerald_Facility_Class_Battle_Bot_Text_3:
# 47 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've finished this term's lessons.\n"
	.string "Come back after you have\l"
	.string "{STR_VAR_1} badges!$"

Emerald_Facility_Class_Battle_Bot_Text_4:
# 52 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Welcome to class! Which type would you\n"
	.string "like to study today?$"

Emerald_Facility_Class_Battle_Bot_Text_5:
# 54 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Normal - Done$"

Emerald_Facility_Class_Battle_Bot_Text_6:
# 56 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Normal$"

Emerald_Facility_Class_Battle_Bot_Text_7:
# 59 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fire - Done$"

Emerald_Facility_Class_Battle_Bot_Text_8:
# 61 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fire$"

Emerald_Facility_Class_Battle_Bot_Text_9:
# 64 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Water - Done$"

Emerald_Facility_Class_Battle_Bot_Text_10:
# 66 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Water$"

Emerald_Facility_Class_Battle_Bot_Text_11:
# 69 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Grass - Done$"

Emerald_Facility_Class_Battle_Bot_Text_12:
# 71 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Grass$"

Emerald_Facility_Class_Battle_Bot_Text_13:
# 74 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Electric - Done$"

Emerald_Facility_Class_Battle_Bot_Text_14:
# 76 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Electric$"

Emerald_Facility_Class_Battle_Bot_Text_15:
# 79 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ice - Done$"

Emerald_Facility_Class_Battle_Bot_Text_16:
# 81 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ice$"

Emerald_Facility_Class_Battle_Bot_Text_17:
# 84 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fighting - Done$"

Emerald_Facility_Class_Battle_Bot_Text_18:
# 86 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fighting$"

Emerald_Facility_Class_Battle_Bot_Text_19:
# 89 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Poison - Done$"

Emerald_Facility_Class_Battle_Bot_Text_20:
# 91 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Poison$"

Emerald_Facility_Class_Battle_Bot_Text_21:
# 94 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ground - Done$"

Emerald_Facility_Class_Battle_Bot_Text_22:
# 96 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ground$"

Emerald_Facility_Class_Battle_Bot_Text_23:
# 99 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Flying - Done$"

Emerald_Facility_Class_Battle_Bot_Text_24:
# 101 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Flying$"

Emerald_Facility_Class_Battle_Bot_Text_25:
# 104 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Psychic - Done$"

Emerald_Facility_Class_Battle_Bot_Text_26:
# 106 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Psychic$"

Emerald_Facility_Class_Battle_Bot_Text_27:
# 109 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Bug - Done$"

Emerald_Facility_Class_Battle_Bot_Text_28:
# 111 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Bug$"

Emerald_Facility_Class_Battle_Bot_Text_29:
# 114 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Rock - Done$"

Emerald_Facility_Class_Battle_Bot_Text_30:
# 116 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Rock$"

Emerald_Facility_Class_Battle_Bot_Text_31:
# 119 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ghost - Done$"

Emerald_Facility_Class_Battle_Bot_Text_32:
# 121 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ghost$"

Emerald_Facility_Class_Battle_Bot_Text_33:
# 124 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dragon - Done$"

Emerald_Facility_Class_Battle_Bot_Text_34:
# 126 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dragon$"

Emerald_Facility_Class_Battle_Bot_Text_35:
# 129 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dark - Done$"

Emerald_Facility_Class_Battle_Bot_Text_36:
# 131 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dark$"

Emerald_Facility_Class_Battle_Bot_Text_37:
# 134 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Steel - Done$"

Emerald_Facility_Class_Battle_Bot_Text_38:
# 136 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Steel$"

Emerald_Facility_Class_Battle_Bot_Text_39:
# 139 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fairy - Done$"

Emerald_Facility_Class_Battle_Bot_Text_40:
# 141 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fairy$"

Emerald_Facility_Class_Battle_Bot_Text_41:
# 143 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Cancel$"

Emerald_Facility_Class_Battle_Bot_Text_42:
# 165 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Come back whenever you're ready to\n"
	.string "learn.$"

Emerald_Facility_ClassBattle_Normal_Text_0:
# 171 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Normal\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Normal_Text_1:
# 177 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Normal-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Normal_Text_2:
# 179 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Lesson complete. Well done!$"

Emerald_Facility_ClassBattle_Normal_Text_3:
# 181 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Normal-type tactics.$"

Emerald_Facility_ClassBattle_Normal_Text_4:
# 187 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Normal\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Normal_Text_5:
# 189 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Exchange Class Tokens for Pokémon at\n"
	.string "the terminal by the classroom door.$"

Emerald_Facility_ClassBattle_Fire_Text_0:
# 195 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Fire lesson. A\n"
	.string "review won't earn a Class Token. Review\l"
	.string "anyway?$"

Emerald_Facility_ClassBattle_Fire_Text_1:
# 201 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Fire-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Fire_Text_2:
# 205 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Fire-type tactics.$"

Emerald_Facility_ClassBattle_Fire_Text_3:
# 211 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Fire\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Water_Text_0:
# 219 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Water lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Water_Text_1:
# 225 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Water-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Water_Text_2:
# 229 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Water-type tactics.$"

Emerald_Facility_ClassBattle_Water_Text_3:
# 235 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Water\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Grass_Text_0:
# 243 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Grass lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Grass_Text_1:
# 249 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Grass-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Grass_Text_2:
# 253 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Grass-type tactics.$"

Emerald_Facility_ClassBattle_Grass_Text_3:
# 259 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Grass\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Electric_Text_0:
# 267 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Electric\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Electric_Text_1:
# 273 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Electric-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Electric_Text_2:
# 277 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Electric-type tactics.$"

Emerald_Facility_ClassBattle_Electric_Text_3:
# 283 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Electric\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Ice_Text_0:
# 291 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Ice lesson. A\n"
	.string "review won't earn a Class Token. Review\l"
	.string "anyway?$"

Emerald_Facility_ClassBattle_Ice_Text_1:
# 297 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Ice-type Pokémon. Show\n"
	.string "me what you've learned!$"

Emerald_Facility_ClassBattle_Ice_Text_2:
# 301 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Ice-type tactics.$"

Emerald_Facility_ClassBattle_Ice_Text_3:
# 307 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Ice\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Fighting_Text_0:
# 315 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Fighting\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Fighting_Text_1:
# 321 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Fighting-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Fighting_Text_2:
# 325 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Fighting-type tactics.$"

Emerald_Facility_ClassBattle_Fighting_Text_3:
# 331 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Fighting\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Poison_Text_0:
# 339 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Poison\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Poison_Text_1:
# 345 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Poison-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Poison_Text_2:
# 349 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Poison-type tactics.$"

Emerald_Facility_ClassBattle_Poison_Text_3:
# 355 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Poison\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Ground_Text_0:
# 363 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Ground\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Ground_Text_1:
# 369 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Ground-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Ground_Text_2:
# 373 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Ground-type tactics.$"

Emerald_Facility_ClassBattle_Ground_Text_3:
# 379 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Ground\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Flying_Text_0:
# 387 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Flying\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Flying_Text_1:
# 393 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Flying-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Flying_Text_2:
# 397 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Flying-type tactics.$"

Emerald_Facility_ClassBattle_Flying_Text_3:
# 403 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Flying\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Psychic_Text_0:
# 411 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Psychic\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Psychic_Text_1:
# 417 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Psychic-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Psychic_Text_2:
# 421 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Psychic-type tactics.$"

Emerald_Facility_ClassBattle_Psychic_Text_3:
# 427 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Psychic\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Bug_Text_0:
# 435 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Bug lesson. A\n"
	.string "review won't earn a Class Token. Review\l"
	.string "anyway?$"

Emerald_Facility_ClassBattle_Bug_Text_1:
# 441 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Bug-type Pokémon. Show\n"
	.string "me what you've learned!$"

Emerald_Facility_ClassBattle_Bug_Text_2:
# 445 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Bug-type tactics.$"

Emerald_Facility_ClassBattle_Bug_Text_3:
# 451 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Bug\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Rock_Text_0:
# 459 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Rock lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Rock_Text_1:
# 465 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Rock-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Rock_Text_2:
# 469 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Rock-type tactics.$"

Emerald_Facility_ClassBattle_Rock_Text_3:
# 475 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Rock\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Ghost_Text_0:
# 483 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Ghost lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Ghost_Text_1:
# 489 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Ghost-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Ghost_Text_2:
# 493 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Ghost-type tactics.$"

Emerald_Facility_ClassBattle_Ghost_Text_3:
# 499 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Ghost\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Dragon_Text_0:
# 507 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Dragon\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Dragon_Text_1:
# 513 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Dragon-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Dragon_Text_2:
# 517 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Dragon-type tactics.$"

Emerald_Facility_ClassBattle_Dragon_Text_3:
# 523 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Dragon\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Dark_Text_0:
# 531 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Dark lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Dark_Text_1:
# 537 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Dark-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Dark_Text_2:
# 541 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Dark-type tactics.$"

Emerald_Facility_ClassBattle_Dark_Text_3:
# 547 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Dark\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Steel_Text_0:
# 555 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Steel lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Steel_Text_1:
# 561 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Steel-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Steel_Text_2:
# 565 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Steel-type tactics.$"

Emerald_Facility_ClassBattle_Steel_Text_3:
# 571 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Steel\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Fairy_Text_0:
# 579 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Fairy lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Fairy_Text_1:
# 585 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Fairy-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Fairy_Text_2:
# 589 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Fairy-type tactics.$"

Emerald_Facility_ClassBattle_Fairy_Text_3:
# 595 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Fairy\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_Token_Terminal_Text_0:
# 608 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "CLASS TOKEN EXCHANGE\p"
	.string "No Class Tokens detected. Earn tokens\n"
	.string "in class, then return to exchange them\l"
	.string "for Pokémon.$"

Emerald_Facility_Token_Terminal_Text_1:
# 612 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "CLASS TOKEN EXCHANGE\p"
	.string "Insert a Class Token to receive a\n"
	.string "Pokémon. Select a type.$"

Emerald_Facility_Terminal_Bug_Text_0:
# 657 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Bug-type Pokémon:$"

Emerald_Facility_Terminal_Bug_Text_1:
# 658 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Larvesta$"

Emerald_Facility_Terminal_Bug_Text_2:
# 659 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Cutiefly$"

Emerald_Facility_Terminal_Dark_Text_0:
# 673 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Dark-type Pokémon:$"

Emerald_Facility_Terminal_Dark_Text_1:
# 674 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Houndour$"

Emerald_Facility_Terminal_Dark_Text_2:
# 675 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Vullaby$"

Emerald_Facility_Terminal_Dragon_Text_0:
# 689 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Dragon-type Pokémon:$"

Emerald_Facility_Terminal_Dragon_Text_1:
# 690 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Applin$"

Emerald_Facility_Terminal_Dragon_Text_2:
# 691 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dreepy$"

Emerald_Facility_Terminal_Electric_Text_0:
# 705 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Electric-type Pokémon:$"

Emerald_Facility_Terminal_Electric_Text_1:
# 706 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Pawmi$"

Emerald_Facility_Terminal_Electric_Text_2:
# 707 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Wattrel$"

Emerald_Facility_Terminal_Fairy_Text_0:
# 721 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Fairy-type Pokémon:$"

Emerald_Facility_Terminal_Fairy_Text_1:
# 722 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Igglybuff$"

Emerald_Facility_Terminal_Fairy_Text_2:
# 723 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Togepi$"

Emerald_Facility_Terminal_Fighting_Text_0:
# 737 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Fighting-type Pokémon:$"

Emerald_Facility_Terminal_Fighting_Text_1:
# 738 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Riolu$"

Emerald_Facility_Terminal_Fighting_Text_2:
# 739 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Galarian Farfetch'd$"

Emerald_Facility_Terminal_Fire_Text_0:
# 753 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Fire-type Pokémon:$"

Emerald_Facility_Terminal_Fire_Text_1:
# 754 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Growlithe$"

Emerald_Facility_Terminal_Fire_Text_2:
# 755 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Vulpix$"

Emerald_Facility_Terminal_Flying_Text_0:
# 769 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Flying-type Pokémon:$"

Emerald_Facility_Terminal_Flying_Text_1:
# 770 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Noibat$"

Emerald_Facility_Terminal_Flying_Text_2:
# 771 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Rookidee$"

Emerald_Facility_Terminal_Ghost_Text_0:
# 785 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Ghost-type Pokémon:$"

Emerald_Facility_Terminal_Ghost_Text_1:
# 786 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Sinistea$"

Emerald_Facility_Terminal_Ghost_Text_2:
# 787 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Hisuian Zorua$"

Emerald_Facility_Terminal_Grass_Text_0:
# 801 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Grass-type Pokémon:$"

Emerald_Facility_Terminal_Grass_Text_1:
# 802 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Cottonee$"

Emerald_Facility_Terminal_Grass_Text_2:
# 803 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Foongus$"

Emerald_Facility_Terminal_Ground_Text_0:
# 817 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Ground-type Pokémon:$"

Emerald_Facility_Terminal_Ground_Text_1:
# 818 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Diglett$"

Emerald_Facility_Terminal_Ground_Text_2:
# 819 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Drilbur$"

Emerald_Facility_Terminal_Ice_Text_0:
# 833 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Ice-type Pokémon:$"

Emerald_Facility_Terminal_Ice_Text_1:
# 834 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Alolan Sandshrew$"

Emerald_Facility_Terminal_Ice_Text_2:
# 835 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Swinub$"

Emerald_Facility_Terminal_Normal_Text_0:
# 849 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Normal-type Pokémon:$"

Emerald_Facility_Terminal_Normal_Text_1:
# 850 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Tandemaus$"

Emerald_Facility_Terminal_Normal_Text_2:
# 851 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Swablu$"

Emerald_Facility_Terminal_Poison_Text_0:
# 865 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Poison-type Pokémon:$"

Emerald_Facility_Terminal_Poison_Text_1:
# 866 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Toxel$"

Emerald_Facility_Terminal_Poison_Text_2:
# 867 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Paldean Wooper$"

Emerald_Facility_Terminal_Psychic_Text_0:
# 881 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Psychic-type Pokémon:$"

Emerald_Facility_Terminal_Psychic_Text_1:
# 882 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Hatenna$"

Emerald_Facility_Terminal_Psychic_Text_2:
# 883 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Solosis$"

Emerald_Facility_Terminal_Rock_Text_0:
# 897 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Rock-type Pokémon:$"

Emerald_Facility_Terminal_Rock_Text_1:
# 898 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Nacli$"

Emerald_Facility_Terminal_Rock_Text_2:
# 899 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Glimmet$"

Emerald_Facility_Terminal_Steel_Text_0:
# 913 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Steel-type Pokémon:$"

Emerald_Facility_Terminal_Steel_Text_1:
# 914 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Galarian Meowth$"

Emerald_Facility_Terminal_Steel_Text_2:
# 915 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Bronzor$"

Emerald_Facility_Terminal_Water_Text_0:
# 929 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Water-type Pokémon:$"

Emerald_Facility_Terminal_Water_Text_1:
# 930 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Slowpoke$"

Emerald_Facility_Terminal_Water_Text_2:
# 931 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Wingull$"

Emerald_Facility_Terminal_Confirm_Text_0:
# 946 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Exchange 1 Class Token for\n"
	.string "{STR_VAR_1}?$"

Emerald_Facility_Terminal_Confirm_Text_1:
# 955 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Your party and boxes are full. Make\n"
	.string "some room and try again.$"

Emerald_Facility_Terminal_Confirm_Text_2:
# 961 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "{PLAYER} received {STR_VAR_1}!$"

Emerald_Facility_Terminal_Confirm_Text_3:
# 964 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Your party was full, so it was sent to\n"
	.string "the PC.$"
