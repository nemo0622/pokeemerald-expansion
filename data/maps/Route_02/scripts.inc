Route_02_MapScripts::
	.byte 0


Route_02_Sign_Motel::
# 7 "data//maps/Route_02/scripts.pory"
	lock
# 8 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_Sign_Motel_Text_0, MSGBOX_SIGN
# 9 "data//maps/Route_02/scripts.pory"
	closemessage
# 10 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_Sign_BerryFields::
# 16 "data//maps/Route_02/scripts.pory"
	lock
# 17 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_Sign_BerryFields_Text_0, MSGBOX_SIGN
# 18 "data//maps/Route_02/scripts.pory"
	closemessage
# 19 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_NPC_ManByGrass::
# 28 "data//maps/Route_02/scripts.pory"
	lock
# 29 "data//maps/Route_02/scripts.pory"
	faceplayer
# 30 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_NPC_ManByGrass_Text_0
# 31 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_ManByGrass_Text_1
# 32 "data//maps/Route_02/scripts.pory"
	closemessage
# 33 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_NPC_BugCatcherFInGrass::
# 39 "data//maps/Route_02/scripts.pory"
	lock
# 40 "data//maps/Route_02/scripts.pory"
	faceplayer
# 41 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_NPC_BugCatcherFInGrass_Text_0
# 42 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_BugCatcherFInGrass_Text_1
# 43 "data//maps/Route_02/scripts.pory"
	closemessage
# 44 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_NPC_BreederWithImpidimp::
# 50 "data//maps/Route_02/scripts.pory"
	lock
# 51 "data//maps/Route_02/scripts.pory"
	faceplayer
# 52 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_NPC_BreederWithImpidimp_Text_0
# 53 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_BreederWithImpidimp_Text_1
# 54 "data//maps/Route_02/scripts.pory"
	closemessage
# 55 "data//maps/Route_02/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceRight
# 56 "data//maps/Route_02/scripts.pory"
	waitmovement 0
# 57 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_Pokemon_Impidimp::
# 63 "data//maps/Route_02/scripts.pory"
	lock
# 64 "data//maps/Route_02/scripts.pory"
	faceplayer
# 65 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_Pokemon_Impidimp_Text_0
# 66 "data//maps/Route_02/scripts.pory"
	playmoncry SPECIES_IMPIDIMP, CRY_MODE_NORMAL
# 67 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_Pokemon_Impidimp_Text_1
# 68 "data//maps/Route_02/scripts.pory"
	waitmoncry
# 69 "data//maps/Route_02/scripts.pory"
	closemessage
# 70 "data//maps/Route_02/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceLeft
# 71 "data//maps/Route_02/scripts.pory"
	waitmovement 0
# 72 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_NPC_Backpacker::
# 78 "data//maps/Route_02/scripts.pory"
	lock
# 79 "data//maps/Route_02/scripts.pory"
	faceplayer
# 80 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_NPC_Backpacker_Text_0
# 81 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_Backpacker_Text_1
# 82 "data//maps/Route_02/scripts.pory"
	closemessage
# 83 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_Pokemon_Delibird::
# 89 "data//maps/Route_02/scripts.pory"
	lock
# 90 "data//maps/Route_02/scripts.pory"
	faceplayer
# 91 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_Pokemon_Delibird_Text_0
# 92 "data//maps/Route_02/scripts.pory"
	playmoncry SPECIES_DELIBIRD, CRY_MODE_NORMAL
# 93 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_Pokemon_Delibird_Text_1
# 94 "data//maps/Route_02/scripts.pory"
	waitmoncry
# 95 "data//maps/Route_02/scripts.pory"
	closemessage
# 96 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_Trigger_SkullGruntBlockingPath::
# 102 "data//maps/Route_02/scripts.pory"
	lockall
# 103 "data//maps/Route_02/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 104 "data//maps/Route_02/scripts.pory"
	switch VAR_TEMP_1
