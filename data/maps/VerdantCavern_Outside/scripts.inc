VerdantCavern_Outside_MapScripts::
# 2 "data/maps/VerdantCavern_Outside/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, VerdantCavern_Outside_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

VerdantCavern_Outside_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_VISITED_VERDANT_CAVERN
	return


VerdantCavern_Outside_TrialRoadblock::
# 10 "data/maps/VerdantCavern_Outside/scripts.pory"
	lock
# 11 "data/maps/VerdantCavern_Outside/scripts.pory"
	createplayerfieldmugshot
# 12 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_TrialRoadblock_Text_0
# 13 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 14 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
# 15 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 16 "data/maps/VerdantCavern_Outside/scripts.pory"
	release
	end


VerdantCavern_Outside_HauEvent::
# 22 "data/maps/VerdantCavern_Outside/scripts.pory"
	lockall
# 23 "data/maps/VerdantCavern_Outside/scripts.pory"
	emote 3, EMOTE_EXCLAM
# 24 "data/maps/VerdantCavern_Outside/scripts.pory"
	delay 20
# 25 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement 3, Common_Movement_FaceLeft
# 26 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 27 "data/maps/VerdantCavern_Outside/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 28 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_HauEvent_Text_0
# 29 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_1
# 30 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 32 "data/maps/VerdantCavern_Outside/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 33 "data/maps/VerdantCavern_Outside/scripts.pory"
	switch VAR_TEMP_2
# 35 "data/maps/VerdantCavern_Outside/scripts.pory"
	case 11, VerdantCavern_Outside_HauEvent_3
# 37 "data/maps/VerdantCavern_Outside/scripts.pory"
	case 13, VerdantCavern_Outside_HauEvent_4
# 40 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
VerdantCavern_Outside_HauEvent_1:
# 42 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 43 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, VerdantCavern_Outside_HauEvent_Movement_0
# 44 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 46 "data/maps/VerdantCavern_Outside/scripts.pory"
	createplayerfieldmugshot EMOTION_LAUGH
# 47 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_2
# 48 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 49 "data/maps/VerdantCavern_Outside/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 50 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_HauEvent_Text_0
# 51 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_3
# 52 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 53 "data/maps/VerdantCavern_Outside/scripts.pory"
	giveitem ITEM_REVIVE, 3
# 54 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 55 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement 3, Common_Movement_FaceDown
# 56 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 57 "data/maps/VerdantCavern_Outside/scripts.pory"
	createfieldmugshot MUGSHOT_HAU
# 58 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_HauEvent_Text_0
# 59 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_HauEvent_Text_4
# 60 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement 3, VerdantCavern_Outside_HauEvent_Movement_1
# 62 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 64 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_HIDE_HAU_VERDANT_CAVERN
# 65 "data/maps/VerdantCavern_Outside/scripts.pory"
	removeobject 3
# 66 "data/maps/VerdantCavern_Outside/scripts.pory"
	releaseall
	end

VerdantCavern_Outside_HauEvent_3:
# 36 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
	goto VerdantCavern_Outside_HauEvent_1

VerdantCavern_Outside_HauEvent_4:
# 38 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
	goto VerdantCavern_Outside_HauEvent_1


VerdantCavern_Outside_NPC_TrialGuide::
# 72 "data/maps/VerdantCavern_Outside/scripts.pory"
	lock
# 73 "data/maps/VerdantCavern_Outside/scripts.pory"
	faceplayer
# 74 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_NPC_TrialGuide_Text_0
# 75 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_NPC_TrialGuide_Text_1
# 76 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 77 "data/maps/VerdantCavern_Outside/scripts.pory"
	release
	end


VerdantCavern_Outside_EnterCavernTrigger::
# 83 "data/maps/VerdantCavern_Outside/scripts.pory"
	lockall
# 84 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 85 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 86 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement 5, VerdantCavern_Outside_EnterCavernTrigger_Movement_0
# 87 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 89 "data/maps/VerdantCavern_Outside/scripts.pory"
	goto_if_set FLAG_GOT_NORMAL_Z_CRYSTAL, VerdantCavern_Outside_EnterCavernTrigger_2
