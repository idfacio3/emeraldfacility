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
# 51 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Class_Battle_Bot_Text_4
# 52 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_NORMAL, Emerald_Facility_Class_Battle_Bot_8
# 55 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_6, 0
Emerald_Facility_Class_Battle_Bot_7:
# 57 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIRE, Emerald_Facility_Class_Battle_Bot_18
# 60 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_8, 1
Emerald_Facility_Class_Battle_Bot_17:
# 62 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_WATER, Emerald_Facility_Class_Battle_Bot_22
# 65 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_10, 2
Emerald_Facility_Class_Battle_Bot_21:
# 67 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GRASS, Emerald_Facility_Class_Battle_Bot_26
# 70 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_12, 3
Emerald_Facility_Class_Battle_Bot_25:
# 72 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ELECTRIC, Emerald_Facility_Class_Battle_Bot_30
# 75 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_14, 4
Emerald_Facility_Class_Battle_Bot_29:
# 77 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ICE, Emerald_Facility_Class_Battle_Bot_34
# 80 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_16, 5
Emerald_Facility_Class_Battle_Bot_33:
# 82 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIGHTING, Emerald_Facility_Class_Battle_Bot_38
# 85 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_18, 6
Emerald_Facility_Class_Battle_Bot_37:
# 87 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_POISON, Emerald_Facility_Class_Battle_Bot_42
# 90 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_20, 7
Emerald_Facility_Class_Battle_Bot_41:
# 92 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GROUND, Emerald_Facility_Class_Battle_Bot_46
# 95 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_22, 8
Emerald_Facility_Class_Battle_Bot_45:
# 97 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FLYING, Emerald_Facility_Class_Battle_Bot_50
# 100 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_24, 9
Emerald_Facility_Class_Battle_Bot_49:
# 102 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_PSYCHIC, Emerald_Facility_Class_Battle_Bot_54
# 105 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_26, 10
Emerald_Facility_Class_Battle_Bot_53:
# 107 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_BUG, Emerald_Facility_Class_Battle_Bot_58
# 110 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_28, 11
Emerald_Facility_Class_Battle_Bot_57:
# 112 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ROCK, Emerald_Facility_Class_Battle_Bot_62
# 115 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_30, 12
Emerald_Facility_Class_Battle_Bot_61:
# 117 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GHOST, Emerald_Facility_Class_Battle_Bot_66
# 120 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_32, 13
Emerald_Facility_Class_Battle_Bot_65:
# 122 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DRAGON, Emerald_Facility_Class_Battle_Bot_70
# 125 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_34, 14
Emerald_Facility_Class_Battle_Bot_69:
# 127 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DARK, Emerald_Facility_Class_Battle_Bot_74
# 130 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_36, 15
Emerald_Facility_Class_Battle_Bot_73:
# 132 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_STEEL, Emerald_Facility_Class_Battle_Bot_78
# 135 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_38, 16
Emerald_Facility_Class_Battle_Bot_77:
# 137 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FAIRY, Emerald_Facility_Class_Battle_Bot_82
# 140 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_40, 17
Emerald_Facility_Class_Battle_Bot_81:
# 142 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 18
# 143 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 144 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 145 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Class_Battle_Bot_87
# 146 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Class_Battle_Bot_88
# 147 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 2, Emerald_Facility_Class_Battle_Bot_89
# 148 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 3, Emerald_Facility_Class_Battle_Bot_90
# 149 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 4, Emerald_Facility_Class_Battle_Bot_91
# 150 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 5, Emerald_Facility_Class_Battle_Bot_92
# 151 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 6, Emerald_Facility_Class_Battle_Bot_93
# 152 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 7, Emerald_Facility_Class_Battle_Bot_94
# 153 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 8, Emerald_Facility_Class_Battle_Bot_95
# 154 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 9, Emerald_Facility_Class_Battle_Bot_96
# 155 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 10, Emerald_Facility_Class_Battle_Bot_97
# 156 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 11, Emerald_Facility_Class_Battle_Bot_98
# 157 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 12, Emerald_Facility_Class_Battle_Bot_99
# 158 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 13, Emerald_Facility_Class_Battle_Bot_100
# 159 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 14, Emerald_Facility_Class_Battle_Bot_101
# 160 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 15, Emerald_Facility_Class_Battle_Bot_102
# 161 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 16, Emerald_Facility_Class_Battle_Bot_103
# 162 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 17, Emerald_Facility_Class_Battle_Bot_104
Emerald_Facility_Class_Battle_Bot_85:
# 164 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Class_Battle_Bot_Text_42
# 165 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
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
	msgbox Emerald_Facility_Class_Battle_Bot_Text_3
Emerald_Facility_Class_Battle_Bot_11:
# 48 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_Class_Battle_Bot_8:
# 53 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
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
# 58 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_7, 1
	goto Emerald_Facility_Class_Battle_Bot_17

Emerald_Facility_Class_Battle_Bot_22:
# 63 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_9, 2
	goto Emerald_Facility_Class_Battle_Bot_21

Emerald_Facility_Class_Battle_Bot_26:
# 68 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_11, 3
	goto Emerald_Facility_Class_Battle_Bot_25

Emerald_Facility_Class_Battle_Bot_30:
# 73 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_13, 4
	goto Emerald_Facility_Class_Battle_Bot_29

Emerald_Facility_Class_Battle_Bot_34:
# 78 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_15, 5
	goto Emerald_Facility_Class_Battle_Bot_33

Emerald_Facility_Class_Battle_Bot_38:
# 83 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_17, 6
	goto Emerald_Facility_Class_Battle_Bot_37

Emerald_Facility_Class_Battle_Bot_42:
# 88 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_19, 7
	goto Emerald_Facility_Class_Battle_Bot_41

Emerald_Facility_Class_Battle_Bot_46:
# 93 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_21, 8
	goto Emerald_Facility_Class_Battle_Bot_45

Emerald_Facility_Class_Battle_Bot_50:
# 98 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_23, 9
	goto Emerald_Facility_Class_Battle_Bot_49

Emerald_Facility_Class_Battle_Bot_54:
# 103 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_25, 10
	goto Emerald_Facility_Class_Battle_Bot_53

Emerald_Facility_Class_Battle_Bot_58:
# 108 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_27, 11
	goto Emerald_Facility_Class_Battle_Bot_57

Emerald_Facility_Class_Battle_Bot_62:
# 113 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_29, 12
	goto Emerald_Facility_Class_Battle_Bot_61

