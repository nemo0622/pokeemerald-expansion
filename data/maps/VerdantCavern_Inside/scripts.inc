VerdantCavern_Inside_MapScripts::
	.byte 0


VerdantCavern_Inside_EnterTrialScript::
# 6 "data/maps/VerdantCavern_Inside/scripts.pory"
	lockall
# 8 "data/maps/VerdantCavern_Inside/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 9 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_EnterTrialScript_Movement_0
# 10 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 12 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TEMP_NO_OWE
# 14 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_set FLAG_HIDE_INTRO_ILIMA_VC, VerdantCavern_Inside_EnterTrialScript_2
# 20 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 4, EMOTE_EXCLAM
# 21 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 4, Common_Movement_WalkUp
# 22 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 23 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 24 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_EnterTrialScript_Text_0
# 25 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_EnterTrialScript_Text_1
# 26 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 29 "data/maps/VerdantCavern_Inside/scripts.pory"
	special SpawnCameraObject
# 30 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 5
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, VerdantCavern_Inside_EnterTrialScript_Movement_1
# 32 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 33 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 5, EMOTE_EXCLAM
# 34 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 20
# 35 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_YUNGOOS, CRY_MODE_NORMAL
# 36 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 5, VerdantCavern_Inside_EnterTrialScript_Movement_2
# 37 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 38 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 5
# 39 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_HIDE_INTRO_YUNGOOS_VC
# 40 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 41 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_EnterTrialScript_Text_0
# 42 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_EnterTrialScript_Text_2
# 43 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, VerdantCavern_Inside_EnterTrialScript_Movement_3
# 45 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 46 "data/maps/VerdantCavern_Inside/scripts.pory"
	special RemoveCameraObject
# 49 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 50 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_EnterTrialScript_Text_0
# 51 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_EnterTrialScript_Text_3
# 52 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 53 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 54 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 55 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, -3
# 56 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8005, 3
# 57 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8006, 8
# 58 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8007, 8
# 59 "data/maps/VerdantCavern_Inside/scripts.pory"
	special ShakeScreen
# 60 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_GUMSHOOS, CRY_MODE_NORMAL
# 61 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_EnterTrialScript_Text_4
# 62 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_EnterTrialScript_Text_5
# 63 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 64 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 65 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 66 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 67 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_EnterTrialScript_Text_0
# 68 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_EnterTrialScript_Text_6
# 69 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 70 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 71 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 4, VerdantCavern_Inside_EnterTrialScript_Movement_4
# 72 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 73 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 74 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 75 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 76 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_EnterTrialScript_Text_0
# 77 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_EnterTrialScript_Text_7
# 78 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 79 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 4, VerdantCavern_Inside_EnterTrialScript_Movement_5
# 80 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 81 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_HIDE_INTRO_ILIMA_VC
# 82 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 4
# 84 "data/maps/VerdantCavern_Inside/scripts.pory"
	releaseall
	end

VerdantCavern_Inside_EnterTrialScript_2:
# 16 "data/maps/VerdantCavern_Inside/scripts.pory"
	releaseall
	end


VerdantCavern_Inside_InteractDen1::
# 93 "data/maps/VerdantCavern_Inside/scripts.pory"
	lock
# 94 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_set FLAG_GOT_NORMAL_Z_CRYSTAL, VerdantCavern_Inside_InteractDen1_2
# 103 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_set FLAG_TRIAL_VC_COMPLETE_DEN_1, VerdantCavern_Inside_InteractDen1_5
# 270 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_18, MSGBOX_YESNO
# 271 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 272 "data/maps/VerdantCavern_Inside/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq VerdantCavern_Inside_InteractDen1_14
# 277 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 278 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_19
# 279 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 280 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 281 "data/maps/VerdantCavern_Inside/scripts.pory"
	hidefollower
# 282 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_InteractDen1_Movement_0
# 283 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 285 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 288 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, SPECIES_YUNGOOS
# 289 "data/maps/VerdantCavern_Inside/scripts.pory"
	special GetMonOverworldVar
# 290 "data/maps/VerdantCavern_Inside/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_0, VAR_RESULT
# 291 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 292 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 6
# 295 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 6, VerdantCavern_Inside_InteractDen1_Movement_1
# 296 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 297 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 6, EMOTE_EXCLAM
# 298 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 299 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_YUNGOOS, CRY_MODE_NORMAL
# 300 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_20
# 301 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_21
# 302 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 303 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 306 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_PREVENT_RUNNING
# 307 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_PREVENT_CATCHING
# 308 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_SMART_WILD_MONS
# 309 "data/maps/VerdantCavern_Inside/scripts.pory"
	setwildbattle SPECIES_YUNGOOS, 10
# 310 "data/maps/VerdantCavern_Inside/scripts.pory"
	dowildbattle
# 313 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_PREVENT_RUNNING
# 314 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_PREVENT_CATCHING
# 315 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_SMART_WILD_MONS
# 316 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 317 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_YUNGOOS, CRY_MODE_NORMAL
# 318 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_20
# 319 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_22
# 320 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 321 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 322 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 323 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 6, VerdantCavern_Inside_InteractDen1_Movement_2
# 324 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 325 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 6
# 326 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 327 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 328 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 329 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_23
# 330 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 332 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_COMPLETE_DEN_1
VerdantCavern_Inside_InteractDen1_4:
# 334 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen1_2:
# 96 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 97 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_0
# 98 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 99 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen1_5:
# 105 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_set FLAG_TRIAL_VC_DEN_3_EVENTS_ACTIVE, VerdantCavern_Inside_InteractDen1_10
VerdantCavern_Inside_InteractDen1_9:
# 259 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 260 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_0
# 261 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 262 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen1_8:
# 110 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_TEMP_A, 2
# 111 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 112 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_1
# 113 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 114 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 115 "data/maps/VerdantCavern_Inside/scripts.pory"
	hidefollower
# 116 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_InteractDen1_Movement_0
# 117 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 119 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 122 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, SPECIES_SPINDA
# 123 "data/maps/VerdantCavern_Inside/scripts.pory"
	special GetMonOverworldVar