# 106 "data//maps/Route_02/scripts.pory"
	case 20, Route_02_Trigger_SkullGruntBlockingPath_3
# 109 "data//maps/Route_02/scripts.pory"
	applymovement LOCALID_PLAYER, Route_02_Trigger_SkullGruntBlockingPath_Movement_1
Route_02_Trigger_SkullGruntBlockingPath_1:
# 111 "data//maps/Route_02/scripts.pory"
	waitmovement 0
# 112 "data//maps/Route_02/scripts.pory"
	goto Route_02_NPC_SkullGruntBlockingPath
	end

Route_02_Trigger_SkullGruntBlockingPath_3:
# 107 "data//maps/Route_02/scripts.pory"
	applymovement LOCALID_PLAYER, Route_02_Trigger_SkullGruntBlockingPath_Movement_0
	goto Route_02_Trigger_SkullGruntBlockingPath_1


Route_02_NPC_SkullGruntBlockingPath::
# 118 "data//maps/Route_02/scripts.pory"
	lock
# 119 "data//maps/Route_02/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F, EMOTION_SAD
# 120 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_NPC_SkullGruntBlockingPath_Text_0
# 121 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_SkullGruntBlockingPath_Text_1
# 122 "data//maps/Route_02/scripts.pory"
	closemessage
# 123 "data//maps/Route_02/scripts.pory"
	delay 30
# 124 "data//maps/Route_02/scripts.pory"
	emote 14, EMOTE_EXCLAM
# 125 "data//maps/Route_02/scripts.pory"
	delay 10
# 126 "data//maps/Route_02/scripts.pory"
	applymovement 14, Common_Movement_FaceDown
# 127 "data//maps/Route_02/scripts.pory"
	waitmovement 0
# 128 "data//maps/Route_02/scripts.pory"
	createfieldmugshot MUGSHOT_SKULL_GRUNT_F
# 129 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_NPC_SkullGruntBlockingPath_Text_0
# 130 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_SkullGruntBlockingPath_Text_2
# 131 "data//maps/Route_02/scripts.pory"
	closemessage
# 132 "data//maps/Route_02/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceUp
# 133 "data//maps/Route_02/scripts.pory"
	waitmovement 0
# 134 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_NPC_FarmerByBeach::
# 140 "data//maps/Route_02/scripts.pory"
	lock
# 141 "data//maps/Route_02/scripts.pory"
	faceplayer
# 142 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_NPC_FarmerByBeach_Text_0
# 143 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_FarmerByBeach_Text_1
# 144 "data//maps/Route_02/scripts.pory"
	closemessage
# 145 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_NPC_BerryFieldsFarmer::
# 151 "data//maps/Route_02/scripts.pory"
	lock
# 152 "data//maps/Route_02/scripts.pory"
	faceplayer
# 153 "data//maps/Route_02/scripts.pory"
	goto_if_unset FLAG_SPOKE_TO_BERRY_MASTER, Route_02_NPC_BerryFieldsFarmer_2
# 174 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_NPC_BerryFieldsFarmer_Text_0
# 175 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_BerryFieldsFarmer_Text_5
# 176 "data//maps/Route_02/scripts.pory"
	closemessage
Route_02_NPC_BerryFieldsFarmer_1:
# 178 "data//maps/Route_02/scripts.pory"
	release
	end

Route_02_NPC_BerryFieldsFarmer_2:
# 155 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_NPC_BerryFieldsFarmer_Text_0
# 156 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_BerryFieldsFarmer_Text_1
# 157 "data//maps/Route_02/scripts.pory"
	closemessage
# 158 "data//maps/Route_02/scripts.pory"
	giveitem ITEM_SITRUS_BERRY
# 159 "data//maps/Route_02/scripts.pory"
	closemessage
# 160 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_NPC_BerryFieldsFarmer_Text_0
# 161 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_BerryFieldsFarmer_Text_2
# 162 "data//maps/Route_02/scripts.pory"
	closemessage
