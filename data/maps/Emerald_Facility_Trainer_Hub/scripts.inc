Emerald_Facility_Trainer_Hub_MapScripts::
	.byte 0


Emerald_Facility_Trainer_Hub_Directions::
# 9 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	lock
# 10 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	faceplayer
# 11 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Trainer_Hub_Directions_Text_0
# 12 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return


Emerald_Facility_Sign_Dorm::
# 16 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Sign_Dorm_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Sign_Classroom::
# 20 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Sign_Classroom_Text_0, MSGBOX_SIGN
	return


Emerald_Facility_Sign_TrophyRoom::
# 24 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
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
	msgbox Emerald_Facility_Class_Battle_Bot_Text_1
# 40 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_NORMAL, Emerald_Facility_Class_Battle_Bot_5
# 43 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_3, 0
Emerald_Facility_Class_Battle_Bot_4:
# 45 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIRE, Emerald_Facility_Class_Battle_Bot_9
# 48 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_5, 1
Emerald_Facility_Class_Battle_Bot_8:
# 50 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_WATER, Emerald_Facility_Class_Battle_Bot_13
# 53 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_7, 2
Emerald_Facility_Class_Battle_Bot_12:
# 55 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GRASS, Emerald_Facility_Class_Battle_Bot_17
# 58 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_9, 3
Emerald_Facility_Class_Battle_Bot_16:
# 60 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ELECTRIC, Emerald_Facility_Class_Battle_Bot_21
# 63 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_11, 4
Emerald_Facility_Class_Battle_Bot_20:
# 65 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ICE, Emerald_Facility_Class_Battle_Bot_25
# 68 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_13, 5
Emerald_Facility_Class_Battle_Bot_24:
# 70 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIGHTING, Emerald_Facility_Class_Battle_Bot_29
# 73 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_15, 6
Emerald_Facility_Class_Battle_Bot_28:
# 75 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_POISON, Emerald_Facility_Class_Battle_Bot_33
# 78 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_17, 7
Emerald_Facility_Class_Battle_Bot_32:
# 80 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GROUND, Emerald_Facility_Class_Battle_Bot_37
# 83 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_19, 8
Emerald_Facility_Class_Battle_Bot_36:
# 85 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FLYING, Emerald_Facility_Class_Battle_Bot_41
# 88 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_21, 9
Emerald_Facility_Class_Battle_Bot_40:
# 90 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_PSYCHIC, Emerald_Facility_Class_Battle_Bot_45
# 93 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_23, 10
Emerald_Facility_Class_Battle_Bot_44:
# 95 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_BUG, Emerald_Facility_Class_Battle_Bot_49
# 98 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_25, 11
Emerald_Facility_Class_Battle_Bot_48:
# 100 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ROCK, Emerald_Facility_Class_Battle_Bot_53
# 103 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_27, 12
Emerald_Facility_Class_Battle_Bot_52:
# 105 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GHOST, Emerald_Facility_Class_Battle_Bot_57
# 108 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_29, 13
Emerald_Facility_Class_Battle_Bot_56:
# 110 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DRAGON, Emerald_Facility_Class_Battle_Bot_61
# 113 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_31, 14
Emerald_Facility_Class_Battle_Bot_60:
# 115 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DARK, Emerald_Facility_Class_Battle_Bot_65
# 118 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_33, 15
Emerald_Facility_Class_Battle_Bot_64:
# 120 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_STEEL, Emerald_Facility_Class_Battle_Bot_69
# 123 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_35, 16
Emerald_Facility_Class_Battle_Bot_68:
# 125 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FAIRY, Emerald_Facility_Class_Battle_Bot_73
# 128 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_37, 17
Emerald_Facility_Class_Battle_Bot_72:
# 130 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_38, 18
# 131 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 132 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	switch VAR_RESULT
# 133 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 0, Emerald_Facility_Class_Battle_Bot_78
# 134 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 1, Emerald_Facility_Class_Battle_Bot_79
# 135 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 2, Emerald_Facility_Class_Battle_Bot_80
# 136 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 3, Emerald_Facility_Class_Battle_Bot_81
# 137 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 4, Emerald_Facility_Class_Battle_Bot_82
# 138 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 5, Emerald_Facility_Class_Battle_Bot_83
# 139 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 6, Emerald_Facility_Class_Battle_Bot_84
# 140 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 7, Emerald_Facility_Class_Battle_Bot_85
# 141 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 8, Emerald_Facility_Class_Battle_Bot_86
# 142 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 9, Emerald_Facility_Class_Battle_Bot_87
# 143 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 10, Emerald_Facility_Class_Battle_Bot_88
# 144 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 11, Emerald_Facility_Class_Battle_Bot_89
# 145 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 12, Emerald_Facility_Class_Battle_Bot_90
# 146 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 13, Emerald_Facility_Class_Battle_Bot_91
# 147 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 14, Emerald_Facility_Class_Battle_Bot_92
# 148 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 15, Emerald_Facility_Class_Battle_Bot_93
# 149 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 16, Emerald_Facility_Class_Battle_Bot_94
# 150 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	case 17, Emerald_Facility_Class_Battle_Bot_95
Emerald_Facility_Class_Battle_Bot_76:
# 152 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_Class_Battle_Bot_Text_39
# 153 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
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
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_2, 0
	goto Emerald_Facility_Class_Battle_Bot_4

