HauoliShoppingDistrict_MapScripts::
# 2 "data/maps/HauoliShoppingDistrict/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, HauoliShoppingDistrict_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

HauoliShoppingDistrict_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setflag FLAG_VISITED_HAUOLI_CITY
	return


HauoliShoppingDistrict_Trigger_BlockGrass::
# 11 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lockall
# 12 "data/maps/HauoliShoppingDistrict/scripts.pory"
	emote 16, EMOTE_EXCLAM
# 13 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 14 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 16, HauoliShoppingDistrict_Trigger_BlockGrass_Movement_0
# 15 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 16 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 17 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Trigger_BlockGrass_Text_0
# 18 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Trigger_BlockGrass_Text_1
# 19 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 20 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 21 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 16, Common_Movement_WalkRight
# 22 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 23 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 24 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 25 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_Event_HauOutsideMalasadaShop::
# 31 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lockall
# 32 "data/maps/HauoliShoppingDistrict/scripts.pory"
	emote 17, EMOTE_EXCLAM
# 33 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 34 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 17, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_0
# 35 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 36 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 37 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_0
# 38 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_1
# 39 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 42 "data/maps/HauoliShoppingDistrict/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 43 "data/maps/HauoliShoppingDistrict/scripts.pory"
	switch VAR_TEMP_2
# 45 "data/maps/HauoliShoppingDistrict/scripts.pory"
	case 37, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_3
# 47 "data/maps/HauoliShoppingDistrict/scripts.pory"
	case 38, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_4
# 49 "data/maps/HauoliShoppingDistrict/scripts.pory"
	case 39, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_5
# 51 "data/maps/HauoliShoppingDistrict/scripts.pory"
	case 40, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_6
# 53 "data/maps/HauoliShoppingDistrict/scripts.pory"
	case 41, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_7
# 56 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_2
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_1:
# 58 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 59 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 17, Common_Movement_FaceDown
# 60 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 61 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_0
# 62 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 63 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_2
# 64 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 67 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 20
# 68 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_3
# 69 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_4
# 70 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 71 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 72 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 73 "data/maps/HauoliShoppingDistrict/scripts.pory"
	emote LOCALID_PLAYER, EMOTE_QUESTION
# 74 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 20
# 75 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_6
# 76 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 17, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_6
# 77 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 18, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_7
# 78 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 19, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_7
# 79 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 80 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 82 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F
# 83 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_5
# 84 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_6
# 85 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createplayerfieldmugshot
# 86 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_7
# 87 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 88 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 17, Common_Movement_FaceDown
# 89 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 90 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 91 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_HAU, EMOTION_INTENSE
# 92 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_0
# 93 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_8
# 94 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 95 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 17, Common_Movement_FaceRight
# 96 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 97 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 19, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_8
# 98 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 99 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_M
# 100 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_9
# 101 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_10
# 102 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 103 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 18, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_8
# 104 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 105 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F
# 106 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_5
# 107 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_11
# 108 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 109 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_HAU, EMOTION_INTENSE
# 110 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_0
# 111 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_12
# 112 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 115 "data/maps/HauoliShoppingDistrict/scripts.pory"
	trainerbattle_no_intro TRAINER_SKULL_GRUNT_HAUOLI, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_13
# 118 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 20
# 119 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 19, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_8
# 120 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 121 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_M, EMOTION_SAD
# 122 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_9
# 123 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_14
# 124 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 125 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 18, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_9
# 126 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 127 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F, EMOTION_SAD
# 128 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_5
# 129 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_15
# 130 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 131 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 18, Common_Movement_FaceLeft
# 132 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 133 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F, EMOTION_SAD
# 134 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_5
# 135 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_16
# 136 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 137 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 19, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_10
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 18, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_11
# 140 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 141 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 17, Common_Movement_FaceDown
# 142 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 143 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 144 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_0
# 145 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 146 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_17
# 147 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmessage
# 148 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_HAU, EMOTION_LAUGH
# 149 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_0
# 150 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_18
# 151 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmessage
# 152 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 153 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_0
# 154 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_19
# 155 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 17, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_12
# 157 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 159 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setflag FLAG_DID_MALASADA_SHOP_EVENT
# 160 "data/maps/HauoliShoppingDistrict/scripts.pory"
	removeobject 17
# 161 "data/maps/HauoliShoppingDistrict/scripts.pory"
	removeobject 18
# 162 "data/maps/HauoliShoppingDistrict/scripts.pory"
	removeobject 19
# 164 "data/maps/HauoliShoppingDistrict/scripts.pory"
	releaseall
	end

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_3:
# 46 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_1
	goto HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_1

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_4:
# 48 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_2
	goto HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_1

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_5:
# 50 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_3
	goto HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_1

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_6:
# 52 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_4
	goto HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_1

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_7:
# 54 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_5
	goto HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_1


HauoliShoppingDistrict_Event_MeetIlima::
# 170 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lockall
# 171 "data/maps/HauoliShoppingDistrict/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 172 "data/maps/HauoliShoppingDistrict/scripts.pory"
	switch VAR_TEMP_1
# 174 "data/maps/HauoliShoppingDistrict/scripts.pory"
	case 48, HauoliShoppingDistrict_Event_MeetIlima_3
# 176 "data/maps/HauoliShoppingDistrict/scripts.pory"
	case 50, HauoliShoppingDistrict_Event_MeetIlima_4
# 179 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
HauoliShoppingDistrict_Event_MeetIlima_1:
# 181 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 182 "data/maps/HauoliShoppingDistrict/scripts.pory"
	emote 24, EMOTE_EXCLAM
