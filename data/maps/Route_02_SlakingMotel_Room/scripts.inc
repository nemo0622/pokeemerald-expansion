Route_02_SlakingMotel_Room_MapScripts::
	.byte 0


Route_02_SlakingMotel_Room_NPC_Sightseer::
# 5 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	lock
# 6 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	faceplayer
# 7 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	setspeaker Route_02_SlakingMotel_Room_NPC_Sightseer_Text_0
# 8 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	msgbox Route_02_SlakingMotel_Room_NPC_Sightseer_Text_1
# 9 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	closemessage
# 10 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	release
	end


Route_02_SlakingMotel_Room_NPC_Collector::
# 16 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	lock
# 17 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	faceplayer
# 18 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	setspeaker Route_02_SlakingMotel_Room_NPC_Collector_Text_0
# 19 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	goto_if_set FLAG_GOT_NEST_BALLS_SLAKING_MOTEL, Route_02_SlakingMotel_Room_NPC_Collector_2
# 26 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	msgbox Route_02_SlakingMotel_Room_NPC_Collector_Text_2
# 27 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	closemessage
# 28 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	giveitem ITEM_NEST_BALL, 5
# 29 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	closemessage
# 30 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	setflag FLAG_GOT_NEST_BALLS_SLAKING_MOTEL
# 31 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	setspeaker Route_02_SlakingMotel_Room_NPC_Collector_Text_0
# 32 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	msgbox Route_02_SlakingMotel_Room_NPC_Collector_Text_3
# 33 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	closemessage
Route_02_SlakingMotel_Room_NPC_Collector_1:
# 35 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	release
	end

Route_02_SlakingMotel_Room_NPC_Collector_2:
# 21 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	msgbox Route_02_SlakingMotel_Room_NPC_Collector_Text_1
# 22 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	closemessage
	goto Route_02_SlakingMotel_Room_NPC_Collector_1


Route_02_SlakingMotel_Room_NPC_Sightseer_Text_0:
# 7 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	.string "Sightseer$"

Route_02_SlakingMotel_Room_NPC_Sightseer_Text_1:
# 8 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	.string "Hmm...\p"
	.string "I think I've finally landed on an outfit\n"
	.string "for today!$"

Route_02_SlakingMotel_Room_NPC_Collector_Text_0:
# 18 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	.string "Collector$"

Route_02_SlakingMotel_Room_NPC_Collector_Text_1:
# 21 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	.string "Catch anything cool with those Nest\n"
	.string "Balls I gave you?$"

Route_02_SlakingMotel_Room_NPC_Collector_Text_2:
# 26 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	.string "Yawn... I don't feel like catching any\n"
	.string "Pokémon today...\p"
	.string "Here, you can use these instead.$"

Route_02_SlakingMotel_Room_NPC_Collector_Text_3:
# 32 "data//maps/Route_02_SlakingMotel_Room/scripts.pory"
	.string "Nest Balls are specially designed for\n"
	.string "catching low-leveled Pokémon.$"