# 124 "data/maps/VerdantCavern_Inside/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_0, VAR_RESULT
# 125 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 126 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 6
# 129 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 6, VerdantCavern_Inside_InteractDen1_Movement_1
# 130 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 131 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 6, EMOTE_EXCLAM
# 132 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 133 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_SPINDA, CRY_MODE_NORMAL
# 134 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_2
# 135 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_3
# 136 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 137 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 138 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 139 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 6, VerdantCavern_Inside_InteractDen1_Movement_2
# 140 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 141 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 142 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 6
# 145 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 146 "data/maps/VerdantCavern_Inside/scripts.pory"
	special SpawnCameraObject
# 147 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 5
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, VerdantCavern_Inside_InteractDen1_Movement_3
# 149 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 151 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, SPECIES_SPINDA
# 152 "data/maps/VerdantCavern_Inside/scripts.pory"
	special GetMonOverworldVar
# 153 "data/maps/VerdantCavern_Inside/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_0, VAR_RESULT
# 154 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 155 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 8
# 156 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 8, VerdantCavern_Inside_InteractDen1_Movement_1
# 157 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 158 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 159 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 8, EMOTE_EXCLAM
# 160 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 161 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_SPINDA, CRY_MODE_NORMAL
# 162 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_2
# 163 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_4
# 164 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 165 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 166 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 167 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 8, VerdantCavern_Inside_InteractDen1_Movement_2
# 168 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 169 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 170 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 8
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, VerdantCavern_Inside_InteractDen1_Movement_4
# 172 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 173 "data/maps/VerdantCavern_Inside/scripts.pory"
	special RemoveCameraObject
# 177 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_InteractDen1_Movement_5
# 178 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 179 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot EMOTION_SAD
# 180 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_5
# 181 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 182 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 183 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_6
# 184 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 185 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_TRIAL_VC_DEN_3_HIDE_TEAM_SKULL
# 186 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 9
# 187 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 10
# 188 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 9, VerdantCavern_Inside_InteractDen1_Movement_6
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 10, VerdantCavern_Inside_InteractDen1_Movement_7
# 191 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 192 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_7
# 193 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F
# 194 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_8
# 195 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 196 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 197 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_9
# 198 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 199 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 9, EMOTE_EXCLAM
# 200 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 201 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 9, VerdantCavern_Inside_InteractDen1_Movement_8
# 202 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 203 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F
# 204 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_7
# 205 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_10
# 206 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 207 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 9, Common_Movement_FaceLeft
# 208 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 209 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_M
# 210 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_11
# 211 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_12
# 212 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 213 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F
# 214 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_7
# 215 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_13
# 216 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 10, VerdantCavern_Inside_InteractDen1_Movement_9
# 218 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 219 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 9, Common_Movement_FaceRight
# 220 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 221 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F
# 222 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_7
# 223 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_14
# 224 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 227 "data/maps/VerdantCavern_Inside/scripts.pory"
	trainerbattle_no_intro TRAINER_SKULL_GRUNT_VERDANT_CAVERN, VerdantCavern_Inside_InteractDen1_Text_15
# 231 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 20
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 10, VerdantCavern_Inside_InteractDen1_Movement_10
# 233 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F, EMOTION_SAD
# 234 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_7
# 235 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_16
# 236 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 237 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 238 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 9, VerdantCavern_Inside_InteractDen1_Movement_11
# 239 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_InteractDen1_Movement_12
# 240 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 241 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 242 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F
# 243 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_7
# 244 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_17
# 245 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 246 "data/maps/VerdantCavern_Inside/scripts.pory"
	setobjectxyperm 9, 15, 8
# 247 "data/maps/VerdantCavern_Inside/scripts.pory"
	setobjectxyperm 10, 9, 20
# 249 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 9, Common_Movement_FaceUp
# 250 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
	goto VerdantCavern_Inside_InteractDen1_4

VerdantCavern_Inside_InteractDen1_10:
# 105 "data/maps/VerdantCavern_Inside/scripts.pory"
	compare VAR_TEMP_A, 1
	goto_if_eq VerdantCavern_Inside_InteractDen1_8
	goto VerdantCavern_Inside_InteractDen1_9

VerdantCavern_Inside_InteractDen1_14:
# 274 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end


VerdantCavern_Inside_InteractDen2::
# 340 "data/maps/VerdantCavern_Inside/scripts.pory"
	lock
# 341 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_set FLAG_GOT_NORMAL_Z_CRYSTAL, VerdantCavern_Inside_InteractDen2_2
# 350 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_unset FLAG_TRIAL_VC_COMPLETE_DEN_1, VerdantCavern_Inside_InteractDen2_5
# 364 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_set FLAG_TRIAL_VC_COMPLETE_DEN_2, VerdantCavern_Inside_InteractDen2_8
# 447 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_18, MSGBOX_YESNO
# 448 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 449 "data/maps/VerdantCavern_Inside/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq VerdantCavern_Inside_InteractDen2_17
# 454 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 455 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_3
# 456 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 457 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 458 "data/maps/VerdantCavern_Inside/scripts.pory"
	hidefollower
# 459 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_InteractDen1_Movement_0
# 460 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 462 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 465 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, SPECIES_RATTATA_ALOLA
# 466 "data/maps/VerdantCavern_Inside/scripts.pory"
	special GetMonOverworldVar
# 467 "data/maps/VerdantCavern_Inside/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_0, VAR_RESULT
# 468 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 469 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 7
# 472 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 7, VerdantCavern_Inside_InteractDen1_Movement_1
# 473 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 474 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 7, EMOTE_EXCLAM
# 475 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 476 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_RATTATA_ALOLA, CRY_MODE_NORMAL
# 477 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen2_Text_6
# 478 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_7
# 479 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 480 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 483 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_PREVENT_RUNNING
# 484 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_PREVENT_CATCHING
# 485 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_SMART_WILD_MONS
# 486 "data/maps/VerdantCavern_Inside/scripts.pory"
	setwildbattle SPECIES_RATTATA_ALOLA, 11
# 487 "data/maps/VerdantCavern_Inside/scripts.pory"
	dowildbattle
