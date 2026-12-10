VerdantCavern_Outside_MapScripts::
	.byte 0


VerdantCavern_Outside_TrialRoadblock::
# 6 "data/maps/VerdantCavern_Outside/scripts.pory"
	lock
# 7 "data/maps/VerdantCavern_Outside/scripts.pory"
	createplayerfieldmugshot
# 8 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_TrialRoadblock_Text_0
# 9 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 10 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
# 11 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 12 "data/maps/VerdantCavern_Outside/scripts.pory"
	release
	end


VerdantCavern_Outside_HauEvent::
# 18 "data/maps/VerdantCavern_Outside/scripts.pory"
	lockall
# 19 "data/maps/VerdantCavern_Outside/scripts.pory"
	emote 3, EMOTE_EXCLAM
# 20 "data/maps/VerdantCavern_Outside/scripts.pory"
	delay 20
# 21 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement 3, Common_Movement_FaceLeft
# 22 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 23 "data/maps/VerdantCavern_Outside/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 24 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_HauEvent_Text_0
# 25 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_1
# 26 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 28 "data/maps/VerdantCavern_Outside/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 29 "data/maps/VerdantCavern_Outside/scripts.pory"
	switch VAR_TEMP_2
# 31 "data/maps/VerdantCavern_Outside/scripts.pory"
	case 11, VerdantCavern_Outside_HauEvent_3
# 33 "data/maps/VerdantCavern_Outside/scripts.pory"
	case 13, VerdantCavern_Outside_HauEvent_4
# 36 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
VerdantCavern_Outside_HauEvent_1:
# 38 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 39 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Outside_HauEvent_Movement_0
# 40 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 42 "data/maps/VerdantCavern_Outside/scripts.pory"
	createplayerfieldmugshot EMOTION_LAUGH
# 43 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_2
# 44 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 45 "data/maps/VerdantCavern_Outside/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 46 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_HauEvent_Text_0
# 47 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_3
# 48 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 49 "data/maps/VerdantCavern_Outside/scripts.pory"
	giveitem ITEM_REVIVE, 3
# 50 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 51 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement 3, Common_Movement_FaceDown
# 52 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 53 "data/maps/VerdantCavern_Outside/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 54 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_HauEvent_Text_0
# 55 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_4
# 56 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement 3, VerdantCavern_Outside_HauEvent_Movement_1
# 58 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 60 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_HIDE_HAU_VERDANT_CAVERN
# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
	removeobject 3
# 62 "data/maps/VerdantCavern_Outside/scripts.pory"
	releaseall
	end

VerdantCavern_Outside_HauEvent_3:
# 32 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
	goto VerdantCavern_Outside_HauEvent_1

VerdantCavern_Outside_HauEvent_4:
# 34 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
	goto VerdantCavern_Outside_HauEvent_1


VerdantCavern_Outside_NPC_TrialGuide::
# 68 "data/maps/VerdantCavern_Outside/scripts.pory"
	lock
# 69 "data/maps/VerdantCavern_Outside/scripts.pory"
	faceplayer
# 70 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_NPC_TrialGuide_Text_0
# 71 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_NPC_TrialGuide_Text_1
# 72 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 73 "data/maps/VerdantCavern_Outside/scripts.pory"
	release
	end


VerdantCavern_Outside_EnterCavernTrigger::
# 79 "data/maps/VerdantCavern_Outside/scripts.pory"
	lockall
# 80 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 81 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 82 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement 5, VerdantCavern_Outside_EnterCavernTrigger_Movement_0
# 83 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 85 "data/maps/VerdantCavern_Outside/scripts.pory"
	goto_if_set FLAG_GOT_NORMAL_Z_CRYSTAL, VerdantCavern_Outside_EnterCavernTrigger_2
# 103 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_NPC_TrialGuide_Text_0
# 104 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_EnterCavernTrigger_Text_1
# 105 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 106 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_NPC_TrialGuide_Text_0
# 107 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_EnterCavernTrigger_Text_2, MSGBOX_YESNO
# 108 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 109 "data/maps/VerdantCavern_Outside/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq VerdantCavern_Outside_EnterCavernTrigger_5
# 119 "data/maps/VerdantCavern_Outside/scripts.pory"
	special CalculatePlayerLivingPartyCount
# 120 "data/maps/VerdantCavern_Outside/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_lt VerdantCavern_Outside_EnterCavernTrigger_9
# 133 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 134 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 137 "data/maps/VerdantCavern_Outside/scripts.pory"
	goto_if_unset FLAG_GOT_NORMAL_Z_CRYSTAL, VerdantCavern_Outside_EnterCavernTrigger_12
VerdantCavern_Outside_EnterCavernTrigger_11:
# 143 "data/maps/VerdantCavern_Outside/scripts.pory"
	clearflag FLAG_TRIAL_VC_DEN_3_EVENTS_ACTIVE
# 144 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_TOTEM
# 145 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_DEN_3_HIDE_TEAM_SKULL
# 146 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 148 "data/maps/VerdantCavern_Outside/scripts.pory"
	warpcontinuescript MAP_VERDANT_CAVERN_INSIDE, 10, 1, VerdantCavern_Inside_EnterTrialScript
# 150 "data/maps/VerdantCavern_Outside/scripts.pory"
	releaseall
	end

VerdantCavern_Outside_EnterCavernTrigger_2:
# 87 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_NPC_TrialGuide_Text_0
# 88 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_EnterCavernTrigger_Text_0
# 89 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 90 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 91 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 93 "data/maps/VerdantCavern_Outside/scripts.pory"
	clearflag FLAG_TRIAL_VC_DEN_3_EVENTS_ACTIVE
