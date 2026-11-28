HauoliCemetery_MapScripts::
	.byte 0


HauoliCemetery_Sign_StoryOfCemetery::
# 5 "data//maps/HauoliCemetery/scripts.pory"
	lock
# 6 "data//maps/HauoliCemetery/scripts.pory"
	msgbox HauoliCemetery_Sign_StoryOfCemetery_Text_0, MSGBOX_SIGN
# 7 "data//maps/HauoliCemetery/scripts.pory"
	closemessage
# 8 "data//maps/HauoliCemetery/scripts.pory"
	release
	end


HauoliCemetery_Sign_Offering::
# 14 "data//maps/HauoliCemetery/scripts.pory"
	lock
# 15 "data//maps/HauoliCemetery/scripts.pory"
	msgbox HauoliCemetery_Sign_Offering_Text_0, MSGBOX_YESNO
# 16 "data//maps/HauoliCemetery/scripts.pory"
	closemessage
# 17 "data//maps/HauoliCemetery/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq HauoliCemetery_Sign_Offering_2
HauoliCemetery_Sign_Offering_1:
# 23 "data//maps/HauoliCemetery/scripts.pory"
	release
	end

HauoliCemetery_Sign_Offering_2:
	goto HauoliCemetery_Sign_Offering_1


HauoliCemetery_NPC_Veteran::
# 29 "data//maps/HauoliCemetery/scripts.pory"
	lock
# 30 "data//maps/HauoliCemetery/scripts.pory"
	faceplayer
# 31 "data//maps/HauoliCemetery/scripts.pory"
	setspeaker HauoliCemetery_NPC_Veteran_Text_0
# 32 "data//maps/HauoliCemetery/scripts.pory"
	msgbox HauoliCemetery_NPC_Veteran_Text_1
# 33 "data//maps/HauoliCemetery/scripts.pory"
	closemessage
# 34 "data//maps/HauoliCemetery/scripts.pory"
	release
	end


HauoliCemetery_Trainer_OfficeWorkerJeremy::
# 40 "data//maps/HauoliCemetery/scripts.pory"
	trainerbattle_single TRAINER_OFFICE_WORKER_JEREMY, HauoliCemetery_Trainer_OfficeWorkerJeremy_Text_0, HauoliCemetery_Trainer_OfficeWorkerJeremy_Text_1
# 44 "data//maps/HauoliCemetery/scripts.pory"
	setspeaker HauoliCemetery_Trainer_OfficeWorkerJeremy_Text_2
# 45 "data//maps/HauoliCemetery/scripts.pory"
	msgbox HauoliCemetery_Trainer_OfficeWorkerJeremy_Text_3
# 46 "data//maps/HauoliCemetery/scripts.pory"
	closemessage
# 47 "data//maps/HauoliCemetery/scripts.pory"
	release
	end


HauoliCemetery_Trainer_FarmerIkue::
# 53 "data//maps/HauoliCemetery/scripts.pory"
	trainerbattle_single TRAINER_FARMER_IKUE, HauoliCemetery_Trainer_FarmerIkue_Text_0, HauoliCemetery_Trainer_FarmerIkue_Text_1
# 57 "data//maps/HauoliCemetery/scripts.pory"
	setspeaker HauoliCemetery_Trainer_FarmerIkue_Text_2
# 58 "data//maps/HauoliCemetery/scripts.pory"
	msgbox HauoliCemetery_Trainer_FarmerIkue_Text_3
# 59 "data//maps/HauoliCemetery/scripts.pory"
	closemessage
# 60 "data//maps/HauoliCemetery/scripts.pory"
	release
	end


HauoliCemetery_Trainer_SchoolGirlMalia::
# 66 "data//maps/HauoliCemetery/scripts.pory"
	trainerbattle_single TRAINER_SCHOOL_GIRL_MALIA, HauoliCemetery_Trainer_SchoolGirlMalia_Text_0, HauoliCemetery_Trainer_SchoolGirlMalia_Text_1
# 70 "data//maps/HauoliCemetery/scripts.pory"
	setspeaker HauoliCemetery_Trainer_SchoolGirlMalia_Text_2
# 71 "data//maps/HauoliCemetery/scripts.pory"
	msgbox HauoliCemetery_Trainer_SchoolGirlMalia_Text_3
# 72 "data//maps/HauoliCemetery/scripts.pory"
	closemessage
