VerdantCavern_PokemonCenter_MapScripts::
	.byte 0


VerdantCavern_PokemonCenter_NPC_AlolanNurse::
# 5 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	lock
# 6 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	faceplayer
# 7 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_0
# 8 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	msgbox VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_1
# 9 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	waitmessage
# 10 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_0
# 11 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	msgbox VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_2, MSGBOX_YESNO
# 12 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq VerdantCavern_PokemonCenter_NPC_AlolanNurse_2
# 34 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_0
# 35 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	msgbox VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_5
# 36 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	closemessage
VerdantCavern_PokemonCenter_NPC_AlolanNurse_1:
# 38 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	release
	end

VerdantCavern_PokemonCenter_NPC_AlolanNurse_2:
# 14 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_0
# 15 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	msgbox VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_3
# 16 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	closemessage
# 17 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	applymovement VAR_LAST_TALKED, VerdantCavern_PokemonCenter_NPC_AlolanNurse_Movement_0
# 18 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	waitmovement 0
# 19 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	special HealPlayerParty
# 20 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	callnative UpdateFollowingPokemon
# 21 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	delay 10
# 24 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setrespawn HEAL_LOCATION_VERDANT_CAVERN_OUTSIDE
# 26 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	applymovement VAR_LAST_TALKED, Movement_PkmnCenterNurse_Bow
# 27 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	waitmovement 0
# 28 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_0
# 29 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	msgbox VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_4
# 30 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	closemessage
	goto VerdantCavern_PokemonCenter_NPC_AlolanNurse_1


VerdantCavern_PokemonCenter_NPC_MartClerk::
# 44 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	lock
# 45 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_MartClerk_Text_0
# 46 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	message VerdantCavern_PokemonCenter_NPC_MartClerk_Text_1
# 47 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	waitmessage
# 48 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	pokemart Mart_VerdantCavern
# 49 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_MartClerk_Text_0
# 50 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	msgbox VerdantCavern_PokemonCenter_NPC_MartClerk_Text_2
# 51 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	release
	end


	.align 2
# 55 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
Mart_VerdantCavern:
# 56 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_POKE_BALL
# 57 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_POTION
# 58 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 59 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 60 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_AWAKENING
# 61 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 62 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_ICE_HEAL
# 63 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_REPEL
	.2byte ITEM_NONE

VerdantCavern_PokemonCenter_NPC_CafeStaff::
# 68 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	lock
# 69 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_CafeStaff_Text_0
# 70 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	message VerdantCavern_PokemonCenter_NPC_CafeStaff_Text_1
# 71 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	waitmessage
# 72 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	pokemart Cafe_VerdantCavern
# 73 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_CafeStaff_Text_0
# 74 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	msgbox VerdantCavern_PokemonCenter_NPC_MartClerk_Text_2
# 75 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	release
	end


	.align 2
# 79 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
Cafe_VerdantCavern:
# 80 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_FRESH_WATER
# 81 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_SODA_POP
# 82 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_LEMONADE
# 83 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.2byte ITEM_MOOMOO_MILK
	.2byte ITEM_NONE

VerdantCavern_PokemonCenter_NPC_Lass::
# 90 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	lock
# 91 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	faceplayer
# 92 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_Lass_Text_0
# 93 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	msgbox VerdantCavern_PokemonCenter_NPC_Lass_Text_1
# 94 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	closemessage
# 95 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	release
	end


VerdantCavern_PokemonCenter_NPC_Youngster::
# 101 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	lock
# 102 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	faceplayer
# 103 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_Youngster_Text_0
# 104 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	msgbox VerdantCavern_PokemonCenter_NPC_Youngster_Text_1
# 105 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	closemessage
# 106 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	release
	end


VerdantCavern_PokemonCenter_NPC_Sightseer::
# 112 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	lock
# 113 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	faceplayer
# 114 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	setspeaker VerdantCavern_PokemonCenter_NPC_Sightseer_Text_0
# 115 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	msgbox VerdantCavern_PokemonCenter_NPC_Sightseer_Text_1
# 116 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	closemessage
# 117 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	release
	end


# 17 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
VerdantCavern_PokemonCenter_NPC_AlolanNurse_Movement_0:
# 17 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	walk_in_place_slow_left
# 17 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	walk_in_place_slow_left
# 17 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	walk_in_place_slow_left
# 17 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	delay_16
# 17 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	face_down
# 17 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	step_end

VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_0:
# 7 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Nurse$"

VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_1:
# 8 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Alola, welcome to the Verdant Cavern\n"
	.string "Pokémon Center!$"

VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_2:
# 11 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Would you like to heal your Pokémon?$"

VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_3:
# 15 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Great! I'll take your Pokémon for a\n"
	.string "moment...$"

VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_4:
# 29 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Your Pokémon are feeling better. Have a\n"
	.string "good day!$"

VerdantCavern_PokemonCenter_NPC_AlolanNurse_Text_5:
# 35 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Come back soon!$"

VerdantCavern_PokemonCenter_NPC_MartClerk_Text_0:
# 45 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Clerk$"

VerdantCavern_PokemonCenter_NPC_MartClerk_Text_1:
# 46 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Welcome How can I help you?$"

VerdantCavern_PokemonCenter_NPC_MartClerk_Text_2:
# 50 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Come on back now!$"

VerdantCavern_PokemonCenter_NPC_CafeStaff_Text_0:
# 69 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Cafe Staff$"

VerdantCavern_PokemonCenter_NPC_CafeStaff_Text_1:
# 70 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Alola, cuz! How can I help ya?$"

VerdantCavern_PokemonCenter_NPC_Lass_Text_0:
# 92 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Lass$"

VerdantCavern_PokemonCenter_NPC_Lass_Text_1:
# 93 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "I caught way too many cute Pokémon to\n"
	.string "carry with me at once, so I stored some\l"
	.string "in the PC!$"

VerdantCavern_PokemonCenter_NPC_Youngster_Text_0:
# 103 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Youngster$"

VerdantCavern_PokemonCenter_NPC_Youngster_Text_1:
# 104 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Heh, I caught a {COLOR BLUE}Rattata{COLOR DARK_GRAY} just outside\n"
	.string "Verdant Cavern! It's easily in the top\l"
	.string "percentage.$"

VerdantCavern_PokemonCenter_NPC_Sightseer_Text_0:
# 114 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Sightseer$"

VerdantCavern_PokemonCenter_NPC_Sightseer_Text_1:
# 115 "data//maps/VerdantCavern_PokemonCenter/scripts.pory"
	.string "Turns out, Verdant Cavern is a space\n"
	.string "considered sacred by {COLOR BLUE}Tapu Koko{COLOR DARK_GRAY}.\l"
	.string "Outsiders can't even approach without\l"
	.string "permission!$"
