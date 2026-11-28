Route_02_BerryFieldHouse_MapScripts::
	.byte 0


Route_02_BerryFieldHouse_Pokemon_Teddiursa::
# 5 "data//maps/Route_02_BerryFieldHouse/scripts.pory"
	lock
# 6 "data//maps/Route_02_BerryFieldHouse/scripts.pory"
	faceplayer
# 7 "data//maps/Route_02_BerryFieldHouse/scripts.pory"
	setspeaker Route_02_BerryFieldHouse_Pokemon_Teddiursa_Text_0
# 8 "data//maps/Route_02_BerryFieldHouse/scripts.pory"
	playmoncry SPECIES_TEDDIURSA, CRY_MODE_NORMAL
# 9 "data//maps/Route_02_BerryFieldHouse/scripts.pory"
	msgbox Route_02_BerryFieldHouse_Pokemon_Teddiursa_Text_1
# 10 "data//maps/Route_02_BerryFieldHouse/scripts.pory"
	waitmoncry
# 11 "data//maps/Route_02_BerryFieldHouse/scripts.pory"
	closemessage
# 12 "data//maps/Route_02_BerryFieldHouse/scripts.pory"
	release
	end


Route_02_BerryFieldHouse_Pokemon_Teddiursa_Text_0:
# 7 "data//maps/Route_02_BerryFieldHouse/scripts.pory"
	.string "Teddiursa$"

Route_02_BerryFieldHouse_Pokemon_Teddiursa_Text_1:
# 9 "data//maps/Route_02_BerryFieldHouse/scripts.pory"
	.string "Guhrr...$"
