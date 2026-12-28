IkiTown_MapScripts::
# 2 "data/maps/IkiTown/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, IkiTown_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

IkiTown_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/IkiTown/scripts.pory"
	setflag FLAG_VISITED_IKI_TOWN
	return


IkiTown_Script_HalaIntro::
# 9 "data/maps/IkiTown/scripts.pory"
	lockall
# 10 "data/maps/IkiTown/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 11 "data/maps/IkiTown/scripts.pory"
	switch VAR_TEMP_1
# 13 "data/maps/IkiTown/scripts.pory"
	case 26, IkiTown_Script_HalaIntro_3
# 15 "data/maps/IkiTown/scripts.pory"
	case 28, IkiTown_Script_HalaIntro_4
# 18 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp2
IkiTown_Script_HalaIntro_1:
# 23 "data/maps/IkiTown/scripts.pory"
	delay 10
# 24 "data/maps/IkiTown/scripts.pory"
	emote 2, EMOTE_EXCLAM
# 25 "data/maps/IkiTown/scripts.pory"
	applymovement 2, IkiTown_Script_HalaIntro_Movement_2
# 26 "data/maps/IkiTown/scripts.pory"
	applymovement 3, IkiTown_Script_HalaIntro_Movement_3
# 27 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 28 "data/maps/IkiTown/scripts.pory"
	delay 20
# 31 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 32 "data/maps/IkiTown/scripts.pory"
	applymovement 4, IkiTown_Script_HalaIntro_Movement_4
# 33 "data/maps/IkiTown/scripts.pory"
	delay 80
# 34 "data/maps/IkiTown/scripts.pory"
	applymovement 5, IkiTown_Script_HalaIntro_Movement_5
# 35 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 36 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 37 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 38 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_HalaIntro_Text_0
# 39 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_PROF_KUKUI, EMOTION_LAUGH
# 40 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_HalaIntro_Text_1
# 41 "data/maps/IkiTown/scripts.pory"
	closemessage
# 42 "data/maps/IkiTown/scripts.pory"
	applymovement 5, IkiTown_Script_HalaIntro_Movement_6
# 43 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 44 "data/maps/IkiTown/scripts.pory"
	setflag FLAG_HIDE_ALOLAN_EXEGGUTOR_IKI_TOWN
# 45 "data/maps/IkiTown/scripts.pory"
	removeobject 4
# 46 "data/maps/IkiTown/scripts.pory"
	removeobject 5
# 49 "data/maps/IkiTown/scripts.pory"
	delay 20
# 50 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_HALA_IKI, IkiTown_Script_HalaIntro_Movement_7
# 51 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 52 "data/maps/IkiTown/scripts.pory"
	emote LOCALID_HALA_IKI, EMOTE_QUESTION
# 53 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_HalaIntro_Text_2
# 54 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA, EMOTION_LAUGH
# 55 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_HalaIntro_Text_3
# 56 "data/maps/IkiTown/scripts.pory"
	closemessage
# 57 "data/maps/IkiTown/scripts.pory"
	delay 10
# 58 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_HALA_IKI, IkiTown_Script_HalaIntro_Movement_8
# 59 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 60 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_HalaIntro_Text_4
# 61 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA
# 62 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_HalaIntro_Text_5
# 63 "data/maps/IkiTown/scripts.pory"
	closemessage
# 65 "data/maps/IkiTown/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 66 "data/maps/IkiTown/scripts.pory"
	delay 30
# 67 "data/maps/IkiTown/scripts.pory"
	setvar VAR_INTRO_STATE, 5
# 68 "data/maps/IkiTown/scripts.pory"
	setflag FLAG_HIDE_HALA_INTRO_IKI_TOWN
# 69 "data/maps/IkiTown/scripts.pory"
	removeobject LOCALID_HALA_IKI
# 70 "data/maps/IkiTown/scripts.pory"
	delay 30
# 71 "data/maps/IkiTown/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 72 "data/maps/IkiTown/scripts.pory"
	delay 15
# 74 "data/maps/IkiTown/scripts.pory"
	startsubquest QUEST_WELCOME_TO_ALOLA, QUEST_WELCOME_TO_ALOLA_SUBQUEST_3
# 76 "data/maps/IkiTown/scripts.pory"
	releaseall
	end

IkiTown_Script_HalaIntro_3:
# 14 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, IkiTown_Script_HalaIntro_Movement_0
	goto IkiTown_Script_HalaIntro_1

IkiTown_Script_HalaIntro_4:
# 16 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, IkiTown_Script_HalaIntro_Movement_1
	goto IkiTown_Script_HalaIntro_1


IkiTown_Script_SavedLillie::
# 82 "data/maps/IkiTown/scripts.pory"
	lockall
# 83 "data/maps/IkiTown/scripts.pory"
	addobject 16
# 84 "data/maps/IkiTown/scripts.pory"
	addobject 17
# 85 "data/maps/IkiTown/scripts.pory"
	addobject 18
# 86 "data/maps/IkiTown/scripts.pory"
	addobject 19
# 87 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, IkiTown_Script_SavedLillie_Movement_0
# 88 "data/maps/IkiTown/scripts.pory"
	applymovement 16, IkiTown_Script_SavedLillie_Movement_0
# 89 "data/maps/IkiTown/scripts.pory"
	applymovement 17, IkiTown_Script_SavedLillie_Movement_0
# 90 "data/maps/IkiTown/scripts.pory"
	applymovement 18, IkiTown_Script_SavedLillie_Movement_0
# 91 "data/maps/IkiTown/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 92 "data/maps/IkiTown/scripts.pory"
	delay 25
# 93 "data/maps/IkiTown/scripts.pory"
	clearflag FLAG_HIDE_MAP_NAME_POPUP
# 95 "data/maps/IkiTown/scripts.pory"
	applymovement 8, Common_Movement_FaceUp
# 96 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 97 "data/maps/IkiTown/scripts.pory"
	emote 8, EMOTE_EXCLAM
# 98 "data/maps/IkiTown/scripts.pory"
	delay 10
# 99 "data/maps/IkiTown/scripts.pory"
	applymovement 8, IkiTown_Script_SavedLillie_Movement_1
# 100 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 101 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 102 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_HalaIntro_Text_0
# 103 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_PROF_KUKUI
# 104 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_0
# 105 "data/maps/IkiTown/scripts.pory"
	closemessage
# 106 "data/maps/IkiTown/scripts.pory"
	applymovement 16, IkiTown_Script_SavedLillie_Movement_2
# 107 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 108 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_1
# 109 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_LILLIE_HAT, EMOTION_SAD
# 110 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_2
# 111 "data/maps/IkiTown/scripts.pory"
	closemessage
# 112 "data/maps/IkiTown/scripts.pory"
	delay 30
# 113 "data/maps/IkiTown/scripts.pory"
	emote 16, EMOTE_EXCLAM
# 114 "data/maps/IkiTown/scripts.pory"
	applymovement 16, IkiTown_Script_SavedLillie_Movement_3
# 115 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 116 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_1
# 117 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_LILLIE_HAT, EMOTION_INTENSE
# 118 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_3
# 119 "data/maps/IkiTown/scripts.pory"
	closemessage
# 121 "data/maps/IkiTown/scripts.pory"
	delay 10
# 122 "data/maps/IkiTown/scripts.pory"
	applymovement 17, IkiTown_Script_SavedLillie_Movement_4
# 123 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 124 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_4
# 125 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 126 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_5
# 127 "data/maps/IkiTown/scripts.pory"
	closemessage
# 129 "data/maps/IkiTown/scripts.pory"
	delay 10
# 130 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 131 "data/maps/IkiTown/scripts.pory"
	applymovement 16, Common_Movement_FaceDown
# 132 "data/maps/IkiTown/scripts.pory"
	applymovement 19, Common_Movement_WalkUp2
# 133 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 134 "data/maps/IkiTown/scripts.pory"
	emote 19, EMOTE_QUESTION
# 135 "data/maps/IkiTown/scripts.pory"
	delay 10
# 136 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 137 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA
# 138 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_7
# 139 "data/maps/IkiTown/scripts.pory"
	closemessage
# 140 "data/maps/IkiTown/scripts.pory"
	applymovement 19, IkiTown_Script_SavedLillie_Movement_5
# 141 "data/maps/IkiTown/scripts.pory"
	applymovement 17, IkiTown_Script_SavedLillie_Movement_6
# 142 "data/maps/IkiTown/scripts.pory"
	waitmovement 19
# 143 "data/maps/IkiTown/scripts.pory"
	delay 10
# 144 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_8
# 145 "data/maps/IkiTown/scripts.pory"
	closemessage
# 146 "data/maps/IkiTown/scripts.pory"
	delay 10
# 148 "data/maps/IkiTown/scripts.pory"
	applymovement 19, Common_Movement_FaceUp
# 149 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 150 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 151 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA
# 152 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_9
# 153 "data/maps/IkiTown/scripts.pory"
	closemessage
# 154 "data/maps/IkiTown/scripts.pory"
	applymovement 19, Common_Movement_FaceLeft
# 155 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 156 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 157 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA, EMOTION_LAUGH
# 158 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_10
# 159 "data/maps/IkiTown/scripts.pory"
	closemessage
# 161 "data/maps/IkiTown/scripts.pory"
	delay 10
# 162 "data/maps/IkiTown/scripts.pory"
	applymovement 19, IkiTown_Script_SavedLillie_Movement_7
# 163 "data/maps/IkiTown/scripts.pory"
	applymovement 17, IkiTown_Script_SavedLillie_Movement_8