# 183 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 184 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 24, Common_Movement_FaceUp
# 185 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 186 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 187 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 188 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_MeetIlima_Text_0
# 189 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_MeetIlima_Text_1
# 190 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 191 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createplayerfieldmugshot
# 192 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_MeetIlima_Text_2
# 193 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 194 "data/maps/HauoliShoppingDistrict/scripts.pory"
	emote 24, EMOTE_EXCLAM
# 195 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 196 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 197 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_MeetIlima_Text_0
# 198 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_MeetIlima_Text_3
# 199 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 201 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 24, Common_Movement_WalkDown
# 202 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 203 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 20
# 204 "data/maps/HauoliShoppingDistrict/scripts.pory"
	startsubquest QUEST_TRIAL_ILIMA, QUEST_TRIAL_ILIMA_SUBQUEST_2
# 205 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setflag FLAG_MET_ILIMA_HAUOLI
# 206 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 208 "data/maps/HauoliShoppingDistrict/scripts.pory"
	releaseall
	end

HauoliShoppingDistrict_Event_MeetIlima_3:
# 175 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliShoppingDistrict_Event_MeetIlima_Movement_0
	goto HauoliShoppingDistrict_Event_MeetIlima_1

HauoliShoppingDistrict_Event_MeetIlima_4:
# 177 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliShoppingDistrict_Event_MeetIlima_Movement_1
	goto HauoliShoppingDistrict_Event_MeetIlima_1


HauoliShoppingDistrict_NPC_BackpackerPlayingCards::
# 216 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 217 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 218 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_0
# 219 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_1
# 220 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 221 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 13, Common_Movement_FaceRight
# 222 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 223 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_0
# 224 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_2
# 225 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 226 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 227 "data/maps/HauoliShoppingDistrict/scripts.pory"
	emote 13, EMOTE_EXCLAM
# 228 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 229 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 13, HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Movement_0
# 230 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 231 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_0
# 232 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_3
# 233 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 234 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 13, Common_Movement_FaceRight
# 235 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 237 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 20
# 238 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createplayerfieldmugshot EMOTION_SAD
# 239 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_4
# 240 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 241 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_VeteranWandering::
# 247 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 248 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 249 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_VeteranWandering_Text_0
# 250 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_VeteranWandering_Text_1
# 251 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 252 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_SilkScarfWoman::
# 258 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 259 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 260 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_SilkScarfWoman_Text_0
# 261 "data/maps/HauoliShoppingDistrict/scripts.pory"
	goto_if_set FLAG_GOT_SILK_SCARF, HauoliShoppingDistrict_NPC_SilkScarfWoman_2
# 267 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_SilkScarfWoman_Text_2
# 268 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 269 "data/maps/HauoliShoppingDistrict/scripts.pory"
	giveitem ITEM_SILK_SCARF
# 270 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setflag FLAG_GOT_SILK_SCARF
# 271 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_SilkScarfWoman_Text_0
# 272 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_SilkScarfWoman_Text_3
HauoliShoppingDistrict_NPC_SilkScarfWoman_1:
# 274 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 275 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end

HauoliShoppingDistrict_NPC_SilkScarfWoman_2:
# 263 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_SilkScarfWoman_Text_1
	goto HauoliShoppingDistrict_NPC_SilkScarfWoman_1


HauoliShoppingDistrict_NPC_PicnickerInGrass::
# 281 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 282 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 283 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Trigger_BlockGrass_Text_0
# 284 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_PicnickerInGrass_Text_0
# 285 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 286 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_LadyWithMalasada::
# 292 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 293 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 294 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_LadyWithMalasada_Text_0
# 295 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_LadyWithMalasada_Text_1
# 296 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 297 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_WomanNearMarina::
# 303 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 304 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 305 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_WomanNearMarina_Text_0
# 306 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_WomanNearMarina_Text_1
# 307 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 308 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_BattleGirlOnStreet::
# 314 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 315 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 316 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_BattleGirlOnStreet_Text_0
# 317 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_BattleGirlOnStreet_Text_1
# 318 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 319 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_SailorAtWharf::
# 325 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 326 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 327 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_SailorAtWharf_Text_0
# 328 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_SailorAtWharf_Text_1
# 329 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 330 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_SailorWithFarfetchd::
# 336 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 337 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 338 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_SailorAtWharf_Text_0
# 339 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_SailorWithFarfetchd_Text_0
# 340 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 341 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceLeft
# 342 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 343 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_Pokemon_Farfetchd::
# 348 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 349 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 350 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Pokemon_Farfetchd_Text_0
# 351 "data/maps/HauoliShoppingDistrict/scripts.pory"
	playmoncry SPECIES_FARFETCHD, CRY_MODE_NORMAL
# 352 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Pokemon_Farfetchd_Text_1
# 353 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmoncry
# 354 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 355 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_SightseerWithHealBall::
# 361 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 362 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 363 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_SightseerWithHealBall_Text_0
# 364 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_SightseerWithHealBall_Text_1
# 365 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 366 "data/maps/HauoliShoppingDistrict/scripts.pory"
	giveitem ITEM_HEAL_BALL, 5
# 367 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 368 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_SightseerWithHealBall_Text_0
# 369 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_SightseerWithHealBall_Text_2
# 370 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 371 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_OfficeWorkerWithStufful::
# 377 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 378 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 379 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_OfficeWorkerWithStufful_Text_0
# 380 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_OfficeWorkerWithStufful_Text_1
# 381 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 382 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_Pokemon_Stufful::
# 387 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 388 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 389 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Pokemon_Stufful_Text_0
# 390 "data/maps/HauoliShoppingDistrict/scripts.pory"
	playmoncry SPECIES_STUFFUL, CRY_MODE_NORMAL