# 94 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_TOTEM
# 95 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_DEN_3_HIDE_TEAM_SKULL
# 96 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 98 "data/maps/VerdantCavern_Outside/scripts.pory"
	warpcontinuescript MAP_VERDANT_CAVERN_INSIDE, 10, 1, VerdantCavern_Inside_EnterTrialScript
# 99 "data/maps/VerdantCavern_Outside/scripts.pory"
	releaseall
	end

VerdantCavern_Outside_EnterCavernTrigger_5:
# 111 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 112 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 113 "data/maps/VerdantCavern_Outside/scripts.pory"
	releaseall
	end

VerdantCavern_Outside_EnterCavernTrigger_9:
# 122 "data/maps/VerdantCavern_Outside/scripts.pory"
	emote 5, EMOTE_EXCLAM
# 123 "data/maps/VerdantCavern_Outside/scripts.pory"
	delay 15
# 124 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_NPC_TrialGuide_Text_0
# 125 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_EnterCavernTrigger_Text_3
# 126 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 127 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 128 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 129 "data/maps/VerdantCavern_Outside/scripts.pory"
	releaseall
	end

VerdantCavern_Outside_EnterCavernTrigger_12:
# 139 "data/maps/VerdantCavern_Outside/scripts.pory"
	clearflag FLAG_TRIAL_VC_COMPLETE_DEN_1
# 140 "data/maps/VerdantCavern_Outside/scripts.pory"
	clearflag FLAG_TRIAL_VC_COMPLETE_DEN_2
# 141 "data/maps/VerdantCavern_Outside/scripts.pory"
	clearflag FLAG_TRIAL_VC_COMPLETE_DEN_3
	goto VerdantCavern_Outside_EnterCavernTrigger_11


# 39 "data/maps/VerdantCavern_Outside/scripts.pory"
VerdantCavern_Outside_HauEvent_Movement_0:
# 39 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 39 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 39 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 39 "data/maps/VerdantCavern_Outside/scripts.pory"
	step_end

# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
VerdantCavern_Outside_HauEvent_Movement_1:
# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
	step_end

# 82 "data/maps/VerdantCavern_Outside/scripts.pory"
VerdantCavern_Outside_EnterCavernTrigger_Movement_0:
# 82 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_in_place_right
# 82 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_in_place_right
# 82 "data/maps/VerdantCavern_Outside/scripts.pory"
	step_end

VerdantCavern_Outside_TrialRoadblock_Text_0:
# 8 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}I shouldn't leave the top of the island\n"
	.string "without making progress on the Island\l"
	.string "Challenge.$"

VerdantCavern_Outside_HauEvent_Text_0:
# 24 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Hau$"

VerdantCavern_Outside_HauEvent_Text_1:
# 25 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Al-oooo-la! {PLAYER}, you'll never\n"
	.string "believe it!$"

VerdantCavern_Outside_HauEvent_Text_2:
# 43 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}No way, you beat me here?!$"

VerdantCavern_Outside_HauEvent_Text_3:
# 47 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "You got that right, cuz! You're looking\n"
	.string "at a Trial-beating champ!\p"
	.string "I picked up a few more Revives than I\n"
	.string "needed. Here!$"

VerdantCavern_Outside_HauEvent_Text_4:
# 55 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "When you're ready to start Ilima's Trial,\n"
	.string "you can enter the {COLOR GREEN}Verdant Cavern{COLOR DARK_GRAY} just\l"
	.string "down there. Be careful though, once you\l"
	.string "start, you {COLOR RED}can't leave{COLOR DARK_GRAY} without\l"
	.string "restarting!\p"
	.string "Awrite, I'm gonna keep heading on.\n"
	.string "Routes 3 and 4 loop back around to Iki\l"
	.string "Town. See ya!$"

VerdantCavern_Outside_NPC_TrialGuide_Text_0:
# 70 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Trial Guide$"

VerdantCavern_Outside_NPC_TrialGuide_Text_1:
# 71 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "This is the entrance to {COLOR GREEN}Verdant Cavern{COLOR DARK_GRAY},\n"
	.string "home to Ilima's Trial. Once you enter,\l"
	.string "you {COLOR RED}cannot leave without resetting the\l"
	.string "Trial{COLOR DARK_GRAY}.\p"
	.string "Once you are ready, please enter the\n"
	.string "Cavern.$"

VerdantCavern_Outside_EnterCavernTrigger_Text_0:
# 88 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Alola, Trainer! Those who have\n"
	.string "completed this Trial are always welcome\l"
	.string "to return.\p"
	.string "Please remember to respect these\n"
	.string "sacred grounds. Take care!$"

VerdantCavern_Outside_EnterCavernTrigger_Text_1:
# 104 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Hold on!\p"
	.string "This is the entrance to {COLOR GREEN}Verdant Cavern{COLOR DARK_GRAY},\n"
	.string "home to Ilima's Trial. Once you enter,\l"
	.string "you {COLOR RED}cannot leave without resetting the\l"
	.string "Trial{COLOR DARK_GRAY}.$"

VerdantCavern_Outside_EnterCavernTrigger_Text_2:
# 107 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Are you ready to begin Ilima's Trial?$"

VerdantCavern_Outside_EnterCavernTrigger_Text_3:
# 125 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Hmm... It looks like you don't have many\n"
	.string "Pokémon ready for battle.\p"
	.string "{COLOR BLUE}Totem Pokémon{COLOR DARK_GRAY}, the strongest Pokémon\n"
	.string "in Trial areas, always have a pack of\l"
	.string "Pokémon around them. Come back with {COLOR GREEN}at\l"
	.string "least 2 Pokémon{COLOR DARK_GRAY} ready for battle.$"