# 164 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 165 "data/maps/IkiTown/scripts.pory"
	emote 8, EMOTE_EXCLAM
# 166 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_HalaIntro_Text_0
# 167 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_PROF_KUKUI
# 168 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_11
# 169 "data/maps/IkiTown/scripts.pory"
	closemessage
# 170 "data/maps/IkiTown/scripts.pory"
	applymovement 8, IkiTown_Script_SavedLillie_Movement_9
# 171 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 172 "data/maps/IkiTown/scripts.pory"
	delay 10
# 173 "data/maps/IkiTown/scripts.pory"
	applymovement 16, Common_Movement_FaceLeft
# 174 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 175 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 176 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_1
# 177 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_LILLIE_HAT
# 178 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_12
# 179 "data/maps/IkiTown/scripts.pory"
	closemessage
# 180 "data/maps/IkiTown/scripts.pory"
	applymovement 18, IkiTown_Script_SavedLillie_Movement_10
# 181 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 182 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_13
# 183 "data/maps/IkiTown/scripts.pory"
	playmoncry SPECIES_COSMOG, CRY_MODE_NORMAL
# 184 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_14
# 185 "data/maps/IkiTown/scripts.pory"
	waitmoncry
# 186 "data/maps/IkiTown/scripts.pory"
	closemessage
# 188 "data/maps/IkiTown/scripts.pory"
	delay 10
# 189 "data/maps/IkiTown/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 190 "data/maps/IkiTown/scripts.pory"
	delay 30
# 191 "data/maps/IkiTown/scripts.pory"
	setflag FLAG_HIDE_TAPU_KOKO_MAHALO_TRAIL
# 192 "data/maps/IkiTown/scripts.pory"
	removeobject 16
# 193 "data/maps/IkiTown/scripts.pory"
	removeobject 17
# 194 "data/maps/IkiTown/scripts.pory"
	removeobject 18
# 195 "data/maps/IkiTown/scripts.pory"
	removeobject 19
# 196 "data/maps/IkiTown/scripts.pory"
	clearflag FLAG_HIDE_LILLIE_IKI_TOWN
# 197 "data/maps/IkiTown/scripts.pory"
	addobject 27
# 198 "data/maps/IkiTown/scripts.pory"
	addobject 28
# 199 "data/maps/IkiTown/scripts.pory"
	addobject 29
# 200 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 201 "data/maps/IkiTown/scripts.pory"
	delay 30
# 202 "data/maps/IkiTown/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 203 "data/maps/IkiTown/scripts.pory"
	delay 20
# 205 "data/maps/IkiTown/scripts.pory"
	setvar VAR_INTRO_STATE, 6
# 206 "data/maps/IkiTown/scripts.pory"
	startsubquest QUEST_WELCOME_TO_ALOLA, QUEST_WELCOME_TO_ALOLA_SUBQUEST_4
# 208 "data/maps/IkiTown/scripts.pory"
	releaseall
	end


IkiTown_Script_ManaloFestival::
# 215 "data/maps/IkiTown/scripts.pory"
	lockall
# 216 "data/maps/IkiTown/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 217 "data/maps/IkiTown/scripts.pory"
	delay 30
# 218 "data/maps/IkiTown/scripts.pory"
	clearflag FLAG_HIDE_MOM_IKI_TOWN
# 219 "data/maps/IkiTown/scripts.pory"
	addobject 30
# 220 "data/maps/IkiTown/scripts.pory"
	addobject 31
# 221 "data/maps/IkiTown/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 222 "data/maps/IkiTown/scripts.pory"
	switch VAR_TEMP_1
# 224 "data/maps/IkiTown/scripts.pory"
	case 18, IkiTown_Script_ManaloFestival_3
# 227 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, IkiTown_Script_ManaloFestival_Movement_1
IkiTown_Script_ManaloFestival_1:
# 230 "data/maps/IkiTown/scripts.pory"
	applymovement 27, Common_Movement_FaceDown
# 231 "data/maps/IkiTown/scripts.pory"
	applymovement 28, Common_Movement_FaceDown
# 232 "data/maps/IkiTown/scripts.pory"
	applymovement 29, IkiTown_Script_ManaloFestival_Movement_2
# 233 "data/maps/IkiTown/scripts.pory"
	applymovement 11, Common_Movement_WalkUp2
# 234 "data/maps/IkiTown/scripts.pory"
	applymovement 12, Common_Movement_WalkUp
# 235 "data/maps/IkiTown/scripts.pory"
	applymovement 13, Common_Movement_WalkUp
# 236 "data/maps/IkiTown/scripts.pory"
	applymovement 14, Common_Movement_WalkUp
# 237 "data/maps/IkiTown/scripts.pory"
	applymovement 7, Common_Movement_FaceDown
# 238 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 239 "data/maps/IkiTown/scripts.pory"
	hidefollower
# 240 "data/maps/IkiTown/scripts.pory"
	fwdtime 22, 0
# 241 "data/maps/IkiTown/scripts.pory"
	addminutes 1
# 242 "data/maps/IkiTown/scripts.pory"
	delay 30
# 243 "data/maps/IkiTown/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 244 "data/maps/IkiTown/scripts.pory"
	delay 20
# 246 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 247 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA, EMOTION_LAUGH
# 248 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_0
# 249 "data/maps/IkiTown/scripts.pory"
	closemessage
# 250 "data/maps/IkiTown/scripts.pory"
	applymovement 14, IkiTown_Script_ManaloFestival_Movement_3
# 251 "data/maps/IkiTown/scripts.pory"
	applymovement 30, IkiTown_Script_SavedLillie_Movement_4
# 252 "data/maps/IkiTown/scripts.pory"
	emote 11, EMOTE_HEART
# 253 "data/maps/IkiTown/scripts.pory"
	delay 30
# 254 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 255 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA
# 256 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_1
# 257 "data/maps/IkiTown/scripts.pory"
	closemessage
# 258 "data/maps/IkiTown/scripts.pory"
	applymovement 7, Common_Movement_FaceRight
# 259 "data/maps/IkiTown/scripts.pory"
	applymovement 30, IkiTown_Script_SavedLillie_Movement_4
# 260 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 261 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_ManaloFestival_Text_2
# 262 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_MOM
# 263 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_3
# 264 "data/maps/IkiTown/scripts.pory"
	closemessage
# 265 "data/maps/IkiTown/scripts.pory"
	delay 10
# 266 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 267 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA
# 268 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_4
# 269 "data/maps/IkiTown/scripts.pory"
	closemessage
# 270 "data/maps/IkiTown/scripts.pory"
	applymovement 7, Common_Movement_FaceDown
# 271 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 272 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 273 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA, EMOTION_LAUGH
# 274 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_5
# 275 "data/maps/IkiTown/scripts.pory"
	closemessage
# 277 "data/maps/IkiTown/scripts.pory"
	delay 15
# 278 "data/maps/IkiTown/scripts.pory"
	applymovement 29, IkiTown_Script_SavedLillie_Movement_3
# 279 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 280 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_4
# 281 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 282 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_6
# 283 "data/maps/IkiTown/scripts.pory"
	closemessage
# 286 "data/maps/IkiTown/scripts.pory"
	switch VAR_STARTER_MON
# 289 "data/maps/IkiTown/scripts.pory"
	case SPECIES_ROWLET, IkiTown_Script_ManaloFestival_7
# 291 "data/maps/IkiTown/scripts.pory"
	case SPECIES_LITTEN, IkiTown_Script_ManaloFestival_8
# 293 "data/maps/IkiTown/scripts.pory"
	case SPECIES_POPPLIO, IkiTown_Script_ManaloFestival_9
IkiTown_Script_ManaloFestival_7:
# 290 "data/maps/IkiTown/scripts.pory"
	trainerbattle_no_intro TRAINER_HAU_FESTIVAL_GRASS, IkiTown_Script_ManaloFestival_Text_7
IkiTown_Script_ManaloFestival_5:
# 297 "data/maps/IkiTown/scripts.pory"
	delay 20
# 298 "data/maps/IkiTown/scripts.pory"
	special HealPlayerParty
# 299 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 300 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA, EMOTION_LAUGH
# 301 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_8
# 302 "data/maps/IkiTown/scripts.pory"
	waitmessage
# 303 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA, EMOTION_NORMAL
# 304 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 305 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_9
# 306 "data/maps/IkiTown/scripts.pory"
	closemessage
# 307 "data/maps/IkiTown/scripts.pory"
	applymovement 7, IkiTown_Script_ManaloFestival_Movement_4
# 308 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 310 "data/maps/IkiTown/scripts.pory"
	giveitem ITEM_Z_POWER_RING
# 311 "data/maps/IkiTown/scripts.pory"
	setflag FLAG_RECEIVED_Z_RING
# 313 "data/maps/IkiTown/scripts.pory"
	closemessage
# 314 "data/maps/IkiTown/scripts.pory"
	applymovement 7, IkiTown_Script_ManaloFestival_Movement_5
# 315 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 316 "data/maps/IkiTown/scripts.pory"
	delay 20
# 317 "data/maps/IkiTown/scripts.pory"
	applymovement 29, IkiTown_Script_SavedLillie_Movement_3
# 318 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 319 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_4
# 320 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HAU, EMOTION_LAUGH
# 321 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_10
# 322 "data/maps/IkiTown/scripts.pory"
	closemessage
# 323 "data/maps/IkiTown/scripts.pory"
	delay 10
# 324 "data/maps/IkiTown/scripts.pory"
	applymovement 7, IkiTown_Script_ManaloFestival_Movement_6