# 391 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Pokemon_Stufful_Text_1
# 392 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmoncry
# 393 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 394 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_Officer::
# 400 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 401 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 402 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Officer_Text_0
# 403 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Officer_Text_1
# 404 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 405 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_PunkRocker::
# 411 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 412 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 413 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_PunkRocker_Text_0
# 414 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_PunkRocker_Text_1
# 415 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 416 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_OldManWithCorsola::
# 422 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 423 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 424 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_OldManWithCorsola_Text_0
# 425 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_OldManWithCorsola_Text_1
# 426 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 427 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_Pokemon_Corsola::
# 432 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 433 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 434 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Pokemon_Corsola_Text_0
# 435 "data/maps/HauoliShoppingDistrict/scripts.pory"
	playmoncry SPECIES_CORSOLA, CRY_MODE_NORMAL
# 436 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Pokemon_Corsola_Text_1
# 437 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmoncry
# 438 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 439 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_OfficerWorkerOnCoast::
# 445 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 446 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 447 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_OfficeWorkerWithStufful_Text_0
# 448 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_OfficerWorkerOnCoast_Text_0
# 449 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 450 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_Bellhop::
# 456 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 457 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 458 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Bellhop_Text_0
# 459 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Bellhop_Text_1
# 460 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 461 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_DancerF::
# 467 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 468 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 469 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_DancerF_Text_0
# 470 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_DancerF_Text_1
# 471 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 472 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_DancerWithCrabrawler::
# 478 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 479 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 480 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_DancerF_Text_0
# 481 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_DancerWithCrabrawler_Text_0
# 482 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 483 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceDown
# 484 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 485 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_Pokemon_Crabrawler::
# 490 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 491 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 492 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Pokemon_Crabrawler_Text_0
# 493 "data/maps/HauoliShoppingDistrict/scripts.pory"
	playmoncry SPECIES_CRABRAWLER, CRY_MODE_NORMAL
# 494 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Pokemon_Crabrawler_Text_1
# 495 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmoncry
# 496 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 497 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceDown
# 498 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 499 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_Jester::
# 505 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 506 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 507 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Jester_Text_0
# 508 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Jester_Text_1
# 509 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 510 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_Event_JesterBlock::
# 516 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lockall
# 517 "data/maps/HauoliShoppingDistrict/scripts.pory"
	emote 42, EMOTE_EXCLAM
# 518 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 519 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 42, Common_Movement_FaceRight
# 520 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 521 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Jester_Text_0
# 522 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_JesterBlock_Text_0
# 523 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 524 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 525 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 526 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 527 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Jester_Text_0
# 528 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Event_JesterBlock_Text_1
# 529 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 530 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 531 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 532 "data/maps/HauoliShoppingDistrict/scripts.pory"
	releaseall
	end


HauoliShoppingDistrict_NPC_Camper::
# 538 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 539 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 540 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Camper_Text_0
# 541 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Camper_Text_1
# 542 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 543 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_Hiker::
# 549 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 550 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 551 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Hiker_Text_0
# 552 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Hiker_Text_1
# 553 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 554 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_Surfer::
# 560 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 561 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 562 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Surfer_Text_0
# 563 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Surfer_Text_1
# 564 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 565 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_NPC_IlimaBattle::
# 572 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 573 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 574 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_MeetIlima_Text_0
# 575 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 576 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_IlimaBattle_Text_0
# 577 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmessage
# 578 "data/maps/HauoliShoppingDistrict/scripts.pory"
	removefieldmugshot
# 579 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_MeetIlima_Text_0
# 580 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_IlimaBattle_Text_1, MSGBOX_YESNO
# 581 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 583 "data/maps/HauoliShoppingDistrict/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq HauoliShoppingDistrict_NPC_IlimaBattle_2
# 624 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_MeetIlima_Text_0
# 625 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 626 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_IlimaBattle_Text_5
# 627 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 628 "data/maps/HauoliShoppingDistrict/scripts.pory"
	releaseall
	end

HauoliShoppingDistrict_NPC_IlimaBattle_1:
	end

HauoliShoppingDistrict_NPC_IlimaBattle_2:
# 585 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_MeetIlima_Text_0
# 586 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 587 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_IlimaBattle_Text_2
# 588 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 590 "data/maps/HauoliShoppingDistrict/scripts.pory"
	trainerbattle_no_intro TRAINER_CAPTAIN_ILIMA_HAUOLI, HauoliShoppingDistrict_NPC_IlimaBattle_Text_3
# 592 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 593 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Event_MeetIlima_Text_0
# 594 "data/maps/HauoliShoppingDistrict/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 595 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_IlimaBattle_Text_4
# 596 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 598 "data/maps/HauoliShoppingDistrict/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 599 "data/maps/HauoliShoppingDistrict/scripts.pory"
	switch VAR_TEMP_1
# 601 "data/maps/HauoliShoppingDistrict/scripts.pory"
	case 48, HauoliShoppingDistrict_NPC_IlimaBattle_7
# 604 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 24, HauoliShoppingDistrict_NPC_IlimaBattle_Movement_1
HauoliShoppingDistrict_NPC_IlimaBattle_5:
# 606 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmovement 0
# 607 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 24, HauoliShoppingDistrict_NPC_IlimaBattle_Movement_2
# 608 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 30
# 609 "data/maps/HauoliShoppingDistrict/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 610 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 30
# 611 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setflag FLAG_HIDE_ILIMA_HAUOLI
# 612 "data/maps/HauoliShoppingDistrict/scripts.pory"
	removeobject 24