Emerald_Facility_Class_Battle_Bot_9:
# 46 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_4, 1
	goto Emerald_Facility_Class_Battle_Bot_8

Emerald_Facility_Class_Battle_Bot_13:
# 51 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_6, 2
	goto Emerald_Facility_Class_Battle_Bot_12

Emerald_Facility_Class_Battle_Bot_17:
# 56 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_8, 3
	goto Emerald_Facility_Class_Battle_Bot_16

Emerald_Facility_Class_Battle_Bot_21:
# 61 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_10, 4
	goto Emerald_Facility_Class_Battle_Bot_20

Emerald_Facility_Class_Battle_Bot_25:
# 66 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_12, 5
	goto Emerald_Facility_Class_Battle_Bot_24

Emerald_Facility_Class_Battle_Bot_29:
# 71 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_14, 6
	goto Emerald_Facility_Class_Battle_Bot_28

Emerald_Facility_Class_Battle_Bot_33:
# 76 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_16, 7
	goto Emerald_Facility_Class_Battle_Bot_32

Emerald_Facility_Class_Battle_Bot_37:
# 81 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_18, 8
	goto Emerald_Facility_Class_Battle_Bot_36

Emerald_Facility_Class_Battle_Bot_41:
# 86 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_20, 9
	goto Emerald_Facility_Class_Battle_Bot_40

Emerald_Facility_Class_Battle_Bot_45:
# 91 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_22, 10
	goto Emerald_Facility_Class_Battle_Bot_44

Emerald_Facility_Class_Battle_Bot_49:
# 96 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_24, 11
	goto Emerald_Facility_Class_Battle_Bot_48

Emerald_Facility_Class_Battle_Bot_53:
# 101 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_26, 12
	goto Emerald_Facility_Class_Battle_Bot_52

Emerald_Facility_Class_Battle_Bot_57:
# 106 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_28, 13
	goto Emerald_Facility_Class_Battle_Bot_56

Emerald_Facility_Class_Battle_Bot_61:
# 111 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_30, 14
	goto Emerald_Facility_Class_Battle_Bot_60

Emerald_Facility_Class_Battle_Bot_65:
# 116 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_32, 15
	goto Emerald_Facility_Class_Battle_Bot_64

Emerald_Facility_Class_Battle_Bot_69:
# 121 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_34, 16
	goto Emerald_Facility_Class_Battle_Bot_68

Emerald_Facility_Class_Battle_Bot_73:
# 126 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	dynmultipush Emerald_Facility_Class_Battle_Bot_Text_36, 17
	goto Emerald_Facility_Class_Battle_Bot_72

Emerald_Facility_Class_Battle_Bot_78:
# 133 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Normal
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_79:
# 134 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Fire
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_80:
# 135 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Water
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_81:
# 136 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Grass
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_82:
# 137 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Electric
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_83:
# 138 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Ice
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_84:
# 139 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Fighting
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_85:
# 140 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Poison
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_86:
# 141 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Ground
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_87:
# 142 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Flying
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_88:
# 143 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Psychic
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_89:
# 144 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Bug
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_90:
# 145 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Rock
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_91:
# 146 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Ghost
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_92:
# 147 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Dragon
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_93:
# 148 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Dark
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_94:
# 149 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Steel
	goto Emerald_Facility_Class_Battle_Bot_76