# 325 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 326 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 327 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA
# 328 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_11
# 329 "data/maps/IkiTown/scripts.pory"
	closemessage
# 330 "data/maps/IkiTown/scripts.pory"
	delay 10
# 331 "data/maps/IkiTown/scripts.pory"
	applymovement 7, IkiTown_Script_SavedLillie_Movement_2
# 332 "data/maps/IkiTown/scripts.pory"
	waitmovement 7
# 333 "data/maps/IkiTown/scripts.pory"
	delay 10
# 334 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 335 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA
# 336 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_12
# 337 "data/maps/IkiTown/scripts.pory"
	closemessage
# 338 "data/maps/IkiTown/scripts.pory"
	applymovement 14, IkiTown_Script_ManaloFestival_Movement_3
# 339 "data/maps/IkiTown/scripts.pory"
	applymovement 30, IkiTown_Script_SavedLillie_Movement_4
# 340 "data/maps/IkiTown/scripts.pory"
	emote 27, EMOTE_HEART
# 342 "data/maps/IkiTown/scripts.pory"
	startquest QUEST_ISLAND_CHALLENGE
# 344 "data/maps/IkiTown/scripts.pory"
	delay 30
# 345 "data/maps/IkiTown/scripts.pory"
	applymovement 29, IkiTown_Script_ManaloFestival_Movement_7
# 346 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 347 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_4
# 348 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 349 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_13
# 350 "data/maps/IkiTown/scripts.pory"
	closemessage
# 351 "data/maps/IkiTown/scripts.pory"
	delay 10
# 352 "data/maps/IkiTown/scripts.pory"
	applymovement 29, IkiTown_Script_ManaloFestival_Movement_8
# 353 "data/maps/IkiTown/scripts.pory"
	applymovement 7, IkiTown_Script_ManaloFestival_Movement_9
# 354 "data/maps/IkiTown/scripts.pory"
	delay 30
# 355 "data/maps/IkiTown/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 356 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 357 "data/maps/IkiTown/scripts.pory"
	applymovement 27, IkiTown_Script_ManaloFestival_Movement_10
# 358 "data/maps/IkiTown/scripts.pory"
	applymovement 28, IkiTown_Script_ManaloFestival_Movement_11
# 359 "data/maps/IkiTown/scripts.pory"
	delay 20
# 360 "data/maps/IkiTown/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 361 "data/maps/IkiTown/scripts.pory"
	waitmovement 27
# 362 "data/maps/IkiTown/scripts.pory"
	delay 10
# 363 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_1
# 364 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_LILLIE_HAT
# 365 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_ManaloFestival_Text_14
# 366 "data/maps/IkiTown/scripts.pory"
	closemessage
# 367 "data/maps/IkiTown/scripts.pory"
	delay 20
# 369 "data/maps/IkiTown/scripts.pory"
	setvar VAR_INTRO_STATE, 7
# 370 "data/maps/IkiTown/scripts.pory"
	startsubquest QUEST_WELCOME_TO_ALOLA, QUEST_WELCOME_TO_ALOLA_SUBQUEST_5
# 372 "data/maps/IkiTown/scripts.pory"
	delay 20
# 373 "data/maps/IkiTown/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 374 "data/maps/IkiTown/scripts.pory"
	delay 30
# 375 "data/maps/IkiTown/scripts.pory"
	setflag FLAG_HIDE_LILLIE_IKI_TOWN
# 376 "data/maps/IkiTown/scripts.pory"
	removeobject 27
# 377 "data/maps/IkiTown/scripts.pory"
	removeobject 28
# 378 "data/maps/IkiTown/scripts.pory"
	removeobject 29
# 379 "data/maps/IkiTown/scripts.pory"
	removeobject 7
# 380 "data/maps/IkiTown/scripts.pory"
	setflag FLAG_HIDE_MOM_IKI_TOWN
# 381 "data/maps/IkiTown/scripts.pory"
	removeobject 30
# 382 "data/maps/IkiTown/scripts.pory"
	removeobject 31
# 383 "data/maps/IkiTown/scripts.pory"
	applymovement 11, IkiTown_Script_ManaloFestival_Movement_12
# 384 "data/maps/IkiTown/scripts.pory"
	applymovement 12, Common_Movement_WalkDown
# 385 "data/maps/IkiTown/scripts.pory"
	applymovement 13, Common_Movement_WalkDown
# 386 "data/maps/IkiTown/scripts.pory"
	applymovement 14, Common_Movement_WalkDown
# 387 "data/maps/IkiTown/scripts.pory"
	clearflag FLAG_HIDE_HAU_HALAS_HOME
# 388 "data/maps/IkiTown/scripts.pory"
	switch VAR_STARTER_MON
# 391 "data/maps/IkiTown/scripts.pory"
	case SPECIES_ROWLET, IkiTown_Script_ManaloFestival_12
# 393 "data/maps/IkiTown/scripts.pory"
	case SPECIES_LITTEN, IkiTown_Script_ManaloFestival_13
# 395 "data/maps/IkiTown/scripts.pory"
	case SPECIES_POPPLIO, IkiTown_Script_ManaloFestival_14
IkiTown_Script_ManaloFestival_12:
# 392 "data/maps/IkiTown/scripts.pory"
	clearflag FLAG_HIDE_HAUS_LITTEN_HALAS_HOME
IkiTown_Script_ManaloFestival_10:
# 398 "data/maps/IkiTown/scripts.pory"
	delay 30
# 399 "data/maps/IkiTown/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 400 "data/maps/IkiTown/scripts.pory"
	delay 20
# 402 "data/maps/IkiTown/scripts.pory"
	releaseall
	end

IkiTown_Script_ManaloFestival_3:
# 225 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, IkiTown_Script_ManaloFestival_Movement_0
	goto IkiTown_Script_ManaloFestival_1

IkiTown_Script_ManaloFestival_8:
# 292 "data/maps/IkiTown/scripts.pory"
	trainerbattle_no_intro TRAINER_HAU_FESTIVAL_FIRE, IkiTown_Script_ManaloFestival_Text_7
	goto IkiTown_Script_ManaloFestival_5

IkiTown_Script_ManaloFestival_9:
# 294 "data/maps/IkiTown/scripts.pory"
	trainerbattle_no_intro TRAINER_HAU_FESTIVAL_WATER, IkiTown_Script_ManaloFestival_Text_7
	goto IkiTown_Script_ManaloFestival_5

IkiTown_Script_ManaloFestival_13:
# 394 "data/maps/IkiTown/scripts.pory"
	clearflag FLAG_HIDE_HAUS_POPPLIO_HALAS_HOME
	goto IkiTown_Script_ManaloFestival_10

IkiTown_Script_ManaloFestival_14:
# 396 "data/maps/IkiTown/scripts.pory"
	clearflag FLAG_HIDE_HAUS_ROWLET_HALAS_HOME
	goto IkiTown_Script_ManaloFestival_10


IkiTown_Script_BlockHalaHouse::
# 408 "data/maps/IkiTown/scripts.pory"
	lockall
# 409 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_BlockHalaHouse_Text_0
# 410 "data/maps/IkiTown/scripts.pory"
	closemessage
# 411 "data/maps/IkiTown/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 412 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 413 "data/maps/IkiTown/scripts.pory"
	releaseall
	end


IkiTown_NPC_Hala::
# 421 "data/maps/IkiTown/scripts.pory"
	lock
# 422 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 423 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 424 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA
# 425 "data/maps/IkiTown/scripts.pory"
	goto_if_unset FLAG_HIDE_HAU_CORVISQUIRE_MAHALO_TRAIL, IkiTown_NPC_Hala_2
# 431 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_Hala_Text_1
# 432 "data/maps/IkiTown/scripts.pory"
	waitmessage
# 433 "data/maps/IkiTown/scripts.pory"
	removefieldmugshot
# 434 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 435 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_Hala_Text_2, MSGBOX_YESNO
# 436 "data/maps/IkiTown/scripts.pory"
	closemessage
# 437 "data/maps/IkiTown/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq IkiTown_NPC_Hala_5
# 448 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 449 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA
# 450 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_Hala_Text_4
IkiTown_NPC_Hala_1:
# 453 "data/maps/IkiTown/scripts.pory"
	closemessage
# 454 "data/maps/IkiTown/scripts.pory"
	release
	end

IkiTown_NPC_Hala_2:
# 427 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_Hala_Text_0
	goto IkiTown_NPC_Hala_1

IkiTown_NPC_Hala_5:
# 439 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_6
# 440 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HALA, EMOTION_LAUGH
# 441 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_Hala_Text_3
# 442 "data/maps/IkiTown/scripts.pory"
	closemessage
# 443 "data/maps/IkiTown/scripts.pory"
	delay 20
# 444 "data/maps/IkiTown/scripts.pory"
	goto IkiTown_Script_ManaloFestival
	goto IkiTown_NPC_Hala_1


IkiTown_NPC_KukuiWithExeggutor::
# 460 "data/maps/IkiTown/scripts.pory"
	lock
# 461 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 462 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_HalaIntro_Text_0
# 463 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_PROF_KUKUI
# 464 "data/maps/IkiTown/scripts.pory"
	goto_if_unset FLAG_HIDE_HAU_CORVISQUIRE_MAHALO_TRAIL, IkiTown_NPC_KukuiWithExeggutor_2
# 470 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_KukuiWithExeggutor_Text_1
IkiTown_NPC_KukuiWithExeggutor_1:
# 472 "data/maps/IkiTown/scripts.pory"
	closemessage
# 473 "data/maps/IkiTown/scripts.pory"
	release
	end