# 490 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_PREVENT_RUNNING
# 491 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_PREVENT_CATCHING
# 492 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_SMART_WILD_MONS
# 493 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 494 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_RATTATA_ALOLA, CRY_MODE_NORMAL
# 495 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen2_Text_6
# 496 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_8
# 497 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 498 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 499 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 500 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 7, VerdantCavern_Inside_InteractDen1_Movement_2
# 501 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 502 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 7
# 503 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 504 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 505 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 506 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_9
# 507 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 509 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_COMPLETE_DEN_2
VerdantCavern_Inside_InteractDen2_7:
# 511 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen2_2:
# 343 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 344 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_0
# 345 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 346 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen2_5:
# 353 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ROTOM_DEX
# 354 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen2_Text_0
# 355 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_1
# 356 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 357 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot EMOTION_SAD
# 358 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_2
# 359 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 360 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen2_8:
# 366 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_set FLAG_TRIAL_VC_DEN_3_EVENTS_ACTIVE, VerdantCavern_Inside_InteractDen2_13
VerdantCavern_Inside_InteractDen2_12:
# 436 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 437 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_0
# 438 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 439 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen2_11:
# 369 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_TEMP_A, 1
# 370 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 371 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_3
# 372 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 373 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 374 "data/maps/VerdantCavern_Inside/scripts.pory"
	hidefollower
# 375 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_InteractDen1_Movement_0
# 376 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 378 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 381 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, SPECIES_SPINDA
# 382 "data/maps/VerdantCavern_Inside/scripts.pory"
	special GetMonOverworldVar
# 383 "data/maps/VerdantCavern_Inside/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_0, VAR_RESULT
# 384 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 385 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 7
# 388 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 7, VerdantCavern_Inside_InteractDen1_Movement_1
# 389 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 390 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 7, EMOTE_EXCLAM
# 391 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 392 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_SPINDA, CRY_MODE_NORMAL
# 393 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_2
# 394 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_4
# 395 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 396 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 397 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 398 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 7, VerdantCavern_Inside_InteractDen1_Movement_2
# 399 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 400 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 401 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 7
# 404 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 405 "data/maps/VerdantCavern_Inside/scripts.pory"
	special SpawnCameraObject
# 406 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 5
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, VerdantCavern_Inside_InteractDen2_Movement_0
# 408 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 410 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, SPECIES_SPINDA
# 411 "data/maps/VerdantCavern_Inside/scripts.pory"
	special GetMonOverworldVar
# 412 "data/maps/VerdantCavern_Inside/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_0, VAR_RESULT
# 413 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 414 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 6
# 415 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 6, VerdantCavern_Inside_InteractDen1_Movement_1
# 416 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 417 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 418 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 6, EMOTE_EXCLAM
# 419 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 420 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_SPINDA, CRY_MODE_NORMAL
# 421 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_2
# 422 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_5
# 423 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 424 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 425 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 426 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 6, VerdantCavern_Inside_InteractDen1_Movement_2
# 427 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 428 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 429 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 6
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, VerdantCavern_Inside_InteractDen2_Movement_1
# 431 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 432 "data/maps/VerdantCavern_Inside/scripts.pory"
	special RemoveCameraObject
	goto VerdantCavern_Inside_InteractDen2_7

VerdantCavern_Inside_InteractDen2_13:
# 366 "data/maps/VerdantCavern_Inside/scripts.pory"
	compare VAR_TEMP_A, 0
	goto_if_eq VerdantCavern_Inside_InteractDen2_11
	goto VerdantCavern_Inside_InteractDen2_12

VerdantCavern_Inside_InteractDen2_17:
# 451 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end


VerdantCavern_Inside_InteractDen3::
# 517 "data/maps/VerdantCavern_Inside/scripts.pory"
	lock
# 518 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_set FLAG_GOT_NORMAL_Z_CRYSTAL, VerdantCavern_Inside_InteractDen3_2
# 528 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_unset FLAG_TRIAL_VC_COMPLETE_DEN_1, VerdantCavern_Inside_InteractDen3_5
# 541 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_unset FLAG_TRIAL_VC_COMPLETE_DEN_2, VerdantCavern_Inside_InteractDen3_6
# 556 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_set FLAG_TRIAL_VC_COMPLETE_DEN_3, VerdantCavern_Inside_InteractDen3_10
# 569 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_unset FLAG_TRIAL_VC_DEN_3_EVENTS_ACTIVE, VerdantCavern_Inside_InteractDen3_13
# 664 "data/maps/VerdantCavern_Inside/scripts.pory"
	compare VAR_TEMP_A, 2
	goto_if_lt VerdantCavern_Inside_InteractDen3_19
# 677 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_18, MSGBOX_YESNO
# 678 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 679 "data/maps/VerdantCavern_Inside/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq VerdantCavern_Inside_InteractDen3_23
# 684 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 685 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen3_Text_6
# 686 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 687 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 688 "data/maps/VerdantCavern_Inside/scripts.pory"
	hidefollower
# 689 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_InteractDen1_Movement_0
# 690 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 692 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 695 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, SPECIES_SPINDA
# 696 "data/maps/VerdantCavern_Inside/scripts.pory"
	special GetMonOverworldVar
# 697 "data/maps/VerdantCavern_Inside/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_0, VAR_RESULT
# 698 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 699 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 8
# 702 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 8, VerdantCavern_Inside_InteractDen1_Movement_1
# 703 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 704 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 8, EMOTE_EXCLAM
# 705 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 706 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_SPINDA, CRY_MODE_NORMAL
# 707 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_2
# 708 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen3_Text_7
# 709 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 710 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 713 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_PREVENT_RUNNING
# 714 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_PREVENT_CATCHING
# 715 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_SMART_WILD_MONS
# 716 "data/maps/VerdantCavern_Inside/scripts.pory"
	setwildbattle SPECIES_SPINDA, 11
# 717 "data/maps/VerdantCavern_Inside/scripts.pory"
	dowildbattle
