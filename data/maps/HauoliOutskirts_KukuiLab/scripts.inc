HauoliOutskirts_KukuiLab_MapScripts::
	.byte 0


HauoliOutskirts_KukuiLab_Script_KukuiGivesDex::
# 5 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	lockall
# 6 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 3, Common_Movement_FaceLeft
# 7 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 2, HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_0
# 8 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 9 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 10 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 11 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 20
# 13 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 1, HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_1
# 14 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 15 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 10
# 16 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setspeaker HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_0
# 17 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	createfieldmugshot MUGSHOT_LILLIE_HAT
# 18 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	msgbox HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_1
# 19 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	closemessage
# 20 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 10
# 21 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	emote 2, EMOTE_EXCLAM
# 22 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 10
# 23 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 2, Common_Movement_FaceDown
# 24 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 25 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setspeaker HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_2
# 26 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	createfieldmugshot MUGSHOT_PROF_KUKUI, EMOTION_LAUGH
# 27 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	msgbox HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_3
# 28 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	closemessage
# 29 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 10
# 30 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 1, HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_2
# 31 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 32 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setspeaker HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_0
# 33 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	createfieldmugshot MUGSHOT_LILLIE_HAT, EMOTION_INTENSE
# 34 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	msgbox HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_4
# 35 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	closemessage
# 36 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 20
# 37 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 2, Common_Movement_FaceRight
# 38 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 39 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setspeaker HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_2
# 40 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	createfieldmugshot MUGSHOT_PROF_KUKUI, EMOTION_INTENSE
# 41 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	msgbox HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_5
# 42 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	closemessage
# 43 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 20
# 44 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 2, HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_3
# 45 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 46 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setspeaker HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_2
# 47 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	createfieldmugshot MUGSHOT_PROF_KUKUI
# 48 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	msgbox HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_6
# 49 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	closemessage
# 52 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 2, HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_4
# 53 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement LOCALID_PLAYER, HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_5
# 54 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 55 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 20
# 56 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	emote 3, EMOTE_HEART
# 57 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 20
# 58 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 2, HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_6
# 59 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 60 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 61 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 62 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setspeaker HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_2
# 63 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	createfieldmugshot MUGSHOT_PROF_KUKUI
# 64 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	msgbox HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_7
# 65 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	closemessage
# 68 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 30
# 69 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setflag FLAG_SYS_DEXNAV_GET
# 70 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	playfanfare MUS_OBTAIN_TMHM
# 71 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	createfieldmugshot MUGSHOT_ROTOM_DEX, EMOTION_LAUGH
# 72 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setspeaker HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_8
# 73 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	message HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_9
# 74 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmessage
# 75 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitfanfare
# 76 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	closemessage
# 77 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setspeaker HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_2
# 78 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	createfieldmugshot MUGSHOT_PROF_KUKUI
# 79 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	msgbox HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_10
# 80 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	closemessage
# 83 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 10
# 84 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 1, HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_7
# 85 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 4, HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_8
# 86 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 1
# 87 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 88 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 89 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 10
# 90 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setspeaker HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_0
# 91 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	createfieldmugshot MUGSHOT_LILLIE_HAT
# 92 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	msgbox HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_11
# 93 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	closemessage
# 94 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 95 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 2, HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_9
# 96 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 97 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setspeaker HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_2
# 98 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	createfieldmugshot MUGSHOT_PROF_KUKUI
# 99 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	msgbox HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_12
# 100 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	closemessage
# 102 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 10
# 103 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	fadescreen FADE_TO_BLACK
# 104 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 30
# 105 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	setflag FLAG_HIDE_LILLIE_HAUOLI_OUTSKIRTS
# 106 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	removeobject 1
# 107 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	removeobject 4
# 108 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	applymovement 2, HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_10
# 109 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	waitmovement 0
# 110 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 30
# 111 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 112 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	delay 20
# 114 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	startsubquest QUEST_WELCOME_TO_ALOLA, QUEST_WELCOME_TO_ALOLA_SUBQUEST_6
# 116 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	releaseall
	end