# 163 "data//maps/Route_02/scripts.pory"
	createplayerfieldmugshot
# 164 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_BerryFieldsFarmer_Text_3
# 165 "data//maps/Route_02/scripts.pory"
	closemessage
# 166 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_NPC_BerryFieldsFarmer_Text_0
# 167 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_NPC_BerryFieldsFarmer_Text_4
# 168 "data//maps/Route_02/scripts.pory"
	closemessage
# 170 "data//maps/Route_02/scripts.pory"
	setflag FLAG_SPOKE_TO_BERRY_MASTER
	goto Route_02_NPC_BerryFieldsFarmer_1


Route_02_Pokemon_Crabrawler::
# 184 "data//maps/Route_02/scripts.pory"
	lock
# 185 "data//maps/Route_02/scripts.pory"
	faceplayer
# 186 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_Pokemon_Crabrawler_Text_0
# 187 "data//maps/Route_02/scripts.pory"
	playmoncry SPECIES_CRABRAWLER, CRY_MODE_NORMAL
# 188 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_Pokemon_Crabrawler_Text_1
# 189 "data//maps/Route_02/scripts.pory"
	waitmoncry
# 190 "data//maps/Route_02/scripts.pory"
	closemessage
# 191 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_Trainer_BeautyKrystal::
# 200 "data//maps/Route_02/scripts.pory"
	trainerbattle_single TRAINER_BEAUTY_KRYSTAL, Route_02_Trainer_BeautyKrystal_Text_0, Route_02_Trainer_BeautyKrystal_Text_1
# 204 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_Trainer_BeautyKrystal_Text_2
# 205 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_Trainer_BeautyKrystal_Text_3
# 206 "data//maps/Route_02/scripts.pory"
	closemessage
# 207 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_Trainer_SchoolBoyDylan::
# 213 "data//maps/Route_02/scripts.pory"
	trainerbattle_single TRAINER_SCHOOL_BOY_DYLAN, Route_02_Trainer_SchoolBoyDylan_Text_0, Route_02_Trainer_SchoolBoyDylan_Text_1
# 217 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_Trainer_SchoolBoyDylan_Text_2
# 218 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_Trainer_SchoolBoyDylan_Text_3
# 219 "data//maps/Route_02/scripts.pory"
	closemessage
# 220 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_Trainer_SurferCarlton::
# 226 "data//maps/Route_02/scripts.pory"
	trainerbattle_single TRAINER_SURFER_CARLTON, Route_02_Trainer_SurferCarlton_Text_0, Route_02_Trainer_SurferCarlton_Text_1
# 230 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_Trainer_SurferCarlton_Text_2
# 231 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_Trainer_SurferCarlton_Text_3
# 232 "data//maps/Route_02/scripts.pory"
	closemessage
# 233 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_Trainer_GentlemanStanley::
# 239 "data//maps/Route_02/scripts.pory"
	trainerbattle_single TRAINER_GENTLEMAN_STANLEY, Route_02_Trainer_GentlemanStanley_Text_0, Route_02_Trainer_GentlemanStanley_Text_1
# 243 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_Trainer_GentlemanStanley_Text_2
# 244 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_Trainer_GentlemanStanley_Text_3
# 245 "data//maps/Route_02/scripts.pory"
	closemessage
# 246 "data//maps/Route_02/scripts.pory"
	release
	end


Route_02_Trainer_BreederJay::
# 252 "data//maps/Route_02/scripts.pory"
	trainerbattle_single TRAINER_BREEDER_JAY, Route_02_Trainer_BreederJay_Text_0, Route_02_Trainer_BreederJay_Text_1
# 256 "data//maps/Route_02/scripts.pory"
	setspeaker Route_02_Trainer_BreederJay_Text_2
# 257 "data//maps/Route_02/scripts.pory"
	msgbox Route_02_Trainer_BreederJay_Text_3
# 258 "data//maps/Route_02/scripts.pory"
	closemessage
