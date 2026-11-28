BigWaveBeach_MapScripts::
	.byte 0


BigWaveBeach_Sign_MantineSurf::
# 5 "data//maps/BigWaveBeach/scripts.pory"
	lock
# 6 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_Sign_MantineSurf_Text_0, MSGBOX_SIGN
# 7 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
# 8 "data//maps/BigWaveBeach/scripts.pory"
	release
	end


BigWaveBeach_Event_SkullGrunt::
# 14 "data//maps/BigWaveBeach/scripts.pory"
	lock
# 15 "data//maps/BigWaveBeach/scripts.pory"
	applymovement 3, BigWaveBeach_Event_SkullGrunt_Movement_0
# 16 "data//maps/BigWaveBeach/scripts.pory"
	waitmovement 0
# 17 "data//maps/BigWaveBeach/scripts.pory"
	delay 10
# 18 "data//maps/BigWaveBeach/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_M
# 19 "data//maps/BigWaveBeach/scripts.pory"
	setspeaker BigWaveBeach_Event_SkullGrunt_Text_0
# 20 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_Event_SkullGrunt_Text_1
# 21 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
# 22 "data//maps/BigWaveBeach/scripts.pory"
	delay 20
# 23 "data//maps/BigWaveBeach/scripts.pory"
	applymovement 2, BigWaveBeach_Event_SkullGrunt_Movement_1
# 24 "data//maps/BigWaveBeach/scripts.pory"
	waitmovement 0
# 25 "data//maps/BigWaveBeach/scripts.pory"
	setspeaker BigWaveBeach_Event_SkullGrunt_Text_2
# 26 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_Event_SkullGrunt_Text_3
# 27 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
# 28 "data//maps/BigWaveBeach/scripts.pory"
	delay 10
# 29 "data//maps/BigWaveBeach/scripts.pory"
	applymovement 3, BigWaveBeach_Event_SkullGrunt_Movement_2
# 30 "data//maps/BigWaveBeach/scripts.pory"
	waitmovement 0
# 31 "data//maps/BigWaveBeach/scripts.pory"
	delay 10
# 32 "data//maps/BigWaveBeach/scripts.pory"
	setspeaker BigWaveBeach_Event_SkullGrunt_Text_0
# 33 "data//maps/BigWaveBeach/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_M
# 34 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_Event_SkullGrunt_Text_4
# 35 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
# 36 "data//maps/BigWaveBeach/scripts.pory"
	emote 3, EMOTE_EXCLAM
# 37 "data//maps/BigWaveBeach/scripts.pory"
	delay 20
# 38 "data//maps/BigWaveBeach/scripts.pory"
	applymovement 3, Common_Movement_FacePlayer
# 39 "data//maps/BigWaveBeach/scripts.pory"
	waitmovement 0
# 40 "data//maps/BigWaveBeach/scripts.pory"
	delay 5
# 41 "data//maps/BigWaveBeach/scripts.pory"
	setspeaker BigWaveBeach_Event_SkullGrunt_Text_0
# 42 "data//maps/BigWaveBeach/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_M, EMOTION_SAD
# 43 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_Event_SkullGrunt_Text_5
# 44 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
# 46 "data//maps/BigWaveBeach/scripts.pory"
	trainerbattle_no_intro TRAINER_SKULL_GRUNT_BIG_WAVE_BEACH, BigWaveBeach_Event_SkullGrunt_Text_6
# 48 "data//maps/BigWaveBeach/scripts.pory"
	delay 20
# 49 "data//maps/BigWaveBeach/scripts.pory"
	setspeaker BigWaveBeach_Event_SkullGrunt_Text_0
# 50 "data//maps/BigWaveBeach/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_M, EMOTION_SAD
# 51 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_Event_SkullGrunt_Text_7
# 52 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
# 53 "data//maps/BigWaveBeach/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 54 "data//maps/BigWaveBeach/scripts.pory"
	switch VAR_TEMP_2
# 56 "data//maps/BigWaveBeach/scripts.pory"
	case 12, BigWaveBeach_Event_SkullGrunt_3
# 59 "data//maps/BigWaveBeach/scripts.pory"
	applymovement 3, BigWaveBeach_Event_SkullGrunt_Movement_4
BigWaveBeach_Event_SkullGrunt_1:
# 61 "data//maps/BigWaveBeach/scripts.pory"
	waitmovement 0
# 62 "data//maps/BigWaveBeach/scripts.pory"
	delay 10
# 63 "data//maps/BigWaveBeach/scripts.pory"
	setflag FLAG_HIDE_SKULL_ROUTE_02
# 64 "data//maps/BigWaveBeach/scripts.pory"
	removeobject 3
