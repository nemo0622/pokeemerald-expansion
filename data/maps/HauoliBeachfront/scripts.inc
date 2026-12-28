HauoliBeachfront_MapScripts::
# 2 "data/maps/HauoliBeachfront/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, HauoliBeachfront_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

HauoliBeachfront_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/HauoliBeachfront/scripts.pory"
	setflag FLAG_VISITED_HAUOLI_CITY
	return


HauoliBeachfront_Event_CorsolaAndMareanie::
# 11 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 14 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_HAUOLI_BEACHFRONT_CORSOLA, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_0
# 15 "data/maps/HauoliBeachfront/scripts.pory"
	waitmovement 0
# 16 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Event_CorsolaAndMareanie_Text_0
# 17 "data/maps/HauoliBeachfront/scripts.pory"
	playmoncry SPECIES_CORSOLA, CRY_MODE_NORMAL
# 18 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Event_CorsolaAndMareanie_Text_1
# 19 "data/maps/HauoliBeachfront/scripts.pory"
	waitmoncry
# 20 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 21 "data/maps/HauoliBeachfront/scripts.pory"
	delay 10
# 22 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_HAUOLI_BEACHFRONT_MAREANIE, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_1
# 23 "data/maps/HauoliBeachfront/scripts.pory"
	waitmovement 0
# 24 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Event_CorsolaAndMareanie_Text_2
# 25 "data/maps/HauoliBeachfront/scripts.pory"
	playmoncry SPECIES_MAREANIE, CRY_MODE_NORMAL
# 26 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Event_CorsolaAndMareanie_Text_3
# 27 "data/maps/HauoliBeachfront/scripts.pory"
	waitmoncry
# 28 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 29 "data/maps/HauoliBeachfront/scripts.pory"
	delay 10
# 32 "data/maps/HauoliBeachfront/scripts.pory"
	emote 16, EMOTE_EXCLAM
# 33 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement 16, Common_Movement_FaceRight
# 34 "data/maps/HauoliBeachfront/scripts.pory"
	waitmovement 0
# 35 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Event_CorsolaAndMareanie_Text_4
# 36 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Event_CorsolaAndMareanie_Text_5
# 37 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 38 "data/maps/HauoliBeachfront/scripts.pory"
	delay 10
# 41 "data/maps/HauoliBeachfront/scripts.pory"
	hidefollower
# 42 "data/maps/HauoliBeachfront/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 43 "data/maps/HauoliBeachfront/scripts.pory"
	switch VAR_TEMP_1
# 45 "data/maps/HauoliBeachfront/scripts.pory"
	case 31, HauoliBeachfront_Event_CorsolaAndMareanie_3
# 47 "data/maps/HauoliBeachfront/scripts.pory"
	case 32, HauoliBeachfront_Event_CorsolaAndMareanie_4
# 56 "data/maps/HauoliBeachfront/scripts.pory"
	case 33, HauoliBeachfront_Event_CorsolaAndMareanie_5
# 61 "data/maps/HauoliBeachfront/scripts.pory"
	case 34, HauoliBeachfront_Event_CorsolaAndMareanie_6
# 64 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_7
HauoliBeachfront_Event_CorsolaAndMareanie_1:
# 66 "data/maps/HauoliBeachfront/scripts.pory"
	waitmovement 0
# 67 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_HAUOLI_BEACHFRONT_MAREANIE, Common_Movement_FaceDown
# 68 "data/maps/HauoliBeachfront/scripts.pory"
	waitmovement 0
# 69 "data/maps/HauoliBeachfront/scripts.pory"
	createplayerfieldmugshot EMOTION_INTENSE
# 70 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Event_CorsolaAndMareanie_Text_6
# 71 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 74 "data/maps/HauoliBeachfront/scripts.pory"
	setflag FLAG_PREVENT_RUNNING
# 75 "data/maps/HauoliBeachfront/scripts.pory"
	setwildbattle SPECIES_MAREANIE, 10