# 259 "data//maps/Route_02/scripts.pory"
	release
	end


# 107 "data//maps/Route_02/scripts.pory"
Route_02_Trigger_SkullGruntBlockingPath_Movement_0:
# 107 "data//maps/Route_02/scripts.pory"
	walk_down
# 107 "data//maps/Route_02/scripts.pory"
	walk_right
# 107 "data//maps/Route_02/scripts.pory"
	face_up
# 107 "data//maps/Route_02/scripts.pory"
	step_end

# 109 "data//maps/Route_02/scripts.pory"
Route_02_Trigger_SkullGruntBlockingPath_Movement_1:
# 109 "data//maps/Route_02/scripts.pory"
	walk_down
# 109 "data//maps/Route_02/scripts.pory"
	walk_left
# 109 "data//maps/Route_02/scripts.pory"
	face_up
# 109 "data//maps/Route_02/scripts.pory"
	step_end

Route_02_Sign_Motel_Text_0:
# 8 "data//maps/Route_02/scripts.pory"
	.string "Sleepy Slaking Motel\p"
	.string "Come Loaf Around!$"

Route_02_Sign_BerryFields_Text_0:
# 17 "data//maps/Route_02/scripts.pory"
	.string "Berry Fields\n"
	.string "Looking for Green-Thumb Trainers!$"

Route_02_NPC_ManByGrass_Text_0:
# 30 "data//maps/Route_02/scripts.pory"
	.string "Man$"

Route_02_NPC_ManByGrass_Text_1:
# 31 "data//maps/Route_02/scripts.pory"
	.string "Looks like the gardens around Route 2\n"
	.string "are overgrown...\p"
	.string "Watch out around the tall grass! Some\n"
	.string "Pokémon will chase you down, while\l"
	.string "others might run away.$"

Route_02_NPC_BugCatcherFInGrass_Text_0:
# 41 "data//maps/Route_02/scripts.pory"
	.string "Bug Catcher$"

Route_02_NPC_BugCatcherFInGrass_Text_1:
# 42 "data//maps/Route_02/scripts.pory"
	.string "My dad says {COLOR BLUE}Spinarak{COLOR DARK_GRAY} in Alola are\n"
	.string "adapted to living near lava, and they\l"
	.string "can even make fire!\p"
	.string "I'll have to find a volcano to look\n"
	.string "around!$"

Route_02_NPC_BreederWithImpidimp_Text_0:
# 52 "data//maps/Route_02/scripts.pory"
	.string "{PKMN} Breeder$"

Route_02_NPC_BreederWithImpidimp_Text_1:
# 53 "data//maps/Route_02/scripts.pory"
	.string "{COLOR BLUE}Impidimp{COLOR DARK_GRAY} and {COLOR BLUE}Hatenna{COLOR DARK_GRAY} are natural\n"
	.string "enemies. This little guy came over from\l"
	.string "the Hau'oli Cemetery and started\l"
	.string "bullying the {COLOR BLUE}Hatenna{COLOR DARK_GRAY}!$"

Route_02_Pokemon_Impidimp_Text_0:
# 65 "data//maps/Route_02/scripts.pory"
	.string "Impidimp$"

Route_02_Pokemon_Impidimp_Text_1:
# 67 "data//maps/Route_02/scripts.pory"
	.string "Wee-hee-hee!$"

Route_02_NPC_Backpacker_Text_0:
# 80 "data//maps/Route_02/scripts.pory"
	.string "Backpacker$"

Route_02_NPC_Backpacker_Text_1:
# 81 "data//maps/Route_02/scripts.pory"
	.string "This road leads to the Hau'oli Cemetery.\n"
	.string "I wonder what Pokémon live there?$"

Route_02_Pokemon_Delibird_Text_0:
# 91 "data//maps/Route_02/scripts.pory"
	.string "Delibird$"