Emerald_Facility_Class_Battle_Bot_95:
# 150 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto Emerald_Facility_ClassBattle_Fairy
	goto Emerald_Facility_Class_Battle_Bot_76


Emerald_Facility_ClassBattle_Normal::
# 157 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_0
# 158 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 159 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_ANABEL, Emerald_Facility_ClassBattle_Normal_Text_1
# 160 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_NORMAL, Emerald_Facility_ClassBattle_Normal_2
# 165 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_NORMAL
# 166 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_3
# 167 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 168 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 169 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Normal_2:
# 161 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_2
# 162 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Fire::
# 173 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fire_Text_0
# 174 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 175 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_TUCKER, Emerald_Facility_ClassBattle_Normal_Text_1
# 176 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIRE, Emerald_Facility_ClassBattle_Fire_2
# 181 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FIRE
# 182 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fire_Text_2
# 183 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 184 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 185 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Fire_2:
# 177 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fire_Text_1
# 178 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Water::
# 189 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Water_Text_0
# 190 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 191 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_SPENSER, Emerald_Facility_ClassBattle_Normal_Text_1
# 192 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_WATER, Emerald_Facility_ClassBattle_Water_2
# 197 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_WATER
# 198 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Water_Text_2
# 199 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 200 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 201 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Water_2:
# 193 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Water_Text_1
# 194 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Grass::
# 205 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Grass_Text_0
# 206 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 207 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_GRETA, Emerald_Facility_ClassBattle_Normal_Text_1
# 208 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GRASS, Emerald_Facility_ClassBattle_Grass_2
# 213 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_GRASS
# 214 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Grass_Text_2
# 215 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 216 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 217 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Grass_2:
# 209 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Grass_Text_1
# 210 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Electric::
# 221 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Electric_Text_0
# 222 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 223 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_NOLAND, Emerald_Facility_ClassBattle_Normal_Text_1
# 224 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ELECTRIC, Emerald_Facility_ClassBattle_Electric_2
# 229 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_ELECTRIC
# 230 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Electric_Text_2
# 231 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 232 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 233 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Electric_2:
# 225 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Electric_Text_1
# 226 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Ice::
# 237 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ice_Text_0
# 238 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 239 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_LUCY, Emerald_Facility_ClassBattle_Normal_Text_1
# 240 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ICE, Emerald_Facility_ClassBattle_Ice_2
# 245 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_ICE
# 246 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ice_Text_2
# 247 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 248 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 249 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Ice_2:
# 241 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ice_Text_1
# 242 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Fighting::
# 253 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fighting_Text_0
# 254 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 255 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_BRANDON, Emerald_Facility_ClassBattle_Normal_Text_1
# 256 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FIGHTING, Emerald_Facility_ClassBattle_Fighting_2
# 261 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FIGHTING
# 262 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fighting_Text_2
# 263 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 264 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 265 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Fighting_2:
# 257 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fighting_Text_1
# 258 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Poison::
# 269 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Poison_Text_0
# 270 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 271 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_STEVEN, Emerald_Facility_ClassBattle_Normal_Text_1
# 272 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_POISON, Emerald_Facility_ClassBattle_Poison_2
# 277 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_POISON
# 278 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Poison_Text_2
# 279 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 280 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 281 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Poison_2:
# 273 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Poison_Text_1
# 274 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Ground::
# 285 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ground_Text_0
# 286 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 287 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_RED, Emerald_Facility_ClassBattle_Normal_Text_1
# 288 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GROUND, Emerald_Facility_ClassBattle_Ground_2
# 293 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_GROUND
# 294 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ground_Text_2
# 295 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 296 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 297 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Ground_2:
# 289 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ground_Text_1
# 290 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Flying::
# 301 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Flying_Text_0
# 302 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 303 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_LEAF, Emerald_Facility_ClassBattle_Normal_Text_1
# 304 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FLYING, Emerald_Facility_ClassBattle_Flying_2
# 309 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FLYING
# 310 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Flying_Text_2
# 311 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 312 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 313 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Flying_2:
# 305 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Flying_Text_1
# 306 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Psychic::
# 317 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Psychic_Text_0
# 318 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 319 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_BRENDAN_PLACEHOLDER, Emerald_Facility_ClassBattle_Normal_Text_1
# 320 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_PSYCHIC, Emerald_Facility_ClassBattle_Psychic_2
# 325 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_PSYCHIC
# 326 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Psychic_Text_2
# 327 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 328 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 329 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Psychic_2:
# 321 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Psychic_Text_1
# 322 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Bug::
# 333 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Bug_Text_0
# 334 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 335 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_MAY_PLACEHOLDER, Emerald_Facility_ClassBattle_Normal_Text_1
# 336 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_BUG, Emerald_Facility_ClassBattle_Bug_2
# 341 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_BUG
# 342 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Bug_Text_2
# 343 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 344 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 345 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Bug_2:
# 337 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Bug_Text_1
# 338 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Rock::
# 349 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Rock_Text_0
# 350 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 351 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_ROCK, Emerald_Facility_ClassBattle_Normal_Text_1
# 352 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_ROCK, Emerald_Facility_ClassBattle_Rock_2
# 357 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_ROCK
# 358 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Rock_Text_2
# 359 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 360 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 361 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Rock_2:
# 353 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Rock_Text_1
# 354 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Ghost::
# 365 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ghost_Text_0
# 366 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 367 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_GHOST, Emerald_Facility_ClassBattle_Normal_Text_1
# 368 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_GHOST, Emerald_Facility_ClassBattle_Ghost_2
# 373 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_GHOST
# 374 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ghost_Text_2
# 375 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 376 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 377 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Ghost_2:
# 369 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Ghost_Text_1
# 370 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Dragon::
# 381 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dragon_Text_0
# 382 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 383 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_DRAGON, Emerald_Facility_ClassBattle_Normal_Text_1
# 384 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DRAGON, Emerald_Facility_ClassBattle_Dragon_2
# 389 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_DRAGON
# 390 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dragon_Text_2
# 391 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 392 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 393 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Dragon_2:
# 385 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dragon_Text_1
# 386 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Dark::
# 397 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dark_Text_0
# 398 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 399 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_DARK, Emerald_Facility_ClassBattle_Normal_Text_1
# 400 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_DARK, Emerald_Facility_ClassBattle_Dark_2
# 405 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_DARK
# 406 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dark_Text_2
# 407 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 408 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 409 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Dark_2:
# 401 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Dark_Text_1
# 402 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Steel::
# 413 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Steel_Text_0
# 414 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 415 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_STEEL, Emerald_Facility_ClassBattle_Normal_Text_1
# 416 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_STEEL, Emerald_Facility_ClassBattle_Steel_2
# 421 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_STEEL
# 422 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Steel_Text_2
# 423 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 424 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 425 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Steel_2:
# 417 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Steel_Text_1
# 418 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_ClassBattle_Fairy::
# 429 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fairy_Text_0
# 430 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	closemessage
# 431 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	trainerbattle_no_intro TRAINER_FACILITY_CLASS_FAIRY, Emerald_Facility_ClassBattle_Normal_Text_1
# 432 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	goto_if_set FLAG_FACILITY_CLASS_CLEARED_FAIRY, Emerald_Facility_ClassBattle_Fairy_2
# 437 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	setflag FLAG_FACILITY_CLASS_CLEARED_FAIRY
# 438 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fairy_Text_2
# 439 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	giveitem ITEM_CLASS_TOKEN
# 440 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Normal_Text_4
# 441 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	return