IkiTown_NPC_KukuiWithExeggutor_2:
# 466 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_KukuiWithExeggutor_Text_0
	goto IkiTown_NPC_KukuiWithExeggutor_1


IkiTown_NPC_AlolanExeggutor::
# 479 "data/maps/IkiTown/scripts.pory"
	lock
# 480 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 481 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_AlolanExeggutor_Text_0
# 482 "data/maps/IkiTown/scripts.pory"
	playmoncry SPECIES_EXEGGUTOR_ALOLA, CRY_MODE_NORMAL
# 483 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_AlolanExeggutor_Text_1
# 484 "data/maps/IkiTown/scripts.pory"
	waitmoncry
# 485 "data/maps/IkiTown/scripts.pory"
	closemessage
# 486 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_LassByFlowers::
# 492 "data/maps/IkiTown/scripts.pory"
	lock
# 493 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 494 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_LassByFlowers_Text_0
# 495 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_LassByFlowers_Text_1
# 496 "data/maps/IkiTown/scripts.pory"
	closemessage
# 497 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_SchoolBoy::
# 503 "data/maps/IkiTown/scripts.pory"
	lock
# 504 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 505 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_SchoolBoy_Text_0
# 506 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_SchoolBoy_Text_1
# 507 "data/maps/IkiTown/scripts.pory"
	closemessage
# 508 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_SchoolGirl::
# 514 "data/maps/IkiTown/scripts.pory"
	lock
# 515 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 516 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_SchoolGirl_Text_0
# 517 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_SchoolGirl_Text_1
# 518 "data/maps/IkiTown/scripts.pory"
	closemessage
# 519 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_ManWandering::
# 525 "data/maps/IkiTown/scripts.pory"
	lock
# 526 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 527 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_ManWandering_Text_0
# 528 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_ManWandering_Text_1
# 529 "data/maps/IkiTown/scripts.pory"
	closemessage
# 530 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_WomanWandering::
# 536 "data/maps/IkiTown/scripts.pory"
	lock
# 537 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 538 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_WomanWandering_Text_0
# 539 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_WomanWandering_Text_1
# 540 "data/maps/IkiTown/scripts.pory"
	closemessage
# 541 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_DancerWithOricorio::
# 547 "data/maps/IkiTown/scripts.pory"
	lock
# 548 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_DancerWithOricorio_Text_0
# 549 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_DancerWithOricorio_Text_1
# 550 "data/maps/IkiTown/scripts.pory"
	closemessage
# 553 "data/maps/IkiTown/scripts.pory"
	delay 10
# 554 "data/maps/IkiTown/scripts.pory"
	applymovement 12, IkiTown_NPC_DancerWithOricorio_Movement_0
# 555 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 556 "data/maps/IkiTown/scripts.pory"
	applymovement 13, IkiTown_NPC_DancerWithOricorio_Movement_1
# 557 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 559 "data/maps/IkiTown/scripts.pory"
	emote 11, EMOTE_X
# 560 "data/maps/IkiTown/scripts.pory"
	delay 10
# 561 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 562 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_DancerWithOricorio_Text_0
# 563 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_DancerWithOricorio_Text_2
# 564 "data/maps/IkiTown/scripts.pory"
	closemessage
# 565 "data/maps/IkiTown/scripts.pory"
	applymovement 11, Common_Movement_FaceUp
# 566 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 567 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_OricorioPomPom::
# 573 "data/maps/IkiTown/scripts.pory"
	lock
# 574 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 575 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_OricorioPomPom_Text_0
# 576 "data/maps/IkiTown/scripts.pory"
	playmoncry SPECIES_ORICORIO_POM_POM, CRY_MODE_NORMAL
# 577 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_OricorioPomPom_Text_1
# 578 "data/maps/IkiTown/scripts.pory"
	waitmoncry
# 579 "data/maps/IkiTown/scripts.pory"
	closemessage
# 580 "data/maps/IkiTown/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceDown
# 581 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 582 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_OricorioPau::
# 587 "data/maps/IkiTown/scripts.pory"
	lock
# 588 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 589 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_OricorioPomPom_Text_0
# 590 "data/maps/IkiTown/scripts.pory"
	playmoncry SPECIES_ORICORIO_POM_POM, CRY_MODE_NORMAL
# 591 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_OricorioPau_Text_0
# 592 "data/maps/IkiTown/scripts.pory"
	waitmoncry
# 593 "data/maps/IkiTown/scripts.pory"
	closemessage
# 594 "data/maps/IkiTown/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceDown
# 595 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 596 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_YoungsterRockruff::
# 602 "data/maps/IkiTown/scripts.pory"
	lock
# 603 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 604 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_YoungsterRockruff_Text_0
# 605 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_YoungsterRockruff_Text_1
# 606 "data/maps/IkiTown/scripts.pory"
	closemessage
# 607 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_Lillie::
# 613 "data/maps/IkiTown/scripts.pory"
	lock
# 614 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 615 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_1
# 616 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_LILLIE_HAT
# 617 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_Lillie_Text_0
# 618 "data/maps/IkiTown/scripts.pory"
	closemessage
# 619 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_Cosmog::
# 625 "data/maps/IkiTown/scripts.pory"
	lock
# 626 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 627 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_13
# 628 "data/maps/IkiTown/scripts.pory"
	playmoncry SPECIES_COSMOG, CRY_MODE_NORMAL
# 629 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Script_SavedLillie_Text_14
# 630 "data/maps/IkiTown/scripts.pory"
	waitmoncry
# 631 "data/maps/IkiTown/scripts.pory"
	closemessage
# 632 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_Hau::
# 638 "data/maps/IkiTown/scripts.pory"
	lock
# 639 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 640 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_Script_SavedLillie_Text_4
# 641 "data/maps/IkiTown/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 642 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_Hau_Text_0
# 643 "data/maps/IkiTown/scripts.pory"
	closemessage
# 644 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_NPC_Nurse::
# 650 "data/maps/IkiTown/scripts.pory"
	lock
# 651 "data/maps/IkiTown/scripts.pory"
	faceplayer
# 652 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_Nurse_Text_0
# 653 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_Nurse_Text_1, MSGBOX_YESNO
# 654 "data/maps/IkiTown/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq IkiTown_NPC_Nurse_2
# 672 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_Nurse_Text_0
# 673 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_Nurse_Text_4
# 674 "data/maps/IkiTown/scripts.pory"
	closemessage
IkiTown_NPC_Nurse_1:
# 676 "data/maps/IkiTown/scripts.pory"
	release
	end

IkiTown_NPC_Nurse_2:
# 656 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_Nurse_Text_0
# 657 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_Nurse_Text_2
# 658 "data/maps/IkiTown/scripts.pory"
	closemessage
# 659 "data/maps/IkiTown/scripts.pory"
	applymovement 26, IkiTown_NPC_Nurse_Movement_0
# 660 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 661 "data/maps/IkiTown/scripts.pory"
	special HealPlayerParty
# 662 "data/maps/IkiTown/scripts.pory"
	setrespawn HEAL_LOCATION_IKI_TOWN
# 663 "data/maps/IkiTown/scripts.pory"
	delay 10
# 664 "data/maps/IkiTown/scripts.pory"
	applymovement 26, Movement_PkmnCenterNurse_Bow
# 665 "data/maps/IkiTown/scripts.pory"
	waitmovement 0
# 666 "data/maps/IkiTown/scripts.pory"
	setspeaker IkiTown_NPC_Nurse_Text_0
# 667 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_NPC_Nurse_Text_3
# 668 "data/maps/IkiTown/scripts.pory"
	closemessage
	goto IkiTown_NPC_Nurse_1


IkiTown_Sign_LocationSign::
# 684 "data/maps/IkiTown/scripts.pory"
	lock
# 685 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Sign_LocationSign_Text_0, MSGBOX_SIGN
# 686 "data/maps/IkiTown/scripts.pory"
	closemessage
# 687 "data/maps/IkiTown/scripts.pory"
	release
	end


IkiTown_Sign_MahaloTrailUp::
# 693 "data/maps/IkiTown/scripts.pory"
	lock
# 694 "data/maps/IkiTown/scripts.pory"
	msgbox IkiTown_Sign_MahaloTrailUp_Text_0, MSGBOX_SIGN
# 695 "data/maps/IkiTown/scripts.pory"
	closemessage
# 696 "data/maps/IkiTown/scripts.pory"
	release
	end


# 14 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_HalaIntro_Movement_0:
# 14 "data/maps/IkiTown/scripts.pory"
	walk_right
# 14 "data/maps/IkiTown/scripts.pory"
	walk_up
# 14 "data/maps/IkiTown/scripts.pory"
	walk_up
# 14 "data/maps/IkiTown/scripts.pory"
	delay_16
# 14 "data/maps/IkiTown/scripts.pory"
	delay_16
# 14 "data/maps/IkiTown/scripts.pory"
	face_right
# 14 "data/maps/IkiTown/scripts.pory"
	step_end

# 16 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_HalaIntro_Movement_1:
# 16 "data/maps/IkiTown/scripts.pory"
	walk_left
# 16 "data/maps/IkiTown/scripts.pory"
	walk_up
# 16 "data/maps/IkiTown/scripts.pory"
	walk_up
# 16 "data/maps/IkiTown/scripts.pory"
	delay_16
# 16 "data/maps/IkiTown/scripts.pory"
	delay_16
# 16 "data/maps/IkiTown/scripts.pory"
	face_right
# 16 "data/maps/IkiTown/scripts.pory"
	step_end

# 25 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_HalaIntro_Movement_2:
# 25 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 25 "data/maps/IkiTown/scripts.pory"
	walk_fast_down