# 7 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_0:
# 7 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_down
# 7 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_down
# 7 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_right
# 7 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	step_end

# 13 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_1:
# 13 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	jump_in_place_up
# 13 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	jump_in_place_up
# 13 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	step_end

# 30 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_2:
# 30 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_in_place_up
# 30 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_in_place_up
# 30 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	step_end

# 44 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_3:
# 44 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	jump_in_place_down
# 44 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	jump_in_place_down
# 44 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	step_end

# 52 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_4:
# 52 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_up
# 52 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_up
# 52 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_up
# 52 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_right
# 52 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_right
# 52 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_right
# 52 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	face_up
# 52 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	step_end

# 53 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_5:
# 53 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_up
# 53 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_up
# 53 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_right
# 53 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_right
# 53 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	face_right
# 53 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	step_end

# 58 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_6:
# 58 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_left
# 58 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_left
# 58 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_left
# 58 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_down
# 58 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_down
# 58 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	step_end

# 84 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_7:
# 84 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_up
# 84 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_right
# 84 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	face_up
# 84 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	step_end

# 85 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_8:
# 85 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_up
# 85 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_up
# 85 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	step_end

# 95 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_9:
# 95 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_in_place_down
# 95 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_in_place_down
	step_end

# 108 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Movement_10:
# 108 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_up
# 108 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	walk_left
# 108 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	face_down
# 108 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	step_end

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_0:
# 16 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "Lillie$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_1:
# 18 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "P-Professor! {PLAYER}'s here!$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_2:
# 25 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "Prof. Kukui$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_3:
# 27 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "Kahaha, perfect timing! {COLOR BLUE}Rockruff{COLOR DARK_GRAY}'s Rock\n"
	.string "Slide can target two opponents at once.\l"
	.string "Let's test that out together!$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_4:
# 34 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "Ahem... The surprise? Do you remember?$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_5:
# 41 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "Um...?$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_6:
# 48 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "Ha, right! {PLAYER}, make yourself\n"
	.string "comfortable. Lemme get you something!$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_7:
# 64 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "Here, I just got this delivered. Bring\n"
	.string "out the Rotom Dex for a sec!$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_8:
# 72 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "Rotom$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_9:
# 73 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "Woo-hoo, I've got the {COLOR GREEN}DexNav{COLOR DARK_GRAY} now! I\n"
	.string "just love the feeling of having new\l"
	.string "featurezz added!$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_10:
# 79 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "The {COLOR GREEN}DexNav{COLOR DARK_GRAY} add-on lets you see what\n"
	.string "Pokémon can be found in your area. You\l"
	.string "can even choose a Pokémon to chase\l"
	.string "down, yeah!\p"
	.string "You can use the DexNav in {COLOR BLUE}Rotom Reality{COLOR DARK_GRAY}\n"
	.string "in the Rotom Dex Menu.$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_11:
# 92 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "Professor Kukui told me about the {COLOR GREEN}Alola\n"
	.string "Leo Trainer School{COLOR DARK_GRAY}, just west of here.\l"
	.string "He said it's a good place to learn about\l"
	.string "being a Trainer, and, well...\p"
	.string "Y-You should {COLOR GREEN}meet me there{COLOR DARK_GRAY} before you\n"
	.string "fully begin the Island Challenge! We\l"
	.string "could learn about training Pokémon\l"
	.string "together!$"

HauoliOutskirts_KukuiLab_Script_KukuiGivesDex_Text_12:
# 99 "data//maps/HauoliOutskirts_KukuiLab/scripts.pory"
	.string "That's a great idea! You should learn\n"
	.string "more about Pokémon and the Alola\l"
	.string "Region before you venture off on your\l"
	.string "own.$"