# 613 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 30
# 614 "data/maps/HauoliShoppingDistrict/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 615 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 20
# 617 "data/maps/HauoliShoppingDistrict/scripts.pory"
	startsubquest QUEST_TRIAL_ILIMA, QUEST_TRIAL_ILIMA_SUBQUEST_3
# 618 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 619 "data/maps/HauoliShoppingDistrict/scripts.pory"
	releaseall
	goto HauoliShoppingDistrict_NPC_IlimaBattle_1

HauoliShoppingDistrict_NPC_IlimaBattle_7:
# 602 "data/maps/HauoliShoppingDistrict/scripts.pory"
	applymovement 24, HauoliShoppingDistrict_NPC_IlimaBattle_Movement_0
	goto HauoliShoppingDistrict_NPC_IlimaBattle_5


HauoliShoppingDistrict_NPC_Fisherman::
# 636 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 637 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 638 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Fisherman_Text_0
# 639 "data/maps/HauoliShoppingDistrict/scripts.pory"
	goto_if_set FLAG_RECEIVED_OLD_ROD, HauoliShoppingDistrict_NPC_Fisherman_2
# 658 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Fisherman_Text_4, MSGBOX_YESNO
# 659 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 660 "data/maps/HauoliShoppingDistrict/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq HauoliShoppingDistrict_NPC_Fisherman_8
# 668 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Fisherman_Text_0
# 669 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Fisherman_Text_6
# 670 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 671 "data/maps/HauoliShoppingDistrict/scripts.pory"
	trainerbattle_no_intro TRAINER_FISHERMAN_HAUOLI, HauoliShoppingDistrict_NPC_Fisherman_Text_7
# 673 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 674 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Fisherman_Text_0
# 675 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Fisherman_Text_8
# 676 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 677 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setflag FLAG_RECEIVED_OLD_ROD
# 678 "data/maps/HauoliShoppingDistrict/scripts.pory"
	giveitem ITEM_OLD_ROD
# 679 "data/maps/HauoliShoppingDistrict/scripts.pory"
	delay 10
# 680 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Fisherman_Text_0
# 681 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Fisherman_Text_9
# 682 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
HauoliShoppingDistrict_NPC_Fisherman_1:
# 685 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end

HauoliShoppingDistrict_NPC_Fisherman_2:
# 641 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Fisherman_Text_1, MSGBOX_YESNO
# 642 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 643 "data/maps/HauoliShoppingDistrict/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq HauoliShoppingDistrict_NPC_Fisherman_5
# 651 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Fisherman_Text_0
# 652 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Fisherman_Text_3
# 653 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
	goto HauoliShoppingDistrict_NPC_Fisherman_1

HauoliShoppingDistrict_NPC_Fisherman_5:
# 645 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Fisherman_Text_0
# 646 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Fisherman_Text_2
# 647 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
	goto HauoliShoppingDistrict_NPC_Fisherman_1

HauoliShoppingDistrict_NPC_Fisherman_8:
# 662 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_NPC_Fisherman_Text_0
# 663 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_NPC_Fisherman_Text_5
# 664 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
	goto HauoliShoppingDistrict_NPC_Fisherman_1


HauoliShoppingDistrict_Pokemon_Chinchou::
# 690 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 691 "data/maps/HauoliShoppingDistrict/scripts.pory"
	faceplayer
# 692 "data/maps/HauoliShoppingDistrict/scripts.pory"
	setspeaker HauoliShoppingDistrict_Pokemon_Chinchou_Text_0
# 693 "data/maps/HauoliShoppingDistrict/scripts.pory"
	playmoncry SPECIES_CHINCHOU, CRY_MODE_NORMAL
# 694 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Pokemon_Chinchou_Text_1
# 695 "data/maps/HauoliShoppingDistrict/scripts.pory"
	waitmoncry
# 696 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 697 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliBeachfront_Sign_HauoliShoppingCenter::
# 705 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 706 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliBeachfront_Sign_HauoliShoppingCenter_Text_0, MSGBOX_SIGN
# 707 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 708 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_Sign_CityHall::
# 714 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 715 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Sign_CityHall_Text_0, MSGBOX_SIGN
# 716 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 717 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_Sign_IlimaHouse::
# 723 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 724 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Sign_IlimaHouse_Text_0
# 725 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 726 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


HauoliShoppingDistrict_Sign_MalasadaShop::
# 732 "data/maps/HauoliShoppingDistrict/scripts.pory"
	lock
# 733 "data/maps/HauoliShoppingDistrict/scripts.pory"
	msgbox HauoliShoppingDistrict_Sign_MalasadaShop_Text_0
# 734 "data/maps/HauoliShoppingDistrict/scripts.pory"
	closemessage
# 735 "data/maps/HauoliShoppingDistrict/scripts.pory"
	release
	end


# 14 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Trigger_BlockGrass_Movement_0:
# 14 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 14 "data/maps/HauoliShoppingDistrict/scripts.pory"
	face_up
# 14 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 34 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_0:
# 34 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_in_place_left
# 34 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_in_place_left
# 34 "data/maps/HauoliShoppingDistrict/scripts.pory"
	face_left
# 34 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 46 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_1:
# 46 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 46 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 46 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_down
# 46 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 46 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 46 "data/maps/HauoliShoppingDistrict/scripts.pory"
	face_up
# 46 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 48 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_2:
# 48 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 48 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 48 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 48 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 48 "data/maps/HauoliShoppingDistrict/scripts.pory"
	face_up
# 48 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 50 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_3:
# 50 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 50 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 50 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 50 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 50 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 50 "data/maps/HauoliShoppingDistrict/scripts.pory"
	face_up