# 76 "data/maps/HauoliBeachfront/scripts.pory"
	dowildbattle
# 77 "data/maps/HauoliBeachfront/scripts.pory"
	clearflag FLAG_PREVENT_RUNNING
# 78 "data/maps/HauoliBeachfront/scripts.pory"
	setflag FLAG_HIDE_MAREANIE_HAUOLI_BEACHFRONT
# 79 "data/maps/HauoliBeachfront/scripts.pory"
	removeobject LOCALID_HAUOLI_BEACHFRONT_MAREANIE
# 83 "data/maps/HauoliBeachfront/scripts.pory"
	clearflag FLAG_HIDE_PICNICKER_HAUOLI_BEACHFRONT
# 84 "data/maps/HauoliBeachfront/scripts.pory"
	addobject 20
# 85 "data/maps/HauoliBeachfront/scripts.pory"
	delay 30
# 86 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement 20, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_8
# 87 "data/maps/HauoliBeachfront/scripts.pory"
	waitmovement 0
# 88 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_HAUOLI_BEACHFRONT_CORSOLA, Common_Movement_FaceLeft
# 89 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 90 "data/maps/HauoliBeachfront/scripts.pory"
	waitmovement 0
# 91 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Event_CorsolaAndMareanie_Text_7
# 92 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Event_CorsolaAndMareanie_Text_8
# 93 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 94 "data/maps/HauoliBeachfront/scripts.pory"
	delay 10
# 95 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement 20, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_9
# 96 "data/maps/HauoliBeachfront/scripts.pory"
	waitmovement 0
# 97 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Event_CorsolaAndMareanie_Text_7
# 98 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Event_CorsolaAndMareanie_Text_9
# 99 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 100 "data/maps/HauoliBeachfront/scripts.pory"
	giveitem ITEM_TM_PROTECT
# 101 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 102 "data/maps/HauoliBeachfront/scripts.pory"
	delay 10
# 103 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Event_CorsolaAndMareanie_Text_7
# 104 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Event_CorsolaAndMareanie_Text_10
# 105 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 106 "data/maps/HauoliBeachfront/scripts.pory"
	delay 10
# 107 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement 20, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_10
# 108 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_HAUOLI_BEACHFRONT_CORSOLA, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_11
# 109 "data/maps/HauoliBeachfront/scripts.pory"
	delay 60
# 110 "data/maps/HauoliBeachfront/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 111 "data/maps/HauoliBeachfront/scripts.pory"
	delay 30
# 112 "data/maps/HauoliBeachfront/scripts.pory"
	setflag FLAG_HIDE_CORSOLA_HAUOLI_BEACHFRONT
# 113 "data/maps/HauoliBeachfront/scripts.pory"
	setflag FLAG_HIDE_PICNICKER_HAUOLI_BEACHFRONT
# 114 "data/maps/HauoliBeachfront/scripts.pory"
	removeobject 20
# 115 "data/maps/HauoliBeachfront/scripts.pory"
	removeobject LOCALID_HAUOLI_BEACHFRONT_CORSOLA
# 116 "data/maps/HauoliBeachfront/scripts.pory"
	delay 30
# 117 "data/maps/HauoliBeachfront/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 118 "data/maps/HauoliBeachfront/scripts.pory"
	delay 20
# 119 "data/maps/HauoliBeachfront/scripts.pory"
	releaseall
	end

HauoliBeachfront_Event_CorsolaAndMareanie_3:
# 46 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_2
	goto HauoliBeachfront_Event_CorsolaAndMareanie_1

HauoliBeachfront_Event_CorsolaAndMareanie_4:
# 48 "data/maps/HauoliBeachfront/scripts.pory"
	compare VAR_TEMP_2, 37
	goto_if_eq HauoliBeachfront_Event_CorsolaAndMareanie_8
# 54 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_4
	goto HauoliBeachfront_Event_CorsolaAndMareanie_1