# 107 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_NPC_TrialGuide_Text_0
# 108 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_EnterCavernTrigger_Text_1
# 109 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 110 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_NPC_TrialGuide_Text_0
# 111 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_EnterCavernTrigger_Text_2, MSGBOX_YESNO
# 112 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 113 "data/maps/VerdantCavern_Outside/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq VerdantCavern_Outside_EnterCavernTrigger_5
# 123 "data/maps/VerdantCavern_Outside/scripts.pory"
	special CalculatePlayerLivingPartyCount
# 124 "data/maps/VerdantCavern_Outside/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_lt VerdantCavern_Outside_EnterCavernTrigger_9
# 137 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 138 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 141 "data/maps/VerdantCavern_Outside/scripts.pory"
	goto_if_unset FLAG_GOT_NORMAL_Z_CRYSTAL, VerdantCavern_Outside_EnterCavernTrigger_12
VerdantCavern_Outside_EnterCavernTrigger_11:
# 147 "data/maps/VerdantCavern_Outside/scripts.pory"
	clearflag FLAG_TRIAL_VC_DEN_3_EVENTS_ACTIVE
# 148 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_TOTEM
# 149 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_DEN_3_HIDE_TEAM_SKULL
# 150 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 152 "data/maps/VerdantCavern_Outside/scripts.pory"
	warpcontinuescript MAP_VERDANT_CAVERN_INSIDE, 10, 1, VerdantCavern_Inside_EnterTrialScript
# 154 "data/maps/VerdantCavern_Outside/scripts.pory"
	releaseall
	end

VerdantCavern_Outside_EnterCavernTrigger_2:
# 91 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_NPC_TrialGuide_Text_0
# 92 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_EnterCavernTrigger_Text_0
# 93 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 94 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 95 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 97 "data/maps/VerdantCavern_Outside/scripts.pory"
	clearflag FLAG_TRIAL_VC_DEN_3_EVENTS_ACTIVE
# 98 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_TOTEM
# 99 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_DEN_3_HIDE_TEAM_SKULL
# 100 "data/maps/VerdantCavern_Outside/scripts.pory"
	setflag FLAG_TRIAL_VC_HIDE_DEN_POKEMON
# 102 "data/maps/VerdantCavern_Outside/scripts.pory"
	warpcontinuescript MAP_VERDANT_CAVERN_INSIDE, 10, 1, VerdantCavern_Inside_EnterTrialScript
# 103 "data/maps/VerdantCavern_Outside/scripts.pory"
	releaseall
	end

VerdantCavern_Outside_EnterCavernTrigger_5:
# 115 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 116 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 117 "data/maps/VerdantCavern_Outside/scripts.pory"
	releaseall
	end

VerdantCavern_Outside_EnterCavernTrigger_9:
# 126 "data/maps/VerdantCavern_Outside/scripts.pory"
	emote 5, EMOTE_EXCLAM
# 127 "data/maps/VerdantCavern_Outside/scripts.pory"
	delay 15
# 128 "data/maps/VerdantCavern_Outside/scripts.pory"
	setspeaker VerdantCavern_Outside_NPC_TrialGuide_Text_0
# 129 "data/maps/VerdantCavern_Outside/scripts.pory"
	msgbox VerdantCavern_Outside_EnterCavernTrigger_Text_3
# 130 "data/maps/VerdantCavern_Outside/scripts.pory"
	closemessage
# 131 "data/maps/VerdantCavern_Outside/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 132 "data/maps/VerdantCavern_Outside/scripts.pory"
	waitmovement 0
# 133 "data/maps/VerdantCavern_Outside/scripts.pory"
	releaseall
	end

VerdantCavern_Outside_EnterCavernTrigger_12:
# 143 "data/maps/VerdantCavern_Outside/scripts.pory"
	clearflag FLAG_TRIAL_VC_COMPLETE_DEN_1
# 144 "data/maps/VerdantCavern_Outside/scripts.pory"
	clearflag FLAG_TRIAL_VC_COMPLETE_DEN_2
# 145 "data/maps/VerdantCavern_Outside/scripts.pory"
	clearflag FLAG_TRIAL_VC_COMPLETE_DEN_3
	goto VerdantCavern_Outside_EnterCavernTrigger_11