Route_02_Pokemon_Delibird_Text_1:
# 93 "data//maps/Route_02/scripts.pory"
	.string "Chee-eer!$"

Route_02_NPC_SkullGruntBlockingPath_Text_0:
# 120 "data//maps/Route_02/scripts.pory"
	.string "Grunt A$"

Route_02_NPC_SkullGruntBlockingPath_Text_1:
# 121 "data//maps/Route_02/scripts.pory"
	.string "Sigh... Just don't engage, like the Boss\n"
	.string "told us...$"

Route_02_NPC_SkullGruntBlockingPath_Text_2:
# 130 "data//maps/Route_02/scripts.pory"
	.string "Wait, maybe you could help! I know\n"
	.string "you're against Team Skull or whatever,\l"
	.string "but you should help me out anyway.\p"
	.string "My buddy Grunt B should be around here\n"
	.string "to {COLOR RED}harass the surfers on Big Wave\l"
	.string "Beach{COLOR DARK_GRAY}. If you see him, tell him to get on\l"
	.string "it!$"

Route_02_NPC_FarmerByBeach_Text_0:
# 142 "data//maps/Route_02/scripts.pory"
	.string "Farmer$"

Route_02_NPC_FarmerByBeach_Text_1:
# 143 "data//maps/Route_02/scripts.pory"
	.string "Big Wave Beach is just down those\n"
	.string "stairs. Some folks ride the waves on\l"
	.string "{COLOR BLUE}Mantine{COLOR DARK_GRAY}!$"

Route_02_NPC_BerryFieldsFarmer_Text_0:
# 155 "data//maps/Route_02/scripts.pory"
	.string "Berry Master$"

Route_02_NPC_BerryFieldsFarmer_Text_1:
# 156 "data//maps/Route_02/scripts.pory"
	.string "Ho! You and your Pokémon are doing the\n"
	.string "Island Challenge, yeah?\p"
	.string "Great! Allow me to give you a Berry,\n"
	.string "then.$"

Route_02_NPC_BerryFieldsFarmer_Text_2:
# 161 "data//maps/Route_02/scripts.pory"
	.string "Berries can be most helpful in battle.\n"
	.string "Your Pokémon can eat them for all sorts\l"
	.string "of effects, yes, yes.\p"
	.string "Come now, are you interested in\n"
	.string "becoming a Berry Master like me?$"

Route_02_NPC_BerryFieldsFarmer_Text_3:
# 164 "data//maps/Route_02/scripts.pory"
	.string "{SPEAKER NAME_PLAYER}Like, I guess!$"

Route_02_NPC_BerryFieldsFarmer_Text_4:
# 167 "data//maps/Route_02/scripts.pory"
	.string "Wonderful!\p"
	.string "I'll allow you to {COLOR GREEN}plant Berry Trees{COLOR DARK_GRAY} on my\n"
	.string "soil, just over yonder. Always be sure\l"
	.string "to {COLOR GREEN}harvest wild Berries{COLOR DARK_GRAY} you find in\l"
	.string "Alola, too!$"

Route_02_NPC_BerryFieldsFarmer_Text_5:
# 175 "data//maps/Route_02/scripts.pory"
	.string "Welcome, Berry Master-In-The-Making!\p"
	.string "Have you been using my Berry Fields?\n"
	.string "Always make sure to harvest wild\l"
	.string "Berries across the islands, too.$"

Route_02_Pokemon_Crabrawler_Text_0:
# 186 "data//maps/Route_02/scripts.pory"
	.string "Crabrawler$"

Route_02_Pokemon_Crabrawler_Text_1:
# 188 "data//maps/Route_02/scripts.pory"
	.string "Crab-grab!$"

Route_02_Trainer_BeautyKrystal_Text_0:
# 201 "data//maps/Route_02/scripts.pory"
	.string "Trial-goer! Think you're up to the\n"
	.string "ordeal of challenging a Beauty?$"