# 25 "data/maps/IkiTown/scripts.pory"
	walk_fast_left
# 25 "data/maps/IkiTown/scripts.pory"
	walk_fast_up
# 25 "data/maps/IkiTown/scripts.pory"
	face_right
# 25 "data/maps/IkiTown/scripts.pory"
	step_end

# 26 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_HalaIntro_Movement_3:
# 26 "data/maps/IkiTown/scripts.pory"
	walk_fast_down
# 26 "data/maps/IkiTown/scripts.pory"
	walk_fast_left
# 26 "data/maps/IkiTown/scripts.pory"
	walk_fast_up
# 26 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 26 "data/maps/IkiTown/scripts.pory"
	face_left
# 26 "data/maps/IkiTown/scripts.pory"
	step_end

# 32 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_HalaIntro_Movement_4:
# 32 "data/maps/IkiTown/scripts.pory"
	walk_right
# 32 "data/maps/IkiTown/scripts.pory"
	walk_right
# 32 "data/maps/IkiTown/scripts.pory"
	walk_right
# 32 "data/maps/IkiTown/scripts.pory"
	walk_right
# 32 "data/maps/IkiTown/scripts.pory"
	walk_right
# 32 "data/maps/IkiTown/scripts.pory"
	walk_right
# 32 "data/maps/IkiTown/scripts.pory"
	walk_right
# 32 "data/maps/IkiTown/scripts.pory"
	walk_right
# 32 "data/maps/IkiTown/scripts.pory"
	walk_up
# 32 "data/maps/IkiTown/scripts.pory"
	walk_up
# 32 "data/maps/IkiTown/scripts.pory"
	walk_up
# 32 "data/maps/IkiTown/scripts.pory"
	walk_up
# 32 "data/maps/IkiTown/scripts.pory"
	walk_up
# 32 "data/maps/IkiTown/scripts.pory"
	walk_up
# 32 "data/maps/IkiTown/scripts.pory"
	step_end

# 34 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_HalaIntro_Movement_5:
# 34 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 34 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 34 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 34 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 34 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 34 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 34 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 34 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 34 "data/maps/IkiTown/scripts.pory"
	face_up
# 34 "data/maps/IkiTown/scripts.pory"
	delay_16
# 34 "data/maps/IkiTown/scripts.pory"
	jump_in_place_up
# 34 "data/maps/IkiTown/scripts.pory"
	jump_in_place_up
# 34 "data/maps/IkiTown/scripts.pory"
	step_end

# 42 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_HalaIntro_Movement_6:
# 42 "data/maps/IkiTown/scripts.pory"
	walk_fast_up
# 42 "data/maps/IkiTown/scripts.pory"
	walk_fast_up
# 42 "data/maps/IkiTown/scripts.pory"
	walk_fast_up
# 42 "data/maps/IkiTown/scripts.pory"
	walk_fast_up
# 42 "data/maps/IkiTown/scripts.pory"
	walk_fast_up
# 42 "data/maps/IkiTown/scripts.pory"
	walk_fast_up
# 42 "data/maps/IkiTown/scripts.pory"
	step_end

# 50 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_HalaIntro_Movement_7:
# 50 "data/maps/IkiTown/scripts.pory"
	walk_down
# 50 "data/maps/IkiTown/scripts.pory"
	walk_down
# 50 "data/maps/IkiTown/scripts.pory"
	walk_down
# 50 "data/maps/IkiTown/scripts.pory"
	face_up
# 50 "data/maps/IkiTown/scripts.pory"
	step_end

# 58 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_HalaIntro_Movement_8:
# 58 "data/maps/IkiTown/scripts.pory"
	walk_down
# 58 "data/maps/IkiTown/scripts.pory"
	walk_down
# 58 "data/maps/IkiTown/scripts.pory"
	face_down
# 58 "data/maps/IkiTown/scripts.pory"
	step_end

# 87 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_SavedLillie_Movement_0:
# 87 "data/maps/IkiTown/scripts.pory"
	walk_down
# 87 "data/maps/IkiTown/scripts.pory"
	walk_down
# 87 "data/maps/IkiTown/scripts.pory"
	step_end

# 99 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_SavedLillie_Movement_1:
# 99 "data/maps/IkiTown/scripts.pory"
	walk_left
# 99 "data/maps/IkiTown/scripts.pory"
	walk_up
# 99 "data/maps/IkiTown/scripts.pory"
	walk_up
# 99 "data/maps/IkiTown/scripts.pory"
	face_up
# 99 "data/maps/IkiTown/scripts.pory"
	step_end

# 106 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_SavedLillie_Movement_2:
# 106 "data/maps/IkiTown/scripts.pory"
	walk_in_place_down
# 106 "data/maps/IkiTown/scripts.pory"
	walk_in_place_down
# 106 "data/maps/IkiTown/scripts.pory"
	step_end

# 114 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_SavedLillie_Movement_3:
# 114 "data/maps/IkiTown/scripts.pory"
	walk_in_place_right
# 114 "data/maps/IkiTown/scripts.pory"
	walk_in_place_right
	step_end

# 122 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_SavedLillie_Movement_4:
# 122 "data/maps/IkiTown/scripts.pory"
	jump_in_place_down
# 122 "data/maps/IkiTown/scripts.pory"
	jump_in_place_down
# 122 "data/maps/IkiTown/scripts.pory"
	step_end

# 140 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_SavedLillie_Movement_5:
# 140 "data/maps/IkiTown/scripts.pory"
	walk_right
# 140 "data/maps/IkiTown/scripts.pory"
	walk_up
# 140 "data/maps/IkiTown/scripts.pory"
	walk_up
# 140 "data/maps/IkiTown/scripts.pory"
	walk_up
# 140 "data/maps/IkiTown/scripts.pory"
	face_left
# 140 "data/maps/IkiTown/scripts.pory"
	step_end

# 141 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_SavedLillie_Movement_6:
# 141 "data/maps/IkiTown/scripts.pory"
	walk_fast_left
# 141 "data/maps/IkiTown/scripts.pory"
	walk_fast_down
# 141 "data/maps/IkiTown/scripts.pory"
	walk_fast_down
# 141 "data/maps/IkiTown/scripts.pory"
	face_right
# 141 "data/maps/IkiTown/scripts.pory"
	step_end

# 162 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_SavedLillie_Movement_7:
# 162 "data/maps/IkiTown/scripts.pory"
	walk_down
# 162 "data/maps/IkiTown/scripts.pory"
	walk_down
# 162 "data/maps/IkiTown/scripts.pory"
	walk_down
# 162 "data/maps/IkiTown/scripts.pory"
	walk_down
# 162 "data/maps/IkiTown/scripts.pory"
	walk_left
# 162 "data/maps/IkiTown/scripts.pory"
	walk_left
# 162 "data/maps/IkiTown/scripts.pory"
	walk_left
# 162 "data/maps/IkiTown/scripts.pory"
	walk_left
# 162 "data/maps/IkiTown/scripts.pory"
	walk_left
# 162 "data/maps/IkiTown/scripts.pory"
	walk_left
# 162 "data/maps/IkiTown/scripts.pory"
	walk_left
# 162 "data/maps/IkiTown/scripts.pory"
	walk_left
# 162 "data/maps/IkiTown/scripts.pory"
	step_end

# 163 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_SavedLillie_Movement_8:
# 163 "data/maps/IkiTown/scripts.pory"
	walk_right
# 163 "data/maps/IkiTown/scripts.pory"
	walk_down
# 163 "data/maps/IkiTown/scripts.pory"
	walk_down
# 163 "data/maps/IkiTown/scripts.pory"
	walk_down
# 163 "data/maps/IkiTown/scripts.pory"
	walk_down
# 163 "data/maps/IkiTown/scripts.pory"
	walk_left
# 163 "data/maps/IkiTown/scripts.pory"
	walk_left
# 163 "data/maps/IkiTown/scripts.pory"
	walk_left
# 163 "data/maps/IkiTown/scripts.pory"
	walk_left
# 163 "data/maps/IkiTown/scripts.pory"
	walk_left
# 163 "data/maps/IkiTown/scripts.pory"
	walk_left
# 163 "data/maps/IkiTown/scripts.pory"
	walk_left
# 163 "data/maps/IkiTown/scripts.pory"
	walk_left
# 163 "data/maps/IkiTown/scripts.pory"
	step_end

# 170 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_SavedLillie_Movement_9:
# 170 "data/maps/IkiTown/scripts.pory"
	walk_down
# 170 "data/maps/IkiTown/scripts.pory"
	walk_down
# 170 "data/maps/IkiTown/scripts.pory"
	walk_right
# 170 "data/maps/IkiTown/scripts.pory"
	step_end

# 180 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_SavedLillie_Movement_10:
# 180 "data/maps/IkiTown/scripts.pory"
	jump_in_place_down
# 180 "data/maps/IkiTown/scripts.pory"
	jump_in_place_down
	step_end

# 225 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_0:
# 225 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 225 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 225 "data/maps/IkiTown/scripts.pory"
	face_left
# 225 "data/maps/IkiTown/scripts.pory"
	step_end

# 227 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_1:
# 227 "data/maps/IkiTown/scripts.pory"
	walk_fast_down
# 227 "data/maps/IkiTown/scripts.pory"
	walk_fast_right
# 227 "data/maps/IkiTown/scripts.pory"
	face_left
# 227 "data/maps/IkiTown/scripts.pory"
	step_end

# 232 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_2:
# 232 "data/maps/IkiTown/scripts.pory"
	walk_fast_down