# 43 "data/maps/VerdantCavern_Outside/scripts.pory"
VerdantCavern_Outside_HauEvent_Movement_0:
# 43 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 43 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 43 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 43 "data/maps/VerdantCavern_Outside/scripts.pory"
	step_end

# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
VerdantCavern_Outside_HauEvent_Movement_1:
# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_right
# 61 "data/maps/VerdantCavern_Outside/scripts.pory"
	step_end

# 86 "data/maps/VerdantCavern_Outside/scripts.pory"
VerdantCavern_Outside_EnterCavernTrigger_Movement_0:
# 86 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_in_place_right
# 86 "data/maps/VerdantCavern_Outside/scripts.pory"
	walk_in_place_right
# 86 "data/maps/VerdantCavern_Outside/scripts.pory"
	step_end

VerdantCavern_Outside_TrialRoadblock_Text_0:
# 12 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}I shouldn't leave the top of the island\n"
	.string "without making progress on the Island\l"
	.string "Challenge.$"

VerdantCavern_Outside_HauEvent_Text_0:
# 28 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Hau$"

VerdantCavern_Outside_HauEvent_Text_1:
# 29 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Al-oooo-la! {PLAYER}, you'll never\n"
	.string "believe it!$"

VerdantCavern_Outside_HauEvent_Text_2:
# 47 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}No way, you beat me here?!$"

VerdantCavern_Outside_HauEvent_Text_3:
# 51 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "You got that right, cuz! You're looking\n"
	.string "at a Trial-beating champ!\p"
	.string "I picked up a few more Revives than I\n"
	.string "needed. Here!$"

VerdantCavern_Outside_HauEvent_Text_4:
# 59 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "When you're ready to start Ilima's Trial,\n"
	.string "you can enter the {COLOR GREEN}Verdant Cavern{COLOR DARK_GRAY} just\l"
	.string "down there. Be careful though, once you\l"
	.string "start, you {COLOR RED}can't leave{COLOR DARK_GRAY} without\l"
	.string "restarting!\p"
	.string "Awrite, I'm gonna keep heading on.\n"
	.string "Routes 3 and 4 loop back around to Iki\l"
	.string "Town. See ya!$"

VerdantCavern_Outside_NPC_TrialGuide_Text_0:
# 74 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Trial Guide$"

VerdantCavern_Outside_NPC_TrialGuide_Text_1:
# 75 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "This is the entrance to {COLOR GREEN}Verdant Cavern{COLOR DARK_GRAY},\n"
	.string "home to Ilima's Trial. Once you enter,\l"
	.string "you {COLOR RED}cannot leave without resetting the\l"
	.string "Trial{COLOR DARK_GRAY}.\p"
	.string "Once you are ready, please enter the\n"
	.string "Cavern.$"

VerdantCavern_Outside_EnterCavernTrigger_Text_0:
# 92 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Alola, Trainer! Those who have\n"
	.string "completed this Trial are always welcome\l"
	.string "to return.\p"
	.string "Please remember to respect these\n"
	.string "sacred grounds. Take care!$"

VerdantCavern_Outside_EnterCavernTrigger_Text_1:
# 108 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Hold on!\p"
	.string "This is the entrance to {COLOR GREEN}Verdant Cavern{COLOR DARK_GRAY},\n"
	.string "home to Ilima's Trial. Once you enter,\l"
	.string "you {COLOR RED}cannot leave without resetting the\l"
	.string "Trial{COLOR DARK_GRAY}.$"

VerdantCavern_Outside_EnterCavernTrigger_Text_2:
# 111 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Are you ready to begin Ilima's Trial?$"

VerdantCavern_Outside_EnterCavernTrigger_Text_3:
# 129 "data/maps/VerdantCavern_Outside/scripts.pory"
	.string "Hmm... It looks like you don't have many\n"
	.string "Pokémon ready for battle.\p"
	.string "{COLOR BLUE}Totem Pokémon{COLOR DARK_GRAY}, the strongest Pokémon\n"
	.string "in Trial areas, always have a pack of\l"
	.string "Pokémon around them. Come back with {COLOR GREEN}at\l"
	.string "least 2 Pokémon{COLOR DARK_GRAY} ready for battle.$"