Emerald_Facility_Class_Battle_Bot_66:
# 118 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_31, 13
	goto Emerald_Facility_Class_Battle_Bot_65

Emerald_Facility_Class_Battle_Bot_70:
# 123 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_33, 14
	goto Emerald_Facility_Class_Battle_Bot_69

Emerald_Facility_Class_Battle_Bot_74:
# 128 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_35, 15
	goto Emerald_Facility_Class_Battle_Bot_73

Emerald_Facility_Class_Battle_Bot_78:
# 133 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_37, 16
	goto Emerald_Facility_Class_Battle_Bot_77

Emerald_Facility_Class_Battle_Bot_82:
# 138 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_39, 17
	goto Emerald_Facility_Class_Battle_Bot_81

Emerald_Facility_Class_Battle_Bot_87:
# 145 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Normal
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_88:
# 146 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Fire
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_89:
# 147 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Water
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_90:
# 148 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Grass
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_91:
# 149 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Electric
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_92:
# 150 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Ice
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_93:
# 151 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Fighting
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_94:
# 152 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Poison
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_95:
# 153 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Ground
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_96:
# 154 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Flying
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_97:
# 155 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Psychic
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_98:
# 156 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Bug
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_99:
# 157 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Rock
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_100:
# 158 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Ghost
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_101:
# 159 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Dragon
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_102:
# 160 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Dark
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_103:
# 161 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Steel
	goto Emerald_Facility_Class_Battle_Bot_85

Emerald_Facility_Class_Battle_Bot_104:
# 162 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Fairy
	goto Emerald_Facility_Class_Battle_Bot_85


Emerald_Facility_ClassBattle_Normal::
# 169 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_NORMAL, Emerald_Facility_ClassBattle_Normal_2
Emerald_Facility_ClassBattle_Normal_1:
# 176 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_1
# 177 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 178 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_ANABEL, Emerald_Facility_ClassBattle_Normal_Text_2
# 179 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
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
# 170 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_0, MSGBOX_YESNO
# 171 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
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
# 172 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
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
	call EventScript_FacilityRentalReturnCheck
# 205 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIRE, Emerald_Facility_ClassBattle_Fire_5
# 210 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FIRE
# 211 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 212 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fire_Text_3
# 213 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 214 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 215 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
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
# 206 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fire_Text_2
# 207 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Fire_7:
# 197 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Water::
# 219 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_WATER, Emerald_Facility_ClassBattle_Water_2
Emerald_Facility_ClassBattle_Water_1:
# 226 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Water_Text_1
# 227 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 228 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_SPENSER, Emerald_Facility_ClassBattle_Normal_Text_2
# 229 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 230 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_WATER, Emerald_Facility_ClassBattle_Water_5
# 235 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_WATER
# 236 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 237 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Water_Text_3
# 238 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 239 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 240 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Water_2:
# 220 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Water_Text_0, MSGBOX_YESNO
# 221 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Water_7
	goto Emerald_Facility_ClassBattle_Water_1

Emerald_Facility_ClassBattle_Water_5:
# 231 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Water_Text_2
# 232 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Water_7:
# 222 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Grass::
# 244 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GRASS, Emerald_Facility_ClassBattle_Grass_2
Emerald_Facility_ClassBattle_Grass_1:
# 251 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Grass_Text_1
# 252 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 253 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_GRETA, Emerald_Facility_ClassBattle_Normal_Text_2
# 254 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 255 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GRASS, Emerald_Facility_ClassBattle_Grass_5
# 260 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_GRASS
# 261 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 262 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Grass_Text_3
# 263 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 264 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 265 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Grass_2:
# 245 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Grass_Text_0, MSGBOX_YESNO
# 246 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Grass_7
	goto Emerald_Facility_ClassBattle_Grass_1

Emerald_Facility_ClassBattle_Grass_5:
# 256 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Grass_Text_2
# 257 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Grass_7:
# 247 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Electric::
# 269 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ELECTRIC, Emerald_Facility_ClassBattle_Electric_2
Emerald_Facility_ClassBattle_Electric_1:
# 276 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Electric_Text_1
# 277 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 278 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_NOLAND, Emerald_Facility_ClassBattle_Normal_Text_2
# 279 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 280 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ELECTRIC, Emerald_Facility_ClassBattle_Electric_5
# 285 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_ELECTRIC
# 286 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 287 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Electric_Text_3
# 288 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 289 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 290 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Electric_2:
# 270 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Electric_Text_0, MSGBOX_YESNO
# 271 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Electric_7
	goto Emerald_Facility_ClassBattle_Electric_1

Emerald_Facility_ClassBattle_Electric_5:
# 281 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Electric_Text_2
# 282 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Electric_7:
# 272 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Ice::
# 294 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ICE, Emerald_Facility_ClassBattle_Ice_2
Emerald_Facility_ClassBattle_Ice_1:
# 301 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ice_Text_1
# 302 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 303 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_LUCY, Emerald_Facility_ClassBattle_Normal_Text_2
# 304 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 305 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ICE, Emerald_Facility_ClassBattle_Ice_5
# 310 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_ICE
# 311 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 312 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ice_Text_3
# 313 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 314 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 315 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Ice_2:
# 295 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ice_Text_0, MSGBOX_YESNO
# 296 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Ice_7
	goto Emerald_Facility_ClassBattle_Ice_1

Emerald_Facility_ClassBattle_Ice_5:
# 306 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ice_Text_2
# 307 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Ice_7:
# 297 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Fighting::
# 319 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIGHTING, Emerald_Facility_ClassBattle_Fighting_2
Emerald_Facility_ClassBattle_Fighting_1:
# 326 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fighting_Text_1
# 327 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 328 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_BRANDON, Emerald_Facility_ClassBattle_Normal_Text_2
# 329 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 330 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIGHTING, Emerald_Facility_ClassBattle_Fighting_5
# 335 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FIGHTING
# 336 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 337 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fighting_Text_3
# 338 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 339 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 340 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Fighting_2:
# 320 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fighting_Text_0, MSGBOX_YESNO
# 321 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Fighting_7
	goto Emerald_Facility_ClassBattle_Fighting_1