# 720 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_PREVENT_RUNNING
# 721 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_PREVENT_CATCHING
# 722 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_SMART_WILD_MONS
# 723 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 724 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_SPINDA, CRY_MODE_NORMAL
# 725 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_2
# 726 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen3_Text_8
# 727 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 728 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 729 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 730 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 8, VerdantCavern_Inside_InteractDen1_Movement_2
# 731 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 732 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 8
# 733 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 734 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 735 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot EMOTION_LAUGH
# 736 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen3_Text_9
# 737 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 738 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 739 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen3_Text_10
# 740 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 742 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_COMPLETE_DEN_3
VerdantCavern_Inside_InteractDen3_12:
# 746 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen3_2:
# 520 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 521 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_0
# 522 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 523 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen3_5:
# 531 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ROTOM_DEX
# 532 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen2_Text_0
# 533 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_1
# 534 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 535 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot EMOTION_SAD
# 536 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_2
# 537 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 538 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen3_6:
# 544 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ROTOM_DEX
# 545 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen2_Text_0
# 546 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_1
# 547 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 548 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot EMOTION_SAD
# 549 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen3_Text_0
# 550 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 551 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen3_10:
# 558 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 559 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_0
# 560 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 561 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen3_13:
# 571 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen1_Text_18, MSGBOX_YESNO
# 572 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 573 "data/maps/VerdantCavern_Inside/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq VerdantCavern_Inside_InteractDen3_17
# 578 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 579 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen3_Text_1
# 580 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 581 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 582 "data/maps/VerdantCavern_Inside/scripts.pory"
	hidefollower
# 583 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_InteractDen1_Movement_0
# 584 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 586 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 589 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, SPECIES_SPINDA
# 590 "data/maps/VerdantCavern_Inside/scripts.pory"
	special GetMonOverworldVar
# 591 "data/maps/VerdantCavern_Inside/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_0, VAR_RESULT
# 592 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 593 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 8
# 596 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 8, VerdantCavern_Inside_InteractDen1_Movement_1
# 597 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 598 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 8, EMOTE_EXCLAM
# 599 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 600 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_RATTATA_ALOLA, CRY_MODE_NORMAL
# 601 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_2
# 602 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen3_Text_2
# 603 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 604 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 606 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 8, VerdantCavern_Inside_InteractDen3_Movement_0
# 607 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 608 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 8, VerdantCavern_Inside_InteractDen1_Movement_2
# 609 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 610 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 611 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 8
# 612 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote LOCALID_PLAYER, EMOTE_EXCLAM
# 613 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 15
# 614 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 615 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen3_Text_3
# 616 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 617 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_InteractDen1_Movement_5
# 618 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 619 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 620 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen3_Text_4
# 621 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 622 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 625 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 626 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 627 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 628 "data/maps/VerdantCavern_Inside/scripts.pory"
	special SpawnCameraObject
# 629 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 5
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, VerdantCavern_Inside_InteractDen3_Movement_1
# 631 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 633 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, SPECIES_SPINDA
# 634 "data/maps/VerdantCavern_Inside/scripts.pory"
	special GetMonOverworldVar
# 635 "data/maps/VerdantCavern_Inside/scripts.pory"
	copyvar VAR_OBJ_GFX_ID_0, VAR_RESULT
# 636 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 637 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 7
# 638 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 7, VerdantCavern_Inside_InteractDen1_Movement_1
# 639 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 640 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 641 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote 7, EMOTE_EXCLAM
# 642 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 643 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_SPINDA, CRY_MODE_NORMAL
# 644 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_2
# 645 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen2_Text_5
# 646 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 647 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 648 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 649 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 7, VerdantCavern_Inside_InteractDen1_Movement_2
# 650 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 651 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 652 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 7
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, VerdantCavern_Inside_InteractDen3_Movement_2
# 654 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 655 "data/maps/VerdantCavern_Inside/scripts.pory"
	special RemoveCameraObject
# 658 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_DEN_3_EVENTS_ACTIVE
	goto VerdantCavern_Inside_InteractDen3_12

VerdantCavern_Inside_InteractDen3_17:
# 575 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen3_19:
# 666 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 667 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractDen3_Text_5
# 668 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 669 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractDen3_23:
# 681 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end


VerdantCavern_Inside_NPC_SkullGruntB::
# 753 "data/maps/VerdantCavern_Inside/scripts.pory"
	lock
# 754 "data/maps/VerdantCavern_Inside/scripts.pory"
	faceplayer
# 755 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F
# 756 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_11
# 757 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_NPC_SkullGruntB_Text_0
# 758 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 759 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceUp
# 760 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 761 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end


VerdantCavern_Inside_NPC_SkullGruntA::
# 767 "data/maps/VerdantCavern_Inside/scripts.pory"
	lock
# 768 "data/maps/VerdantCavern_Inside/scripts.pory"
	faceplayer
# 769 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_M
# 770 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen1_Text_7
# 771 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_NPC_SkullGruntA_Text_0
# 772 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 773 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceUp
# 774 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 775 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end


VerdantCavern_Inside_Script_BlockInnerDen::
# 781 "data/maps/VerdantCavern_Inside/scripts.pory"
	lockall
# 782 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 783 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, -3
# 784 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8005, 3
# 785 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8006, 8
# 786 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8007, 8
# 787 "data/maps/VerdantCavern_Inside/scripts.pory"
	special ShakeScreen
# 788 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_GUMSHOOS, CRY_MODE_NORMAL
# 789 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_EnterTrialScript_Text_4
# 790 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_EnterTrialScript_Text_5
# 791 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 792 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 793 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 794 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ROTOM_DEX
# 795 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_InteractDen2_Text_0
# 796 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_Script_BlockInnerDen_Text_0
# 797 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 798 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 799 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 800 "data/maps/VerdantCavern_Inside/scripts.pory"
	releaseall
	end


VerdantCavern_Inside_NPC_TrialGuide::
# 806 "data/maps/VerdantCavern_Inside/scripts.pory"
	lock
# 807 "data/maps/VerdantCavern_Inside/scripts.pory"
	faceplayer
# 808 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_NPC_TrialGuide_Text_0
# 809 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_set FLAG_GOT_NORMAL_Z_CRYSTAL, VerdantCavern_Inside_NPC_TrialGuide_2
# 815 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_NPC_TrialGuide_Text_2
VerdantCavern_Inside_NPC_TrialGuide_1:
# 817 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 818 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_NPC_TrialGuide_2:
# 811 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_NPC_TrialGuide_Text_1
	goto VerdantCavern_Inside_NPC_TrialGuide_1


VerdantCavern_Inside_InteractZCrystalPedestal::
# 832 "data/maps/VerdantCavern_Inside/scripts.pory"
	lockall