HauoliBeachfront_Event_CorsolaAndMareanie_5:
# 57 "data/maps/HauoliBeachfront/scripts.pory"
	compare VAR_TEMP_2, 37
	goto_if_eq HauoliBeachfront_Event_CorsolaAndMareanie_11
	goto HauoliBeachfront_Event_CorsolaAndMareanie_1

HauoliBeachfront_Event_CorsolaAndMareanie_6:
# 62 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_6
	goto HauoliBeachfront_Event_CorsolaAndMareanie_1

HauoliBeachfront_Event_CorsolaAndMareanie_8:
# 50 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_3
	goto HauoliBeachfront_Event_CorsolaAndMareanie_1

HauoliBeachfront_Event_CorsolaAndMareanie_11:
# 59 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliBeachfront_Event_CorsolaAndMareanie_Movement_5
	goto HauoliBeachfront_Event_CorsolaAndMareanie_1


HauoliBeachfront_NPC_PKMNBreederWithPikachu::
# 128 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 129 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 130 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_PKMNBreederWithPikachu_Text_0
# 131 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_PKMNBreederWithPikachu_Text_1
# 132 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 133 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_Pokemon_Pikachu::
# 139 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 140 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 141 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Pokemon_Pikachu_Text_0
# 142 "data/maps/HauoliBeachfront/scripts.pory"
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
# 143 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Pokemon_Pikachu_Text_1
# 144 "data/maps/HauoliBeachfront/scripts.pory"
	waitmoncry
# 145 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 146 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_DancerByBeach::
# 152 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 153 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 154 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_DancerByBeach_Text_0
# 155 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_DancerByBeach_Text_1
# 156 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 157 "data/maps/HauoliBeachfront/scripts.pory"
	createplayerfieldmugshot
# 158 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_DancerByBeach_Text_2
# 159 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 160 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_PunkRocker::
# 166 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 167 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 168 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_PunkRocker_Text_0
# 169 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_PunkRocker_Text_1
# 170 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 171 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_Biker::
# 177 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 178 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 179 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_Biker_Text_0
# 180 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_Biker_Text_1
# 181 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 182 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_Pokemon_Cyclizar::
# 188 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 189 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 190 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Pokemon_Cyclizar_Text_0
# 191 "data/maps/HauoliBeachfront/scripts.pory"
	playmoncry SPECIES_CYCLIZAR, CRY_MODE_NORMAL
# 192 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Pokemon_Cyclizar_Text_1
# 193 "data/maps/HauoliBeachfront/scripts.pory"
	waitmoncry
# 194 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 195 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_OldWoman::
# 201 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 202 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 203 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_OldWoman_Text_0
# 204 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_OldWoman_Text_1
# 205 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 206 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_VeteranF::
# 212 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 213 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 214 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_VeteranF_Text_0
# 215 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_VeteranF_Text_1
# 216 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 217 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_ManStudyingMoves::
# 223 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 224 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 225 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_ManStudyingMoves_Text_0
# 226 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_ManStudyingMoves_Text_1
# 227 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 228 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_SwimmerWithSlowpoke::
# 234 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 235 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 236 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Event_CorsolaAndMareanie_Text_4
# 237 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_SwimmerWithSlowpoke_Text_0
# 238 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 239 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_Pokemon_Slowpoke::
# 245 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 246 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 247 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Pokemon_Slowpoke_Text_0
# 248 "data/maps/HauoliBeachfront/scripts.pory"
	playmoncry SPECIES_SLOWPOKE, CRY_MODE_NORMAL
# 249 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Pokemon_Slowpoke_Text_1
# 250 "data/maps/HauoliBeachfront/scripts.pory"
	waitmoncry
# 251 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 252 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_Pokemon_Pyukumuku::
# 258 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 259 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 260 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Pokemon_Pyukumuku_Text_0
# 261 "data/maps/HauoliBeachfront/scripts.pory"
	playmoncry SPECIES_PYUKUMUKU, CRY_MODE_NORMAL