Emerald_Facility_ClassBattle_Fighting_5:
# 331 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fighting_Text_2
# 332 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Fighting_7:
# 322 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Poison::
# 344 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_POISON, Emerald_Facility_ClassBattle_Poison_2
Emerald_Facility_ClassBattle_Poison_1:
# 351 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Poison_Text_1
# 352 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 353 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_STEVEN, Emerald_Facility_ClassBattle_Normal_Text_2
# 354 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 355 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_POISON, Emerald_Facility_ClassBattle_Poison_5
# 360 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_POISON
# 361 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 362 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Poison_Text_3
# 363 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 364 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 365 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Poison_2:
# 345 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Poison_Text_0, MSGBOX_YESNO
# 346 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Poison_7
	goto Emerald_Facility_ClassBattle_Poison_1

Emerald_Facility_ClassBattle_Poison_5:
# 356 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Poison_Text_2
# 357 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Poison_7:
# 347 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Ground::
# 369 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GROUND, Emerald_Facility_ClassBattle_Ground_2
Emerald_Facility_ClassBattle_Ground_1:
# 376 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ground_Text_1
# 377 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 378 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_RED, Emerald_Facility_ClassBattle_Normal_Text_2
# 379 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 380 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GROUND, Emerald_Facility_ClassBattle_Ground_5
# 385 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_GROUND
# 386 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 387 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ground_Text_3
# 388 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 389 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 390 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Ground_2:
# 370 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ground_Text_0, MSGBOX_YESNO
# 371 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Ground_7
	goto Emerald_Facility_ClassBattle_Ground_1

Emerald_Facility_ClassBattle_Ground_5:
# 381 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ground_Text_2
# 382 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Ground_7:
# 372 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Flying::
# 394 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FLYING, Emerald_Facility_ClassBattle_Flying_2
Emerald_Facility_ClassBattle_Flying_1:
# 401 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Flying_Text_1
# 402 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 403 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_LEAF, Emerald_Facility_ClassBattle_Normal_Text_2
# 404 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 405 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FLYING, Emerald_Facility_ClassBattle_Flying_5
# 410 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FLYING
# 411 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 412 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Flying_Text_3
# 413 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 414 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 415 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Flying_2:
# 395 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Flying_Text_0, MSGBOX_YESNO
# 396 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Flying_7
	goto Emerald_Facility_ClassBattle_Flying_1

Emerald_Facility_ClassBattle_Flying_5:
# 406 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Flying_Text_2
# 407 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Flying_7:
# 397 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Psychic::
# 419 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_PSYCHIC, Emerald_Facility_ClassBattle_Psychic_2
Emerald_Facility_ClassBattle_Psychic_1:
# 426 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Psychic_Text_1
# 427 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 428 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_BRENDAN_PLACEHOLDER, Emerald_Facility_ClassBattle_Normal_Text_2
# 429 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 430 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_PSYCHIC, Emerald_Facility_ClassBattle_Psychic_5
# 435 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_PSYCHIC
# 436 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 437 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Psychic_Text_3
# 438 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 439 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 440 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Psychic_2:
# 420 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Psychic_Text_0, MSGBOX_YESNO
# 421 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Psychic_7
	goto Emerald_Facility_ClassBattle_Psychic_1

Emerald_Facility_ClassBattle_Psychic_5:
# 431 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Psychic_Text_2
# 432 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Psychic_7:
# 422 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Bug::
# 444 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_BUG, Emerald_Facility_ClassBattle_Bug_2
Emerald_Facility_ClassBattle_Bug_1:
# 451 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Bug_Text_1
# 452 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 453 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_MAY_PLACEHOLDER, Emerald_Facility_ClassBattle_Normal_Text_2
# 454 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 455 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_BUG, Emerald_Facility_ClassBattle_Bug_5
# 460 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_BUG
# 461 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 462 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Bug_Text_3
# 463 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 464 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 465 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Bug_2:
# 445 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Bug_Text_0, MSGBOX_YESNO
# 446 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Bug_7
	goto Emerald_Facility_ClassBattle_Bug_1

Emerald_Facility_ClassBattle_Bug_5:
# 456 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Bug_Text_2
# 457 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Bug_7:
# 447 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Rock::
# 469 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ROCK, Emerald_Facility_ClassBattle_Rock_2
Emerald_Facility_ClassBattle_Rock_1:
# 476 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Rock_Text_1
# 477 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 478 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_ROCK, Emerald_Facility_ClassBattle_Normal_Text_2
# 479 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 480 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ROCK, Emerald_Facility_ClassBattle_Rock_5
# 485 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_ROCK
# 486 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 487 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Rock_Text_3
# 488 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 489 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 490 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Rock_2:
# 470 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Rock_Text_0, MSGBOX_YESNO
# 471 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Rock_7
	goto Emerald_Facility_ClassBattle_Rock_1

Emerald_Facility_ClassBattle_Rock_5:
# 481 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Rock_Text_2
# 482 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Rock_7:
# 472 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Ghost::
# 494 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GHOST, Emerald_Facility_ClassBattle_Ghost_2
Emerald_Facility_ClassBattle_Ghost_1:
# 501 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ghost_Text_1
# 502 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 503 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_GHOST, Emerald_Facility_ClassBattle_Normal_Text_2
# 504 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 505 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GHOST, Emerald_Facility_ClassBattle_Ghost_5
# 510 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_GHOST
# 511 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 512 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ghost_Text_3
# 513 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 514 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 515 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Ghost_2:
# 495 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ghost_Text_0, MSGBOX_YESNO
# 496 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Ghost_7
	goto Emerald_Facility_ClassBattle_Ghost_1

Emerald_Facility_ClassBattle_Ghost_5:
# 506 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ghost_Text_2
# 507 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Ghost_7:
# 497 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Dragon::
# 519 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DRAGON, Emerald_Facility_ClassBattle_Dragon_2
Emerald_Facility_ClassBattle_Dragon_1:
# 526 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dragon_Text_1
# 527 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 528 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_DRAGON, Emerald_Facility_ClassBattle_Normal_Text_2
# 529 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 530 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DRAGON, Emerald_Facility_ClassBattle_Dragon_5
# 535 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_DRAGON
# 536 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 537 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dragon_Text_3
# 538 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 539 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 540 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Dragon_2:
# 520 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dragon_Text_0, MSGBOX_YESNO
# 521 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Dragon_7
	goto Emerald_Facility_ClassBattle_Dragon_1