# 232 "data/maps/IkiTown/scripts.pory"
	walk_fast_left
# 232 "data/maps/IkiTown/scripts.pory"
	face_right
# 232 "data/maps/IkiTown/scripts.pory"
	step_end

# 250 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_3:
# 250 "data/maps/IkiTown/scripts.pory"
	jump_in_place_up
# 250 "data/maps/IkiTown/scripts.pory"
	jump_in_place_up
# 250 "data/maps/IkiTown/scripts.pory"
	step_end

# 307 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_4:
# 307 "data/maps/IkiTown/scripts.pory"
	walk_down
# 307 "data/maps/IkiTown/scripts.pory"
	walk_right
# 307 "data/maps/IkiTown/scripts.pory"
	step_end

# 314 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_5:
# 314 "data/maps/IkiTown/scripts.pory"
	walk_left
# 314 "data/maps/IkiTown/scripts.pory"
	walk_left
# 314 "data/maps/IkiTown/scripts.pory"
	step_end

# 324 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_6:
# 324 "data/maps/IkiTown/scripts.pory"
	walk_right
# 324 "data/maps/IkiTown/scripts.pory"
	walk_up
# 324 "data/maps/IkiTown/scripts.pory"
	face_down
# 324 "data/maps/IkiTown/scripts.pory"
	step_end

# 345 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_7:
# 345 "data/maps/IkiTown/scripts.pory"
	walk_right
# 345 "data/maps/IkiTown/scripts.pory"
	walk_right
# 345 "data/maps/IkiTown/scripts.pory"
	walk_right
# 345 "data/maps/IkiTown/scripts.pory"
	step_end

# 352 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_8:
# 352 "data/maps/IkiTown/scripts.pory"
	walk_left
# 352 "data/maps/IkiTown/scripts.pory"
	walk_left
# 352 "data/maps/IkiTown/scripts.pory"
	walk_left
# 352 "data/maps/IkiTown/scripts.pory"
	walk_left
# 352 "data/maps/IkiTown/scripts.pory"
	walk_left
# 352 "data/maps/IkiTown/scripts.pory"
	walk_left
# 352 "data/maps/IkiTown/scripts.pory"
	walk_left
# 352 "data/maps/IkiTown/scripts.pory"
	walk_left
# 352 "data/maps/IkiTown/scripts.pory"
	step_end

# 353 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_9:
# 353 "data/maps/IkiTown/scripts.pory"
	delay_16
# 353 "data/maps/IkiTown/scripts.pory"
	walk_down
# 353 "data/maps/IkiTown/scripts.pory"
	walk_left
# 353 "data/maps/IkiTown/scripts.pory"
	walk_left
# 353 "data/maps/IkiTown/scripts.pory"
	walk_left
# 353 "data/maps/IkiTown/scripts.pory"
	walk_left
# 353 "data/maps/IkiTown/scripts.pory"
	walk_left
# 353 "data/maps/IkiTown/scripts.pory"
	walk_left
# 353 "data/maps/IkiTown/scripts.pory"
	walk_left
# 353 "data/maps/IkiTown/scripts.pory"
	step_end

# 357 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_10:
# 357 "data/maps/IkiTown/scripts.pory"
	walk_left
# 357 "data/maps/IkiTown/scripts.pory"
	walk_left
# 357 "data/maps/IkiTown/scripts.pory"
	walk_left
# 357 "data/maps/IkiTown/scripts.pory"
	walk_left
# 357 "data/maps/IkiTown/scripts.pory"
	walk_down
# 357 "data/maps/IkiTown/scripts.pory"
	walk_down
# 357 "data/maps/IkiTown/scripts.pory"
	walk_down
# 357 "data/maps/IkiTown/scripts.pory"
	walk_down
# 357 "data/maps/IkiTown/scripts.pory"
	walk_right
# 357 "data/maps/IkiTown/scripts.pory"
	walk_right
# 357 "data/maps/IkiTown/scripts.pory"
	walk_right
# 357 "data/maps/IkiTown/scripts.pory"
	walk_right
# 357 "data/maps/IkiTown/scripts.pory"
	walk_right
# 357 "data/maps/IkiTown/scripts.pory"
	walk_right
# 357 "data/maps/IkiTown/scripts.pory"
	walk_right
# 357 "data/maps/IkiTown/scripts.pory"
	step_end

# 358 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_11:
# 358 "data/maps/IkiTown/scripts.pory"
	walk_left
# 358 "data/maps/IkiTown/scripts.pory"
	walk_left
# 358 "data/maps/IkiTown/scripts.pory"
	walk_left
# 358 "data/maps/IkiTown/scripts.pory"
	walk_left
# 358 "data/maps/IkiTown/scripts.pory"
	walk_left
# 358 "data/maps/IkiTown/scripts.pory"
	walk_down
# 358 "data/maps/IkiTown/scripts.pory"
	walk_down
# 358 "data/maps/IkiTown/scripts.pory"
	walk_down
# 358 "data/maps/IkiTown/scripts.pory"
	walk_down
# 358 "data/maps/IkiTown/scripts.pory"
	walk_right
# 358 "data/maps/IkiTown/scripts.pory"
	walk_right
# 358 "data/maps/IkiTown/scripts.pory"
	walk_right
# 358 "data/maps/IkiTown/scripts.pory"
	walk_right
# 358 "data/maps/IkiTown/scripts.pory"
	walk_right
# 358 "data/maps/IkiTown/scripts.pory"
	walk_right
# 358 "data/maps/IkiTown/scripts.pory"
	step_end

# 383 "data/maps/IkiTown/scripts.pory"
IkiTown_Script_ManaloFestival_Movement_12:
# 383 "data/maps/IkiTown/scripts.pory"
	walk_down
# 383 "data/maps/IkiTown/scripts.pory"
	walk_down
# 383 "data/maps/IkiTown/scripts.pory"
	face_up
# 383 "data/maps/IkiTown/scripts.pory"
	step_end

# 554 "data/maps/IkiTown/scripts.pory"
IkiTown_NPC_DancerWithOricorio_Movement_0:
# 554 "data/maps/IkiTown/scripts.pory"
	jump_left
# 554 "data/maps/IkiTown/scripts.pory"
	jump_right
# 554 "data/maps/IkiTown/scripts.pory"
	jump_right
# 554 "data/maps/IkiTown/scripts.pory"
	jump_left
# 554 "data/maps/IkiTown/scripts.pory"
	face_down
# 554 "data/maps/IkiTown/scripts.pory"
	step_end

# 556 "data/maps/IkiTown/scripts.pory"
IkiTown_NPC_DancerWithOricorio_Movement_1:
# 556 "data/maps/IkiTown/scripts.pory"
	walk_in_place_down
# 556 "data/maps/IkiTown/scripts.pory"
	walk_in_place_down
# 556 "data/maps/IkiTown/scripts.pory"
	walk_in_place_right
# 556 "data/maps/IkiTown/scripts.pory"
	walk_in_place_right
# 556 "data/maps/IkiTown/scripts.pory"
	walk_in_place_up
# 556 "data/maps/IkiTown/scripts.pory"
	walk_in_place_up
# 556 "data/maps/IkiTown/scripts.pory"
	walk_in_place_left
# 556 "data/maps/IkiTown/scripts.pory"
	walk_in_place_left
# 556 "data/maps/IkiTown/scripts.pory"
	face_down
# 556 "data/maps/IkiTown/scripts.pory"
	step_end

# 659 "data/maps/IkiTown/scripts.pory"
IkiTown_NPC_Nurse_Movement_0:
# 659 "data/maps/IkiTown/scripts.pory"
	walk_in_place_slow_left
# 659 "data/maps/IkiTown/scripts.pory"
	walk_in_place_slow_left
# 659 "data/maps/IkiTown/scripts.pory"
	walk_in_place_slow_left
# 659 "data/maps/IkiTown/scripts.pory"
	face_down
# 659 "data/maps/IkiTown/scripts.pory"
	step_end

IkiTown_Script_HalaIntro_Text_0:
# 38 "data/maps/IkiTown/scripts.pory"
	.string "Prof. Kukui$"

IkiTown_Script_HalaIntro_Text_1:
# 40 "data/maps/IkiTown/scripts.pory"
	.string "Aue! Come on, just give me one good\n"
	.string "Dragon Hammer, {COLOR BLUE}Exeggutor{COLOR DARK_GRAY}!$"

IkiTown_Script_HalaIntro_Text_2:
# 53 "data/maps/IkiTown/scripts.pory"
	.string "???$"

IkiTown_Script_HalaIntro_Text_3:
# 55 "data/maps/IkiTown/scripts.pory"
	.string "Ohoho! Kukui never changes, does he?$"

IkiTown_Script_HalaIntro_Text_4:
# 60 "data/maps/IkiTown/scripts.pory"
	.string "Kahuna Hala$"

IkiTown_Script_HalaIntro_Text_5:
# 62 "data/maps/IkiTown/scripts.pory"
	.string "Alola! I'm glad to meet you, young\n"
	.string "Trainer. My name is {COLOR GREEN}Hala{COLOR DARK_GRAY}, {COLOR GREEN}Kahuna of\l"
	.string "Melemele Island{COLOR DARK_GRAY}.\p"
	.string "I've heard much and more about you.\n"
	.string "{PLAYER}, grandchild of the legendary\l"
	.string "Samson Oak, returning to their home\l"
	.string "island after so long away!\p"
	.string "The {COLOR GREEN}Manalo Festival{COLOR DARK_GRAY} begins soon.\n"
	.string "Before, this would be when you would be\l"
	.string "granted a Pokémon, but it seems they\l"
	.string "beat us to it!\p"
	.string "For now, please join in on the\n"
	.string "festivities. My grandson {COLOR GREEN}Hau{COLOR DARK_GRAY} just ran\l"
	.string "{COLOR GREEN}up Mahalo Trail{COLOR DARK_GRAY} - perhaps you could get\l"
	.string "to know him?$"