# 262 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Pokemon_Pyukumuku_Text_1
# 263 "data/maps/HauoliBeachfront/scripts.pory"
	waitmoncry
# 264 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 265 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_SightseersWithPyukumuku::
# 271 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 272 "data/maps/HauoliBeachfront/scripts.pory"
	applymovement 14, HauoliBeachfront_NPC_SightseersWithPyukumuku_Movement_0
# 273 "data/maps/HauoliBeachfront/scripts.pory"
	waitmovement 0
# 274 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_SightseersWithPyukumuku_Text_0
# 275 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_SightseersWithPyukumuku_Text_1
# 276 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 277 "data/maps/HauoliBeachfront/scripts.pory"
	delay 10
# 278 "data/maps/HauoliBeachfront/scripts.pory"
	emote 15, EMOTE_EXCLAM
# 279 "data/maps/HauoliBeachfront/scripts.pory"
	delay 10
# 280 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_SightseersWithPyukumuku_Text_2
# 281 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_SightseersWithPyukumuku_Text_3
# 282 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 283 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_SwimmerWithSister::
# 289 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 290 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 291 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Event_CorsolaAndMareanie_Text_4
# 292 "data/maps/HauoliBeachfront/scripts.pory"
	goto_if_set FLAG_HIDE_CORSOLA_HAUOLI_BEACHFRONT, HauoliBeachfront_NPC_SwimmerWithSister_2
# 298 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_SwimmerWithSister_Text_1
HauoliBeachfront_NPC_SwimmerWithSister_1:
# 300 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 301 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end

HauoliBeachfront_NPC_SwimmerWithSister_2:
# 294 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_SwimmerWithSister_Text_0
	goto HauoliBeachfront_NPC_SwimmerWithSister_1


HauoliBeachfront_NPC_Fisherman::
# 307 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 308 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 309 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_Fisherman_Text_0
# 310 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_Fisherman_Text_1
# 311 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 312 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_BeachShopkeep::
# 318 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 319 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_BeachShopkeep_Text_0
# 320 "data/maps/HauoliBeachfront/scripts.pory"
	message HauoliBeachfront_NPC_BeachShopkeep_Text_1
# 321 "data/maps/HauoliBeachfront/scripts.pory"
	waitmessage
# 322 "data/maps/HauoliBeachfront/scripts.pory"
	pokemart Mart_HauoliBeachfrontMarket
# 323 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_BeachShopkeep_Text_0
# 324 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_BeachShopkeep_Text_2
# 325 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


	.align 2
# 329 "data/maps/HauoliBeachfront/scripts.pory"
Mart_HauoliBeachfrontMarket:
# 330 "data/maps/HauoliBeachfront/scripts.pory"
	.2byte ITEM_BERRY_JUICE
# 331 "data/maps/HauoliBeachfront/scripts.pory"
	.2byte ITEM_CASTELIACONE
# 332 "data/maps/HauoliBeachfront/scripts.pory"
	.2byte ITEM_BIG_MALASADA
	.2byte ITEM_NONE

HauoliBeachfront_Pokemon_Mareep::
# 337 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 338 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 339 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Pokemon_Mareep_Text_0
# 340 "data/maps/HauoliBeachfront/scripts.pory"
	playmoncry SPECIES_MAREEP, CRY_MODE_NORMAL
# 341 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Pokemon_Mareep_Text_1
# 342 "data/maps/HauoliBeachfront/scripts.pory"
	waitmoncry
# 343 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 344 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_Pokemon_Crabrawler::
# 350 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 351 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 352 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_Pokemon_Crabrawler_Text_0
# 353 "data/maps/HauoliBeachfront/scripts.pory"
	playmoncry SPECIES_CRABRAWLER, CRY_MODE_NORMAL
# 354 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Pokemon_Crabrawler_Text_1
# 355 "data/maps/HauoliBeachfront/scripts.pory"
	waitmoncry