Emerald_Facility_ClassBattle_Fairy_2:
# 433 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	msgbox Emerald_Facility_ClassBattle_Fairy_Text_1
# 434 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	release
	end


Emerald_Facility_Trainer_Hub_Directions_Text_0:
# 11 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Welcome to the Trainer Hub!\p"
	.string "The dorms are ahead and to the left.\n"
	.string "The classroom is straight ahead in the\l"
	.string "middle. The trophy room is ahead and to\l"
	.string "the right.\p"
	.string "Educational battles are held right here\n"
	.string "in the hub, once you've registered for\l"
	.string "classes.$"

Emerald_Facility_Sign_Dorm_Text_0:
# 16 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Trainer Dorms$"

Emerald_Facility_Sign_Classroom_Text_0:
# 20 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Trainer Classroom$"

Emerald_Facility_Sign_TrophyRoom_Text_0:
# 24 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Trophy Room$"

Emerald_Facility_Class_Battle_Bot_Text_0:
# 35 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Class battles are for registered\n"
	.string "students only.\p"
	.string "Please see the Professor in the\n"
	.string "classroom to register for classes.$"

Emerald_Facility_Class_Battle_Bot_Text_1:
# 39 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Welcome to class! Which type would you\n"
	.string "like to study today?$"

Emerald_Facility_Class_Battle_Bot_Text_2:
# 41 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Normal - Done$"

