# Pokémon Alolan Seaglass

## General Information
This project is essentially my tribute to the Alola Region, my favorite childhood region to explore, recreated in a style reminiscent of classic GBC games with plenty of new content and QOL changes added in.

## Roadmap
- Pokémon GBC Graphics Implementation
    - Front, Back, & Follow Sprites
    - Multi-frame Animations
- Map Preparation
    - Mass-delete Hoenn maps
    - Rename MAPSEC's to Alolan equivalents
    - Create Hau'oli Outskirts Mapsec with Player Home and Professor's Beach

# CREDITS

The biggest props go to the Pokémon Emerald Expansion Team, who continue to develop the incredible engine this project runs on. Without all their help, this project would not be possible.

Feature Branches:
- RavePossum: BW-style Summary Screen
- Montblanc: SWSH-style Party Menu & Bag Menu
- Wiz1989: Emulator Accuracy Check
- Nico: Battle UI Components & code reference
- PCG06: Scalemons Ruleset
- Bivurnum: Overworld Encounters (in collaboration with HashtagMarky and rest of Expansion Team), Fishing Minigame, Pokémon Refresh Mechanics
- PSF: Quest Menu (in collaboration with Skeli and GhoulSlash)
- Archie & Mudskip: Full Screen Start Menu, Field Mugshot System
- Mudskip: BW Battle UI
- HashtagMarky: Rotom Phone Start Menu
- Pokabbie's Pokémon Emerald Rogue:
    - Pokédex code adapted to Alolan Seaglass from Pokémon Emerald Rogue
    - Aio Silver and Lucky Capybara adapted PokéRide to Emerald Expansion, further modified by me
- grunt-lucas: Sample UI code, used as a base for the Region Map UI
- merrp: Key Item Wheel UI used as base for Select Wheel

Tiles:
- Zaebucca, Anima_Nel, and Arex's Asset Packs (all purchased on itch.io) are responsible for the majority of tiles seen in Alolan Seaglass - Huge credit goes to them, please go purchase their tile packs and other artwork to support them!
- Oomer (TeamAquaAssetRepo): Pyukumuku Aquarium

Overworld Sprites:
- Pokémon Inclement Emerald (From TeamAquasAssetRepo): Sparkling item

Pokémon & In-Battle Sprites:
- Individual Pokémon sprite credits are available in other documentation files
    - Special shoutout to SageDeoxys for their INCREDIBLE sprites and animations, without which my projects would be impossible, and to Egg3ggEgg for the wonderful commissions they completed for this game!
- Battle Backgrounds:
    - Combined spritework of CDRX73 and PurrfectDoodle, RavePossum, & Ruki
    - Some background elements (such as rocks or trees) based on tiles by Zaebucca and Anima_Nel
    - Color reduction by Nemo622
- BronzeSwagger: Professor Burnet

UI Sprites:
- Zezitra: Alolan Region Map
- LuigiTKO: Party Menu sprites (Also formed basis for many Pokémon overworld sprites!)

Other:
- Many Alolan Pokémon overworld sprites based on work by the PokéWilds team, primarily by Galenorla (w/ permission!)
- The World of Pokémon Website: Inspiration for many custom Pokédex descriptions and habitats
- Battle Background sprites combined from PurrfectDoodle, RavePossum, and Ruki (Pokémon bases) and u/CDRX73 (Most backgrounds)
    - Note: Building / interior battle background by Princess-Phoenix!


# Known Bugs
### UI & Graphics
- Region Map: After opening the Info window in the Region Map like 30 times, it returns you to field.
    - Explanation: This is a chopped solution to the UI running out of memory lol, but most people probably won't run into this
- Pokédex: Orange Pokémon selection outline upper-right corner occasionally vanishes
    - Explanation: This only seems to occur on the last entry in Pokédex lists, and only when it ends partway through a row. Lowkey, if all dexes just have the right number of Pokémon this can be avoided lol #NowItsAFeature
- Following Pokémon: Immediately appear and disappear instead of smoothly moving in and out of a Poké Ball
    - Explanation: This is an intentional workaround for a few buggy frames caused by MovementAction_EnterPokeball_StepX and MovementAction_ExitPokeball_X, which I have replaced with MovementAction_EnterPokeball_OneStep and MovementAction_ExitPokeball_OneStep functions. I kinda think it adds to the GBC-like charm though lol
- Battle: Single frame of garbled text at the start of battle sometimes
    - Explanation: This is a consequence of messing with mudskip's BW Battle UI. Can't seem to get it to go away, but I think using the fancy new UI is a worthy tradeoff


# Code Stuff lol

script MapName_NPC_NPCName
{
    lock
    faceplayer
    setspeaker("NPC Name")
    
    // before anything else, if the quest is completed, just do a little dialogue line and end early
    questmenu(QUEST_MENU_CHECK_COMPLETE, <QUEST_DEFINE>)
    if(var(VAR_RESULT) == 1) // quest is complete already
    {
        msgbox(format("Quest is complete."))
        closemessage
        release
        end
    }

    // by getting here, we know the quest isn't complete. Do different things based on the active status of the quest!
    questmenu(QUEST_MENU_CHECK_ACTIVE, <QUEST_DEFINE>)
    if(var(VAR_RESULT) == 0) // quest not active yet! Activate it!
    {
        msgbox(format("I need something!"))
        closemessage

        delay(20)
        startquest(<QUEST_DEFINE>)
    }
    else
    {
        msgbox(format("Checking Quest completion."))
        closemessage

        // Check Quest completion
        checkitem(ITEM_QUEST_ITEM)
        delay(30)

        if(var(VAR_RESULT) == FALSE)
        {
            setspeaker("NPC Name")
            msgbox(format("Nope, I still need help."))
            closemessage
            release
            end
        }
        else
        {
            setspeaker("NPC Name")
            msgbox(format("Quest will now be completed. Remove item, give item, etc."))
            closemessage
            
            delay(5)
            giveitem(ITEM_QUEST_REWARD)
            closemessage

            delay(20)
            completequest(<QUEST_DEFINE>)
        }
    }
    release
    end
}