# 356 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 357 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_FarmerByStore::
# 363 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 364 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 365 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_BeachShopkeep_Text_0
# 366 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_FarmerByStore_Text_0
# 367 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 368 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_NPC_Pilot::
# 374 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 375 "data/maps/HauoliBeachfront/scripts.pory"
	faceplayer
# 376 "data/maps/HauoliBeachfront/scripts.pory"
	setspeaker HauoliBeachfront_NPC_Pilot_Text_0
# 377 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_NPC_Pilot_Text_1
# 378 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 379 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_Sign_HauoliCity::
# 387 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 388 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Sign_HauoliCity_Text_0, MSGBOX_SIGN
# 389 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 390 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_Sign_HauoliFarmersMarket::
# 396 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 397 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Sign_HauoliFarmersMarket_Text_0, MSGBOX_SIGN
# 398 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 399 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_Sign_Taro::
# 405 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 406 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Sign_Taro_Text_0, MSGBOX_SIGN
# 407 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 408 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_Sign_BigPoppasSurfShop::
# 414 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 415 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Sign_BigPoppasSurfShop_Text_0, MSGBOX_SIGN
# 416 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 417 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


HauoliBeachfront_Sign_TouristBureau::
# 423 "data/maps/HauoliBeachfront/scripts.pory"
	lock
# 424 "data/maps/HauoliBeachfront/scripts.pory"
	msgbox HauoliBeachfront_Sign_TouristBureau_Text_0, MSGBOX_SIGN
# 425 "data/maps/HauoliBeachfront/scripts.pory"
	closemessage
# 426 "data/maps/HauoliBeachfront/scripts.pory"
	release
	end


# 14 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_0:
# 14 "data/maps/HauoliBeachfront/scripts.pory"
	walk_in_place_slow_right
# 14 "data/maps/HauoliBeachfront/scripts.pory"
	walk_in_place_slow_right
# 14 "data/maps/HauoliBeachfront/scripts.pory"
	walk_in_place_slow_right
# 14 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 22 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_1:
# 22 "data/maps/HauoliBeachfront/scripts.pory"
	jump_in_place_left
# 22 "data/maps/HauoliBeachfront/scripts.pory"
	jump_in_place_left
# 22 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 46 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_2:
# 46 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 46 "data/maps/HauoliBeachfront/scripts.pory"
	walk_right
# 46 "data/maps/HauoliBeachfront/scripts.pory"
	walk_right
# 46 "data/maps/HauoliBeachfront/scripts.pory"
	face_up
# 46 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 50 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_3:
# 50 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 50 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 50 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 50 "data/maps/HauoliBeachfront/scripts.pory"
	walk_right
# 50 "data/maps/HauoliBeachfront/scripts.pory"
	walk_right
# 50 "data/maps/HauoliBeachfront/scripts.pory"
	face_up
# 50 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 54 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_4:
# 54 "data/maps/HauoliBeachfront/scripts.pory"
	walk_right
# 54 "data/maps/HauoliBeachfront/scripts.pory"
	face_up
# 54 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 59 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_5:
# 59 "data/maps/HauoliBeachfront/scripts.pory"
	walk_right
# 59 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 59 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 59 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 59 "data/maps/HauoliBeachfront/scripts.pory"
	face_up
# 59 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 62 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_6:
# 62 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 62 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 62 "data/maps/HauoliBeachfront/scripts.pory"
	face_up
# 62 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 64 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_7:
# 64 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 64 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 64 "data/maps/HauoliBeachfront/scripts.pory"
	face_up
# 64 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 86 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_8:
# 86 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 86 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 86 "data/maps/HauoliBeachfront/scripts.pory"
	walk_right
# 86 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 86 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 86 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 86 "data/maps/HauoliBeachfront/scripts.pory"
	walk_right
# 86 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 95 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_9:
# 95 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 95 "data/maps/HauoliBeachfront/scripts.pory"
	walk_right
# 95 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 107 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_10:
# 107 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 107 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 107 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 107 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 107 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 107 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 107 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 108 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_Event_CorsolaAndMareanie_Movement_11:
# 108 "data/maps/HauoliBeachfront/scripts.pory"
	walk_down
