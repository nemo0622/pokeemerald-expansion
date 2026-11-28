VerdantCavern_Outside_MapScripts::
	.byte 0


VerdantCavern_Outside_TrialRoadblock::
# 6 "data//maps/VerdantCavern_Outside/scripts.pory"
	lock
# 7 "data//maps/VerdantCavern_Outside/scripts.pory"
	createplayerfieldmugshot
# 8 "data//maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_TrialRoadblock_Text_0
# 9 "data//maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 10 "data//maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
# 11 "data//maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 12 "data//maps/VerdantCavern_Outside/scripts.pory"
	release
	end


VerdantCavern_Outside_HauEvent::
# 18 "data//maps/VerdantCavern_Outside/scripts.pory"
	lockall
# 19 "data//maps/VerdantCavern_Outside/scripts.pory"
	emote 3, EMOTE_EXCLAM
# 20 "data//maps/VerdantCavern_Outside/scripts.pory"
	delay 20
# 21 "data//maps/VerdantCavern_Outside/scripts.pory"
	applymovement 3, Common_Movement_FaceLeft
# 22 "data//maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 23 "data//maps/VerdantCavern_Outside/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 24 "data//maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_HauEvent_Text_0
# 25 "data//maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_1
# 26 "data//maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 28 "data//maps/VerdantCavern_Outside/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 29 "data//maps/VerdantCavern_Outside/scripts.pory"
	switch VAR_TEMP_2
# 31 "data//maps/VerdantCavern_Outside/scripts.pory"
	case 11, VerdantCavern_Outside_HauEvent_3
# 33 "data//maps/VerdantCavern_Outside/scripts.pory"
	case 13, VerdantCavern_Outside_HauEvent_4
# 36 "data//maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
VerdantCavern_Outside_HauEvent_1:
# 38 "data//maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 39 "data//maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Outside_HauEvent_Movement_0
# 40 "data//maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 42 "data//maps/VerdantCavern_Outside/scripts.pory"
	createplayerfieldmugshot EMOTION_LAUGH
# 43 "data//maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_2
# 44 "data//maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 45 "data//maps/VerdantCavern_Outside/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 46 "data//maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_HauEvent_Text_0
# 47 "data//maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_3
# 48 "data//maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 49 "data//maps/VerdantCavern_Outside/scripts.pory"
	giveitem ITEM_REVIVE, 3
# 50 "data//maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 51 "data//maps/VerdantCavern_Outside/scripts.pory"
	applymovement 3, Common_Movement_FaceDown
# 52 "data//maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 53 "data//maps/VerdantCavern_Outside/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 54 "data//maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_HauEvent_Text_0
# 55 "data//maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_4
# 56 "data//maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 57 "data//maps/VerdantCavern_Outside/scripts.pory"
	applymovement 3, VerdantCavern_Outside_HauEvent_Movement_1
# 58 "data//maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 60 "data//maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_HIDE_HAU_VERDANT_CAVERN
# 61 "data//maps/VerdantCavern_Outside/scripts.pory"
	removeobject 3
# 62 "data//maps/VerdantCavern_Outside/scripts.pory"
	releaseall
	end

VerdantCavern_Outside_HauEvent_3:
# 32 "data//maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
	goto VerdantCavern_Outside_HauEvent_1

VerdantCavern_Outside_HauEvent_4:
# 34 "data//maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
	goto VerdantCavern_Outside_HauEvent_1


VerdantCavern_Outside_NPC_TrialGuide::
# 68 "data//maps/VerdantCavern_Outside/scripts.pory"
	lock
# 69 "data//maps/VerdantCavern_Outside/scripts.pory"
	faceplayer
# 70 "data//maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_NPC_TrialGuide_Text_0
# 71 "data//maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_NPC_TrialGuide_Text_1
# 72 "data//maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 73 "data//maps/VerdantCavern_Outside/scripts.pory"
	release
	end


# 39 "data//maps/VerdantCavern_Outside/scripts.pory"
VerdantCavern_Outside_HauEvent_Movement_0:
# 39 "data//maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 39 "data//maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 39 "data//maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 39 "data//maps/VerdantCavern_Outside/scripts.pory"
	step_end

# 57 "data//maps/VerdantCavern_Outside/scripts.pory"
VerdantCavern_Outside_HauEvent_Movement_1:
# 57 "data//maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data//maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data//maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data//maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data//maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data//maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data//maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data//maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data//maps/VerdantCavern_Outside/scripts.pory"
	step_end

VerdantCavern_Outside_TrialRoadblock_Text_0:
# 8 "data//maps/VerdantCavern_Outside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}I shouldn't leave the top of the island\n"
	.string "without making progress on the Island\l"
	.string "Challenge.$"

VerdantCavern_Outside_HauEvent_Text_0:
# 24 "data//maps/VerdantCavern_Outside/scripts.pory"
	.string "Hau$"

VerdantCavern_Outside_HauEvent_Text_1:
# 25 "data//maps/VerdantCavern_Outside/scripts.pory"
	.string "Al-oooo-la! {PLAYER}, you'll never\n"
	.string "believe it!$"

VerdantCavern_Outside_HauEvent_Text_2:
# 43 "data//maps/VerdantCavern_Outside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}No way, you beat me here?!$"

VerdantCavern_Outside_HauEvent_Text_3:
# 47 "data//maps/VerdantCavern_Outside/scripts.pory"
	.string "You got that right, cuz! You're looking\n"
	.string "at a Trial-beating champ!\p"
	.string "I picked up a few more Revives than I\n"
	.string "needed. Here!$"

VerdantCavern_Outside_HauEvent_Text_4:
# 55 "data//maps/VerdantCavern_Outside/scripts.pory"
	.string "When you're ready to start Ilima's Trial,\n"
	.string "you can enter the {COLOR GREEN}Verdant Cavern{COLOR DARK_GRAY} just\l"
	.string "down there. Be careful though, once you\l"
	.string "start, you {COLOR RED}can't leave{COLOR DARK_GRAY} without\l"
	.string "restarting!\p"
	.string "Awrite, I'm gonna keep heading on.\n"
	.string "Routes 3 and 4 loop back around to Iki\l"
	.string "Town. See ya!$"

VerdantCavern_Outside_NPC_TrialGuide_Text_0:
# 70 "data//maps/VerdantCavern_Outside/scripts.pory"
	.string "Trial Guide$"

VerdantCavern_Outside_NPC_TrialGuide_Text_1:
# 71 "data//maps/VerdantCavern_Outside/scripts.pory"
	.string "This is the entrance to {COLOR GREEN}Verdant Cavern{COLOR DARK_GRAY},\n"
	.string "home to Ilima's Trial. Once you enter,\l"
	.string "you {COLOR RED}cannot leave without resetting the\l"
	.string "Trial{COLOR DARK_GRAY}.\p"
	.string "Once you are ready, please enter the\n"
	.string "Cavern.$"