# 50 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 52 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_4:
# 52 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 52 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 52 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 52 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 52 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 52 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 52 "data/maps/HauoliShoppingDistrict/scripts.pory"
	face_up
# 52 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 54 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_5:
# 54 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 54 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 54 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 54 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 54 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 54 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 54 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 54 "data/maps/HauoliShoppingDistrict/scripts.pory"
	face_up
# 54 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 75 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_6:
# 75 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_down
# 75 "data/maps/HauoliShoppingDistrict/scripts.pory"
	face_right
# 75 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 77 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_7:
# 77 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_slow_left
# 77 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_slow_left
# 77 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_slow_left
# 77 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_slow_left
# 77 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_slow_left
# 77 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_slow_left
# 77 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_slow_left
# 77 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 97 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_8:
# 97 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_in_place_slow_left
# 97 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_in_place_slow_left
# 97 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 125 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_9:
# 125 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_in_place_slow_down
# 125 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_in_place_slow_down
# 125 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_10:
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_down
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 138 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_11:
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_down
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 139 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Movement_12:
# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 156 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 175 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_MeetIlima_Movement_0:
# 175 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_right
# 175 "data/maps/HauoliShoppingDistrict/scripts.pory"
	face_down
# 175 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 177 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_Event_MeetIlima_Movement_1:
# 177 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 177 "data/maps/HauoliShoppingDistrict/scripts.pory"
	face_down
# 177 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 229 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Movement_0:
# 229 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_in_place_left
# 229 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_in_place_left
# 229 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 602 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_NPC_IlimaBattle_Movement_0:
# 602 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 602 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 602 "data/maps/HauoliShoppingDistrict/scripts.pory"
	face_up
# 602 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 604 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_NPC_IlimaBattle_Movement_1:
# 604 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_left
# 604 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 604 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

# 607 "data/maps/HauoliShoppingDistrict/scripts.pory"
HauoliShoppingDistrict_NPC_IlimaBattle_Movement_2:
# 607 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 607 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 607 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 607 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 607 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 607 "data/maps/HauoliShoppingDistrict/scripts.pory"
	walk_up
# 607 "data/maps/HauoliShoppingDistrict/scripts.pory"
	step_end

HauoliShoppingDistrict_Trigger_BlockGrass_Text_0:
# 17 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Picnicker$"

HauoliShoppingDistrict_Trigger_BlockGrass_Text_1:
# 18 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Hold it right there! I'm looking for\n"
	.string "footprints from rare Pokémon. I can't\l"
	.string "have you trampling my discoveries!\p"
	.string "Just give me a few more minutes, I'm\n"
	.string "sure I'll find something... But please,\l"
	.string "just walk around the city for now!$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_0:
# 37 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Hau$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_1:
# 38 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Howzit, {PLAYER}!\n"
	.string "If you're looking for good eats, you've\l"
	.string "found 'em!$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_2:
# 63 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "This is the best Malasada Shop on\n"
	.string "Melemele Island. Malasadas are\l"
	.string "delicious, and they help you get along\l"
	.string "better with your Pokémon!\p"
	.string "Who could resist giving their Pokémon a\n"
	.string "few malasadas, eh? They're just so\l"
	.string "cute!$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_3:
# 68 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "???$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_4:
# 69 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Yo, yo, yo, check it!\p"
	.string "Whenever, wherever we meet you, Team\n"
	.string "Skull don't even greet you!$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_5:
# 83 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Grunt A$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_6:
# 84 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Yo, you wanna throw us a bone and hand\n"
	.string "over those Island Challenge Amulets?$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_7:
# 86 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Team... Skull? Why would we do that?$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_8:
# 93 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Team Skull is a nasty group with\n"
	.string "members across Alola. All they do is\l"
	.string "steal Totem Stickers and people's\l"
	.string "Pokémon to get in the way of other\l"
	.string "people's Island Challenges!$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_9:
# 100 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Grunt B$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_10:
# 101 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "You know it!\p"
	.string "We hate the Island Challenge, yo! And\n"
	.string "everyone fool enough to try it!$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_11:
# 107 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Yo, let's check these fools.$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_12:
# 111 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Come on, {PLAYER}! Let's teach these\n"
	.string "Team Skull jerks a lesson!$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_13:
# 115 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "W-who is this kid?!$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_14:
# 123 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "No fair! I was playing a different game!$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_15:
# 129 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Let's get up out this port, B! Nobody\n"
	.string "has to know about this!$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_16:
# 135 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "We don't need your whack little Amulet\n"
	.string "anyway! Wouldn't even take 'em if you\l"
	.string "gave 'em to us!$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_17:
# 146 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Those Team Skull jerks really must have\n"
	.string "too much time on their hands, yeah?\p"
	.string "But stopping other people from doing\n"
	.string "the Island Challenge won't magically\l"
	.string "mean they finished theirs, you know?$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_18:
# 150 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "I already went down to the Marina and\n"
	.string "screamed out over the ocean, 'Watch out\l"
	.string "world! Someday I'm gonna even beat my\l"
	.string "old gramps in a battle!'$"

HauoliShoppingDistrict_Event_HauOutsideMalasadaShop_Text_19:
# 154 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Maybe you should go to the Marina and\n"
	.string "do the same! It's just south of here.\l"
	.string "See you around!$"

HauoliShoppingDistrict_Event_MeetIlima_Text_0:
# 188 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Ilima$"

HauoliShoppingDistrict_Event_MeetIlima_Text_1:
# 189 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Greetings! I'm Ilima, the first Trial\n"
	.string "Captain of Melemele Island.\p"
	.string "I couldn't help but observe your battle\n"
	.string "alongside that boy... Team Skull doesn't\l"
	.string "seem serious, but they're known for\l"
	.string "making trouble and stealing Pokémon.\p"
	.string "Please, tell me about yourself.$"