# 833 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto_if_set FLAG_GOT_NORMAL_Z_CRYSTAL, VerdantCavern_Inside_InteractZCrystalPedestal_2
# 843 "data/maps/VerdantCavern_Inside/scripts.pory"
	goto VerdantCavern_Inside_BeginTotemBattle
# 846 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end

VerdantCavern_Inside_InteractZCrystalPedestal_2:
# 835 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 836 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_InteractZCrystalPedestal_Text_0
# 837 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 838 "data/maps/VerdantCavern_Inside/scripts.pory"
	release
	end


VerdantCavern_Inside_BeginTotemBattle::
# 854 "data/maps/VerdantCavern_Inside/scripts.pory"
	lockall
# 855 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_BeginTotemBattle_Text_0, MSGBOX_YESNO
# 856 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 857 "data/maps/VerdantCavern_Inside/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq VerdantCavern_Inside_BeginTotemBattle_2
# 863 "data/maps/VerdantCavern_Inside/scripts.pory"
	special CalculatePlayerLivingPartyCount
# 864 "data/maps/VerdantCavern_Inside/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_lt VerdantCavern_Inside_BeginTotemBattle_5
# 876 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8004, -3
# 877 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8005, 3
# 878 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8006, 8
# 879 "data/maps/VerdantCavern_Inside/scripts.pory"
	setvar VAR_0x8007, 8
# 880 "data/maps/VerdantCavern_Inside/scripts.pory"
	special ShakeScreen
# 881 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_GUMSHOOS, CRY_MODE_NORMAL
# 882 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_EnterTrialScript_Text_4
# 883 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_BeginTotemBattle_Text_2
# 884 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 885 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 886 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 887 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_TRIAL_VC_HIDE_TOTEM
# 888 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 11
# 889 "data/maps/VerdantCavern_Inside/scripts.pory"
	hidefollower
# 890 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 891 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 11, VerdantCavern_Inside_BeginTotemBattle_Movement_0
# 892 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 894 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 60
# 895 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 11, VerdantCavern_Inside_BeginTotemBattle_Movement_1
# 896 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_BeginTotemBattle_Movement_2
# 897 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 898 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot
# 899 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_BeginTotemBattle_Text_3
# 900 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 903 "data/maps/VerdantCavern_Inside/scripts.pory"
	totemboost_def1 B_POSITION_OPPONENT_LEFT
# 904 "data/maps/VerdantCavern_Inside/scripts.pory"
	setwilddoubleflag
# 905 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_PREVENT_RUNNING
# 906 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_PREVENT_CATCHING
# 907 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_SMART_WILD_MONS
# 908 "data/maps/VerdantCavern_Inside/scripts.pory"
	createmon 1, 0, SPECIES_GUMSHOOS, 12, item = ITEM_PECHA_BERRY, move1 = MOVE_SUPER_FANG, move2 = MOVE_BITE, move3 = MOVE_TACKLE, move4 = MOVE_SCARY_FACE
# 909 "data/maps/VerdantCavern_Inside/scripts.pory"
	createmon 1, 1, SPECIES_RATTATA_ALOLA, 10, move1 = MOVE_TACKLE, move2 = MOVE_TAIL_WHIP, move3 = MOVE_QUICK_ATTACK, move4 = MOVE_PURSUIT
# 910 "data/maps/VerdantCavern_Inside/scripts.pory"
	dowildbattle
# 913 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_PREVENT_RUNNING
# 914 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_PREVENT_CATCHING
# 915 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_SMART_WILD_MONS
# 916 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 20
# 917 "data/maps/VerdantCavern_Inside/scripts.pory"
	playmoncry SPECIES_GUMSHOOS, CRY_MODE_NORMAL
# 918 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_BeginTotemBattle_Text_4
# 919 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_BeginTotemBattle_Text_5
# 920 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmoncry
# 921 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 922 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 20
# 923 "data/maps/VerdantCavern_Inside/scripts.pory"
	fadescreen FADE_TO_BLACK
# 924 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 20
# 925 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 11
# 926 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_TOTEM
# 927 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 20
# 928 "data/maps/VerdantCavern_Inside/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 929 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 30
# 930 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_BeginTotemBattle_Text_6
# 931 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 932 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 20
# 933 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Inside_BeginTotemBattle_Movement_3
# 934 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 935 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 937 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 1
# 938 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TEMP_HIDE_PERM_LIGHT
# 939 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_GOT_NORMAL_Z_CRYSTAL
# 940 "data/maps/VerdantCavern_Inside/scripts.pory"
	giveitem ITEM_NORMALIUM_Z
# 941 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 944 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 40
# 945 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_TRIAL_VC_DEN_3_HIDE_TEAM_SKULL
# 946 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 9
# 947 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 10
# 948 "data/maps/VerdantCavern_Inside/scripts.pory"
	emote LOCALID_PLAYER, EMOTE_EXCLAM
# 949 "data/maps/VerdantCavern_Inside/scripts.pory"
	clearflag FLAG_HIDE_INTRO_ILIMA_VC
# 950 "data/maps/VerdantCavern_Inside/scripts.pory"
	addobject 16
# 951 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 16, VerdantCavern_Inside_BeginTotemBattle_Movement_4
# 952 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 953 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 954 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 955 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_EnterTrialScript_Text_0
# 956 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_BeginTotemBattle_Text_7
# 957 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 958 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 959 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 16, Common_Movement_FaceRight
# 960 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 961 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 962 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 963 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_EnterTrialScript_Text_0
# 964 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_BeginTotemBattle_Text_8
# 965 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 966 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 967 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 16, Common_Movement_FaceDown
# 968 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 969 "data/maps/VerdantCavern_Inside/scripts.pory"
	createfieldmugshot MUGSHOT_ILIMA
# 970 "data/maps/VerdantCavern_Inside/scripts.pory"
	setspeaker VerdantCavern_Inside_EnterTrialScript_Text_0
# 971 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_BeginTotemBattle_Text_9
# 972 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 973 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 974 "data/maps/VerdantCavern_Inside/scripts.pory"
	applymovement 16, VerdantCavern_Inside_BeginTotemBattle_Movement_5
# 975 "data/maps/VerdantCavern_Inside/scripts.pory"
	waitmovement 0
# 977 "data/maps/VerdantCavern_Inside/scripts.pory"
	removeobject 16