Emerald_Facility_ClassBattle_Dragon_5:
# 531 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dragon_Text_2
# 532 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Dragon_7:
# 522 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Dark::
# 544 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DARK, Emerald_Facility_ClassBattle_Dark_2
Emerald_Facility_ClassBattle_Dark_1:
# 551 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dark_Text_1
# 552 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 553 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_DARK, Emerald_Facility_ClassBattle_Normal_Text_2
# 554 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 555 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DARK, Emerald_Facility_ClassBattle_Dark_5
# 560 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_DARK
# 561 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 562 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dark_Text_3
# 563 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 564 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 565 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Dark_2:
# 545 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dark_Text_0, MSGBOX_YESNO
# 546 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Dark_7
	goto Emerald_Facility_ClassBattle_Dark_1

Emerald_Facility_ClassBattle_Dark_5:
# 556 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dark_Text_2
# 557 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Dark_7:
# 547 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Steel::
# 569 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_STEEL, Emerald_Facility_ClassBattle_Steel_2
Emerald_Facility_ClassBattle_Steel_1:
# 576 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Steel_Text_1
# 577 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 578 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_STEEL, Emerald_Facility_ClassBattle_Normal_Text_2
# 579 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 580 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_STEEL, Emerald_Facility_ClassBattle_Steel_5
# 585 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_STEEL
# 586 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 587 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Steel_Text_3
# 588 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 589 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 590 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Steel_2:
# 570 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Steel_Text_0, MSGBOX_YESNO
# 571 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Steel_7
	goto Emerald_Facility_ClassBattle_Steel_1

Emerald_Facility_ClassBattle_Steel_5:
# 581 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Steel_Text_2
# 582 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Steel_7:
# 572 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Fairy::
# 594 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FAIRY, Emerald_Facility_ClassBattle_Fairy_2
Emerald_Facility_ClassBattle_Fairy_1:
# 601 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fairy_Text_1
# 602 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 603 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_FAIRY, Emerald_Facility_ClassBattle_Normal_Text_2
# 604 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	call EventScript_FacilityRentalReturnCheck
# 605 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FAIRY, Emerald_Facility_ClassBattle_Fairy_5
# 610 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FAIRY
# 611 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	addvar VAR_FACILITY_CLASS_TOKENS_EARNED, 1
# 612 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fairy_Text_3
# 613 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 614 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_5
# 615 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Fairy_2:
# 595 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fairy_Text_0, MSGBOX_YESNO
# 596 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_ClassBattle_Fairy_7
	goto Emerald_Facility_ClassBattle_Fairy_1

Emerald_Facility_ClassBattle_Fairy_5:
# 606 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fairy_Text_2
# 607 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end

Emerald_Facility_ClassBattle_Fairy_7:
# 597 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_Token_Terminal::
# 622 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	lockall
# 623 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	checkitem ITEM_CLASS_TOKEN
# 624 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Emerald_Facility_Token_Terminal_2
# 629 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Token_Terminal_Text_1
# 630 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_28, 0
# 631 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_36, 1
# 632 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_34, 2
# 633 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_14, 3
# 634 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_40, 4
# 635 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_18, 5
# 636 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_8, 6
# 637 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_24, 7
# 638 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_32, 8
# 639 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_12, 9
# 640 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_22, 10
# 641 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_16, 11
# 642 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_6, 12
# 643 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_20, 13
# 644 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_26, 14
# 645 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_30, 15
# 646 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_38, 16
# 647 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_10, 17
# 648 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 18
# 649 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 650 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 651 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Token_Terminal_6
# 652 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Token_Terminal_7
# 653 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 2, Emerald_Facility_Token_Terminal_8
# 654 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 3, Emerald_Facility_Token_Terminal_9
# 655 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 4, Emerald_Facility_Token_Terminal_10
# 656 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 5, Emerald_Facility_Token_Terminal_11
# 657 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 6, Emerald_Facility_Token_Terminal_12
# 658 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 7, Emerald_Facility_Token_Terminal_13
# 659 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 8, Emerald_Facility_Token_Terminal_14
# 660 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 9, Emerald_Facility_Token_Terminal_15
# 661 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 10, Emerald_Facility_Token_Terminal_16
# 662 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 11, Emerald_Facility_Token_Terminal_17
# 663 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 12, Emerald_Facility_Token_Terminal_18
# 664 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 13, Emerald_Facility_Token_Terminal_19
# 665 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 14, Emerald_Facility_Token_Terminal_20
# 666 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 15, Emerald_Facility_Token_Terminal_21
# 667 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 16, Emerald_Facility_Token_Terminal_22
# 668 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 17, Emerald_Facility_Token_Terminal_23
Emerald_Facility_Token_Terminal_4:
# 670 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	return

Emerald_Facility_Token_Terminal_2:
# 625 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Token_Terminal_Text_0
# 626 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Token_Terminal_6:
# 651 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Bug
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_7:
# 652 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Dark
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_8:
# 653 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Dragon
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_9:
# 654 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Electric
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_10:
# 655 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Fairy
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_11:
# 656 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Fighting
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_12:
# 657 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Fire
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_13:
# 658 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Flying
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_14:
# 659 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Ghost
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_15:
# 660 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Grass
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_16:
# 661 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Ground
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_17:
# 662 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Ice
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_18:
# 663 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Normal
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_19:
# 664 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Poison
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_20:
# 665 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Psychic
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_21:
# 666 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Rock
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_22:
# 667 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Steel
	goto Emerald_Facility_Token_Terminal_4

Emerald_Facility_Token_Terminal_23:
# 668 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Water
	goto Emerald_Facility_Token_Terminal_4


Emerald_Facility_Terminal_Bug::
# 674 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Bug_Text_0
# 675 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Bug_Text_1, 0
# 676 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Bug_Text_2, 1
# 677 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 678 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 679 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 680 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Bug_3
# 681 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Bug_4
# 683 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Bug_1:
# 686 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Bug_3:
# 680 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_LARVESTA
	goto Emerald_Facility_Terminal_Bug_1

Emerald_Facility_Terminal_Bug_4:
# 681 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_CUTIEFLY
	goto Emerald_Facility_Terminal_Bug_1


Emerald_Facility_Terminal_Dark::
# 690 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Dark_Text_0
# 691 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Dark_Text_1, 0
# 692 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Dark_Text_2, 1
# 693 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 694 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 695 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 696 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Dark_3
# 697 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Dark_4
# 699 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Dark_1:
# 702 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Dark_3:
# 696 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_HOUNDOUR
	goto Emerald_Facility_Terminal_Dark_1

Emerald_Facility_Terminal_Dark_4:
# 697 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_VULLABY
	goto Emerald_Facility_Terminal_Dark_1