Emerald_Facility_Class_Battle_Bot_Text_3:
# 43 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Normal$"

Emerald_Facility_Class_Battle_Bot_Text_4:
# 46 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fire - Done$"

Emerald_Facility_Class_Battle_Bot_Text_5:
# 48 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fire$"

Emerald_Facility_Class_Battle_Bot_Text_6:
# 51 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Water - Done$"

Emerald_Facility_Class_Battle_Bot_Text_7:
# 53 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Water$"

Emerald_Facility_Class_Battle_Bot_Text_8:
# 56 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Grass - Done$"

Emerald_Facility_Class_Battle_Bot_Text_9:
# 58 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Grass$"

Emerald_Facility_Class_Battle_Bot_Text_10:
# 61 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Electric - Done$"

Emerald_Facility_Class_Battle_Bot_Text_11:
# 63 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Electric$"

Emerald_Facility_Class_Battle_Bot_Text_12:
# 66 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ice - Done$"

Emerald_Facility_Class_Battle_Bot_Text_13:
# 68 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ice$"

Emerald_Facility_Class_Battle_Bot_Text_14:
# 71 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fighting - Done$"

Emerald_Facility_Class_Battle_Bot_Text_15:
# 73 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fighting$"

Emerald_Facility_Class_Battle_Bot_Text_16:
# 76 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Poison - Done$"

Emerald_Facility_Class_Battle_Bot_Text_17:
# 78 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Poison$"

Emerald_Facility_Class_Battle_Bot_Text_18:
# 81 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ground - Done$"

Emerald_Facility_Class_Battle_Bot_Text_19:
# 83 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ground$"

Emerald_Facility_Class_Battle_Bot_Text_20:
# 86 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Flying - Done$"

Emerald_Facility_Class_Battle_Bot_Text_21:
# 88 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Flying$"

Emerald_Facility_Class_Battle_Bot_Text_22:
# 91 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Psychic - Done$"

Emerald_Facility_Class_Battle_Bot_Text_23:
# 93 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Psychic$"

Emerald_Facility_Class_Battle_Bot_Text_24:
# 96 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Bug - Done$"

Emerald_Facility_Class_Battle_Bot_Text_25:
# 98 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Bug$"

Emerald_Facility_Class_Battle_Bot_Text_26:
# 101 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Rock - Done$"

Emerald_Facility_Class_Battle_Bot_Text_27:
# 103 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Rock$"

Emerald_Facility_Class_Battle_Bot_Text_28:
# 106 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ghost - Done$"

Emerald_Facility_Class_Battle_Bot_Text_29:
# 108 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Ghost$"

Emerald_Facility_Class_Battle_Bot_Text_30:
# 111 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dragon - Done$"

Emerald_Facility_Class_Battle_Bot_Text_31:
# 113 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dragon$"

Emerald_Facility_Class_Battle_Bot_Text_32:
# 116 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dark - Done$"

Emerald_Facility_Class_Battle_Bot_Text_33:
# 118 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Dark$"

Emerald_Facility_Class_Battle_Bot_Text_34:
# 121 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Steel - Done$"

Emerald_Facility_Class_Battle_Bot_Text_35:
# 123 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Steel$"

Emerald_Facility_Class_Battle_Bot_Text_36:
# 126 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fairy - Done$"

Emerald_Facility_Class_Battle_Bot_Text_37:
# 128 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Fairy$"

Emerald_Facility_Class_Battle_Bot_Text_38:
# 130 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Cancel$"

Emerald_Facility_Class_Battle_Bot_Text_39:
# 152 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Come back whenever you're ready to\n"
	.string "learn.$"

Emerald_Facility_ClassBattle_Normal_Text_0:
# 157 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Normal-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Normal_Text_1:
# 159 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Lesson complete. Well done!$"

Emerald_Facility_ClassBattle_Normal_Text_2:
# 161 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Normal-type tactics.$"

Emerald_Facility_ClassBattle_Normal_Text_3:
# 166 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Normal lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Normal_Text_4:
# 168 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Exchange Class Tokens for Pokémon at\n"
	.string "the terminal.$"