# 108 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 108 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 108 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 108 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 108 "data/maps/HauoliBeachfront/scripts.pory"
	walk_left
# 108 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

# 272 "data/maps/HauoliBeachfront/scripts.pory"
HauoliBeachfront_NPC_SightseersWithPyukumuku_Movement_0:
# 272 "data/maps/HauoliBeachfront/scripts.pory"
	walk_in_place_right
# 272 "data/maps/HauoliBeachfront/scripts.pory"
	walk_in_place_right
# 272 "data/maps/HauoliBeachfront/scripts.pory"
	step_end

HauoliBeachfront_Event_CorsolaAndMareanie_Text_0:
# 16 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Corsola$"

HauoliBeachfront_Event_CorsolaAndMareanie_Text_1:
# 18 "data/maps/HauoliBeachfront/scripts.pory"
	.string "So-sou...$"

HauoliBeachfront_Event_CorsolaAndMareanie_Text_2:
# 24 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Mareanie$"

HauoliBeachfront_Event_CorsolaAndMareanie_Text_3:
# 26 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Re-aie!!$"

HauoliBeachfront_Event_CorsolaAndMareanie_Text_4:
# 35 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Swimmer$"

HauoliBeachfront_Event_CorsolaAndMareanie_Text_5:
# 36 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Hey, that's my sister's {COLOR BLUE}Corsola{COLOR DARK_GRAY}! Is that\n"
	.string "{COLOR BLUE}Mareanie{COLOR DARK_GRAY} attacking it?!\p"
	.string "You're a Trainer, right? Please, you\n"
	.string "have to get rid of that {COLOR BLUE}Mareanie{COLOR DARK_GRAY}!$"

HauoliBeachfront_Event_CorsolaAndMareanie_Text_6:
# 70 "data/maps/HauoliBeachfront/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Woah! Wild Pokémon fighting is one\n"
	.string "thing, but I can't let someone's {COLOR BLUE}Corsola{COLOR DARK_GRAY}\l"
	.string "get hurt. Hold on!$"

HauoliBeachfront_Event_CorsolaAndMareanie_Text_7:
# 91 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Picnicker$"

HauoliBeachfront_Event_CorsolaAndMareanie_Text_8:
# 92 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Shniff... {COLOR BLUE}Corsola{COLOR DARK_GRAY}, you're really okay!\p"
	.string "I just left to buy you a Berry Juice,\n"
	.string "but I heard my brother shouting, and I\l"
	.string "got scared...$"

HauoliBeachfront_Event_CorsolaAndMareanie_Text_9:
# 98 "data/maps/HauoliBeachfront/scripts.pory"
	.string "In the wild, {COLOR BLUE}Mareanie{COLOR DARK_GRAY} break off and eat\n"
	.string "pieces of lone {COLOR BLUE}Corsola{COLOR DARK_GRAY}. It must've been\l"
	.string "waiting behind those rocks...\p"
	.string "Thank you so much for helping my\n"
	.string "Pokémon. Please, take this!$"

HauoliBeachfront_Event_CorsolaAndMareanie_Text_10:
# 104 "data/maps/HauoliBeachfront/scripts.pory"
	.string "I'll take {COLOR BLUE}Corsola{COLOR DARK_GRAY} to the Pokémon Center\n"
	.string "now. Goodbye!$"

HauoliBeachfront_NPC_PKMNBreederWithPikachu_Text_0:
# 130 "data/maps/HauoliBeachfront/scripts.pory"
	.string "{PKMN} Breeder$"

HauoliBeachfront_NPC_PKMNBreederWithPikachu_Text_1:
# 131 "data/maps/HauoliBeachfront/scripts.pory"
	.string "There are hidden spots of diversity\n"
	.string "around Alola. Always look for little\l"
	.string "gaps between trees for secret areas!$"

HauoliBeachfront_Pokemon_Pikachu_Text_0:
# 141 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Pikachu$"