# 978 "data/maps/VerdantCavern_Inside/scripts.pory"
	setflag FLAG_HIDE_INTRO_ILIMA_VC
# 979 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 20
# 981 "data/maps/VerdantCavern_Inside/scripts.pory"
	completesubquest QUEST_TRIAL_ILIMA, QUEST_TRIAL_ILIMA_SUBQUEST_3
# 982 "data/maps/VerdantCavern_Inside/scripts.pory"
	completesubquest QUEST_ISLAND_CHALLENGE, QUEST_ISLAND_CHALLENGE_SUBQUEST_1
# 983 "data/maps/VerdantCavern_Inside/scripts.pory"
	completequest QUEST_TRIAL_ILIMA
# 984 "data/maps/VerdantCavern_Inside/scripts.pory"
	startsubquest QUEST_ISLAND_CHALLENGE, QUEST_ISLAND_CHALLENGE_SUBQUEST_2
# 986 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay 10
# 987 "data/maps/VerdantCavern_Inside/scripts.pory"
	releaseall
	end

VerdantCavern_Inside_BeginTotemBattle_2:
# 859 "data/maps/VerdantCavern_Inside/scripts.pory"
	releaseall
	end

VerdantCavern_Inside_BeginTotemBattle_5:
# 867 "data/maps/VerdantCavern_Inside/scripts.pory"
	createplayerfieldmugshot EMOTION_SAD
# 868 "data/maps/VerdantCavern_Inside/scripts.pory"
	msgbox VerdantCavern_Inside_BeginTotemBattle_Text_1
# 869 "data/maps/VerdantCavern_Inside/scripts.pory"
	closemessage
# 870 "data/maps/VerdantCavern_Inside/scripts.pory"
	releaseall
	end


# 9 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_EnterTrialScript_Movement_0:
# 9 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 9 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 9 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_EnterTrialScript_Movement_1:
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 31 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
	step_end

# 36 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_EnterTrialScript_Movement_2:
# 36 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_left
# 36 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay_16
# 36 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_right
# 36 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay_16
# 36 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_down
# 36 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay_16
# 36 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 36 "data/maps/VerdantCavern_Inside/scripts.pory"
	jump_up
	step_end

# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_EnterTrialScript_Movement_3:
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 44 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
	step_end

# 71 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_EnterTrialScript_Movement_4:
# 71 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 71 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 71 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_left
	step_end

# 79 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_EnterTrialScript_Movement_5:
# 79 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 79 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 79 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
	step_end

# 116 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_0:
# 116 "data/maps/VerdantCavern_Inside/scripts.pory"
	lock_facing_direction
# 116 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_slow_down
# 116 "data/maps/VerdantCavern_Inside/scripts.pory"
	unlock_facing_direction
# 116 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_up
# 116 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 129 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_1:
# 129 "data/maps/VerdantCavern_Inside/scripts.pory"
	jump_down
# 129 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 139 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_2:
# 139 "data/maps/VerdantCavern_Inside/scripts.pory"
	jump_up
# 139 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_3:
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 148 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
	step_end

# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_4:
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 171 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
	step_end

# 177 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_5:
# 177 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 177 "data/maps/VerdantCavern_Inside/scripts.pory"
	jump_in_place_up
# 177 "data/maps/VerdantCavern_Inside/scripts.pory"
	jump_in_place_up
# 177 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_up
# 177 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_6:
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_right
# 189 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_7:
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_right
# 190 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 201 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_8:
# 201 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_in_place_right
# 201 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_in_place_right
# 201 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_in_place_right
# 201 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_9:
# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 217 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_10:
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_up
# 232 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 238 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_11:
# 238 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 238 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_down
# 238 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 239 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen1_Movement_12:
# 239 "data/maps/VerdantCavern_Inside/scripts.pory"
	lock_facing_direction
# 239 "data/maps/VerdantCavern_Inside/scripts.pory"
	jump_down
# 239 "data/maps/VerdantCavern_Inside/scripts.pory"
	unlock_facing_direction
# 239 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_up
# 239 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen2_Movement_0:
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 407 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
	step_end

# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen2_Movement_1:
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_down
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
# 430 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_left
	step_end

# 606 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen3_Movement_0:
# 606 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_left
# 606 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay_16
# 606 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_up
# 606 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay_16
# 606 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_right
# 606 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay_16
# 606 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_down
# 606 "data/maps/VerdantCavern_Inside/scripts.pory"
	delay_16
	step_end

# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen3_Movement_1:
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 630 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
	step_end

# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_InteractDen3_Movement_2:
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_up
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
# 653 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_fast_right
	step_end

# 891 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_BeginTotemBattle_Movement_0:
# 891 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_slow_up
# 891 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_slow_up
# 891 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_slow_up
# 891 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_up
# 891 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 895 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_BeginTotemBattle_Movement_1:
# 895 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 895 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 895 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_left
# 895 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 896 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_BeginTotemBattle_Movement_2:
# 896 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_left
# 896 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 896 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 896 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_right
# 896 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 933 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_BeginTotemBattle_Movement_3:
# 933 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_right
# 933 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 933 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 933 "data/maps/VerdantCavern_Inside/scripts.pory"
	face_up
# 933 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 951 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_BeginTotemBattle_Movement_4:
# 951 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 951 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 951 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_down
# 951 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

# 974 "data/maps/VerdantCavern_Inside/scripts.pory"
VerdantCavern_Inside_BeginTotemBattle_Movement_5:
# 974 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 974 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 974 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 974 "data/maps/VerdantCavern_Inside/scripts.pory"
	walk_up
# 974 "data/maps/VerdantCavern_Inside/scripts.pory"
	step_end

VerdantCavern_Inside_EnterTrialScript_Text_0:
# 24 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Ilima$"

VerdantCavern_Inside_EnterTrialScript_Text_1:
# 25 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{PLAYER}! I knew you'd come!\p"
	.string "Let me formally welcome you to Verdant\n"
	.string "Cavern! As Captain, allow me to explain\l"
	.string "the basics of my Trial.\p"
	.string "What you should attempt to do is...$"

VerdantCavern_Inside_EnterTrialScript_Text_2:
# 42 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Defeat three of the Pokémon that lurk\n"
	.string "here in their dens!$"

