@ The Facility: shared scripts.

@ After a trainer battle: tell the player if their rental Pokemon went home.
EventScript_FacilityRentalReturnCheck::
	goto_if_unset FLAG_FACILITY_RENTAL_RETURNED, EventScript_FacilityRentalReturnCheck_End
	clearflag FLAG_FACILITY_RENTAL_RETURNED
	bufferspeciesname STR_VAR_1, VAR_FACILITY_RENTAL_SPECIES
	msgbox Text_FacilityRentalReturned, MSGBOX_DEFAULT
EventScript_FacilityRentalReturnCheck_End::
	return

Text_FacilityRentalReturned::
	.string "Your rental {STR_VAR_1} has finished its\n"
	.string "10 battles and returned to the\l"
	.string "Rental Bot. Thanks for renting!$"

Text_FacilityBagFullSentToPC::
	.string "The Bag is full, so {STR_VAR_2}\n"
	.string "was sent to the PC.$"