Route_02_Trainer_BeautyKrystal_Text_1:
# 202 "data//maps/Route_02/scripts.pory"
	.string "Wow! I bet you're ready for any Trial!$"

Route_02_Trainer_BeautyKrystal_Text_2:
# 204 "data//maps/Route_02/scripts.pory"
	.string "Beauty Krystal$"

Route_02_Trainer_BeautyKrystal_Text_3:
# 205 "data//maps/Route_02/scripts.pory"
	.string "Me? No, I'm not on a Trial. I just like to\n"
	.string "battle people!$"

Route_02_Trainer_SchoolBoyDylan_Text_0:
# 214 "data//maps/Route_02/scripts.pory"
	.string "Preschool pistons, full power!$"

Route_02_Trainer_SchoolBoyDylan_Text_1:
# 215 "data//maps/Route_02/scripts.pory"
	.string "Preschool pistons, stop!$"

Route_02_Trainer_SchoolBoyDylan_Text_2:
# 217 "data//maps/Route_02/scripts.pory"
	.string "School Boy Dylan$"

Route_02_Trainer_SchoolBoyDylan_Text_3:
# 218 "data//maps/Route_02/scripts.pory"
	.string "I learned all about {COLOR BLUE}Drifloon{COLOR DARK_GRAY} in school.\n"
	.string "My friends told me scary stories about\l"
	.string "it, but I think it's cool!$"

Route_02_Trainer_SurferCarlton_Text_0:
# 227 "data//maps/Route_02/scripts.pory"
	.string "Alola! You wanna learn about He'e Nalu,\n"
	.string "riding the waves?$"

Route_02_Trainer_SurferCarlton_Text_1:
# 228 "data//maps/Route_02/scripts.pory"
	.string "Aie, not bad!$"

Route_02_Trainer_SurferCarlton_Text_2:
# 230 "data//maps/Route_02/scripts.pory"
	.string "Surfer Carlton$"

Route_02_Trainer_SurferCarlton_Text_3:
# 231 "data//maps/Route_02/scripts.pory"
	.string "Alolans have been surfing for\n"
	.string "centuries, cousin. You should check out\l"
	.string "{COLOR GREEN}Big Wave Beach{COLOR DARK_GRAY} west of here, yeah!$"

Route_02_Trainer_GentlemanStanley_Text_0:
# 240 "data//maps/Route_02/scripts.pory"
	.string "My {COLOR BLUE}Murkrow{COLOR DARK_GRAY} just loves shiny things!$"

Route_02_Trainer_GentlemanStanley_Text_1:
# 241 "data//maps/Route_02/scripts.pory"
	.string "{COLOR BLUE}Murkrow{COLOR DARK_GRAY}! You must shine brighter!$"

Route_02_Trainer_GentlemanStanley_Text_2:
# 243 "data//maps/Route_02/scripts.pory"
	.string "Gentleman Stanley$"

Route_02_Trainer_GentlemanStanley_Text_3:
# 244 "data//maps/Route_02/scripts.pory"
	.string "All Pokémon have their own quirks. To\n"
	.string "get closer with your Pokémon, you\l"
	.string "should learn theirs.$"

Route_02_Trainer_BreederJay_Text_0:
# 253 "data//maps/Route_02/scripts.pory"
	.string "I'm looking for Berries for my Pokémon\n"
	.string "to hold!$"

Route_02_Trainer_BreederJay_Text_1:
# 254 "data//maps/Route_02/scripts.pory"
	.string "Oh! My Pokémon need some Berries!$"

Route_02_Trainer_BreederJay_Text_2:
# 256 "data//maps/Route_02/scripts.pory"
	.string "Breeder Jay$"

Route_02_Trainer_BreederJay_Text_3:
# 257 "data//maps/Route_02/scripts.pory"
	.string "Berries can be found in piles across\n"
	.string "Alola when they drop from trees. If\l"
	.string "you're serious about getting Berries,\l"
	.string "you should talk to the Berry Master\l"
	.string "just south of here.$"