VerdantCavern_Inside_EnterTrialScript_Text_3:
# 51 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "There are 3 dens. You should complete\n"
	.string "each in order, from this den to the one\l"
	.string "deepest in the cave.\p"
	.string "You'll need to be completely in sync\n"
	.string "with your Pokémon to succeed.$"

VerdantCavern_Inside_EnterTrialScript_Text_4:
# 61 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "???$"

VerdantCavern_Inside_EnterTrialScript_Text_5:
# 62 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Grrr!!$"

VerdantCavern_Inside_EnterTrialScript_Text_6:
# 68 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Oh! There's one more thing I forgot to\n"
	.string "mention.\p"
	.string "Many strong Pokémon make their home in\n"
	.string "this cave, but one stronger and more\l"
	.string "fearsome than all the rest, known as a\l"
	.string "{COLOR BLUE}Totem Pokémon{COLOR DARK_GRAY}, resides deep inside! It\l"
	.string "will be your final obstacle before you\l"
	.string "can {COLOR GREEN}claim the Z-Crystal{COLOR DARK_GRAY}.$"

VerdantCavern_Inside_EnterTrialScript_Text_7:
# 77 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Well, good luck! And remember, if you\n"
	.string "leave the Trial, {COLOR RED}your progress will\l"
	.string "reset{COLOR DARK_GRAY}. You can do it!$"

VerdantCavern_Inside_InteractDen1_Text_0:
# 97 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Hmm... Nope! Nothing inside.$"

VerdantCavern_Inside_InteractDen1_Text_1:
# 112 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Come on out, {COLOR BLUE}Spinda{COLOR DARK_GRAY}!$"

VerdantCavern_Inside_InteractDen1_Text_2:
# 134 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Spinda$"

VerdantCavern_Inside_InteractDen1_Text_3:
# 135 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Spi?$"

VerdantCavern_Inside_InteractDen1_Text_4:
# 163 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Pinda!$"

VerdantCavern_Inside_InteractDen1_Text_5:
# 180 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}{COLOR BLUE}Spinda{COLOR DARK_GRAY}! Ugh...$"

VerdantCavern_Inside_InteractDen1_Text_6:
# 183 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}I need a way to block these dens... If\n"
	.string "only there were some convenient\l"
	.string "roadblocks to-$"

VerdantCavern_Inside_InteractDen1_Text_7:
# 192 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Grunt A$"

VerdantCavern_Inside_InteractDen1_Text_8:
# 194 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Yo yo yo!\p"
	.string "It's your Hau'oli hooligans, back again!\n"
	.string "Remember us?$"

VerdantCavern_Inside_InteractDen1_Text_9:
# 197 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Uhh... Sure I do! You're Grunt B?$"

VerdantCavern_Inside_InteractDen1_Text_10:
# 205 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "I see how it is! Just because we have no\n"
	.string "unique characteristics, you can't tell\l"
	.string "us apart?!$"

VerdantCavern_Inside_InteractDen1_Text_11:
# 210 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Grunt B$"

VerdantCavern_Inside_InteractDen1_Text_12:
# 211 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Who cares about that? We're here to\n"
	.string "mess up their trial, yo!$"

VerdantCavern_Inside_InteractDen1_Text_13:
# 215 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Oh yeah, that's right! Let's go get that\n"
	.string "Pokémon, homie!\p"
	.string "You go wait by the second den. I'll take\n"
	.string "care of this fool!$"

VerdantCavern_Inside_InteractDen1_Text_14:
# 223 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Get ready for this, yo!$"

VerdantCavern_Inside_InteractDen1_Text_15:
# 227 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Is it cool for me to be in Team Skull if\n"
	.string "I'm this brittle?$"

VerdantCavern_Inside_InteractDen1_Text_16:
# 235 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "For real, though?! I can't get my skull\n"
	.string "around it! You're mad strong, yo!\p"
	.string "Kid, you know there's a mad strong\n"
	.string "Pokémon lurking back here somewhere,\l"
	.string "right? I'd run if I were you...$"

VerdantCavern_Inside_InteractDen1_Text_17:
# 244 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Heh, good thing I'm NOT you! Grunt B and\n"
	.string "I are staying put in front of these\l"
	.string "dens and snatching any Pokémon that\l"
	.string "come through!$"

VerdantCavern_Inside_InteractDen1_Text_18:
# 270 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Call for Trial Pokémon in the Den?$"

VerdantCavern_Inside_InteractDen1_Text_19:
# 278 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Hello-o-o? Any Pokémon in here looking\n"
	.string "for a battle?$"

VerdantCavern_Inside_InteractDen1_Text_20:
# 300 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Yungoos$"

VerdantCavern_Inside_InteractDen1_Text_21:
# 301 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Grr-rah!$"

VerdantCavern_Inside_InteractDen1_Text_22:
# 319 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Gyaah...!$"

VerdantCavern_Inside_InteractDen1_Text_23:
# 329 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}First Pokémon down, two to go!$"

VerdantCavern_Inside_InteractDen2_Text_0:
# 354 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Rotom$"

VerdantCavern_Inside_InteractDen2_Text_1:
# 355 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Kzzt! Hold on, {PLAYER}! Didn't Ilima\n"
	.string "mention something about completing the\l"
	.string "dens in order?$"

VerdantCavern_Inside_InteractDen2_Text_2:
# 358 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Gah, you're right... That {COLOR BLUE}Yungoos{COLOR DARK_GRAY} gives\n"
	.string "me the creeps, though!$"

VerdantCavern_Inside_InteractDen2_Text_3:
# 371 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Yoo-hoo! Anyone home?$"

VerdantCavern_Inside_InteractDen2_Text_4:
# 394 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Spee-hee!$"

VerdantCavern_Inside_InteractDen2_Text_5:
# 422 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Pin-na!$"

VerdantCavern_Inside_InteractDen2_Text_6:
# 477 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Rattata$"

VerdantCavern_Inside_InteractDen2_Text_7:
# 478 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Ch-ch-ah!$"

VerdantCavern_Inside_InteractDen2_Text_8:
# 496 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Ree-ch!$"

VerdantCavern_Inside_InteractDen2_Text_9:
# 506 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}That's two... Just one more!$"

VerdantCavern_Inside_InteractDen3_Text_0:
# 549 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Ack, the one near the mushrooms?\n"
	.string "Alright...$"