HauoliShoppingDistrict_Event_MeetIlima_Text_2:
# 192 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}I'm {PLAYER}! I just moved back to\n"
	.string "Hau'oli Outskirts from Kanto, and I'm\l"
	.string "just starting on my Island Challenge!$"

HauoliShoppingDistrict_Event_MeetIlima_Text_3:
# 198 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Hm! Of course, I'd heard about Samson\n"
	.string "Oak's grandchild moving to Alola, but I\l"
	.string "hadn't expected to run into you so\l"
	.string "soon.\p"
	.string "I must admit, I'd love to test your\n"
	.string "skills in battle personally. Please let\l"
	.string "me know when your Pokémon are {COLOR GREEN}ready\l"
	.string "for battle{COLOR DARK_GRAY}!$"

HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_0:
# 218 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Backpacker$"

HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_1:
# 219 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Have you heard of the {COLOR BLUE}Pokémon TCG{COLOR DARK_GRAY}?\n"
	.string "It's a card game where you battle\l"
	.string "Pokémon, and it's taking the Alola\l"
	.string "Region by storm!$"

HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_2:
# 224 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "If you want to play, just {COLOR GREEN}interact with\n"
	.string "this table{COLOR DARK_GRAY} with checkered spots. Most\l"
	.string "large towns in Alola probably have them\l"
	.string "by now.$"

HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_3:
# 232 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Oh, but you'll need some {COLOR BLUE}TCG Cards{COLOR DARK_GRAY}\n"
	.string "first! You can buy some at the {COLOR BLUE}TCG Shop{COLOR DARK_GRAY}\l"
	.string "in the Hau'oli Shopping Center.$"

HauoliShoppingDistrict_NPC_BackpackerPlayingCards_Text_4:
# 239 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Wow, she's really into this... That\n"
	.string "better not have been some paid\l"
	.string "promotion!$"

HauoliShoppingDistrict_NPC_VeteranWandering_Text_0:
# 249 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Veteran$"

HauoliShoppingDistrict_NPC_VeteranWandering_Text_1:
# 250 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Between the Beachfront and the\n"
	.string "Shopping District, Hau'oli City is way\l"
	.string "too big to see it all in one visit.$"

HauoliShoppingDistrict_NPC_SilkScarfWoman_Text_0:
# 260 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Old Woman$"

HauoliShoppingDistrict_NPC_SilkScarfWoman_Text_1:
# 263 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "That item, the Silk Scarf, increases the\n"
	.string "power of Normal-type moves. I'm sure\l"
	.string "that's helpful early in your adventure.$"

HauoliShoppingDistrict_NPC_SilkScarfWoman_Text_2:
# 267 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Hm? Oh, dearie, your Pokémon could use\n"
	.string "some fashion. Give one of them this!$"

HauoliShoppingDistrict_NPC_SilkScarfWoman_Text_3:
# 272 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "The Silk Scarf increases the power of\n"
	.string "Normal-type moves. I'm sure that's\l"
	.string "helpful early in your adventure.$"

HauoliShoppingDistrict_NPC_PicnickerInGrass_Text_0:
# 284 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "You won't believe it! I found a few\n"
	.string "footprints left by wild {COLOR BLUE}Mankey{COLOR DARK_GRAY}!\p"
	.string "They normally live in the rainforests of\n"
	.string "other islands... Maybe a few stowed away\l"
	.string "on a ship here?$"

HauoliShoppingDistrict_NPC_LadyWithMalasada_Text_0:
# 294 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Lady$"

HauoliShoppingDistrict_NPC_LadyWithMalasada_Text_1:
# 295 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "There was a young man here earlier\n"
	.string "shouting about this Malasada shop. I\l"
	.string "decided to try one, and now it's my\l"
	.string "favorite food spot in Hau'oli City!$"

HauoliShoppingDistrict_NPC_WomanNearMarina_Text_0:
# 305 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Woman$"

HauoliShoppingDistrict_NPC_WomanNearMarina_Text_1:
# 306 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Lots of goods come and go through the\n"
	.string "Hau'oli City Marina. That's why we have\l"
	.string "premier access to rare items!$"

HauoliShoppingDistrict_NPC_BattleGirlOnStreet_Text_0:
# 316 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Battle Girl$"

HauoliShoppingDistrict_NPC_BattleGirlOnStreet_Text_1:
# 317 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Ilima is the first Trial Captain for\n"
	.string "Trainers on Melemele Island. I heard he\l"
	.string "uses Normal-type Pokémon... Maybe my\l"
	.string "Fighting-types will help during his\l"
	.string "Trial!$"

HauoliShoppingDistrict_NPC_SailorAtWharf_Text_0:
# 327 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Sailor$"

HauoliShoppingDistrict_NPC_SailorAtWharf_Text_1:
# 328 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Lots of cargo passes through here\n"
	.string "ev'ry day. We truck it across Melemele\l"
	.string "Island as it comes in.$"

HauoliShoppingDistrict_NPC_SailorWithFarfetchd_Text_0:
# 339 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "My {COLOR BLUE}Farfetch'd{COLOR DARK_GRAY} cuts sheets for us to use\n"
	.string "as sails. It's better for the\l"
	.string "environment that way!$"

HauoliShoppingDistrict_Pokemon_Farfetchd_Text_0:
# 350 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Farfetch'd$"

HauoliShoppingDistrict_Pokemon_Farfetchd_Text_1:
# 352 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Chee! Kwee!$"

