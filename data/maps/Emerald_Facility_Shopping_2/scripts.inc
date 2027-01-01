Emerald_Facility_Shopping_2_MapScripts::
	.byte 0


Emerald_Facility_Shopping_2_EventScript_ClosedCounter::
# 5 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	lock
# 6 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	faceplayer
# 7 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	msgbox Emerald_Facility_Shopping_2_EventScript_ClosedCounter_Text_0
# 8 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	release
	return


Emerald_Facility_Shopping_2_EventScript_ClosedCounter_Text_0:
# 7 "data/maps/Emerald_Facility_Shopping_2/scripts.pory"
	.string "Sorry, this counter isn't open yet.$"