Emerald_Facility_Terminal_Dragon::
# 706 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Dragon_Text_0
# 707 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Dragon_Text_1, 0
# 708 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Dragon_Text_2, 1
# 709 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 710 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 711 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 712 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Dragon_3
# 713 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Dragon_4
# 715 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Dragon_1:
# 718 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Dragon_3:
# 712 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_APPLIN
	goto Emerald_Facility_Terminal_Dragon_1

Emerald_Facility_Terminal_Dragon_4:
# 713 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_DREEPY
	goto Emerald_Facility_Terminal_Dragon_1


Emerald_Facility_Terminal_Electric::
# 722 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Electric_Text_0
# 723 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Electric_Text_1, 0
# 724 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Electric_Text_2, 1
# 725 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 726 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 727 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 728 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Electric_3
# 729 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Electric_4
# 731 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Electric_1:
# 734 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Electric_3:
# 728 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_PAWMI
	goto Emerald_Facility_Terminal_Electric_1

Emerald_Facility_Terminal_Electric_4:
# 729 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_WATTREL
	goto Emerald_Facility_Terminal_Electric_1


Emerald_Facility_Terminal_Fairy::
# 738 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Fairy_Text_0
# 739 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fairy_Text_1, 0
# 740 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fairy_Text_2, 1
# 741 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 742 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 743 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 744 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Fairy_3
# 745 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Fairy_4
# 747 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Fairy_1:
# 750 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Fairy_3:
# 744 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_IGGLYBUFF
	goto Emerald_Facility_Terminal_Fairy_1

Emerald_Facility_Terminal_Fairy_4:
# 745 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_TOGEPI
	goto Emerald_Facility_Terminal_Fairy_1


Emerald_Facility_Terminal_Fighting::
# 754 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Fighting_Text_0
# 755 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fighting_Text_1, 0
# 756 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fighting_Text_2, 1
# 757 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 758 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 759 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 760 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Fighting_3
# 761 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Fighting_4
# 763 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Fighting_1:
# 766 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Fighting_3:
# 760 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_RIOLU
	goto Emerald_Facility_Terminal_Fighting_1

Emerald_Facility_Terminal_Fighting_4:
# 761 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_FARFETCHD_GALAR
	goto Emerald_Facility_Terminal_Fighting_1


Emerald_Facility_Terminal_Fire::
# 770 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Fire_Text_0
# 771 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fire_Text_1, 0
# 772 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Fire_Text_2, 1
# 773 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 774 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 775 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 776 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Fire_3
# 777 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Fire_4
# 779 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Fire_1:
# 782 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Fire_3:
# 776 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_GROWLITHE
	goto Emerald_Facility_Terminal_Fire_1

Emerald_Facility_Terminal_Fire_4:
# 777 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_VULPIX
	goto Emerald_Facility_Terminal_Fire_1


Emerald_Facility_Terminal_Flying::
# 786 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Flying_Text_0
# 787 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Flying_Text_1, 0
# 788 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Flying_Text_2, 1
# 789 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 790 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 791 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 792 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Flying_3
# 793 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Flying_4
# 795 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Flying_1:
# 798 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Flying_3:
# 792 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_NOIBAT
	goto Emerald_Facility_Terminal_Flying_1

Emerald_Facility_Terminal_Flying_4:
# 793 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_ROOKIDEE
	goto Emerald_Facility_Terminal_Flying_1


Emerald_Facility_Terminal_Ghost::
# 802 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Ghost_Text_0
# 803 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ghost_Text_1, 0
# 804 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ghost_Text_2, 1
# 805 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 806 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 807 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 808 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Ghost_3
# 809 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Ghost_4
# 811 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Ghost_1:
# 814 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Ghost_3:
# 808 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SINISTEA
	goto Emerald_Facility_Terminal_Ghost_1

Emerald_Facility_Terminal_Ghost_4:
# 809 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_ZORUA_HISUI
	goto Emerald_Facility_Terminal_Ghost_1


Emerald_Facility_Terminal_Grass::
# 818 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Grass_Text_0
# 819 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Grass_Text_1, 0
# 820 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Grass_Text_2, 1
# 821 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 822 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 823 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 824 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Grass_3
# 825 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Grass_4
# 827 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Grass_1:
# 830 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Grass_3:
# 824 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_COTTONEE
	goto Emerald_Facility_Terminal_Grass_1

Emerald_Facility_Terminal_Grass_4:
# 825 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_FOONGUS
	goto Emerald_Facility_Terminal_Grass_1


Emerald_Facility_Terminal_Ground::
# 834 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Ground_Text_0
# 835 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ground_Text_1, 0
# 836 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ground_Text_2, 1
# 837 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 838 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 839 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 840 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Ground_3
# 841 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Ground_4
# 843 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Ground_1:
# 846 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Ground_3:
# 840 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_DIGLETT
	goto Emerald_Facility_Terminal_Ground_1

Emerald_Facility_Terminal_Ground_4:
# 841 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_DRILBUR
	goto Emerald_Facility_Terminal_Ground_1


Emerald_Facility_Terminal_Ice::
# 850 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Ice_Text_0
# 851 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ice_Text_1, 0
# 852 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Ice_Text_2, 1
# 853 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 854 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 855 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 856 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Ice_3
# 857 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Ice_4
# 859 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Ice_1:
# 862 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Ice_3:
# 856 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SANDSHREW_ALOLA
	goto Emerald_Facility_Terminal_Ice_1

Emerald_Facility_Terminal_Ice_4:
# 857 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SWINUB
	goto Emerald_Facility_Terminal_Ice_1


Emerald_Facility_Terminal_Normal::
# 866 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Normal_Text_0
# 867 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Normal_Text_1, 0
# 868 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Normal_Text_2, 1
# 869 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 870 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 871 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 872 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Normal_3
# 873 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Normal_4
# 875 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Normal_1:
# 878 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Normal_3:
# 872 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_TANDEMAUS
	goto Emerald_Facility_Terminal_Normal_1

Emerald_Facility_Terminal_Normal_4:
# 873 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SWABLU
	goto Emerald_Facility_Terminal_Normal_1


Emerald_Facility_Terminal_Poison::
# 882 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Poison_Text_0
# 883 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Poison_Text_1, 0
# 884 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Poison_Text_2, 1
# 885 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 886 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 887 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 888 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Poison_3
# 889 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Poison_4
# 891 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Poison_1:
# 894 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Poison_3:
# 888 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_TOXEL
	goto Emerald_Facility_Terminal_Poison_1