HauoliShoppingDistrict_NPC_SightseerWithHealBall_Text_0:
# 363 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Sightseer$"

HauoliShoppingDistrict_NPC_SightseerWithHealBall_Text_1:
# 364 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "A journey is made by those who travel\n"
	.string "with you. And compassion makes the\l"
	.string "world go round.\p"
	.string "Let me share these with you, young\n"
	.string "trial-goer.$"

HauoliShoppingDistrict_NPC_SightseerWithHealBall_Text_2:
# 369 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Pokémon you catch in a Heal Ball will\n"
	.string "have their HP restored to the maximum\l"
	.string "level. They are also cured of any status\l"
	.string "conditions they might have.$"

HauoliShoppingDistrict_NPC_OfficeWorkerWithStufful_Text_0:
# 379 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Office Worker$"

HauoliShoppingDistrict_NPC_OfficeWorkerWithStufful_Text_1:
# 380 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Petting a fluffy Pokémon is pretty\n"
	.string "much the best feeling ever. I'm pretty\l"
	.string "sure I'm not wrong.\p"
	.string "If you cuddle with your Pokémon using\n"
	.string "Pokémon Refresh, then. they'll try\l"
	.string "harder for you in battle! They can even\l"
	.string "shake off status conditions!$"

HauoliShoppingDistrict_Pokemon_Stufful_Text_0:
# 389 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Stufful$"

HauoliShoppingDistrict_Pokemon_Stufful_Text_1:
# 391 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Broar!$"

HauoliShoppingDistrict_NPC_Officer_Text_0:
# 402 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Officer$"

HauoliShoppingDistrict_NPC_Officer_Text_1:
# 403 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "In this city, we're proud to live\n"
	.string "together with Pokémon, and that's why\l"
	.string "we have so many patches of tall grass\l"
	.string "right in the city.\p"
	.string "Young Ilima and his Smeargle are always\n"
	.string "working hard to keep the city looking\l"
	.string "tip-top, as well.\p"
	.string "Captains should be responsible types,\n"
	.string "after all!$"

HauoliShoppingDistrict_NPC_PunkRocker_Text_0:
# 413 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Punk Rocker$"

HauoliShoppingDistrict_NPC_PunkRocker_Text_1:
# 414 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Heh heh heh... Here's some advice,\n"
	.string "Trainer.\p"
	.string "If you're going to stand up to tough\n"
	.string "opponents, be willing to use items on\l"
	.string "your Pokémon. It'll help them win!$"

HauoliShoppingDistrict_NPC_OldManWithCorsola_Text_0:
# 424 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Old Man$"

HauoliShoppingDistrict_NPC_OldManWithCorsola_Text_1:
# 425 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "See my {COLOR BLUE}Corsola{COLOR DARK_GRAY} here? Mine's mostly pink,\n"
	.string "but in Alola, {COLOR BLUE}Corsola{COLOR DARK_GRAY} can be found in a\l"
	.string "rainbow of colors!\p"
	.string "They're not any different in battle, but\n"
	.string "they can really bring a team to life!$"

HauoliShoppingDistrict_Pokemon_Corsola_Text_0:
# 434 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Corsola$"

HauoliShoppingDistrict_Pokemon_Corsola_Text_1:
# 436 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Bubble-lub!$"

HauoliShoppingDistrict_NPC_OfficerWorkerOnCoast_Text_0:
# 448 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "The ocean around Alola looks so huge\n"
	.string "and endless, but thanks to the great\l"
	.string "Ferry System, you can get to the next\l"
	.string "island in no time!\p"
	.string "Some younger folks even choose to ride\n"
	.string "between islands on {COLOR GREEN}Mantine{COLOR DARK_GRAY}!$"

HauoliShoppingDistrict_NPC_Bellhop_Text_0:
# 458 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Bellhop$"

HauoliShoppingDistrict_NPC_Bellhop_Text_1:
# 459 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Welcome! This is the estate of Captain\n"
	.string "Ilima's family, now open to the public.$"

HauoliShoppingDistrict_NPC_DancerF_Text_0:
# 469 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Dancer$"

HauoliShoppingDistrict_NPC_DancerF_Text_1:
# 470 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Ilima's family grows flowers from all\n"
	.string "around the Alola Region here. I can't\l"
	.string "get enough of the smell!$"

HauoliShoppingDistrict_NPC_DancerWithCrabrawler_Text_0:
# 481 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Aw, yeah! My {COLOR BLUE}Crabrawler{COLOR DARK_GRAY}'s the best\n"
	.string "dancer around!$"

HauoliShoppingDistrict_Pokemon_Crabrawler_Text_0:
# 492 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Crabrawler$"

HauoliShoppingDistrict_Pokemon_Crabrawler_Text_1:
# 494 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Ktcha-ha!$"

HauoliShoppingDistrict_NPC_Jester_Text_0:
# 507 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Jester$"

HauoliShoppingDistrict_NPC_Jester_Text_1:
# 508 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Hey-hey! Come on by! Hau'oli City is the\n"
	.string "best place in Alola!$"

HauoliShoppingDistrict_Event_JesterBlock_Text_0:
# 522 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Wait a minute!$"

HauoliShoppingDistrict_Event_JesterBlock_Text_1:
# 528 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "How could you leave Hau'oli City? It's\n"
	.string "the best place in Alola, take a break\l"
	.string "here!$"

HauoliShoppingDistrict_NPC_Camper_Text_0:
# 540 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Camper$"

HauoliShoppingDistrict_NPC_Camper_Text_1:
# 541 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Someone told me there's a Hidden Grotto\n"
	.string "around here.\p"
	.string "They're supposed to have rare Pokémon,\n"
	.string "but how should I know which gap in the\l"
	.string "trees it'll be in?$"