IkiTown_Script_SavedLillie_Text_0:
# 104 "data/maps/IkiTown/scripts.pory"
	.string "Oho, I wondered where you ran off to,\n"
	.string "Lillie! Now why'd you go up {COLOR GREEN}Mahalo Trail{COLOR DARK_GRAY}?\l"
	.string "You training with {COLOR BLUE}Cosmog{COLOR DARK_GRAY}?$"

IkiTown_Script_SavedLillie_Text_1:
# 108 "data/maps/IkiTown/scripts.pory"
	.string "Lillie$"

IkiTown_Script_SavedLillie_Text_2:
# 110 "data/maps/IkiTown/scripts.pory"
	.string "I- I didn't mean to... {COLOR BLUE}Nebbie{COLOR DARK_GRAY} ran off\n"
	.string "again! Hau came to help, but we were\l"
	.string "saved by... By...$"

IkiTown_Script_SavedLillie_Text_3:
# 118 "data/maps/IkiTown/scripts.pory"
	.string "Eek! I didn't even get their name...!$"

IkiTown_Script_SavedLillie_Text_4:
# 124 "data/maps/IkiTown/scripts.pory"
	.string "Hau$"

IkiTown_Script_SavedLillie_Text_5:
# 126 "data/maps/IkiTown/scripts.pory"
	.string "Yeah, {PLAYER} ran up and helped us\n"
	.string "out! They were trapped with {COLOR BLUE}Nebbie{COLOR DARK_GRAY} by a\l"
	.string "wild {COLOR BLUE}Corviknight{COLOR DARK_GRAY}, but at the last\l"
	.string "second, {COLOR BLUE}Tapu Koko{COLOR DARK_GRAY} flew in and saved the\l"
	.string "day!$"

IkiTown_Script_SavedLillie_Text_6:
# 136 "data/maps/IkiTown/scripts.pory"
	.string "Hala$"

IkiTown_Script_SavedLillie_Text_7:
# 138 "data/maps/IkiTown/scripts.pory"
	.string "Hey, you three! What's this about {COLOR BLUE}Tapu\n"
	.string "Koko{COLOR DARK_GRAY}?$"

IkiTown_Script_SavedLillie_Text_8:
# 144 "data/maps/IkiTown/scripts.pory"
	.string "Hau told Kahuna Hala the whole story...$"

IkiTown_Script_SavedLillie_Text_9:
# 152 "data/maps/IkiTown/scripts.pory"
	.string "So, {COLOR BLUE}Tapu Koko{COLOR DARK_GRAY} revealed itself to you\n"
	.string "three... Our {COLOR GREEN}Island Guardian{COLOR DARK_GRAY} can be\l"
	.string "quite the fickle being, so it must hold\l"
	.string "strong feelings to come protect you.\p"
	.string "The talk of rampaging Pokémon is\n"
	.string "concerning, but {COLOR BLUE}Tapu Koko{COLOR DARK_GRAY}'s appearance\l"
	.string "must be a blessing for our Manalo\l"
	.string "Festival!\p"
	.string "Most festival preparations are\n"
	.string "complete. Come {COLOR GREEN}speak to me{COLOR DARK_GRAY} once you are\l"
	.string "ready to join!$"

IkiTown_Script_SavedLillie_Text_10:
# 158 "data/maps/IkiTown/scripts.pory"
	.string "Hau, follow me to the platform in town.\n"
	.string "You must be prepared to receive your\l"
	.string "first Pokémon!$"

IkiTown_Script_SavedLillie_Text_11:
# 168 "data/maps/IkiTown/scripts.pory"
	.string "Aue, the Manalo Festival is actually\n"
	.string "starting soon! I need to get {COLOR BLUE}Exeggutor{COLOR DARK_GRAY}\l"
	.string "ready to dance!$"

IkiTown_Script_SavedLillie_Text_12:
# 178 "data/maps/IkiTown/scripts.pory"
	.string "Ahem... So, {PLAYER}, I'm Lillie. It's\n"
	.string "nice to officially meet you!\p"
	.string "{COLOR BLUE}Nebbie{COLOR DARK_GRAY} and I owe you for helping us.\n"
	.string "We'll be cheering for you during the\l"
	.string "festival!$"

IkiTown_Script_SavedLillie_Text_13:
# 182 "data/maps/IkiTown/scripts.pory"
	.string "Nebbie$"

IkiTown_Script_SavedLillie_Text_14:
# 184 "data/maps/IkiTown/scripts.pory"
	.string "Pew pew!$"

IkiTown_Script_ManaloFestival_Text_0:
# 248 "data/maps/IkiTown/scripts.pory"
	.string "Welcome, people of Iki Town, to the main\n"
	.string "event of our Manalo Festival!$"

IkiTown_Script_ManaloFestival_Text_1:
# 256 "data/maps/IkiTown/scripts.pory"
	.string "Tonight, we open ourselves to the light\n"
	.string "of {COLOR BLUE}Tapu Koko{COLOR DARK_GRAY}, our great Island\l"
	.string "Guardian, and honor it through battle!\p"
	.string "Our first challenger is {COLOR GREEN}Hau{COLOR DARK_GRAY}, my own\n"
	.string "grandson, who has recently chosen his\l"
	.string "first Pokémon!\p"
	.string "Our second challenger is {COLOR GREEN}{PLAYER}{COLOR DARK_GRAY},\n"
	.string "grandchild of Samson Oak, ready to join\l"
	.string "the great Trainers of Alola!$"

IkiTown_Script_ManaloFestival_Text_2:
# 261 "data/maps/IkiTown/scripts.pory"
	.string "Mom$"

IkiTown_Script_ManaloFestival_Text_3:
# 263 "data/maps/IkiTown/scripts.pory"
	.string "WOO-HOO! Go get 'em, {PLAYER}!$"

IkiTown_Script_ManaloFestival_Text_4:
# 268 "data/maps/IkiTown/scripts.pory"
	.string "Ahem...$"

IkiTown_Script_ManaloFestival_Text_5:
# 274 "data/maps/IkiTown/scripts.pory"
	.string "Hau! {PLAYER}! Show us what it means\n"
	.string "to be true Trainers!$"

IkiTown_Script_ManaloFestival_Text_6:
# 282 "data/maps/IkiTown/scripts.pory"
	.string "As long as we have a good time, then I\n"
	.string "think we can call it a great battle, eh?\p"
	.string "Give it all you've got! C'mon!$"

IkiTown_Script_ManaloFestival_Text_7:
# 290 "data/maps/IkiTown/scripts.pory"
	.string "What? It's already over?!$"

IkiTown_Script_ManaloFestival_Text_8:
# 301 "data/maps/IkiTown/scripts.pory"
	.string "Hoo-ee! Another great battle this year.\n"
	.string "I'm sure {COLOR BLUE}Tapu Koko{COLOR DARK_GRAY} enjoyed it too!$"

IkiTown_Script_ManaloFestival_Text_9:
# 305 "data/maps/IkiTown/scripts.pory"
	.string "You two have come of age and held your\n"
	.string "own at the Manalo Festival. Please, take\l"
	.string "these!$"

IkiTown_Script_ManaloFestival_Text_10:
# 321 "data/maps/IkiTown/scripts.pory"
	.string "So sparkly... Thanks, Tutu!$"

IkiTown_Script_ManaloFestival_Text_11:
# 328 "data/maps/IkiTown/scripts.pory"
	.string "Those are {COLOR GREEN}Z-Power Rings{COLOR DARK_GRAY}, enhanced with\n"
	.string "keystones blessed by the Island\l"
	.string "Guardians themselves.\p"
	.string "With {COLOR GREEN}Z-Power{COLOR DARK_GRAY}, you will be able to draw\n"
	.string "out the hidden power within your\l"
	.string "Pokémon, unleashing amazing {COLOR GREEN}Z-Moves{COLOR DARK_GRAY}\l"
	.string "and accessing the {COLOR GREEN}Z-Forms{COLOR DARK_GRAY} of some\l"
	.string "species.$"

IkiTown_Script_ManaloFestival_Text_12:
# 336 "data/maps/IkiTown/scripts.pory"
	.string "With that, you are now ready to embark\n"
	.string "on the {COLOR GREEN}Island Challenge{COLOR DARK_GRAY}! You must\l"
	.string "overcome trials on the four main\l"
	.string "islands of Alola to earn {COLOR GREEN}Z-Crystals{COLOR DARK_GRAY},\l"
	.string "unlocking the true potential of your\l"
	.string "Pokémon.\p"
	.string "That's it for the Manalo Festival! Until\n"
	.string "next year, everyone!$"

IkiTown_Script_ManaloFestival_Text_13:
# 349 "data/maps/IkiTown/scripts.pory"
	.string "I had a blast battling you, {PLAYER}!\n"
	.string "And now look at us, ready to take on the\l"
	.string "{COLOR GREEN}Island Challenge{COLOR DARK_GRAY}!\p"
	.string "I'm gonna head home with Hala and rest\n"
	.string "my Pokémon. You should drop by!$"

