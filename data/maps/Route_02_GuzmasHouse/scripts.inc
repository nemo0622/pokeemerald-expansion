Route_02_GuzmasHouse_MapScripts::
	.byte 0


Route_02_GuzmasHouse_NPC_GuzmasDad::
# 5 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	lock
# 6 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	faceplayer
# 7 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	setspeaker Route_02_GuzmasHouse_NPC_GuzmasDad_Text_0
# 8 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	msgbox Route_02_GuzmasHouse_NPC_GuzmasDad_Text_1
# 9 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	closemessage
# 10 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	release
	end


Route_02_GuzmasHouse_Sign_Trophies::
# 16 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	lock
# 17 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	createplayerfieldmugshot
# 18 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	msgbox Route_02_GuzmasHouse_Sign_Trophies_Text_0
# 19 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	waitmessage
# 20 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	createplayerfieldmugshot EMOTION_SAD
# 21 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	msgbox Route_02_GuzmasHouse_Sign_Trophies_Text_1
# 22 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	closemessage
# 23 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	release
	end


Route_02_GuzmasHouse_NPC_GuzmasDad_Text_0:
# 7 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	.string "Man$"

Route_02_GuzmasHouse_NPC_GuzmasDad_Text_1:
# 8 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	.string "It's good for kids to experience their\n"
	.string "own journeys, but running away without\l"
	.string "a word is another thing entirely.\p"
	.string "I tried to set that boy of mine\n"
	.string "straight, but when I did, I was the one\l"
	.string "who got beat...$"

Route_02_GuzmasHouse_Sign_Trophies_Text_0:
# 18 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Woah, check out these trophies! Does a\n"
	.string "high-level Trainer live here?$"

Route_02_GuzmasHouse_Sign_Trophies_Text_1:
# 21 "data//maps/Route_02_GuzmasHouse/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}They're covered in dust, though...$"