# 66 "data//maps/BigWaveBeach/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 67 "data//maps/BigWaveBeach/scripts.pory"
	switch VAR_TEMP_1
# 69 "data//maps/BigWaveBeach/scripts.pory"
	case 20, BigWaveBeach_Event_SkullGrunt_7
# 71 "data//maps/BigWaveBeach/scripts.pory"
	case 21, BigWaveBeach_Event_SkullGrunt_8
# 73 "data//maps/BigWaveBeach/scripts.pory"
	case 22, BigWaveBeach_Event_SkullGrunt_9
BigWaveBeach_Event_SkullGrunt_5:
# 76 "data//maps/BigWaveBeach/scripts.pory"
	waitmovement 0
# 77 "data//maps/BigWaveBeach/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 78 "data//maps/BigWaveBeach/scripts.pory"
	waitmovement 0
# 80 "data//maps/BigWaveBeach/scripts.pory"
	setspeaker BigWaveBeach_Event_SkullGrunt_Text_2
# 81 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_Event_SkullGrunt_Text_8
# 82 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
# 84 "data//maps/BigWaveBeach/scripts.pory"
	releaseall
	end

BigWaveBeach_Event_SkullGrunt_3:
# 57 "data//maps/BigWaveBeach/scripts.pory"
	applymovement 3, BigWaveBeach_Event_SkullGrunt_Movement_3
	goto BigWaveBeach_Event_SkullGrunt_1

BigWaveBeach_Event_SkullGrunt_7:
# 70 "data//maps/BigWaveBeach/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight
	goto BigWaveBeach_Event_SkullGrunt_5

BigWaveBeach_Event_SkullGrunt_8:
# 72 "data//maps/BigWaveBeach/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
	goto BigWaveBeach_Event_SkullGrunt_5

BigWaveBeach_Event_SkullGrunt_9:
# 74 "data//maps/BigWaveBeach/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto BigWaveBeach_Event_SkullGrunt_5


BigWaveBeach_NPC_SurferRunningMantineSurf::
# 90 "data//maps/BigWaveBeach/scripts.pory"
	lock
# 91 "data//maps/BigWaveBeach/scripts.pory"
	faceplayer
# 92 "data//maps/BigWaveBeach/scripts.pory"
	setspeaker BigWaveBeach_Event_SkullGrunt_Text_2
# 93 "data//maps/BigWaveBeach/scripts.pory"
	goto_if_set FLAG_GOT_FIGHTING_Z_CRYSTAL, BigWaveBeach_NPC_SurferRunningMantineSurf_2
# 101 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_NPC_SurferRunningMantineSurf_Text_1
# 102 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
BigWaveBeach_NPC_SurferRunningMantineSurf_1:
# 104 "data//maps/BigWaveBeach/scripts.pory"
	release
	end

BigWaveBeach_NPC_SurferRunningMantineSurf_2:
# 96 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_NPC_SurferRunningMantineSurf_Text_0
# 97 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
	goto BigWaveBeach_NPC_SurferRunningMantineSurf_1


BigWaveBeach_Pokemon_Mantine::
# 114 "data//maps/BigWaveBeach/scripts.pory"
	lock
# 115 "data//maps/BigWaveBeach/scripts.pory"
	faceplayer
# 116 "data//maps/BigWaveBeach/scripts.pory"
	setspeaker BigWaveBeach_Pokemon_Mantine_Text_0
# 117 "data//maps/BigWaveBeach/scripts.pory"
	playmoncry SPECIES_MANTINE, CRY_MODE_NORMAL
# 118 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_Pokemon_Mantine_Text_1
# 119 "data//maps/BigWaveBeach/scripts.pory"
	waitmoncry
# 120 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
# 121 "data//maps/BigWaveBeach/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceDown
# 122 "data//maps/BigWaveBeach/scripts.pory"
	waitmovement 0
# 123 "data//maps/BigWaveBeach/scripts.pory"
	release
	end


BigWaveBeach_NPC_SwimmerWithMantine::
# 129 "data//maps/BigWaveBeach/scripts.pory"
	lock
# 130 "data//maps/BigWaveBeach/scripts.pory"
	faceplayer
# 131 "data//maps/BigWaveBeach/scripts.pory"
	setspeaker BigWaveBeach_NPC_SwimmerWithMantine_Text_0
# 132 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_NPC_SwimmerWithMantine_Text_1
# 133 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
# 134 "data//maps/BigWaveBeach/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceRight
# 135 "data//maps/BigWaveBeach/scripts.pory"
	waitmovement 0
# 136 "data//maps/BigWaveBeach/scripts.pory"
	release
	end


BigWaveBeach_NPC_Fisherman::
# 142 "data//maps/BigWaveBeach/scripts.pory"
	lock