Emerald_Facility_Terminal_Poison_4:
# 889 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_WOOPER_PALDEA
	goto Emerald_Facility_Terminal_Poison_1


Emerald_Facility_Terminal_Psychic::
# 898 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Psychic_Text_0
# 899 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Psychic_Text_1, 0
# 900 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Psychic_Text_2, 1
# 901 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 902 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 903 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 904 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Psychic_3
# 905 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Psychic_4
# 907 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Psychic_1:
# 910 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Psychic_3:
# 904 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_HATENNA
	goto Emerald_Facility_Terminal_Psychic_1

Emerald_Facility_Terminal_Psychic_4:
# 905 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SOLOSIS
	goto Emerald_Facility_Terminal_Psychic_1


Emerald_Facility_Terminal_Rock::
# 914 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Rock_Text_0
# 915 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Rock_Text_1, 0
# 916 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Rock_Text_2, 1
# 917 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 918 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 919 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 920 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Rock_3
# 921 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Rock_4
# 923 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Rock_1:
# 926 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Rock_3:
# 920 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_NACLI
	goto Emerald_Facility_Terminal_Rock_1

Emerald_Facility_Terminal_Rock_4:
# 921 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_GLIMMET
	goto Emerald_Facility_Terminal_Rock_1


Emerald_Facility_Terminal_Steel::
# 930 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Steel_Text_0
# 931 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Steel_Text_1, 0
# 932 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Steel_Text_2, 1
# 933 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 934 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 935 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 936 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Steel_3
# 937 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Steel_4
# 939 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Steel_1:
# 942 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Steel_3:
# 936 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_MEOWTH_GALAR
	goto Emerald_Facility_Terminal_Steel_1

Emerald_Facility_Terminal_Steel_4:
# 937 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_BRONZOR
	goto Emerald_Facility_Terminal_Steel_1


Emerald_Facility_Terminal_Water::
# 946 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Water_Text_0
# 947 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Water_Text_1, 0
# 948 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Terminal_Water_Text_2, 1
# 949 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_41, 2
# 950 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 951 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 952 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Terminal_Water_3
# 953 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Terminal_Water_4
# 955 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Water_1:
# 958 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_Terminal_Confirm
	return

Emerald_Facility_Terminal_Water_3:
# 952 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_SLOWPOKE
	goto Emerald_Facility_Terminal_Water_1

Emerald_Facility_Terminal_Water_4:
# 953 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setvar VAR_0x8004, SPECIES_WINGULL
	goto Emerald_Facility_Terminal_Water_1


Emerald_Facility_Terminal_Confirm::
# 962 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	bufferspeciesname STR_VAR_1, VAR_0x8004
# 963 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Confirm_Text_0, MSGBOX_YESNO
# 964 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Emerald_Facility_Terminal_Confirm_2
# 968 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	special FacilityGetTokenMonLevel
# 969 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	givemon VAR_0x8004, VAR_0x8005
# 970 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	copyvar VAR_0x8006, VAR_RESULT
# 971 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_0x8006, MON_CANT_GIVE
	goto_if_eq Emerald_Facility_Terminal_Confirm_5
# 976 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	removeitem ITEM_CLASS_TOKEN
# 977 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 978 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Confirm_Text_2
# 979 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	waitfanfare
# 980 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	compare VAR_0x8006, MON_GIVEN_TO_PC
	goto_if_eq Emerald_Facility_Terminal_Confirm_8
Emerald_Facility_Terminal_Confirm_7:
# 983 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	return

Emerald_Facility_Terminal_Confirm_2:
# 965 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Confirm_5:
# 972 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Terminal_Confirm_Text_1
# 973 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	releaseall
	end

Emerald_Facility_Terminal_Confirm_8:
# 981 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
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
# 46 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've finished this term's lessons.\n"
	.string "Come back after you earn your next\l"
	.string "badge!$"

Emerald_Facility_Class_Battle_Bot_Text_4:
# 51 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Welcome to class! Which type would you\n"
	.string "like to study today?$"

Emerald_Facility_Class_Battle_Bot_Text_5:
# 53 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Normal - Done$"

Emerald_Facility_Class_Battle_Bot_Text_6:
# 55 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Normal$"

Emerald_Facility_Class_Battle_Bot_Text_7:
# 58 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fire - Done$"

Emerald_Facility_Class_Battle_Bot_Text_8:
# 60 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fire$"

Emerald_Facility_Class_Battle_Bot_Text_9:
# 63 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Water - Done$"

Emerald_Facility_Class_Battle_Bot_Text_10:
# 65 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Water$"

Emerald_Facility_Class_Battle_Bot_Text_11:
# 68 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Grass - Done$"

Emerald_Facility_Class_Battle_Bot_Text_12:
# 70 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Grass$"

Emerald_Facility_Class_Battle_Bot_Text_13:
# 73 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Electric - Done$"

Emerald_Facility_Class_Battle_Bot_Text_14:
# 75 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Electric$"

Emerald_Facility_Class_Battle_Bot_Text_15:
# 78 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ice - Done$"

Emerald_Facility_Class_Battle_Bot_Text_16:
# 80 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ice$"

Emerald_Facility_Class_Battle_Bot_Text_17:
# 83 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fighting - Done$"

Emerald_Facility_Class_Battle_Bot_Text_18:
# 85 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fighting$"

Emerald_Facility_Class_Battle_Bot_Text_19:
# 88 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Poison - Done$"

Emerald_Facility_Class_Battle_Bot_Text_20:
# 90 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Poison$"

Emerald_Facility_Class_Battle_Bot_Text_21:
# 93 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ground - Done$"

Emerald_Facility_Class_Battle_Bot_Text_22:
# 95 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ground$"

Emerald_Facility_Class_Battle_Bot_Text_23:
# 98 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Flying - Done$"

Emerald_Facility_Class_Battle_Bot_Text_24:
# 100 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Flying$"

Emerald_Facility_Class_Battle_Bot_Text_25:
# 103 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Psychic - Done$"

Emerald_Facility_Class_Battle_Bot_Text_26:
# 105 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Psychic$"

Emerald_Facility_Class_Battle_Bot_Text_27:
# 108 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Bug - Done$"

Emerald_Facility_Class_Battle_Bot_Text_28:
# 110 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Bug$"

Emerald_Facility_Class_Battle_Bot_Text_29:
# 113 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Rock - Done$"

Emerald_Facility_Class_Battle_Bot_Text_30:
# 115 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Rock$"