HauoliBeachfront_Pokemon_Pikachu_Text_1:
# 143 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Pi-pi!$"

HauoliBeachfront_NPC_DancerByBeach_Text_0:
# 154 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Dancer$"

HauoliBeachfront_NPC_DancerByBeach_Text_1:
# 155 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Alola! In this region, we greet people by\n"
	.string "saying Alola!$"

HauoliBeachfront_NPC_DancerByBeach_Text_2:
# 158 "data/maps/HauoliBeachfront/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Alola!!$"

HauoliBeachfront_NPC_PunkRocker_Text_0:
# 168 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Punk Rocker$"

HauoliBeachfront_NPC_PunkRocker_Text_1:
# 169 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Hau'oli City is, like, the biggest city\n"
	.string "anywhere in Alola. Imagine everyone\l"
	.string "cheering for my rock shows!$"

HauoliBeachfront_NPC_Biker_Text_0:
# 179 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Biker$"

HauoliBeachfront_NPC_Biker_Text_1:
# 180 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Turns out there's a group of {COLOR BLUE}Cyclizar{COLOR DARK_GRAY}\n"
	.string "living on Melemele Island. Maybe I won't\l"
	.string "need my bike anymore!$"

HauoliBeachfront_Pokemon_Cyclizar_Text_0:
# 190 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Cyclizar$"

HauoliBeachfront_Pokemon_Cyclizar_Text_1:
# 192 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Khiss-!$"

HauoliBeachfront_NPC_OldWoman_Text_0:
# 203 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Old Woman$"

HauoliBeachfront_NPC_OldWoman_Text_1:
# 204 "data/maps/HauoliBeachfront/scripts.pory"
	.string "These are Taro crops, descended from\n"
	.string "those brought by the first settlers of\l"
	.string "Alola. The soil around here is still wet\l"
	.string "enough to grow some.$"

HauoliBeachfront_NPC_VeteranF_Text_0:
# 214 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Veteran$"

HauoliBeachfront_NPC_VeteranF_Text_1:
# 215 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Enjoy Hau'oli! Enjoy Alola!\n"
	.string "And most of all, enjoy Pokémon!$"

HauoliBeachfront_NPC_ManStudyingMoves_Text_0:
# 225 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Man$"

HauoliBeachfront_NPC_ManStudyingMoves_Text_1:
# 226 "data/maps/HauoliBeachfront/scripts.pory"
	.string "If you want to study Pokémon moves, I'd\n"
	.string "have a look at those unbelievable moves\l"
	.string "that the island Kahuna's Pokémon use!\p"
	.string "There's gotta be some kinda secret to\n"
	.string "why they're so amazingly strong.$"

HauoliBeachfront_NPC_SwimmerWithSlowpoke_Text_0:
# 237 "data/maps/HauoliBeachfront/scripts.pory"
	.string "{COLOR BLUE}Slowpoke{COLOR DARK_GRAY} really has its own tempo, huh?\n"
	.string "It never gets confused... or takes a\l"
	.string "hint. I don't wanna play right now,\l"
	.string "{COLOR BLUE}Slowpoke{COLOR DARK_GRAY}!$"

HauoliBeachfront_Pokemon_Slowpoke_Text_0:
# 247 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Slowpoke$"

HauoliBeachfront_Pokemon_Slowpoke_Text_1:
# 249 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Slo-o-ow...$"

HauoliBeachfront_Pokemon_Pyukumuku_Text_0:
# 260 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Pyukumuku$"

HauoliBeachfront_Pokemon_Pyukumuku_Text_1:
# 262 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Pyu-u!$"

HauoliBeachfront_NPC_SightseersWithPyukumuku_Text_0:
# 274 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Sightseer 1$"

HauoliBeachfront_NPC_SightseersWithPyukumuku_Text_1:
# 275 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Look! Catch!$"

HauoliBeachfront_NPC_SightseersWithPyukumuku_Text_2:
# 280 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Sightseer 2$"