Emerald_Facility_ClassBattle_Fire_Text_0:
# 173 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Fire-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Fire_Text_1:
# 177 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Fire-type tactics.$"

Emerald_Facility_ClassBattle_Fire_Text_2:
# 182 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Fire lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Water_Text_0:
# 189 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Water-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Water_Text_1:
# 193 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Water-type tactics.$"

Emerald_Facility_ClassBattle_Water_Text_2:
# 198 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Water lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Grass_Text_0:
# 205 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Grass-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Grass_Text_1:
# 209 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Grass-type tactics.$"

Emerald_Facility_ClassBattle_Grass_Text_2:
# 214 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Grass lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Electric_Text_0:
# 221 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Electric-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Electric_Text_1:
# 225 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Electric-type tactics.$"

Emerald_Facility_ClassBattle_Electric_Text_2:
# 230 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Electric lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Ice_Text_0:
# 237 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Ice-type Pokémon. Show\n"
	.string "me what you've learned!$"

Emerald_Facility_ClassBattle_Ice_Text_1:
# 241 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Ice-type tactics.$"

Emerald_Facility_ClassBattle_Ice_Text_2:
# 246 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Ice lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Fighting_Text_0:
# 253 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Fighting-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Fighting_Text_1:
# 257 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Fighting-type tactics.$"

Emerald_Facility_ClassBattle_Fighting_Text_2:
# 262 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Fighting lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Poison_Text_0:
# 269 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Poison-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Poison_Text_1:
# 273 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Poison-type tactics.$"

Emerald_Facility_ClassBattle_Poison_Text_2:
# 278 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Poison lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Ground_Text_0:
# 285 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Ground-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Ground_Text_1:
# 289 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Ground-type tactics.$"

Emerald_Facility_ClassBattle_Ground_Text_2:
# 294 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Ground lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Flying_Text_0:
# 301 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Flying-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Flying_Text_1:
# 305 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Flying-type tactics.$"

Emerald_Facility_ClassBattle_Flying_Text_2:
# 310 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Flying lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Psychic_Text_0:
# 317 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Psychic-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Psychic_Text_1:
# 321 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Psychic-type tactics.$"

Emerald_Facility_ClassBattle_Psychic_Text_2:
# 326 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Psychic lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Bug_Text_0:
# 333 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Bug-type Pokémon. Show\n"
	.string "me what you've learned!$"

Emerald_Facility_ClassBattle_Bug_Text_1:
# 337 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Bug-type tactics.$"

Emerald_Facility_ClassBattle_Bug_Text_2:
# 342 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Bug lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Rock_Text_0:
# 349 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Rock-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Rock_Text_1:
# 353 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Rock-type tactics.$"

Emerald_Facility_ClassBattle_Rock_Text_2:
# 358 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Rock lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Ghost_Text_0:
# 365 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Ghost-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Ghost_Text_1:
# 369 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Ghost-type tactics.$"

Emerald_Facility_ClassBattle_Ghost_Text_2:
# 374 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Ghost lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Dragon_Text_0:
# 381 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Dragon-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Dragon_Text_1:
# 385 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Dragon-type tactics.$"

Emerald_Facility_ClassBattle_Dragon_Text_2:
# 390 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Dragon lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Dark_Text_0:
# 397 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Dark-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Dark_Text_1:
# 401 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Dark-type tactics.$"

Emerald_Facility_ClassBattle_Dark_Text_2:
# 406 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Dark lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Steel_Text_0:
# 413 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Steel-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Steel_Text_1:
# 417 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Steel-type tactics.$"

Emerald_Facility_ClassBattle_Steel_Text_2:
# 422 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Steel lesson. Here's a Class Token!$"

Emerald_Facility_ClassBattle_Fairy_Text_0:
# 429 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "Today's lesson: Fairy-type Pokémon.\n"
	.string "Show me what you've learned!$"

Emerald_Facility_ClassBattle_Fairy_Text_1:
# 433 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "A fine review of Fairy-type tactics.$"

Emerald_Facility_ClassBattle_Fairy_Text_2:
# 438 "data/maps/Emerald_Facility_Trainer_Hub/scripts.pory"
	.string "That's your first passing grade in the\n"
	.string "Fairy lesson. Here's a Class Token!$"