IkiTown_Script_ManaloFestival_Text_14:
# 365 "data/maps/IkiTown/scripts.pory"
	.string "{PLAYER}, that was amazing! I'm no\n"
	.string "Trainer, but I couldn't look away from\l"
	.string "that battle.\p"
	.string "I've been staying at {COLOR GREEN}Professor Kukui's\n"
	.string "Lab{COLOR DARK_GRAY}, on the beach in southern {COLOR GREEN}Hau'oli\l"
	.string "Outskirts{COLOR DARK_GRAY}. He's been planning a surprise\l"
	.string "for you, so come visit!$"

IkiTown_Script_BlockHalaHouse_Text_0:
# 409 "data/maps/IkiTown/scripts.pory"
	.string "Kahuna Hala is outside of his house\n"
	.string "right now.$"

IkiTown_NPC_Hala_Text_0:
# 427 "data/maps/IkiTown/scripts.pory"
	.string "{PLAYER}, Alola! The {COLOR GREEN}Manalo Festival{COLOR DARK_GRAY}\n"
	.string "is still being set up. Tonight, we honor\l"
	.string "our Island Guardian and call on them for\l"
	.string "their protection.\p"
	.string "{COLOR GREEN}Hau{COLOR DARK_GRAY}, my grandson, has gone {COLOR GREEN}up Mahalo\n"
	.string "Trail{COLOR DARK_GRAY} with Kukui's Assistant. You should\l"
	.string "try to find them.$"

IkiTown_NPC_Hala_Text_1:
# 431 "data/maps/IkiTown/scripts.pory"
	.string "{PLAYER}, come on up!$"

IkiTown_NPC_Hala_Text_2:
# 435 "data/maps/IkiTown/scripts.pory"
	.string "Are you ready to {COLOR GREEN}celebrate the Manalo\n"
	.string "Festival{COLOR DARK_GRAY} together?$"

IkiTown_NPC_Hala_Text_3:
# 441 "data/maps/IkiTown/scripts.pory"
	.string "Bahaha, great! I'll have you wait here\n"
	.string "while I get Hau and the townsfolk\l"
	.string "together...$"

IkiTown_NPC_Hala_Text_4:
# 450 "data/maps/IkiTown/scripts.pory"
	.string "I understand. This is a big night for\n"
	.string "you and my grandson both!\p"
	.string "Come back when you're ready for the\n"
	.string "festival to begin!$"

IkiTown_NPC_KukuiWithExeggutor_Text_0:
# 466 "data/maps/IkiTown/scripts.pory"
	.string "Check out this guy! {COLOR BLUE}Alolan Exeggutor{COLOR DARK_GRAY}\n"
	.string "towers over most Pokémon, yeah! It's so\l"
	.string "high up, it doesn't seem to hear me\l"
	.string "sometimes...\p"
	.string "You met {COLOR GREEN}Hala{COLOR DARK_GRAY}? He's the {COLOR GREEN}Kahuna{COLOR DARK_GRAY}, leader of\n"
	.string "Melemele Island. I thought it would be\l"
	.string "good for you two to chat!$"

IkiTown_NPC_KukuiWithExeggutor_Text_1:
# 470 "data/maps/IkiTown/scripts.pory"
	.string "Thanks again for helping Lillie, cousin.\n"
	.string "She may seem frail, but she's actually\l"
	.string "my assistant, yeah!\p"
	.string "You gettin' ready for the Manalo\n"
	.string "Festival? Head over to the main stage\l"
	.string "and {COLOR GREEN}talk to Hala{COLOR DARK_GRAY} when you're ready to\l"
	.string "party!$"

IkiTown_NPC_AlolanExeggutor_Text_0:
# 481 "data/maps/IkiTown/scripts.pory"
	.string "Exeggutor$"

IkiTown_NPC_AlolanExeggutor_Text_1:
# 483 "data/maps/IkiTown/scripts.pory"
	.string "BRUW-AAAH!$"

IkiTown_NPC_LassByFlowers_Text_0:
# 494 "data/maps/IkiTown/scripts.pory"
	.string "Lass$"

IkiTown_NPC_LassByFlowers_Text_1:
# 495 "data/maps/IkiTown/scripts.pory"
	.string "Iki Town is usually a sleepy spot on top\n"
	.string "of a hill, but it lights up during the\l"
	.string "Manalo Festival!$"

IkiTown_NPC_SchoolBoy_Text_0:
# 505 "data/maps/IkiTown/scripts.pory"
	.string "School Boy$"

IkiTown_NPC_SchoolBoy_Text_1:
# 506 "data/maps/IkiTown/scripts.pory"
	.string "Kehehe, I got today off school! I love\n"
	.string "this time of year!$"

IkiTown_NPC_SchoolGirl_Text_0:
# 516 "data/maps/IkiTown/scripts.pory"
	.string "School Girl$"

IkiTown_NPC_SchoolGirl_Text_1:
# 517 "data/maps/IkiTown/scripts.pory"
	.string "There are Pokémon in the grass! Maybe\n"
	.string "I'll catch one someday...$"

IkiTown_NPC_ManWandering_Text_0:
# 527 "data/maps/IkiTown/scripts.pory"
	.string "Man$"

IkiTown_NPC_ManWandering_Text_1:
# 528 "data/maps/IkiTown/scripts.pory"
	.string "Did you know? The Manalo Festival\n"
	.string "celebrates {COLOR BLUE}Tapu Koko{COLOR DARK_GRAY}, the Guardian of\l"
	.string "Melemele Island.\p"
	.string "I read that some older stories refer to\n"
	.string "{COLOR RED}'The Blinding One'{COLOR DARK_GRAY}, but I don't know much\l"
	.string "about that.$"

IkiTown_NPC_WomanWandering_Text_0:
# 538 "data/maps/IkiTown/scripts.pory"
	.string "Woman$"

IkiTown_NPC_WomanWandering_Text_1:
# 539 "data/maps/IkiTown/scripts.pory"
	.string "Just having Pokémon at your side makes\n"
	.string "you feel all warm inside, doesn't it?\l"
	.string "Eating dinner together, playing\l"
	.string "together, spending time together... It's\l"
	.string "pure happiness!$"

IkiTown_NPC_DancerWithOricorio_Text_0:
# 548 "data/maps/IkiTown/scripts.pory"
	.string "Dancer$"

IkiTown_NPC_DancerWithOricorio_Text_1:
# 549 "data/maps/IkiTown/scripts.pory"
	.string "Okay, one more time... {COLOR BLUE}Oricorio{COLOR DARK_GRAY}, dance\n"
	.string "together!$"

IkiTown_NPC_DancerWithOricorio_Text_2:
# 563 "data/maps/IkiTown/scripts.pory"
	.string "{COLOR BLUE}Oricorio{COLOR DARK_GRAY} are wonderful dancers, but all\n"
	.string "have their own style. I'm hoping to\l"
	.string "dance with them in next year's Manalo\l"
	.string "Festival!$"

IkiTown_NPC_OricorioPomPom_Text_0:
# 575 "data/maps/IkiTown/scripts.pory"
	.string "Oricorio$"

IkiTown_NPC_OricorioPomPom_Text_1:
# 577 "data/maps/IkiTown/scripts.pory"
	.string "Chee-uh!$"

IkiTown_NPC_OricorioPau_Text_0:
# 591 "data/maps/IkiTown/scripts.pory"
	.string "Shee-ou!$"

IkiTown_NPC_YoungsterRockruff_Text_0:
# 604 "data/maps/IkiTown/scripts.pory"
	.string "Youngster$"

IkiTown_NPC_YoungsterRockruff_Text_1:
# 605 "data/maps/IkiTown/scripts.pory"
	.string "Didja know? When a Rockruff really\n"
	.string "likes you, it rubs against you with the\l"
	.string "stones on its neck!\p"
	.string "But... it does kinda hurt...$"

IkiTown_NPC_Lillie_Text_0:
# 617 "data/maps/IkiTown/scripts.pory"
	.string "I can't wait to see you and Hau in the\n"
	.string "Manalo Festival tonight!\p"
	.string "I'm not a Trainer, but I take care of\n"
	.string "little {COLOR BLUE}Nebbie{COLOR DARK_GRAY} here.$"

IkiTown_NPC_Hau_Text_0:
# 642 "data/maps/IkiTown/scripts.pory"
	.string "Alola, {PLAYER}! I can't wait to get my\n"
	.string "own Pokémon!\p"
	.string "In Mahalo Trail, I felt like I couldn't\n"
	.string "help... Once I get a Pokémon of my own,\l"
	.string "I'll be able to help whoever needs it!$"

IkiTown_NPC_Nurse_Text_0:
# 652 "data/maps/IkiTown/scripts.pory"
	.string "Nurse$"

IkiTown_NPC_Nurse_Text_1:
# 653 "data/maps/IkiTown/scripts.pory"
	.string "Alola! Would you like to heal your\n"
	.string "Pokémon?$"

IkiTown_NPC_Nurse_Text_2:
# 657 "data/maps/IkiTown/scripts.pory"
	.string "Sure! Let me see your Pokémon...$"

IkiTown_NPC_Nurse_Text_3:
# 667 "data/maps/IkiTown/scripts.pory"
	.string "Your Pokémon are feeling better. Have a\n"
	.string "good day!$"

IkiTown_NPC_Nurse_Text_4:
# 673 "data/maps/IkiTown/scripts.pory"
	.string "Come back soon!$"

IkiTown_Sign_LocationSign_Text_0:
# 685 "data/maps/IkiTown/scripts.pory"
	.string "Iki Town\n"
	.string "Where We Give Thanks to Pokémon.$"

IkiTown_Sign_MahaloTrailUp_Text_0:
# 694 "data/maps/IkiTown/scripts.pory"
	.string "{UP_ARROW} Mahalo Trail$"