HauoliBeachfront_NPC_SightseersWithPyukumuku_Text_3:
# 281 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Would you stop?! I know they're\n"
	.string "squishy, but that's no reason to throw\l"
	.string "{COLOR BLUE}Pyukumuku{COLOR DARK_GRAY} at me!$"

HauoliBeachfront_NPC_SwimmerWithSister_Text_0:
# 294 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Thanks again for saving my sister's\n"
	.string "{COLOR BLUE}Corsola{COLOR DARK_GRAY}. I don't have any Pokémon, but\l"
	.string "she's grown up side-by-side with it.$"

HauoliBeachfront_NPC_SwimmerWithSister_Text_1:
# 298 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Yawn... My sister sure loves her\n"
	.string "{COLOR BLUE}Corsola{COLOR DARK_GRAY}...\p"
	.string "Hm? Where'd she go?$"

HauoliBeachfront_NPC_Fisherman_Text_0:
# 309 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Fisherman$"

HauoliBeachfront_NPC_Fisherman_Text_1:
# 310 "data/maps/HauoliBeachfront/scripts.pory"
	.string "The {COLOR BLUE}Wingull{COLOR DARK_GRAY} fly...\n"
	.string "And their droppings fall...\p"
	.string "Ah, the beauty of nature!$"

HauoliBeachfront_NPC_BeachShopkeep_Text_0:
# 319 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Farmer$"

HauoliBeachfront_NPC_BeachShopkeep_Text_1:
# 320 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Welcome to our Farmer's Market! How can\n"
	.string "I help ya?$"

HauoliBeachfront_NPC_BeachShopkeep_Text_2:
# 324 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Come back soon!$"

HauoliBeachfront_Pokemon_Mareep_Text_0:
# 339 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Mareep$"

HauoliBeachfront_Pokemon_Mareep_Text_1:
# 341 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Baah!$"

HauoliBeachfront_Pokemon_Crabrawler_Text_0:
# 352 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Crabrawler$"

HauoliBeachfront_Pokemon_Crabrawler_Text_1:
# 354 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Ktch ktch!$"

HauoliBeachfront_NPC_FarmerByStore_Text_0:
# 366 "data/maps/HauoliBeachfront/scripts.pory"
	.string "If you're new, you should stop by the\n"
	.string "Alola Tourist Bureau. They'll help you\l"
	.string "find where to go.$"

HauoliBeachfront_NPC_Pilot_Text_0:
# 376 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Pilot$"

HauoliBeachfront_NPC_Pilot_Text_1:
# 377 "data/maps/HauoliBeachfront/scripts.pory"
	.string "I come by Big Poppa's Surf Shop after\n"
	.string "every flight. It's silly, but I came here\l"
	.string "as a kid, so I still like it.$"

HauoliBeachfront_Sign_HauoliCity_Text_0:
# 388 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Hau'oli City\n"
	.string "A City Overflowing with Gentle Joy.$"

HauoliBeachfront_Sign_HauoliFarmersMarket_Text_0:
# 397 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Hau'oli City Farmer's Market\n"
	.string "Goods Made by Us!$"

HauoliBeachfront_Sign_Taro_Text_0:
# 406 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Alola's First Crops\p"
	.string "Taro roots were grown by the first\n"
	.string "settlers in Alola, becoming a staple\l"
	.string "food source for the budding\l"
	.string "communities.\p"
	.string "Hundreds of years ago, these crops\n"
	.string "helped feed a prosperous village on the\l"
	.string "Melemele coastline, which one day grew\l"
	.string "to become Hau'oli City!$"

HauoliBeachfront_Sign_BigPoppasSurfShop_Text_0:
# 415 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Big Poppa's Surf Shop$"

HauoliBeachfront_Sign_TouristBureau_Text_0:
# 424 "data/maps/HauoliBeachfront/scripts.pory"
	.string "Alola Tourist Bureau\n"
	.string "Learn About Our Region!$"