VerdantCavern_Inside_InteractDen3_Text_1:
# 579 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Alo-o-ola! Come on out!$"

VerdantCavern_Inside_InteractDen3_Text_2:
# 602 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Spinnn...?$"

VerdantCavern_Inside_InteractDen3_Text_3:
# 615 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Wh-What?$"

VerdantCavern_Inside_InteractDen3_Text_4:
# 620 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Hey, where you going?!$"

VerdantCavern_Inside_InteractDen3_Text_5:
# 667 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Looks like {COLOR BLUE}Spinda{COLOR DARK_GRAY} isn't in here. Maybe\n"
	.string "another den?$"

VerdantCavern_Inside_InteractDen3_Text_6:
# 685 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Alo-o-ola! It's time, {COLOR BLUE}Spinda{COLOR DARK_GRAY}!$"

VerdantCavern_Inside_InteractDen3_Text_7:
# 708 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Pii!$"

VerdantCavern_Inside_InteractDen3_Text_8:
# 726 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Dahh...$"

VerdantCavern_Inside_InteractDen3_Text_9:
# 736 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Let's go, that's all three done!$"

VerdantCavern_Inside_InteractDen3_Text_10:
# 739 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Now on to the {COLOR BLUE}Totem Pokémon{COLOR DARK_GRAY}!$"

VerdantCavern_Inside_NPC_SkullGruntB_Text_0:
# 757 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Back off, yo! I saw those powerful\n"
	.string "Pokémon in these dens. We'll catch 'em\l"
	.string "and take this whole Trial down!$"

VerdantCavern_Inside_NPC_SkullGruntA_Text_0:
# 771 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Whoa, gimme some space, kid!\p"
	.string "I'm not gonna fight you again. I'm not a\n"
	.string "total fool, fool!$"

VerdantCavern_Inside_Script_BlockInnerDen_Text_0:
# 796 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Uhm... {PLAYER}? Maybe we could come\n"
	.string "back after we finish all 3 dens...$"

VerdantCavern_Inside_NPC_TrialGuide_Text_0:
# 808 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Trial Guide$"

VerdantCavern_Inside_NPC_TrialGuide_Text_1:
# 811 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Welcome back, Trial-goer! I hope you\n"
	.string "enjoy exploring this sacred space.$"

VerdantCavern_Inside_NPC_TrialGuide_Text_2:
# 815 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Hi there, Trainer! This is your first\n"
	.string "Trial, yeah? How are you holding up?\p"
	.string "Remember, it's Alolan tradition to bring\n"
	.string "{COLOR BLUE}at least 2 Pokémon{COLOR DARK_GRAY} to challenge the\l"
	.string "{COLOR BLUE}Totem Pokémon{COLOR DARK_GRAY}. Good luck!$"

VerdantCavern_Inside_InteractZCrystalPedestal_Text_0:
# 836 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}This is where I got the Normal\n"
	.string "{COLOR GREEN}Z-Crystal{COLOR DARK_GRAY}. What a battle!$"

VerdantCavern_Inside_BeginTotemBattle_Text_0:
# 855 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "You feel a piercing gaze that seems to\n"
	.string "cut right through you... But from where?\p"
	.string "Reach out to touch the {COLOR GREEN}Z-Crystal{COLOR DARK_GRAY}?$"

VerdantCavern_Inside_BeginTotemBattle_Text_1:
# 868 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Hmm... The Trial Guides mentioned that\n"
	.string "{COLOR BLUE}Totem Pokémon{COLOR DARK_GRAY} are never alone. I should\l"
	.string "make sure I have {COLOR BLUE}at least 2 Pokémon{COLOR DARK_GRAY}\l"
	.string "ready to battle.$"

VerdantCavern_Inside_BeginTotemBattle_Text_2:
# 883 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "SHRAAHHH!!$"

VerdantCavern_Inside_BeginTotemBattle_Text_3:
# 899 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Great {COLOR BLUE}Totem Pokémon{COLOR DARK_GRAY}, I challenge you!$"

VerdantCavern_Inside_BeginTotemBattle_Text_4:
# 918 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Gumshoos$"

VerdantCavern_Inside_BeginTotemBattle_Text_5:
# 919 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Ghah...!$"

VerdantCavern_Inside_BeginTotemBattle_Text_6:
# 930 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "{COLOR BLUE}Gumshoos{COLOR DARK_GRAY}, the {COLOR BLUE}Totem Pokémon{COLOR DARK_GRAY} of\n"
	.string "Verdant Cavern, disappeared back into\l"
	.string "the cave...$"

VerdantCavern_Inside_BeginTotemBattle_Text_7:
# 956 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Incredible! I rushed back after taking\n"
	.string "care of those Team Skull Grunts, but\l"
	.string "you're already done battling!\p"
	.string "To think, you defeated the {COLOR BLUE}Totem\n"
	.string "Pokémon{COLOR DARK_GRAY} I had trained up to such a\l"
	.string "powerful state...\p"
	.string "You just picked up the {COLOR GREEN}Normalium Z{COLOR DARK_GRAY}\n"
	.string "Crystal. If you give a Pokémon that\l"
	.string "item to hold, they will be able to\l"
	.string "transform a Normal-type move into a\l"
	.string "{COLOR BLUE}Z-Move{COLOR DARK_GRAY}. They can only be used once per\l"
	.string "battle, but their power is\l"
	.string "extraordinary. Only Pokémon with a\l"
	.string "{COLOR BLUE}close bond to you{COLOR DARK_GRAY} can utilize Z-Moves!$"

VerdantCavern_Inside_BeginTotemBattle_Text_8:
# 964 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Phew... That was a mouthful!$"

VerdantCavern_Inside_BeginTotemBattle_Text_9:
# 971 "data/maps/VerdantCavern_Inside/scripts.pory"
	.string "Now, I encourage you to continue east\n"
	.string "around Melemele Island. You'll be free\l"
	.string "to explore Route 3 and Route 4, which\l"
	.string "lead back down to Iki Town.\p"
	.string "Upon your return to Iki Town, you\n"
	.string "should find {COLOR BLUE}Kahuna Hala{COLOR DARK_GRAY}. He will conduct\l"
	.string "your Grand Trial - your final Trial on\l"
	.string "Melemele Island!$"
