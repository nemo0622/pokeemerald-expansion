Rooute_02_SlakingMotel_Main_MapScripts::
	.byte 0


Route_02_SlakingMotel_Main_ManBehindDesk::
# 5 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	lock
# 6 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	faceplayer
# 7 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	setspeaker Route_02_SlakingMotel_Main_ManBehindDesk_Text_0
# 8 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	msgbox Route_02_SlakingMotel_Main_ManBehindDesk_Text_1
# 9 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	closemessage
# 10 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	release
	end


Route_02_SlakingMotel_Main_Vigoroth::
# 16 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	lock
# 17 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	faceplayer
# 18 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	setspeaker Route_02_SlakingMotel_Main_Vigoroth_Text_0
# 19 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	playmoncry SPECIES_VIGOROTH, CRY_MODE_NORMAL
# 20 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	msgbox Route_02_SlakingMotel_Main_Vigoroth_Text_1
# 21 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	waitmoncry
# 22 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	closemessage
# 23 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	release
	end


Route_02_SlakingMotel_Main_VeteranFAtVendingMachine::
# 29 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	lock
# 30 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	faceplayer
# 31 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	setspeaker Route_02_SlakingMotel_Main_VeteranFAtVendingMachine_Text_0
# 32 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	msgbox Route_02_SlakingMotel_Main_VeteranFAtVendingMachine_Text_1
# 33 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	closemessage
# 34 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceUp
# 35 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	waitmovement 0
# 36 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	release
	end


Route_02_SlakingMotel_Main_ManBehindDesk_Text_0:
# 7 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	.string "Man$"

Route_02_SlakingMotel_Main_ManBehindDesk_Text_1:
# 8 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	.string "Oi there, kid. We're fresh outta room.$"

Route_02_SlakingMotel_Main_Vigoroth_Text_0:
# 18 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	.string "Vigoroth$"

Route_02_SlakingMotel_Main_Vigoroth_Text_1:
# 20 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	.string "Veega! Eeh!$"

Route_02_SlakingMotel_Main_VeteranFAtVendingMachine_Text_0:
# 31 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	.string "Veteran$"

Route_02_SlakingMotel_Main_VeteranFAtVendingMachine_Text_1:
# 32 "data//maps/Rooute_02_SlakingMotel_Main/scripts.pory"
	.string "If you're off on your Island Challenge,\n"
	.string "you'll need to stay hydrated.\p"
	.string "You know, every Pokémon Center has a\n"
	.string "Café with a unique drink.$"