HauoliShoppingDistrict_NPC_Hiker_Text_0:
# 551 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Hiker$"

HauoliShoppingDistrict_NPC_Hiker_Text_1:
# 552 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Phew... I made it!\p"
	.string "Route 2 leads north to the Verdant\n"
	.string "Cavern. Those wild {COLOR BLUE}Yungoos{COLOR DARK_GRAY} almost got\l"
	.string "me on the path!$"

HauoliShoppingDistrict_NPC_Surfer_Text_0:
# 562 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Surfer$"

HauoliShoppingDistrict_NPC_Surfer_Text_1:
# 563 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Woooah, dude! Another surfer! You can\n"
	.string "find a lot when you cross the waves in\l"
	.string "style!$"

HauoliShoppingDistrict_NPC_IlimaBattle_Text_0:
# 576 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Greetings! I'm itching to see your\n"
	.string "skills in a proper battle, you know.$"

HauoliShoppingDistrict_NPC_IlimaBattle_Text_1:
# 580 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "I assume you're ready to battle me?$"

HauoliShoppingDistrict_NPC_IlimaBattle_Text_2:
# 587 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Behold the magnificent Pokémon of the\n"
	.string "one and only Captain Ilima!$"

HauoliShoppingDistrict_NPC_IlimaBattle_Text_3:
# 590 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Yes! You have emerged victorious!$"

HauoliShoppingDistrict_NPC_IlimaBattle_Text_4:
# 595 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "You - or should I say, you and your\n"
	.string "Pokémon - make quite the interesting\l"
	.string "team!\p"
	.string "I do hope you'll come to {COLOR GREEN}Verdant Cavern{COLOR DARK_GRAY}\n"
	.string "and attempt the first trial of the\l"
	.string "Island Challenge - the Trial of Ilima!\p"
	.string "You can find Verdant Cavern north of\n"
	.string "Route 2.$"

HauoliShoppingDistrict_NPC_IlimaBattle_Text_5:
# 626 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Well then! I'll wait until you are ready\n"
	.string "to take me on.$"

HauoliShoppingDistrict_NPC_Fisherman_Text_0:
# 638 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Fisherman$"

HauoliShoppingDistrict_NPC_Fisherman_Text_1:
# 641 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Howzit, little Trainer!\p"
	.string "You here to learn more about Fishing?$"

HauoliShoppingDistrict_NPC_Fisherman_Text_2:
# 646 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Hah! I'm sure you're an expert already!$"

HauoliShoppingDistrict_NPC_Fisherman_Text_3:
# 652 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Gotcha! When you're fishing, you'll have\n"
	.string "to fight to reel the Pokémon in. You'll\l"
	.string "have to keep the Pokémon in the {COLOR GREEN}green\l"
	.string "bar{COLOR DARK_GRAY} to bring it in!\p"
	.string "Some Pokémon with certain abilities can\n"
	.string "help you fish. You might even find some\l"
	.string "treasure, if you're skilled enough to\l"
	.string "reel that in too!$"

HauoliShoppingDistrict_NPC_Fisherman_Text_4:
# 658 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Howzit, little Trainer!\p"
	.string "You look like someone who'd enjoy a\n"
	.string "good sport, yeah? If you can beat me in\l"
	.string "a battle, I'll give you something to\l"
	.string "{COLOR GREEN}catch your own{COLOR DARK_GRAY}!\p"
	.string "So? Ready to battle?$"

HauoliShoppingDistrict_NPC_Fisherman_Text_5:
# 663 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Mmm, that's okay. Come on back when\n"
	.string "you're ready to learn the art of\l"
	.string "Fishing!$"

HauoliShoppingDistrict_NPC_Fisherman_Text_6:
# 669 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Awrite! My fish Pokémon will wash you\n"
	.string "away!$"

HauoliShoppingDistrict_NPC_Fisherman_Text_7:
# 671 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Woah, you served me up on a platter...!$"

HauoliShoppingDistrict_NPC_Fisherman_Text_8:
# 675 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Ehehe, not bad at all! You should have\n"
	.string "this.$"

HauoliShoppingDistrict_NPC_Fisherman_Text_9:
# 681 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "There's only a few Pokémon that'll bite\n"
	.string "on the {COLOR BLUE}Old Rod{COLOR DARK_GRAY}. If you want an upgrade,\l"
	.string "you'll need to talk to {COLOR GREEN}Lana{COLOR DARK_GRAY} on Akala\l"
	.string "Island.\p"
	.string "Fishing is a li'l complicated in Alola. If\n"
	.string "you want to learn about the\l"
	.string "ins-and-outs, come talk to me!$"

HauoliShoppingDistrict_Pokemon_Chinchou_Text_0:
# 692 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Chinchou$"

HauoliShoppingDistrict_Pokemon_Chinchou_Text_1:
# 694 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Blub blubble.$"

HauoliBeachfront_Sign_HauoliShoppingCenter_Text_0:
# 706 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Hau'oli City Shopping Center\n"
	.string "For All Your Shopping Needs!$"

HauoliShoppingDistrict_Sign_CityHall_Text_0:
# 715 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Hau'oli City Hall\n"
	.string "Serving the City's Every Need!$"

HauoliShoppingDistrict_Sign_IlimaHouse_Text_0:
# 724 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Ilima Family Estate\p"
	.string "Now Open to All!$"

HauoliShoppingDistrict_Sign_MalasadaShop_Text_0:
# 733 "data/maps/HauoliShoppingDistrict/scripts.pory"
	.string "Hau'oli Malasada\p"
	.string "The Best Food in the City!$"