Emerald_Facility_Class_Battle_Bot_Text_31:
# 118 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ghost - Done$"

Emerald_Facility_Class_Battle_Bot_Text_32:
# 120 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ghost$"

Emerald_Facility_Class_Battle_Bot_Text_33:
# 123 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dragon - Done$"

Emerald_Facility_Class_Battle_Bot_Text_34:
# 125 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dragon$"

Emerald_Facility_Class_Battle_Bot_Text_35:
# 128 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dark - Done$"

Emerald_Facility_Class_Battle_Bot_Text_36:
# 130 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dark$"

Emerald_Facility_Class_Battle_Bot_Text_37:
# 133 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Steel - Done$"

Emerald_Facility_Class_Battle_Bot_Text_38:
# 135 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Steel$"

Emerald_Facility_Class_Battle_Bot_Text_39:
# 138 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fairy - Done$"

Emerald_Facility_Class_Battle_Bot_Text_40:
# 140 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fairy$"

Emerald_Facility_Class_Battle_Bot_Text_41:
# 142 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Cancel$"

Emerald_Facility_Class_Battle_Bot_Text_42:
# 164 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Come back whenever you're ready to\n"
	.string "learn.$"

Emerald_Facility_ClassBattle_Normal_Text_0:
# 170 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Normal\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Normal_Text_1:
# 176 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Normal-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Normal_Text_2:
# 178 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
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
# 206 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Fire-type tactics.$"

Emerald_Facility_ClassBattle_Fire_Text_3:
# 212 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Fire\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Water_Text_0:
# 220 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Water lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Water_Text_1:
# 226 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Water-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Water_Text_2:
# 231 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Water-type tactics.$"

Emerald_Facility_ClassBattle_Water_Text_3:
# 237 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Water\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Grass_Text_0:
# 245 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Grass lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Grass_Text_1:
# 251 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Grass-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Grass_Text_2:
# 256 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Grass-type tactics.$"

Emerald_Facility_ClassBattle_Grass_Text_3:
# 262 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Grass\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Electric_Text_0:
# 270 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Electric\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Electric_Text_1:
# 276 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Electric-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Electric_Text_2:
# 281 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Electric-type tactics.$"

Emerald_Facility_ClassBattle_Electric_Text_3:
# 287 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Electric\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Ice_Text_0:
# 295 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Ice lesson. A\n"
	.string "review won't earn a Class Token. Review\l"
	.string "anyway?$"

Emerald_Facility_ClassBattle_Ice_Text_1:
# 301 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Ice-type Pokémon. Show\n"
	.string "me what you've learned!$"

Emerald_Facility_ClassBattle_Ice_Text_2:
# 306 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Ice-type tactics.$"

Emerald_Facility_ClassBattle_Ice_Text_3:
# 312 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Ice\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Fighting_Text_0:
# 320 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Fighting\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Fighting_Text_1:
# 326 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Fighting-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Fighting_Text_2:
# 331 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Fighting-type tactics.$"

Emerald_Facility_ClassBattle_Fighting_Text_3:
# 337 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Fighting\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Poison_Text_0:
# 345 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Poison\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Poison_Text_1:
# 351 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Poison-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Poison_Text_2:
# 356 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Poison-type tactics.$"

Emerald_Facility_ClassBattle_Poison_Text_3:
# 362 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Poison\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Ground_Text_0:
# 370 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Ground\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Ground_Text_1:
# 376 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Ground-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Ground_Text_2:
# 381 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Ground-type tactics.$"

Emerald_Facility_ClassBattle_Ground_Text_3:
# 387 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Ground\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Flying_Text_0:
# 395 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Flying\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Flying_Text_1:
# 401 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Flying-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Flying_Text_2:
# 406 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Flying-type tactics.$"

Emerald_Facility_ClassBattle_Flying_Text_3:
# 412 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Flying\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Psychic_Text_0:
# 420 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Psychic\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Psychic_Text_1:
# 426 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Psychic-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Psychic_Text_2:
# 431 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Psychic-type tactics.$"

Emerald_Facility_ClassBattle_Psychic_Text_3:
# 437 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Psychic\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Bug_Text_0:
# 445 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Bug lesson. A\n"
	.string "review won't earn a Class Token. Review\l"
	.string "anyway?$"

Emerald_Facility_ClassBattle_Bug_Text_1:
# 451 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Bug-type Pokémon. Show\n"
	.string "me what you've learned!$"

Emerald_Facility_ClassBattle_Bug_Text_2:
# 456 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Bug-type tactics.$"

Emerald_Facility_ClassBattle_Bug_Text_3:
# 462 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Bug\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Rock_Text_0:
# 470 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Rock lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Rock_Text_1:
# 476 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Rock-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Rock_Text_2:
# 481 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Rock-type tactics.$"

Emerald_Facility_ClassBattle_Rock_Text_3:
# 487 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Rock\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Ghost_Text_0:
# 495 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Ghost lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Ghost_Text_1:
# 501 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Ghost-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Ghost_Text_2:
# 506 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Ghost-type tactics.$"

Emerald_Facility_ClassBattle_Ghost_Text_3:
# 512 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Ghost\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Dragon_Text_0:
# 520 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Dragon\n"
	.string "lesson. A review won't earn a Class\l"
	.string "Token. Review anyway?$"

Emerald_Facility_ClassBattle_Dragon_Text_1:
# 526 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Dragon-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Dragon_Text_2:
# 531 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Dragon-type tactics.$"

Emerald_Facility_ClassBattle_Dragon_Text_3:
# 537 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Dragon\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Dark_Text_0:
# 545 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Dark lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Dark_Text_1:
# 551 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Dark-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Dark_Text_2:
# 556 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Dark-type tactics.$"

Emerald_Facility_ClassBattle_Dark_Text_3:
# 562 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Dark\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Steel_Text_0:
# 570 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Steel lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Steel_Text_1:
# 576 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Steel-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Steel_Text_2:
# 581 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Steel-type tactics.$"

Emerald_Facility_ClassBattle_Steel_Text_3:
# 587 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Steel\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Fairy_Text_0:
# 595 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "You've already passed the Fairy lesson.\n"
	.string "A review won't earn a Class Token.\l"
	.string "Review anyway?$"

Emerald_Facility_ClassBattle_Fairy_Text_1:
# 601 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Fairy-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Fairy_Text_2:
# 606 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Fairy-type tactics.$"

Emerald_Facility_ClassBattle_Fairy_Text_3:
# 612 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's a passing grade in the Fairy\n"
	.string "lesson. Here's a Class Token!$"