# 73 "data//maps/HauoliCemetery/scripts.pory"
	release
	end


HauoliCemetery_Sign_StoryOfCemetery_Text_0:
# 6 "data//maps/HauoliCemetery/scripts.pory"
	.string "The Legend of Hau'oli Cemetery\p"
	.string "According to Alolan legend, the first\n"
	.string "settlers of Melemele Island were two\l"
	.string "brothers, outcast from their home for\l"
	.string "the crime of standing against a tyrant\l"
	.string "Chief who abused his Pokémon.\p"
	.string "Great {COLOR BLUE}Tapu Koko{COLOR DARK_GRAY} saw their bravery and\n"
	.string "called upon the Pokémon of Melemele\l"
	.string "Island to bring the brothers Berries to\l"
	.string "feast upon.\p"
	.string "Laid to rest on either side of this sign,\n"
	.string "these brothers continue to receive\l"
	.string "offerings of Berries from grateful\l"
	.string "people and Pokémon alike.$"

HauoliCemetery_Sign_Offering_Text_0:
# 15 "data//maps/HauoliCemetery/scripts.pory"
	.string "The final resting place of one of the\n"
	.string "Melemele Island brothers.\p"
	.string "Leave a Berry to pay respects?$"

HauoliCemetery_NPC_Veteran_Text_0:
# 31 "data//maps/HauoliCemetery/scripts.pory"
	.string "Veteran$"

HauoliCemetery_NPC_Veteran_Text_1:
# 32 "data//maps/HauoliCemetery/scripts.pory"
	.string "Some find cemeteries macabre, but I\n"
	.string "find the solitude soothing. As long as\l"
	.string "we continue to visit, no one laid to rest\l"
	.string "here has been truly forgotten.$"

HauoliCemetery_Trainer_OfficeWorkerJeremy_Text_0:
# 41 "data//maps/HauoliCemetery/scripts.pory"
	.string "When I come to the cemetery... it's no\n"
	.string "good because I get so mournful.$"

HauoliCemetery_Trainer_OfficeWorkerJeremy_Text_1:
# 42 "data//maps/HauoliCemetery/scripts.pory"
	.string "I'll... I'll try to hold back my tears.$"

HauoliCemetery_Trainer_OfficeWorkerJeremy_Text_2:
# 44 "data//maps/HauoliCemetery/scripts.pory"
	.string "Office Worker Jeremy$"

HauoliCemetery_Trainer_OfficeWorkerJeremy_Text_3:
# 45 "data//maps/HauoliCemetery/scripts.pory"
	.string "People and Pokémon are buried here\n"
	.string "together... How beautiful, and how sad.$"

HauoliCemetery_Trainer_FarmerIkue_Text_0:
# 54 "data//maps/HauoliCemetery/scripts.pory"
	.string "I'll use the moves it was so good at!$"

HauoliCemetery_Trainer_FarmerIkue_Text_1:
# 55 "data//maps/HauoliCemetery/scripts.pory"
	.string "{COLOR BLUE}Pikachu{COLOR DARK_GRAY}...$"

HauoliCemetery_Trainer_FarmerIkue_Text_2:
# 57 "data//maps/HauoliCemetery/scripts.pory"
	.string "Farmer Ikue$"

HauoliCemetery_Trainer_FarmerIkue_Text_3:
# 58 "data//maps/HauoliCemetery/scripts.pory"
	.string "Countless people and Pokémon have\n"
	.string "come before us, but all their stories\l"
	.string "end the same way...$"

HauoliCemetery_Trainer_SchoolGirlMalia_Text_0:
# 67 "data//maps/HauoliCemetery/scripts.pory"
	.string "Whee! It's a battle!$"

HauoliCemetery_Trainer_SchoolGirlMalia_Text_1:
# 68 "data//maps/HauoliCemetery/scripts.pory"
	.string "Why! I lost!$"

HauoliCemetery_Trainer_SchoolGirlMalia_Text_2:
# 70 "data//maps/HauoliCemetery/scripts.pory"
	.string "School Girl Malia$"

HauoliCemetery_Trainer_SchoolGirlMalia_Text_3:
# 71 "data//maps/HauoliCemetery/scripts.pory"
	.string "My Mama told me to come here and learn\n"
	.string "stuff about old people. But why would I\l"
	.string "do that?$"