# 143 "data//maps/BigWaveBeach/scripts.pory"
	faceplayer
# 144 "data//maps/BigWaveBeach/scripts.pory"
	setspeaker BigWaveBeach_NPC_Fisherman_Text_0
# 145 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_NPC_Fisherman_Text_1
# 146 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
# 147 "data//maps/BigWaveBeach/scripts.pory"
	release
	end


BigWaveBeach_NPC_Singer::
# 153 "data//maps/BigWaveBeach/scripts.pory"
	lock
# 154 "data//maps/BigWaveBeach/scripts.pory"
	faceplayer
# 155 "data//maps/BigWaveBeach/scripts.pory"
	setspeaker BigWaveBeach_NPC_Singer_Text_0
# 156 "data//maps/BigWaveBeach/scripts.pory"
	msgbox BigWaveBeach_NPC_Singer_Text_1
# 157 "data//maps/BigWaveBeach/scripts.pory"
	closemessage
# 158 "data//maps/BigWaveBeach/scripts.pory"
	release
	end


# 15 "data//maps/BigWaveBeach/scripts.pory"
BigWaveBeach_Event_SkullGrunt_Movement_0:
# 15 "data//maps/BigWaveBeach/scripts.pory"
	jump_in_place_up
# 15 "data//maps/BigWaveBeach/scripts.pory"
	jump_in_place_up
# 15 "data//maps/BigWaveBeach/scripts.pory"
	face_up
# 15 "data//maps/BigWaveBeach/scripts.pory"
	step_end

# 23 "data//maps/BigWaveBeach/scripts.pory"
BigWaveBeach_Event_SkullGrunt_Movement_1:
# 23 "data//maps/BigWaveBeach/scripts.pory"
	walk_in_place_down
# 23 "data//maps/BigWaveBeach/scripts.pory"
	walk_in_place_down
# 23 "data//maps/BigWaveBeach/scripts.pory"
	step_end

# 29 "data//maps/BigWaveBeach/scripts.pory"
BigWaveBeach_Event_SkullGrunt_Movement_2:
# 29 "data//maps/BigWaveBeach/scripts.pory"
	walk_in_place_slow_left
# 29 "data//maps/BigWaveBeach/scripts.pory"
	walk_in_place_slow_left
# 29 "data//maps/BigWaveBeach/scripts.pory"
	walk_in_place_slow_right
# 29 "data//maps/BigWaveBeach/scripts.pory"
	walk_in_place_slow_right
# 29 "data//maps/BigWaveBeach/scripts.pory"
	face_up
# 29 "data//maps/BigWaveBeach/scripts.pory"
	step_end

# 57 "data//maps/BigWaveBeach/scripts.pory"
BigWaveBeach_Event_SkullGrunt_Movement_3:
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_down
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_down
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_down
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_down
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 57 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 57 "data//maps/BigWaveBeach/scripts.pory"
	step_end

# 59 "data//maps/BigWaveBeach/scripts.pory"
BigWaveBeach_Event_SkullGrunt_Movement_4:
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_down
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_down
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_down
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_down
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 59 "data//maps/BigWaveBeach/scripts.pory"
	walk_fast_right
# 59 "data//maps/BigWaveBeach/scripts.pory"
	step_end

BigWaveBeach_Sign_MantineSurf_Text_0:
# 6 "data//maps/BigWaveBeach/scripts.pory"
	.string "{COLOR BLUE}Mantine Surf{COLOR DARK_GRAY}\n"
	.string "Ride the Waves!$"

BigWaveBeach_Event_SkullGrunt_Text_0:
# 19 "data//maps/BigWaveBeach/scripts.pory"
	.string "Grunt B$"

BigWaveBeach_Event_SkullGrunt_Text_1:
# 20 "data//maps/BigWaveBeach/scripts.pory"
	.string "Hey, you! You got a problem with a Team\n"
	.string "Skull mischief master doin' some\l"
	.string "{COLOR BLUE}Mantine Surfing{COLOR DARK_GRAY}?!$"

BigWaveBeach_Event_SkullGrunt_Text_2:
# 25 "data//maps/BigWaveBeach/scripts.pory"
	.string "Surfer$"

BigWaveBeach_Event_SkullGrunt_Text_3:
# 26 "data//maps/BigWaveBeach/scripts.pory"
	.string "You know we don't let Team Skull {COLOR BLUE}Mantine\n"
	.string "Surf{COLOR DARK_GRAY}, bro...\p"
	.string "You always try doing ridiculous dance\n"
	.string "moves on {COLOR BLUE}Mantine{COLOR DARK_GRAY}'s back, then you wipe\l"
	.string "out!$"