Emerald_Facility_Token_Terminal_Text_0:
# 625 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "CLASS TOKEN EXCHANGE\p"
	.string "No Class Tokens detected. Earn tokens\n"
	.string "in class, then return to exchange them\l"
	.string "for Pokémon.$"

Emerald_Facility_Token_Terminal_Text_1:
# 629 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "CLASS TOKEN EXCHANGE\p"
	.string "Insert a Class Token to receive a\n"
	.string "Pokémon. Select a type.$"

Emerald_Facility_Terminal_Bug_Text_0:
# 674 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Bug-type Pokémon:$"

Emerald_Facility_Terminal_Bug_Text_1:
# 675 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Larvesta$"

Emerald_Facility_Terminal_Bug_Text_2:
# 676 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Cutiefly$"

Emerald_Facility_Terminal_Dark_Text_0:
# 690 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Dark-type Pokémon:$"

Emerald_Facility_Terminal_Dark_Text_1:
# 691 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Houndour$"

Emerald_Facility_Terminal_Dark_Text_2:
# 692 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Vullaby$"

Emerald_Facility_Terminal_Dragon_Text_0:
# 706 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Dragon-type Pokémon:$"

Emerald_Facility_Terminal_Dragon_Text_1:
# 707 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Applin$"

Emerald_Facility_Terminal_Dragon_Text_2:
# 708 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dreepy$"

Emerald_Facility_Terminal_Electric_Text_0:
# 722 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Electric-type Pokémon:$"

Emerald_Facility_Terminal_Electric_Text_1:
# 723 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Pawmi$"

Emerald_Facility_Terminal_Electric_Text_2:
# 724 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Wattrel$"

Emerald_Facility_Terminal_Fairy_Text_0:
# 738 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Fairy-type Pokémon:$"

Emerald_Facility_Terminal_Fairy_Text_1:
# 739 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Igglybuff$"

Emerald_Facility_Terminal_Fairy_Text_2:
# 740 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Togepi$"

Emerald_Facility_Terminal_Fighting_Text_0:
# 754 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Fighting-type Pokémon:$"

Emerald_Facility_Terminal_Fighting_Text_1:
# 755 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Riolu$"

Emerald_Facility_Terminal_Fighting_Text_2:
# 756 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Galarian Farfetch'd$"

Emerald_Facility_Terminal_Fire_Text_0:
# 770 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Fire-type Pokémon:$"

Emerald_Facility_Terminal_Fire_Text_1:
# 771 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Growlithe$"

Emerald_Facility_Terminal_Fire_Text_2:
# 772 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Vulpix$"

Emerald_Facility_Terminal_Flying_Text_0:
# 786 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Flying-type Pokémon:$"

Emerald_Facility_Terminal_Flying_Text_1:
# 787 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Noibat$"

Emerald_Facility_Terminal_Flying_Text_2:
# 788 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Rookidee$"

Emerald_Facility_Terminal_Ghost_Text_0:
# 802 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Ghost-type Pokémon:$"

Emerald_Facility_Terminal_Ghost_Text_1:
# 803 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Sinistea$"

Emerald_Facility_Terminal_Ghost_Text_2:
# 804 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Hisuian Zorua$"

Emerald_Facility_Terminal_Grass_Text_0:
# 818 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Grass-type Pokémon:$"

Emerald_Facility_Terminal_Grass_Text_1:
# 819 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Cottonee$"

Emerald_Facility_Terminal_Grass_Text_2:
# 820 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Foongus$"

Emerald_Facility_Terminal_Ground_Text_0:
# 834 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Ground-type Pokémon:$"

Emerald_Facility_Terminal_Ground_Text_1:
# 835 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Diglett$"

Emerald_Facility_Terminal_Ground_Text_2:
# 836 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Drilbur$"

Emerald_Facility_Terminal_Ice_Text_0:
# 850 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Ice-type Pokémon:$"

Emerald_Facility_Terminal_Ice_Text_1:
# 851 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Alolan Sandshrew$"

Emerald_Facility_Terminal_Ice_Text_2:
# 852 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Swinub$"

Emerald_Facility_Terminal_Normal_Text_0:
# 866 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Normal-type Pokémon:$"

Emerald_Facility_Terminal_Normal_Text_1:
# 867 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Tandemaus$"

Emerald_Facility_Terminal_Normal_Text_2:
# 868 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Swablu$"

Emerald_Facility_Terminal_Poison_Text_0:
# 882 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Poison-type Pokémon:$"

Emerald_Facility_Terminal_Poison_Text_1:
# 883 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Toxel$"

Emerald_Facility_Terminal_Poison_Text_2:
# 884 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Paldean Wooper$"

Emerald_Facility_Terminal_Psychic_Text_0:
# 898 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Psychic-type Pokémon:$"

Emerald_Facility_Terminal_Psychic_Text_1:
# 899 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Hatenna$"

Emerald_Facility_Terminal_Psychic_Text_2:
# 900 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Solosis$"

Emerald_Facility_Terminal_Rock_Text_0:
# 914 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Rock-type Pokémon:$"

Emerald_Facility_Terminal_Rock_Text_1:
# 915 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Nacli$"

Emerald_Facility_Terminal_Rock_Text_2:
# 916 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Glimmet$"

Emerald_Facility_Terminal_Steel_Text_0:
# 930 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Steel-type Pokémon:$"

Emerald_Facility_Terminal_Steel_Text_1:
# 931 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Galarian Meowth$"

Emerald_Facility_Terminal_Steel_Text_2:
# 932 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Bronzor$"

Emerald_Facility_Terminal_Water_Text_0:
# 946 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Available Water-type Pokémon:$"

Emerald_Facility_Terminal_Water_Text_1:
# 947 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Slowpoke$"

Emerald_Facility_Terminal_Water_Text_2:
# 948 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Wingull$"

Emerald_Facility_Terminal_Confirm_Text_0:
# 963 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Exchange 1 Class Token for\n"
	.string "{STR_VAR_1}?$"

Emerald_Facility_Terminal_Confirm_Text_1:
# 972 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Your party and boxes are full. Make\n"
	.string "some room and try again.$"

Emerald_Facility_Terminal_Confirm_Text_2:
# 978 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "{PLAYER} received {STR_VAR_1}!$"

Emerald_Facility_Terminal_Confirm_Text_3:
# 981 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Your party was full, so it was sent to\n"
	.string "the PC.$"