BigWaveBeach_Event_SkullGrunt_Text_4:
# 34 "data//maps/BigWaveBeach/scripts.pory"
	.string "You want us to stop dancing?! That's\n"
	.string "our identity, yo! It's all we've got!\p"
	.string "Forget it! No one can stop Team Skull\n"
	.string "from acting hardheaded! I'll get Grunt\l"
	.string "A, and we'll snatch {COLOR BLUE}Mantine{COLOR DARK_GRAY} before-$"

BigWaveBeach_Event_SkullGrunt_Text_5:
# 43 "data//maps/BigWaveBeach/scripts.pory"
	.string "Aie! It's you, from Hau'oli!\p"
	.string "You wanna scrap, tiny Trainer? A battle,\n"
	.string "yo? I hope you can swim!$"

BigWaveBeach_Event_SkullGrunt_Text_6:
# 46 "data//maps/BigWaveBeach/scripts.pory"
	.string "Yo, I'm feelin' mad annoyed that my team\n"
	.string "just got destroyed.$"

BigWaveBeach_Event_SkullGrunt_Text_7:
# 51 "data//maps/BigWaveBeach/scripts.pory"
	.string "Seriously, home slice?!\n"
	.string "You're too strong for me, yo!\p"
	.string "Argh! I've gotta go make someone else\n"
	.string "miserable to feel better!\p"
	.string "Grunt A and I are gonna mess with Ilima\n"
	.string "at {COLOR GREEN}Verdant Cavern{COLOR DARK_GRAY}, fool! You better\l"
	.string "steer clear!$"

BigWaveBeach_Event_SkullGrunt_Text_8:
# 81 "data//maps/BigWaveBeach/scripts.pory"
	.string "Thanks for the bailout, cousin!\p"
	.string "Hmm... You're taking on the Island\n"
	.string "Challenge, yeah? Come back after you\l"
	.string "beat {COLOR GREEN}Kahuna Hala{COLOR DARK_GRAY}, and we'll show you how\l"
	.string "to {COLOR BLUE}Mantine Surf{COLOR DARK_GRAY}!$"

BigWaveBeach_NPC_SurferRunningMantineSurf_Text_0:
# 96 "data//maps/BigWaveBeach/scripts.pory"
	.string "TODO: SURF MINIGAME$"

BigWaveBeach_NPC_SurferRunningMantineSurf_Text_1:
# 101 "data//maps/BigWaveBeach/scripts.pory"
	.string "Alola! You lookin' to {COLOR BLUE}Mantine Surf{COLOR DARK_GRAY}?\p"
	.string "You're taking on the Island Challenge,\n"
	.string "yeah? Come back after you beat the\l"
	.string "{COLOR GREEN}Kahuna{COLOR DARK_GRAY}, and we'll show you how to\l"
	.string "{COLOR BLUE}Mantine Surf{COLOR DARK_GRAY}!$"

BigWaveBeach_Pokemon_Mantine_Text_0:
# 116 "data//maps/BigWaveBeach/scripts.pory"
	.string "Mantine$"

BigWaveBeach_Pokemon_Mantine_Text_1:
# 118 "data//maps/BigWaveBeach/scripts.pory"
	.string "Blub... Splash!$"

BigWaveBeach_NPC_SwimmerWithMantine_Text_0:
# 131 "data//maps/BigWaveBeach/scripts.pory"
	.string "Swimmer$"

BigWaveBeach_NPC_SwimmerWithMantine_Text_1:
# 132 "data//maps/BigWaveBeach/scripts.pory"
	.string "{COLOR BLUE}Mantine{COLOR DARK_GRAY} are nice and flat, so people can\n"
	.string "ride their back and skim along the\l"
	.string "waves!$"

BigWaveBeach_NPC_Fisherman_Text_0:
# 144 "data//maps/BigWaveBeach/scripts.pory"
	.string "Fisherman$"

BigWaveBeach_NPC_Fisherman_Text_1:
# 145 "data//maps/BigWaveBeach/scripts.pory"
	.string "If you fall surfing on {COLOR BLUE}Mantine{COLOR DARK_GRAY}, the\n"
	.string "{COLOR BLUE}Pyukumuku{COLOR DARK_GRAY} will float you to the\l"
	.string "surface, then I'll fish ya out!$"

BigWaveBeach_NPC_Singer_Text_0:
# 155 "data//maps/BigWaveBeach/scripts.pory"
	.string "Singer$"

BigWaveBeach_NPC_Singer_Text_1:
# 156 "data//maps/BigWaveBeach/scripts.pory"
	.string "Lots of Water-living Pokémon come up\n"
	.string "on the beach to check out the Trainers.\l"
	.string "It might be worth catching a few!$"
