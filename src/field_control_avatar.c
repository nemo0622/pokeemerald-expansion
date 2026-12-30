#include "global.h"
#include "amie_refresh.h"
#include "battle_setup.h"
#include "bike.h"
#include "bg.h"
#include "coord_event_weather.h"
#include "daycare.h"
#include "debug.h"
#include "dexnav.h"
#include "faraway_island.h"
#include "field_specials.h"
#include "event_data.h"
#include "event_object_lock.h"
#include "event_object_movement.h"
#include "event_scripts.h"
#include "fieldmap.h"
#include "field_control_avatar.h"
#include "field_message_box.h"
#include "field_move.h"
#include "field_effect.h"
#include "field_player_avatar.h"
#include "field_poison.h"
#include "field_screen_effect.h"
#include "field_specials.h"
#include "fldeff_misc.h"
#include "follower_npc.h"
#include "gpu_regs.h"
#include "graphics.h"
#include "item.h"
#include "item_icon.h"
#include "item_menu.h"
#include "item_use.h"
#include "link.h"
#include "map_name_popup.h"
#include "match_call.h"
#include "menu.h"
#include "metatile_behavior.h"
#include "nemo_ui_helper.h"
#include "overworld.h"
#include "palette.h"
#include "pokemon.h"
#include "pokeride.h"
#include "rotom_start_menu.h"
#include "safari_zone.h"
#include "script.h"
#include "secret_base.h"
#include "sound.h"
#include "start_menu.h"
#include "trainer_see.h"
#include "trainer_hill.h"
#include "vs_seeker.h"
#include "wild_encounter.h"
#include "wild_encounter_ow.h"
#include "constants/event_bg.h"
#include "constants/event_objects.h"
#include "constants/field_poison.h"
#include "constants/layouts.h"
#include "constants/metatile_behaviors.h"
#include "constants/rgb.h"
#include "constants/songs.h"
#include "constants/trainer_hill.h"

static EWRAM_DATA u8 sWildEncounterImmunitySteps = 0;
static EWRAM_DATA u16 sPrevMetatileBehavior = 0;

COMMON_DATA u8 gSelectedObjectEvent = 0;

static void GetPlayerPosition(struct MapPosition *);
static void GetInFrontOfPlayerPosition(struct MapPosition *);
static u16 GetPlayerCurMetatileBehavior(int);
static bool8 TryStartInteractionScript(struct MapPosition *, u16, enum Direction);
static const u8 *GetInteractionScript(struct MapPosition *, u8, enum Direction);
static const u8 *GetInteractedObjectEventScript(struct MapPosition *, u8, enum Direction);
static const u8 *GetInteractedBackgroundEventScript(struct MapPosition *, u8, enum Direction);
static const u8 *GetInteractedMetatileScript(struct MapPosition *, u8, enum Direction);
static const u8 *GetInteractedWaterScript(struct MapPosition *, u8, enum Direction);
static bool32 TrySetupDiveDownScript(void);
static bool32 TrySetupDiveEmergeScript(void);
static bool8 TryStartStepBasedScript(struct MapPosition *, u16, enum Direction);
static bool8 CheckStandardWildEncounter(u16);
static bool8 TryArrowWarp(struct MapPosition *, u16, enum Direction);
static bool8 IsWarpMetatileBehavior(u16);
static bool8 IsArrowWarpMetatileBehavior(u16, enum Direction);
static s8 GetWarpEventAtMapPosition(struct MapHeader *, struct MapPosition *);
static void SetupWarp(struct MapHeader *, s8, struct MapPosition *);
static bool8 TryDoorWarp(struct MapPosition *, u16, enum Direction);
static s8 GetWarpEventAtPosition(struct MapHeader *, u16, u16, u8);
static const u8 *GetCoordEventScriptAtPosition(struct MapHeader *, u16, u16, u8);
static const struct BgEvent *GetBackgroundEventAtPosition(struct MapHeader *, u16, u16, u8);
static bool8 TryStartCoordEventScript(struct MapPosition *);
static bool8 TryStartWarpEventScript(struct MapPosition *, u16);
static bool8 TryStartMiscWalkingScripts(u16);
static bool8 TryStartStepCountScript(u16);
static void UpdateFriendshipStepCounter(void);
static void UpdateFollowerStepCounter(void);
#if OW_POISON_DAMAGE < GEN_5
static bool8 UpdatePoisonStepCounter(void);
#endif // OW_POISON_DAMAGE
static bool32 TrySetUpWalkIntoSignpostScript(struct MapPosition *position, u32 metatileBehavior, enum Direction playerDirection);
static void SetMsgSignPostAndVarFacing(enum Direction playerDirection);
static void SetUpWalkIntoSignScript(const u8 *script, enum Direction playerDirection);
static u32 GetFacingSignpostType(u16 metatileBehvaior, enum Direction direction);
static const u8 *GetSignpostScriptAtMapPosition(struct MapPosition *position);

// Control Wheel stuff
// Immune to blending; doesn't conflict with tags in event_object_movement
#define PAL_TAG_SELECT_WHEEL  0x9000
static void Task_SelectWheel(u8 taskId);

// Note - other graphics referenced in item_icon.c!
static const u32 sSelectWheelBoxGfx[] = INCGFX_U32("graphics/select_wheel/select_wheel_box.png", ".4bpp");
static const u16 sSelectWheelBoxPal[] = INCGFX_U16("graphics/select_wheel/select_wheel_box.png", ".gbapal");
static const struct SpritePalette sSpritePalette_SelectWheelBox = {
    .data = sSelectWheelBoxPal,
    .tag = PAL_TAG_SELECT_WHEEL,
};

static const struct SpriteFrameImage sPicTable_SelectWheelBox[] = {
    obj_frame_tiles(sSelectWheelBoxGfx),
};

const struct OamData sOam_SelectWheelBox = {
    .shape = SPRITE_SHAPE(32x32),
    .size = SPRITE_SIZE(32x32),
    .priority = 1,
    .objMode = ST_OAM_OBJ_NORMAL,
    .affineMode = ST_OAM_AFFINE_DOUBLE,
};

const struct OamData sOam_SelectWheelBoxWin = {
    .shape = SPRITE_SHAPE(32x32),
    .size = SPRITE_SIZE(32x32),
    .priority = 1,
    .objMode = ST_OAM_OBJ_WINDOW,
    .affineMode = ST_OAM_AFFINE_OFF,
};

static const union AnimCmd sSpriteAnim_SelectWheelBox[] =
{
    ANIMCMD_FRAME(0, 0),
    ANIMCMD_END
};

static const union AnimCmd *const sSpriteAnimTable_SelectWheelBox[] =
{
    sSpriteAnim_SelectWheelBox
};

static const union AffineAnimCmd sAffineAnim_SelectWheelBox0[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sAffineAnim_SelectWheelBox1[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0xC0, 0),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sAffineAnim_SelectWheelBox2[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x80, 0),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sAffineAnim_SelectWheelBox3[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x40, 0),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sAffineAnim_SelectWheelBoxGrow0[] =
{
    AFFINEANIMCMD_FRAME(0xE0, 0xE0, 0, 0),
    AFFINEANIMCMD_FRAME(0xC0, 0xC0, 0, 0),
    AFFINEANIMCMD_FRAME(0xE0, 0xE0, 0, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(0x110, 0x120, 0, 0),
    AFFINEANIMCMD_FRAME(0x120, 0x120, 0, 0),
    AFFINEANIMCMD_FRAME(0x110, 0x110, 0, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sAffineAnim_SelectWheelBoxGrow1[] =
{
    AFFINEANIMCMD_FRAME(0xE0, 0xE0, 0xC0, 0),
    AFFINEANIMCMD_FRAME(0xC0, 0xC0, 0xC0, 0),
    AFFINEANIMCMD_FRAME(0xE0, 0xE0, 0xC0, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0xC0, 0),
    AFFINEANIMCMD_FRAME(0x110, 0x120, 0xC0, 0),
    AFFINEANIMCMD_FRAME(0x120, 0x120, 0xC0, 0),
    AFFINEANIMCMD_FRAME(0x110, 0x110, 0xC0, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0xC0, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0xC0, 0),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sAffineAnim_SelectWheelBoxGrow2[] =
{
    AFFINEANIMCMD_FRAME(0xE0, 0xE0, 0x80, 0),
    AFFINEANIMCMD_FRAME(0xC0, 0xC0, 0x80, 0),
    AFFINEANIMCMD_FRAME(0xE0, 0xE0, 0x80, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x80, 0),
    AFFINEANIMCMD_FRAME(0x110, 0x120, 0x80, 0),
    AFFINEANIMCMD_FRAME(0x120, 0x120, 0x80, 0),
    AFFINEANIMCMD_FRAME(0x110, 0x110, 0x80, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x80, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x80, 0),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sAffineAnim_SelectWheelBoxGrow3[] =
{
    AFFINEANIMCMD_FRAME(0xE0, 0xE0, 0x40, 0),
    AFFINEANIMCMD_FRAME(0xC0, 0xC0, 0x40, 0),
    AFFINEANIMCMD_FRAME(0xE0, 0xE0, 0x40, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x40, 0),
    AFFINEANIMCMD_FRAME(0x110, 0x120, 0x40, 0),
    AFFINEANIMCMD_FRAME(0x120, 0x120, 0x40, 0),
    AFFINEANIMCMD_FRAME(0x110, 0x110, 0x40, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x40, 0),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x40, 0),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd *const sAffineAnims_SelectWheelBox[] =
{
    sAffineAnim_SelectWheelBox0,
    sAffineAnim_SelectWheelBox1,
    sAffineAnim_SelectWheelBox2,
    sAffineAnim_SelectWheelBox3,
    sAffineAnim_SelectWheelBoxGrow0,
    sAffineAnim_SelectWheelBoxGrow1,
    sAffineAnim_SelectWheelBoxGrow2,
    sAffineAnim_SelectWheelBoxGrow3,
};

static const struct SpriteTemplate sSpriteTemplate_SelectWheelBox = {
    .tileTag = PAL_TAG_SELECT_WHEEL,
    .paletteTag = PAL_TAG_SELECT_WHEEL,
    .oam = &sOam_SelectWheelBox,
    .anims = sSpriteAnimTable_SelectWheelBox,
    .images = sPicTable_SelectWheelBox,
    .affineAnims = sAffineAnims_SelectWheelBox,
    .callback = SpriteCallbackDummy,
};

static const struct SpriteTemplate sSpriteTemplate_SelectWheelBoxWin = {
    .tileTag = PAL_TAG_SELECT_WHEEL,
    .paletteTag = PAL_TAG_SELECT_WHEEL,
    .oam = &sOam_SelectWheelBoxWin,
    .anims = sSpriteAnimTable_SelectWheelBox,
    .images = sPicTable_SelectWheelBox,
    .affineAnims = sAffineAnims_SelectWheelBox,
    .callback = SpriteCallbackDummy,
};

static const u8 sSelectWheelBoxXPos[4] = {(DISPLAY_WIDTH / 2), (DISPLAY_WIDTH / 2) + 32, (DISPLAY_WIDTH / 2), (DISPLAY_WIDTH / 2) - 32};
static const u8 sSelectWheelBoxYPos[4] = {(DISPLAY_HEIGHT / 2) - 32, (DISPLAY_HEIGHT / 2), (DISPLAY_HEIGHT / 2) + 32, (DISPLAY_HEIGHT / 2)};

// static EWRAM_DATA u16 ALIGNED(4) sSelectWheelExtraPalette[16] = {0}; // Not used anymore I dont think
EWRAM_DATA bool8 selectWheelPageTwo = FALSE; // FALSE = Page 1, TRUE = Page 2 (PokéRide options)

#define tUsingRegisteredKeyItem data[3] // See usage in item_use.c

// Returns [1-4] based on dpad, or 0 otherwise
static u32 DpadInputToRegisteredItemIndex() {
    u32 i = 0;
    if (JOY_NEW(DPAD_UP))
        i = 1;
    else if (JOY_NEW(DPAD_RIGHT))
        i = 2;
    else if (JOY_NEW(DPAD_DOWN))
        i = 3;
    else if (JOY_NEW(DPAD_LEFT))
        i = 4;
    
    return i;
}

bool8 UseSelectWheelOnField(void)
{

    u32 taskId;

    HideMapNamePopUpWindow();
    ChangeBgY_ScreenOff(0, 0, BG_COORD_SET);

    selectWheelPageTwo = FALSE;

    LockPlayerFieldControls();
    FreezeObjectEvents();
    PlayerFreeze();
    StopPlayerAvatar();
    taskId = CreateTask(Task_SelectWheel, 8);
    gTasks[taskId].tUsingRegisteredKeyItem = TRUE;

    return TRUE;

}

// static void HBlankCB_SelectWheel(void) {
//     u32 vCount = REG_VCOUNT;
//     if (vCount >= DISPLAY_HEIGHT) {
//         sSelectWheelExtraPalette[0] = 0;
//         return;
//     }
//     // Copy item 3
//     if (vCount >= 64 && sSelectWheelExtraPalette[0] == 0) {
//         CpuFastCopy(sSelectWheelExtraPalette, (void *)(BG_PLTT + PLTT_ID(13) * 2), PLTT_SIZE_4BPP);
//         sSelectWheelExtraPalette[0] = 0x8000;
//     }
// }

#define tState data[0]
// 4 box sprites
#define tBoxSprite (data + 1)
#define tBoxWinSprite (data + 5)
// 4 icon windows
#define tIconWindow (data + 9)

// Free Select Wheel gfx using sprites & windows from task data
static void FreeSelectWheelGfx(s16 *data) {
    u32 i;
    struct Sprite *sprite;
    FreeSpriteTilesByTag(PAL_TAG_SELECT_WHEEL);
    FreeSpritePaletteByTag(PAL_TAG_SELECT_WHEEL);
    // free box sprites
    for (i = 0; i < 8; i++) {
        if (tBoxSprite[i] >= MAX_SPRITES)
            continue;
        sprite = &gSprites[tBoxSprite[i]];
        FreeSpriteOamMatrix(sprite);
        DestroySprite(sprite);
    }
    // free item windows
    for (i = 0; i < 4; i++) {
        if (tIconWindow[i] == WINDOW_NONE)
            continue;
        FillWindowPixelBuffer(tIconWindow[i], 0);
        // CopyWindowToVram(tIconWindow[i], COPYWIN_GFX);
        ClearStdWindowAndFrame(tIconWindow[i], TRUE); // Clears window and prevents artifacting bug
        RemoveWindow(tIconWindow[i]);
    }
    SetHBlankCallback(NULL);
}

static void Task_SelectWheel(u8 taskId) {
    u32 i, j;
    s16 *data = gTasks[taskId].data;
    struct Sprite *sprite;
    switch (tState)
    {
    case 0:
    {
        LoadSpritePalette(&sSpritePalette_SelectWheelBox);
        LoadSpriteSheetByTemplate(&sSpriteTemplate_SelectWheelBox, 0, 0);

        for (i = 0; i < 4; i++) {
            // Create box sprite
            tBoxSprite[i] = j = CreateSprite(&sSpriteTemplate_SelectWheelBox, sSelectWheelBoxXPos[i], sSelectWheelBoxYPos[i], 0);
            if (j < MAX_SPRITES)
                StartSpriteAffineAnim(&gSprites[j], i);
            tBoxWinSprite[i] = MAX_SPRITES;
            
            // For each registered item the player has, create a window and blit its icon to it
            tIconWindow[i] = WINDOW_NONE;
            tIconWindow[i] = j = AddWindowParameterized(0, sSelectWheelBoxXPos[i] / 8 - 2, sSelectWheelBoxYPos[i] / 8 - 2, 4, 4, i == 3 ? 13 : 13 + i, 16*(i+9));
            if (j == WINDOW_NONE)
                continue;
            PutWindowTilemap(j);

            // Depending on which box we're loading, load different gfx
            // The modified BlitSelectWheelIconToWindow function in item_icon.c handles this
            if(!selectWheelPageTwo)
            {
                // Page 1 - Basic Select options
                switch(j)
                {
                    case 1: // Up arrow - PokéRide
                        BlitSelectWheelIconToWindow(1, j, 4, 4, NULL);
                        break;
                    case 2: // Right arrow - Pokémon Refresh
                        BlitSelectWheelIconToWindow(2, j, 4, 4, NULL);
                        break;
                    case 3: // Down arrow - Selected Item (if any)
                        BlitSelectWheelIconToWindow(3, j, 4, 4, NULL);
                        break;
                    case 4: // Left arrow - Rotom Reality?
                    default:
                        BlitSelectWheelIconToWindow(4, j, 4, 4, NULL);
                        break;
                }
            }
            else
            {
                // Page 2 - PokéRide options
                switch(j)
                {
                    case 1: // Up arrow - Tauros Charge
                        BlitSelectWheelIconToWindow(5, j, 4, 4, NULL);
                        break;
                    case 2: // Right arrow - Dodrio Graze
                        BlitSelectWheelIconToWindow(6, j, 4, 4, NULL);
                        break;
                    case 3: // Down arrow - Archeops Glide
                        BlitSelectWheelIconToWindow(7, j, 4, 4, NULL);
                        break;
                    case 4: // Left arrow - Mudsdale Shove
                    default:
                        BlitSelectWheelIconToWindow(8, j, 4, 4, NULL);
                        break;
                }
            }

            CopyWindowToVram(j, COPYWIN_FULL);
        }
        // SetHBlankCallback(HBlankCB_SelectWheel);
        // EnableInterrupts(INTR_FLAG_VBLANK | INTR_FLAG_HBLANK); // This fixes a flickering bug when commented out... ok
        PlaySE(SE_WIN_OPEN);
        // in dark caves, we need to spawn OBJWIN sprites to show the boxes
        tState = (gSaveBlock1Ptr->flashLevel > 1) ? 4 : 1;
        break;
    }
    case 1: // process input
    {
        if (JOY_NEW(B_BUTTON) || JOY_NEW(SELECT_BUTTON)) {
            PlaySE(SE_SELECT);
            tState = 3; // destroy and unfreeze
            break;
        }

        i = DpadInputToRegisteredItemIndex();

        if (i == 0 || data[i] == MAX_SPRITES)
            break;

        if(!selectWheelPageTwo)
        {
            switch(i)
            {
                case 1: // Up arrow - PokéRide
                    if(!FlagGet(FLAG_UNLOCKED_POKERIDE_TAUROS_CHARGE)) // No Tauros yet, then no PokéRide!
                    {
                        PlaySE(SE_WALL_HIT); StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1); data[15] = data[i];
                        tState = 7; // Wait for affine animation to finish before returning to input
                        return;
                    }
                    // Only reach here if Tauros unlocked - begin switching to PokéRide page!
                    selectWheelPageTwo = TRUE;
                    PlaySE(SE_SELECT);
                    StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1);
                    data[15] = data[i];
                    tState = 5; // Wait for PokéRide page switch animation
                    return;
                    break;
                case 2: // Right arrow - Pokémon Refresh
                    if(!FlagGet(FLAG_UNLOCKED_REFRESH)) // No Pokémon Refresh unlocked yet
                    {
                        PlaySE(SE_WALL_HIT); StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1); data[15] = data[i];
                        tState = 7; // Wait for affine animation to finish before returning to input
                        return;
                    }
                    PlaySE(SE_SELECT);
                    StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1);
                    data[15] = data[i];
                    tState = 10; // Wait for Pokémon Amie fade animation
                    return;
                    break;
                case 3: // Down arrow - Selected Item (if any)
                    if(gSaveBlock1Ptr->registeredItem != ITEM_NONE)
                    {
                        // Get selected item from saveblock and store in special var
                        gSpecialVar_ItemId = gSaveBlock1Ptr->registeredItem;
                    }
                    else
                    {
                        // No selected item, just affine anim and keep waiting
                        PlaySE(SE_WALL_HIT); StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1); data[15] = data[i];
                        tState = 7; // Wait for affine animation to finish before returning to input
                        return;
                    }
                    break;
                case 4: // Left arrow - Rotom Reality?
                default:
                    if(!FlagGet(FLAG_SYS_POKEDEX_GET))
                    {
                        // No Rotom Phone yet... dang girl play the game!
                        PlaySE(SE_WALL_HIT); StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1); data[15] = data[i];
                        tState = 7; // Wait for affine animation to finish before returning to input
                        return;
                    }
                    PlaySE(SE_SELECT);
                    StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1);
                    data[15] = data[i];
                    tState = 6; // Wait for Rotom Reality fade animation
                    return;
                    break;
            }
        }
        else
        {
            switch(i)
            {
                case 1: // Up arrow - Tauros Charge
                    if(FlagGet(FLAG_UNLOCKED_POKERIDE_TAUROS_CHARGE))
                    {
                        gSaveBlock3Ptr->pokeRideId = 1;
                        gSpecialVar_ItemId = ITEM_SEL_WHEEL_TAUROS_CHARGE;
                    }
                    else
                    {
                        PlaySE(SE_WALL_HIT);
                        StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1);
                        data[15] = data[i];
                        tState = 7; // Wait for affine animation to finish before returning to input
                        return;
                    }
                    break;
                case 2: // Right arrow - Dodrio Graze
                    if(FlagGet(FLAG_UNLOCKED_POKERIDE_DODRIO_GRAZE))
                    {
                        gSaveBlock3Ptr->pokeRideId = 2;
                        gSpecialVar_ItemId = ITEM_SEL_WHEEL_DODRIO_GRAZE;
                    }
                    else
                    {
                        PlaySE(SE_WALL_HIT);
                        StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1);
                        data[15] = data[i];
                        tState = 7; // Wait for affine animation to finish before returning to input
                        return;
                    }
                    break;
                case 3: // Down arrow - Archeops Glide
                    if(FlagGet(FLAG_UNLOCKED_POKERIDE_ARCHEOPS_GLIDE))
                    {
                        PlaySE(SE_SELECT);
                        StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1);
                        data[15] = data[i];
                        tState = 8; // Wait for window animation before fly
                        return;
                    }
                    else
                    {
                        PlaySE(SE_WALL_HIT);
                        StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1);
                        data[15] = data[i];
                        tState = 7; // Wait for affine animation to finish before returning to input
                        return;
                    }
                    break;
                case 4: // Left arrow - Mudsdale Shove
                    if(FlagGet(FLAG_UNLOCKED_POKERIDE_MUDSDALE_SHOVE))
                    {
                        gSaveBlock3Ptr->pokeRideId = 3;
                        gSpecialVar_ItemId = ITEM_SEL_WHEEL_MUDSDALE_SHOVE;
                    }
                    else
                    {
                        PlaySE(SE_WALL_HIT);
                        StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1);
                        data[15] = data[i];
                        tState = 7; // Wait for affine animation to finish before returning to input
                        return;
                    }
                    break;
                default:
                    break;
            }
        }

        PlaySE(SE_SELECT);
        StartSpriteAffineAnim(&gSprites[data[i]], i + 4 - 1);
        data[15] = data[i];
        tState = 2; // wait for anim to Item Use code
        break;
    }
    case 2:
        if (!gSprites[data[15]].affineAnimEnded)
            break;
        FreeSelectWheelGfx(data);
        // NEMO TODO:
        // Create task here based on which option is selected!
        // OLD LINE: i = CreateTask(GetItemFieldFunc(gSaveBlock1Ptr->registeredItemCompat), 8);
        i = CreateTask(GetItemFieldFunc(gSpecialVar_ItemId), 8);
        gTasks[i].tUsingRegisteredKeyItem = TRUE;
        DestroyTask(taskId);
        break;
    case 3:
        FreeSelectWheelGfx(data);
        ScriptUnfreezeObjectEvents();
        UnlockPlayerFieldControls();
        DestroyTask(taskId);
        break;
    case 4:
        // Enable sprites to be shown inside WINOBJ
        SetGpuRegBits(REG_OFFSET_DISPCNT, DISPCNT_OBJWIN_ON);
        SetGpuRegBits(REG_OFFSET_WINOUT, WINOUT_WINOBJ_OBJ);
        // Create box sprites, but in OBJWIN mode
        for (i = 0; i < 4; i++)
            tBoxWinSprite[i] = CreateSprite(&sSpriteTemplate_SelectWheelBoxWin, sSelectWheelBoxXPos[i], sSelectWheelBoxYPos[i], 0);
        tState = 1;
        break;
    case 5: // Waits for PokéRide page switch animation
        if (!gSprites[data[15]].affineAnimEnded)
            break;
        FreeSelectWheelGfx(data);
        tState = 0;
        break;
    case 6: // Waits for Rotom Reality open animation
        if (!gSprites[data[15]].affineAnimEnded)
            break;
        FreeSelectWheelGfx(data);
        DestroyTask(taskId);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_WHITE);
        CreateTask(Task_RotomPhone_RotomRealityMenu_Open, 8);
        break;
    case 7: // Haven't unlocked PokéRide yet!
        if (!gSprites[data[15]].affineAnimEnded)
            break;
        tState = (gSaveBlock1Ptr->flashLevel > 1) ? 4 : 1;
        break;
    case 8: // Prepare to use Archeops Glide (Fly)
        if (!gSprites[data[15]].affineAnimEnded)
            break;
        FreeSelectWheelGfx(data);
        if(TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_RIDING)) // Dismount current PokeRide
            GetOnOffPokeRide();
        HideFollowerForFieldEffect();
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
        tState = 9;
        break;
    case 9:
        if(gPaletteFade.active)
            break;
        DestroyTask(taskId);
        FieldShowRegionMapFly();
        break;
    case 10:
        if (!gSprites[data[15]].affineAnimEnded)
            break;
        DestroyTask(taskId);
        gSpecialVar_0x8004 = 0; // Always open first slot of party from field
        SetMainCallback2(CB2_InitAmie);
        break;
    }
}

#undef tState
#undef tBoxSprite
#undef tIconWindow
#undef tUsingRegisteredKeyItem


void FieldClearPlayerInput(struct FieldInput *input)
{
    input->pressedAButton = FALSE;
    input->checkStandardWildEncounter = FALSE;
    input->pressedStartButton = FALSE;
    input->pressedSelectButton = FALSE;
    input->heldDirection = FALSE;
    input->heldDirection2 = FALSE;
    input->tookStep = FALSE;
    input->pressedBButton = FALSE;
    input->pressedRButton = FALSE;
    input->input_field_1_1 = FALSE;
    input->input_field_1_2 = FALSE;
    input->input_field_1_3 = FALSE;
    input->dpadDirection = 0;
}

void FieldGetPlayerInput(struct FieldInput *input, u16 newKeys, u16 heldKeys)
{
    u8 tileTransitionState = gPlayerAvatar.tileTransitionState;
    u8 runningState = gPlayerAvatar.runningState;
    bool8 forcedMove = MetatileBehavior_IsForcedMovementTile(GetPlayerCurMetatileBehavior(runningState));

    if ((tileTransitionState == T_TILE_CENTER && forcedMove == FALSE) || tileTransitionState == T_NOT_MOVING)
    {
        if (GetPlayerSpeed() != PLAYER_SPEED_FASTEST)
        {
            if (newKeys & START_BUTTON)
                input->pressedStartButton = TRUE;
            if (newKeys & SELECT_BUTTON)
                input->pressedSelectButton = TRUE;
            if (newKeys & A_BUTTON)
                input->pressedAButton = TRUE;
            if (newKeys & B_BUTTON)
                input->pressedBButton = TRUE;
            if (newKeys & R_BUTTON)
                input->pressedRButton = TRUE;
        }

        if (heldKeys & (DPAD_UP | DPAD_DOWN | DPAD_LEFT | DPAD_RIGHT))
        {
            input->heldDirection = TRUE;
            input->heldDirection2 = TRUE;
        }
    }

    if (forcedMove == FALSE)
    {
        if (tileTransitionState == T_TILE_CENTER && runningState == MOVING)
            input->tookStep = TRUE;
        if (forcedMove == FALSE && tileTransitionState == T_TILE_CENTER)
            input->checkStandardWildEncounter = TRUE;
    }

    if (heldKeys & DPAD_UP)
        input->dpadDirection = DIR_NORTH;
    else if (heldKeys & DPAD_DOWN)
        input->dpadDirection = DIR_SOUTH;
    else if (heldKeys & DPAD_LEFT)
        input->dpadDirection = DIR_WEST;
    else if (heldKeys & DPAD_RIGHT)
        input->dpadDirection = DIR_EAST;

    if (DEBUG_OVERWORLD_MENU && !DEBUG_OVERWORLD_IN_MENU)
    {
        if ((heldKeys & DEBUG_OVERWORLD_HELD_KEYS) && input->DEBUG_OVERWORLD_TRIGGER_EVENT)
        {
            input->input_field_1_2 = TRUE;
            input->DEBUG_OVERWORLD_TRIGGER_EVENT = FALSE;
        }
    }
}

int ProcessPlayerFieldInput(struct FieldInput *input)
{
    struct MapPosition position;
    enum Direction playerDirection;
    u16 metatileBehavior;

    gSpecialVar_LastTalked = LOCALID_NONE;
    gSelectedObjectEvent = 0;

    gMsgIsSignPost = FALSE;
    playerDirection = GetPlayerFacingDirection();
    GetPlayerPosition(&position);
    metatileBehavior = MapGridGetMetatileBehaviorAt(position.x, position.y);

    if (CheckForTrainersWantingBattle() == TRUE)
        return TRUE;

    if (TryRunOnFrameMapScript() == TRUE)
        return TRUE;

    if (PokeRide_ProcessInput() == TRUE)
        return TRUE;

    if (input->pressedBButton && TrySetupDiveEmergeScript() == TRUE)
        return TRUE;
    if (input->tookStep)
    {
        IncrementGameStat(GAME_STAT_STEPS);
        IncrementBirthIslandRockStepCount();
        DespawnAllOverworldWildEncounters(OWE_GENERATED, WILD_CHECK_REPEL);
        if (TryStartStepBasedScript(&position, metatileBehavior, playerDirection) == TRUE)
            return TRUE;
    }

    if ((input->checkStandardWildEncounter) && ((input->dpadDirection == 0) || input->dpadDirection == playerDirection))
    {
        GetInFrontOfPlayerPosition(&position);
        metatileBehavior = MapGridGetMetatileBehaviorAt(position.x, position.y);
        if (TrySetUpWalkIntoSignpostScript(&position, metatileBehavior, playerDirection) == TRUE)
            return TRUE;
        GetPlayerPosition(&position);
        metatileBehavior = MapGridGetMetatileBehaviorAt(position.x, position.y);
    }

    if (input->checkStandardWildEncounter && CheckStandardWildEncounter(metatileBehavior) == TRUE)
        return TRUE;
    if (input->heldDirection && input->dpadDirection == playerDirection)
    {
        if (TryArrowWarp(&position, metatileBehavior, playerDirection) == TRUE)
        {
            if (TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_RIDING))
                PokeRide_OnWarp();
            return TRUE;
        }
    }

    GetInFrontOfPlayerPosition(&position);
    metatileBehavior = MapGridGetMetatileBehaviorAt(position.x, position.y);

    if (input->heldDirection && (input->dpadDirection == playerDirection) && (TrySetUpWalkIntoSignpostScript(&position, metatileBehavior, playerDirection) == TRUE))
        return TRUE;

    if (input->pressedAButton && TryStartInteractionScript(&position, metatileBehavior, playerDirection) == TRUE)
        return TRUE;

    if (input->heldDirection2 && input->dpadDirection == playerDirection)
    {
        if (TryDoorWarp(&position, metatileBehavior, playerDirection) == TRUE)
        {
            if (TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_RIDING))
                PokeRide_OnWarp();
            return TRUE;
        }
    }
    if (input->pressedAButton && TrySetupDiveDownScript() == TRUE)
        return TRUE;
    if (input->pressedStartButton)
    {
        FlagSet(FLAG_OPENED_START_MENU);
        PlaySE(SE_WIN_OPEN);
        // ShowStartMenu();

        // New: open Rotom Reality straight from overworld
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_WHITE);
        CreateTask(Task_RotomPhone_RotomRealityMenu_Open, 8);

        // Old: open Rotom phone menu
        // RotomPhone_StartMenu_Open(TRUE);
        
        return TRUE;
    }

    if (input->tookStep && TryFindHiddenPokemon())
        return TRUE;

    // if (input->pressedSelectButton && UseRegisteredKeyItemOnField() == TRUE)
    if (input->pressedSelectButton && UseSelectWheelOnField() == TRUE)
        return TRUE;

    if (input->pressedRButton && TryStartDexNavSearch())
        return TRUE;

    if (input->input_field_1_2 && DEBUG_OVERWORLD_MENU && !DEBUG_OVERWORLD_IN_MENU)
    {
        PlaySE(SE_WIN_OPEN);
        FreezeObjectEvents();
        Debug_ShowMainMenu();
        return TRUE;
    }

    if (CanTriggerSpinEvolution())
    {
        ResetSpinTimer();
        TrySpecialOverworldEvo(); // Special vars set in CanTriggerSpinEvolution.
        return TRUE;
    }

    return FALSE;
}

static void GetPlayerPosition(struct MapPosition *position)
{
    PlayerGetDestCoords(&position->x, &position->y);
    position->elevation = PlayerGetElevation();
}

static void GetInFrontOfPlayerPosition(struct MapPosition *position)
{
    s16 x, y;

    GetXYCoordsOneStepInFrontOfPlayer(&position->x, &position->y);
    PlayerGetDestCoords(&x, &y);
    if (MapGridGetElevationAt(x, y) != ELEVATION_TRANSITION)
        position->elevation = PlayerGetElevation();
    else
        position->elevation = ELEVATION_TRANSITION;
}

static u16 GetPlayerCurMetatileBehavior(int runningState)
{
    s16 x, y;

    PlayerGetDestCoords(&x, &y);
    return MapGridGetMetatileBehaviorAt(x, y);
}

static bool8 TryStartInteractionScript(struct MapPosition *position, u16 metatileBehavior, enum Direction direction)
{
    const u8 *script = GetInteractionScript(position, metatileBehavior, direction);
    if (script == NULL || Script_HasNoEffect(script))
        return FALSE;

    // Don't play interaction sound for certain scripts.
    if (script != SecretBase_EventScript_PC
     && script != SecretBase_EventScript_RecordMixingPC
     && script != SecretBase_EventScript_DollInteract
     && script != SecretBase_EventScript_CushionInteract
     && script != EventScript_PC)
        PlaySE(SE_SELECT);

    ScriptContext_SetupScript(script);
    return TRUE;
}

static const u8 *GetInteractionScript(struct MapPosition *position, u8 metatileBehavior, enum Direction direction)
{
    const u8 *script = GetInteractedObjectEventScript(position, metatileBehavior, direction);
    if (script != NULL)
        return script;

    script = GetInteractedBackgroundEventScript(position, metatileBehavior, direction);
    if (script != NULL)
        return script;

    script = GetInteractedMetatileScript(position, metatileBehavior, direction);
    if (script != NULL)
        return script;

    script = GetInteractedWaterScript(position, metatileBehavior, direction);
    if (script != NULL)
        return script;

    return NULL;
}

const u8 *GetInteractedLinkPlayerScript(struct MapPosition *position, u8 metatileBehavior, enum Direction direction)
{
    u8 objectEventId;
    s32 i;

    if (!MetatileBehavior_IsCounter(MapGridGetMetatileBehaviorAt(position->x, position->y)))
        objectEventId = GetObjectEventIdByPosition(position->x, position->y, position->elevation);
    else
        objectEventId = GetObjectEventIdByPosition(position->x + gDirectionToVectors[direction].x, position->y + gDirectionToVectors[direction].y, position->elevation);

    if (objectEventId == OBJECT_EVENTS_COUNT || gObjectEvents[objectEventId].localId == LOCALID_PLAYER)
        return NULL;

    for (i = 0; i < 4; i++)
    {
        if (gLinkPlayerObjectEvents[i].active == TRUE && gLinkPlayerObjectEvents[i].objEventId == objectEventId)
            return NULL;
    }

    gSelectedObjectEvent = objectEventId;
    gSpecialVar_LastTalked = gObjectEvents[objectEventId].localId;
    gSpecialVar_Facing = direction;
    return GetObjectEventScriptPointerByObjectEventId(objectEventId);
}

static const u8 *GetInteractedObjectEventScript(struct MapPosition *position, u8 metatileBehavior, enum Direction direction)
{
    u8 objectEventId;
    const u8 *script;
    s16 currX = gObjectEvents[gPlayerAvatar.objectEventId].currentCoords.x;
    s16 currY = gObjectEvents[gPlayerAvatar.objectEventId].currentCoords.y;
    u8 currBehavior = MapGridGetMetatileBehaviorAt(currX, currY);

    gSpecialVar_Facing = direction;
    switch (direction)
    {
    case DIR_EAST:
        if (MetatileBehavior_IsSidewaysStairsLeftSideAny(metatileBehavior))
            // sideways stairs left-side to your right -> check northeast
            objectEventId = GetObjectEventIdByPosition(currX + 1, currY - 1, position->elevation);
        else if (MetatileBehavior_IsSidewaysStairsRightSideAny(currBehavior))
            // on top of right-side stairs -> check southeast
            objectEventId = GetObjectEventIdByPosition(currX + 1, currY + 1, position->elevation);
        else
            // check in front of player
            objectEventId = GetObjectEventIdByPosition(position->x, position->y, position->elevation);
        break;
    case DIR_WEST:
        if (MetatileBehavior_IsSidewaysStairsRightSideAny(metatileBehavior))
            // facing sideways stairs right side -> check northwest
            objectEventId = GetObjectEventIdByPosition(currX - 1, currY - 1, position->elevation);
        else if (MetatileBehavior_IsSidewaysStairsLeftSideAny(currBehavior))
            // on top of left-side stairs -> check southwest
            objectEventId = GetObjectEventIdByPosition(currX - 1, currY + 1, position->elevation);
        else
            // check in front of player
            objectEventId = GetObjectEventIdByPosition(position->x, position->y, position->elevation);
        break;
    default:
        objectEventId = GetObjectEventIdByPosition(position->x, position->y, position->elevation);
        break;
    }

    if (objectEventId == OBJECT_EVENTS_COUNT || gObjectEvents[objectEventId].localId == LOCALID_PLAYER)
    {
        if (MetatileBehavior_IsCounter(metatileBehavior) != TRUE)
            return NULL;

        // Look for an object event on the other side of the counter.
        objectEventId = GetObjectEventIdByPosition(position->x + gDirectionToVectors[direction].x, position->y + gDirectionToVectors[direction].y, position->elevation);
        if (objectEventId == OBJECT_EVENTS_COUNT || gObjectEvents[objectEventId].localId == LOCALID_PLAYER)
            return NULL;
    }

    gSelectedObjectEvent = objectEventId;
    gSpecialVar_LastTalked = gObjectEvents[objectEventId].localId;

    if (PlayerHasFollowerNPC() && objectEventId == GetFollowerNPCObjectId())
        script = GetFollowerNPCScriptPointer();
    else if (gObjectEvents[objectEventId].localId == OBJ_EVENT_ID_FOLLOWER)
        script = EventScript_Follower;
    else if (InTrainerHill() == TRUE)
        script = GetTrainerHillTrainerScript();
    else if (IsOverworldWildEncounter(&gObjectEvents[objectEventId], OWE_ANY))
    {
        // script = GetOverworlWildEncounterScript(objectEventId);
        return NULL;
    }
    else
        script = GetObjectEventScriptPointerByObjectEventId(objectEventId);

    script = GetRamScript(gSpecialVar_LastTalked, script);
    return script;
}

static const u8 *GetInteractedBackgroundEventScript(struct MapPosition *position, u8 metatileBehavior, enum Direction direction)
{
    const struct BgEvent *bgEvent = GetBackgroundEventAtPosition(&gMapHeader, position->x - MAP_OFFSET, position->y - MAP_OFFSET, position->elevation);

    if (bgEvent == NULL)
        return NULL;
    if (bgEvent->bgUnion.script == NULL)
        return EventScript_TestSignpostMsg;

    if (GetFacingSignpostType(metatileBehavior, direction) != NOT_SIGNPOST)
        SetMsgSignPostAndVarFacing(direction);

    switch (bgEvent->kind)
    {
    case BG_EVENT_PLAYER_FACING_ANY:
    default:
        return bgEvent->bgUnion.script;
    case BG_EVENT_PLAYER_FACING_NORTH:
        if (direction != DIR_NORTH)
            return NULL;
        break;
    case BG_EVENT_PLAYER_FACING_SOUTH:
        if (direction != DIR_SOUTH)
            return NULL;
        break;
    case BG_EVENT_PLAYER_FACING_EAST:
        if (direction != DIR_EAST)
            return NULL;
        break;
    case BG_EVENT_PLAYER_FACING_WEST:
        if (direction != DIR_WEST)
            return NULL;
        break;
    case 5:
    case 6:
    case BG_EVENT_HIDDEN_ITEM:
        if (bgEvent->bgUnion.hiddenItem.underfoot == TRUE)
            return NULL;
        gSpecialVar_0x8004 = bgEvent->bgUnion.hiddenItem.hiddenItemId + FLAG_HIDDEN_ITEMS_START;
        gSpecialVar_0x8005 = bgEvent->bgUnion.hiddenItem.item;
        gSpecialVar_0x8009 = bgEvent->bgUnion.hiddenItem.quantity;
        if (FlagGet(gSpecialVar_0x8004) == TRUE)
            return NULL;
        return EventScript_HiddenItemScript;
    case BG_EVENT_SECRET_BASE:
        if (direction == DIR_NORTH)
        {
            gSpecialVar_0x8004 = bgEvent->bgUnion.secretBaseId;
            if (TrySetCurSecretBase())
                return SecretBase_EventScript_CheckEntrance;
        }
        return NULL;
    }

    return bgEvent->bgUnion.script;
}

static const u8 *GetInteractedMetatileScript(struct MapPosition *position, u8 metatileBehavior, enum Direction direction)
{
    s8 elevation;

    if (MetatileBehavior_IsPlayerFacingTVScreen(metatileBehavior, direction) == TRUE)
    {
        if (IS_FRLG)
            return EventScript_PlayerFacingTVScreen;
        else
            return EventScript_TV;
    }
    if (MetatileBehavior_IsPC(metatileBehavior) == TRUE)
        return EventScript_PC;
    if (MetatileBehavior_IsCableBoxResults1(metatileBehavior) == TRUE)
        return EventScript_CableBoxResults;
    if (MetatileBehavior_IsPokeblockFeeder(metatileBehavior) == TRUE)
        return EventScript_PokeBlockFeeder;
    if (MetatileBehavior_IsRegionMap(metatileBehavior) == TRUE)
        return EventScript_RegionMap;
    if (MetatileBehavior_IsPictureBookShelf(metatileBehavior) == TRUE)
        return EventScript_PictureBookShelf;
    if (MetatileBehavior_IsBookShelf(metatileBehavior) == TRUE)
        return EventScript_BookShelf;
    if (MetatileBehavior_IsPokeCenterBookShelf(metatileBehavior) == TRUE)
        return EventScript_PokemonCenterBookShelf;
    if (MetatileBehavior_IsVase(metatileBehavior) == TRUE)
        return EventScript_Vase;
    if (MetatileBehavior_IsTrashCan(metatileBehavior) == TRUE)
        return EventScript_EmptyTrashCan;
    if (MetatileBehavior_IsShopShelf(metatileBehavior) == TRUE)
        return EventScript_ShopShelf;
    if (MetatileBehavior_IsBlueprint(metatileBehavior) == TRUE)
        return EventScript_Blueprint;
    if (MetatileBehavior_IsPlayerFacingWirelessBoxResults(metatileBehavior, direction) == TRUE)
        return EventScript_WirelessBoxResults;
    if (MetatileBehavior_IsQuestionnaire(metatileBehavior) == TRUE)
        return EventScript_Questionnaire;
    if (MetatileBehavior_IsTrainerHillTimer(metatileBehavior) == TRUE)
        return EventScript_TrainerHillTimer;
    if (IS_FRLG)
    {
        if (MetatileBehavior_IsFood(metatileBehavior) == TRUE)
            return EventScript_Food;
        if (MetatileBehavior_IsImpressiveMachine(metatileBehavior) == TRUE)
            return EventScript_ImpressiveMachine;
        if (MetatileBehavior_IsBlueprints(metatileBehavior) == TRUE)
            return EventScript_Blueprints;
        if (MetatileBehavior_IsVideoGame(metatileBehavior) == TRUE)
            return EventScript_VideoGame;
        if (MetatileBehavior_IsBurglary(metatileBehavior) == TRUE)
            return EventScript_Burglary;
        if (MetatileBehavior_IsTrainerTowerMonitor(metatileBehavior) == TRUE)
            return TrainerTower_EventScript_ShowTime;
        if (MetatileBehavior_IsComputer(metatileBehavior) == TRUE)
            return EventScript_Computer;
        if (MetatileBehavior_IsCabinet(metatileBehavior) == TRUE)
            return EventScript_Cabinet;
        if (MetatileBehavior_IsKitchen(metatileBehavior) == TRUE)
            return EventScript_Kitchen;
        if (MetatileBehavior_IsDresser(metatileBehavior) == TRUE)
            return EventScript_Dresser;
        if (MetatileBehavior_IsSnacks(metatileBehavior) == TRUE)
            return EventScript_Snacks;
        if (MetatileBehavior_IsPainting(metatileBehavior) == TRUE)
            return EventScript_Painting;
        if (MetatileBehavior_IsTelephone(metatileBehavior) == TRUE)
            return EventScript_Telephone;
        if (MetatileBehavior_IsAdvertisingPoster(metatileBehavior) == TRUE)
            return EventScript_AdvertisingPoster;
        if (MetatileBehavior_IsTastyFood(metatileBehavior) == TRUE)
            return EventScript_TastyFood;
        if (MetatileBehavior_IsCup(metatileBehavior) == TRUE)
            return EventScript_Cup;
        if (MetatileBehavior_IsBlinkingLights(metatileBehavior) == TRUE)
            return EventScript_BlinkingLights;
        if (MetatileBehavior_IsNeatlyLinedUpTools(metatileBehavior) == TRUE)
            return EventScript_NeatlyLinedUpTools;
        if (MetatileBehavior_IsIndigoPlateauSign1(metatileBehavior) == TRUE)
        {
            if (direction != DIR_NORTH)
                return NULL;
            SetMsgSignPostAndVarFacing(direction);
            return EventScript_Indigo_UltimateGoal;
        }
        if (MetatileBehavior_IsIndigoPlateauSign2(metatileBehavior) == TRUE)
        {
            if (direction != DIR_NORTH)
                return NULL;
            SetMsgSignPostAndVarFacing(direction);
            return EventScript_Indigo_HighestAuthority;
        }
    }

    if (MetatileBehavior_IsPokeMartSign(metatileBehavior) == TRUE)
    {
        if (direction != DIR_NORTH)
            return NULL;
        SetMsgSignPostAndVarFacing(direction);
        return Common_EventScript_ShowPokemartSign;
    }
    if (MetatileBehavior_IsPokemonCenterSign(metatileBehavior) == TRUE)
    {
        if (direction != DIR_NORTH)
            return NULL;
        SetMsgSignPostAndVarFacing(direction);
        return Common_EventScript_ShowPokemonCenterSign;
    }
    if (MetatileBehavior_IsRockClimbable(metatileBehavior) == TRUE && !IsRockClimbActive())
        return EventScript_UseRockClimb;

    elevation = position->elevation;
    if (elevation == MapGridGetElevationAt(position->x, position->y))
    {
        if (MetatileBehavior_IsSecretBasePC(metatileBehavior) == TRUE)
            return SecretBase_EventScript_PC;
        if (MetatileBehavior_IsRecordMixingSecretBasePC(metatileBehavior) == TRUE)
            return SecretBase_EventScript_RecordMixingPC;
        if (MetatileBehavior_IsSecretBaseSandOrnament(metatileBehavior) == TRUE)
            return SecretBase_EventScript_SandOrnament;
        if (MetatileBehavior_IsSecretBaseShieldOrToyTV(metatileBehavior) == TRUE)
            return SecretBase_EventScript_ShieldOrToyTV;
        if (MetatileBehavior_IsSecretBaseDecorationBase(metatileBehavior) == TRUE)
        {
            CheckInteractedWithFriendsFurnitureBottom();
            return NULL;
        }
        if (MetatileBehavior_HoldsLargeDecoration(metatileBehavior) == TRUE)
        {
            CheckInteractedWithFriendsFurnitureMiddle();
            return NULL;
        }
        if (MetatileBehavior_HoldsSmallDecoration(metatileBehavior) == TRUE)
        {
            CheckInteractedWithFriendsFurnitureTop();
            return NULL;
        }
    }
    else if (MetatileBehavior_IsSecretBasePoster(metatileBehavior) == TRUE)
    {
        CheckInteractedWithFriendsPosterDecor();
        return NULL;
    }

    return NULL;
}

static const u8 *GetInteractedWaterScript(struct MapPosition *unused1, u8 metatileBehavior, enum Direction direction)
{
    if (MetatileBehavior_IsFastWater(metatileBehavior) == TRUE && !TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_SURFING))
        return EventScript_CurrentTooFast;
    if (FlagGet(FLAG_UNLOCKED_POKERIDE_DEWGONG_PADDLE) && IsPlayerFacingSurfableFishableWater() == TRUE
     && CheckFollowerNPCFlag(FOLLOWER_NPC_FLAG_CAN_SURF)
     )
        return EventScript_UseSurf;

    if (MetatileBehavior_IsWaterfall(metatileBehavior) == TRUE
     && CheckFollowerNPCFlag(FOLLOWER_NPC_FLAG_CAN_WATERFALL)
     )
    {
        if (IsFieldMoveUnlocked(FIELD_MOVE_WATERFALL) && IsPlayerSurfingNorth() == TRUE)
            return EventScript_UseWaterfall;
        else
            return EventScript_CannotUseWaterfall;
    }
    return NULL;
}

static bool32 TrySetupDiveDownScript(void)
{
    if (!CheckFollowerNPCFlag(FOLLOWER_NPC_FLAG_CAN_DIVE))
        return FALSE;

    if (IsFieldMoveUnlocked(FIELD_MOVE_DIVE) && TrySetDiveWarp() == 2)
    {
        ScriptContext_SetupScript(EventScript_UseDive);
        return TRUE;
    }
    return FALSE;
}

static bool32 TrySetupDiveEmergeScript(void)
{
    if (!CheckFollowerNPCFlag(FOLLOWER_NPC_FLAG_CAN_DIVE))
        return FALSE;

    if (IsFieldMoveUnlocked(FIELD_MOVE_DIVE) && gMapHeader.mapType == MAP_TYPE_UNDERWATER && TrySetDiveWarp() == 1)
    {
        ScriptContext_SetupScript(EventScript_UseDiveUnderwater);
        return TRUE;
    }
    return FALSE;
}

static bool8 TryStartStepBasedScript(struct MapPosition *position, u16 metatileBehavior, enum Direction direction)
{
    if (TryStartCoordEventScript(position) == TRUE)
        return TRUE;
    if (TryStartWarpEventScript(position, metatileBehavior) == TRUE)
    {
        if (TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_RIDING))
            PokeRide_OnWarp();
        return TRUE;
    }
    if (TryStartMiscWalkingScripts(metatileBehavior) == TRUE)
        return TRUE;
    if (TryStartStepCountScript(metatileBehavior) == TRUE)
        return TRUE;
    if (!(gPlayerAvatar.flags & PLAYER_AVATAR_FLAG_FORCED_MOVE) && !MetatileBehavior_IsForcedMovementTile(metatileBehavior) && UpdateRepelCounter() == TRUE)
        return TRUE;
    if (OnStep_DexNavSearch())
        return TRUE;
    return FALSE;
}

static bool8 TryStartCoordEventScript(struct MapPosition *position)
{
    const u8 *script = GetCoordEventScriptAtPosition(&gMapHeader, position->x - MAP_OFFSET, position->y - MAP_OFFSET, position->elevation);

    if (script == NULL)
        return FALSE;

    struct ScriptContext ctx;
    if (!RunScriptImmediatelyUntilEffect(SCREFF_V1 | SCREFF_HARDWARE, script, &ctx))
        return FALSE;

    ScriptContext_ContinueScript(&ctx);
    return TRUE;
}

static bool8 TryStartMiscWalkingScripts(u16 metatileBehavior)
{
    s16 x, y;

    if (MetatileBehavior_IsCrackedFloorHole(metatileBehavior))
    {
        ScriptContext_SetupScript(EventScript_FallDownHole);
        return TRUE;
    }
    else if (MetatileBehavior_IsBattlePyramidWarp(metatileBehavior))
    {
        ScriptContext_SetupScript(BattlePyramid_WarpToNextFloor);
        return TRUE;
    }
    else if (MetatileBehavior_IsSecretBaseGlitterMat(metatileBehavior) == TRUE)
    {
        DoSecretBaseGlitterMatSparkle();
        return FALSE;
    }
    else if (MetatileBehavior_IsSecretBaseSoundMat(metatileBehavior) == TRUE)
    {
        PlayerGetDestCoords(&x, &y);
        PlaySecretBaseMusicNoteMatSound(MapGridGetMetatileIdAt(x, y));
        return FALSE;
    }
    return FALSE;
}

static bool8 TryStartStepCountScript(u16 metatileBehavior)
{
    if (InUnionRoom() == TRUE)
    {
        return FALSE;
    }

    IncrementRematchStepCounter();
    UpdateFriendshipStepCounter();
    UpdateFarawayIslandStepCounter();
    UpdateFollowerStepCounter();

    if (!(gPlayerAvatar.flags & PLAYER_AVATAR_FLAG_FORCED_MOVE) && !MetatileBehavior_IsForcedMovementTile(metatileBehavior))
    {
    #if OW_POISON_DAMAGE < GEN_5
        if (UpdatePoisonStepCounter() == TRUE)
        {
            ScriptContext_SetupScript(EventScript_FieldPoison);
            return TRUE;
        }
    #endif
        if (ShouldEggHatch())
        {
            IncrementGameStat(GAME_STAT_HATCHED_EGGS);
            ScriptContext_SetupScript(EventScript_EggHatch);
            return TRUE;
        }
        if (AbnormalWeatherHasExpired() == TRUE)
        {
            ScriptContext_SetupScript(AbnormalWeather_EventScript_EndEventAndCleanup_1);
            return TRUE;
        }
        if (UpdateVsSeekerStepCounter())
        {
            ScriptContext_SetupScript(EventScript_VsSeekerChargingDone);
            return TRUE;
        }
    }

    if (SafariZoneTakeStep() == TRUE)
        return TRUE;
    // if (CountSSTidalStep(1) == TRUE)
    // {
    //     ScriptContext_SetupScript(SSTidalCorridor_EventScript_ReachedStepCount);
    //     return TRUE;
    // }
    if (TryStartMatchCall())
        return TRUE;
    return FALSE;
}

static void UNUSED ClearFriendshipStepCounter(void)
{
    VarSet(VAR_FRIENDSHIP_STEP_COUNTER, 0);
}

static void UpdateFriendshipStepCounter(void)
{
    u16 *ptr = GetVarPointer(VAR_FRIENDSHIP_STEP_COUNTER);
    int i;

    (*ptr)++;
    (*ptr) %= 128;
    if (*ptr == 0)
    {
        struct Pokemon *mon = gPlayerParty;
        for (i = 0; i < PARTY_SIZE; i++)
        {
            AdjustFriendship(mon, FRIENDSHIP_EVENT_WALKING);
            mon++;
        }
    }
}

static void UpdateFollowerStepCounter(void)
{
    if (gPlayerPartyCount > 0 && gFollowerSteps < (u16)-1)
        gFollowerSteps++;
}

void ClearPoisonStepCounter(void)
{
    VarSet(VAR_POISON_STEP_COUNTER, 0);
}

#if OW_POISON_DAMAGE < GEN_5
static bool8 UpdatePoisonStepCounter(void)
{
    u16 *ptr;

    if (gMapHeader.mapType != MAP_TYPE_SECRET_BASE)
    {
        ptr = GetVarPointer(VAR_POISON_STEP_COUNTER);
        (*ptr)++;
        (*ptr) %= 4;
        if (*ptr == 0)
        {
            switch (DoPoisonFieldEffect())
            {
            case FLDPSN_NONE:
                return FALSE;
            case FLDPSN_PSN:
                return FALSE;
            case FLDPSN_FNT:
                return TRUE;
            }
        }
    }
    return FALSE;
}
#endif // OW_POISON_DAMAGE

void RestartWildEncounterImmunitySteps(void)
{
    // Starts at 0 and counts up to 4 steps.
    sWildEncounterImmunitySteps = 0;
}

static bool32 ShouldDisableRandomEncounters(void)
{
    if (FlagGet(OW_FLAG_NO_ENCOUNTER))
        return TRUE;

    if (!WE_VANILLA_RANDOM && WE_OW_ENCOUNTERS)
    {
        if (gMapHeader.mapLayoutId == LAYOUT_BATTLE_FRONTIER_BATTLE_PIKE_ROOM_WILD_MONS && !WE_OWE_BATTLE_PIKE)
            return FALSE;

        if (gMapHeader.mapLayoutId == LAYOUT_BATTLE_FRONTIER_BATTLE_PYRAMID_FLOOR && !WE_OWE_BATTLE_PYRAMID)
            return FALSE;
    }

    return !WE_VANILLA_RANDOM;
}

static bool8 CheckStandardWildEncounter(u16 metatileBehavior)
{
    if (ShouldDisableRandomEncounters())
        return FALSE;
    
    if (FlagGet(OW_FLAG_NO_ENCOUNTER))
        return FALSE;

    if (sWildEncounterImmunitySteps < 4)
    {
        sWildEncounterImmunitySteps++;
        sPrevMetatileBehavior = metatileBehavior;
        return FALSE;
    }

    if (StandardWildEncounter(metatileBehavior, sPrevMetatileBehavior) == TRUE)
    {
        sWildEncounterImmunitySteps = 0;
        sPrevMetatileBehavior = metatileBehavior;
        return TRUE;
    }

    sPrevMetatileBehavior = metatileBehavior;
    return FALSE;
}

static void StorePlayerStateAndSetupWarp(struct MapPosition *position, s32 warpEventId)
{
    StoreInitialPlayerAvatarState();
    SetupWarp(&gMapHeader, warpEventId, position);
}

static bool8 TryArrowWarp(struct MapPosition *position, u16 metatileBehavior, enum Direction direction)
{
    s32 warpEventId = GetWarpEventAtMapPosition(&gMapHeader, position);
    u32 delay;

    if (warpEventId == WARP_ID_NONE)
        return FALSE;

    if (IsArrowWarpMetatileBehavior(metatileBehavior, direction) == TRUE)
    {
        StorePlayerStateAndSetupWarp(position, warpEventId);
        DoWarp();
        return TRUE;
    }
    else if (IsDirectionalStairWarpMetatileBehavior(metatileBehavior, direction) == TRUE)
    {
        delay = 0;
        if (gPlayerAvatar.flags & PLAYER_AVATAR_FLAG_BIKE)
        {
            SetPlayerAvatarTransitionFlags(PLAYER_AVATAR_FLAG_ON_FOOT);
            delay = 12;
        }

        StorePlayerStateAndSetupWarp(position, warpEventId);
        DoStairWarp(metatileBehavior, delay);
        return TRUE;
    }
    return FALSE;
}

static bool8 TryStartWarpEventScript(struct MapPosition *position, u16 metatileBehavior)
{
    s8 warpEventId = GetWarpEventAtMapPosition(&gMapHeader, position);

    if (warpEventId != WARP_ID_NONE && IsWarpMetatileBehavior(metatileBehavior) == TRUE)
    {
        StoreInitialPlayerAvatarState();
        SetupWarp(&gMapHeader, warpEventId, position);
        if (MetatileBehavior_IsEscalator(metatileBehavior) == TRUE)
        {
            DoEscalatorWarp(metatileBehavior);
            return TRUE;
        }
        if (MetatileBehavior_IsLavaridgeB1FWarp(metatileBehavior) == TRUE)
        {
            DoLavaridgeGymB1FWarp();
            return TRUE;
        }
        if (MetatileBehavior_IsLavaridge1FWarp(metatileBehavior) == TRUE)
        {
            DoLavaridgeGym1FWarp();
            return TRUE;
        }
        if (MetatileBehavior_IsAquaHideoutWarp(metatileBehavior) == TRUE)
        {
            DoTeleportTileWarp();
            return TRUE;
        }
        if (MetatileBehavior_IsUnionRoomWarp(metatileBehavior) == TRUE)
        {
            DoSpinExitWarp();
            return TRUE;
        }
        if (MetatileBehavior_IsMtPyreHole(metatileBehavior) == TRUE)
        {
            ScriptContext_SetupScript(EventScript_FallDownHoleMtPyre);
            return TRUE;
        }
        if (MetatileBehavior_IsMossdeepGymWarp(metatileBehavior) == TRUE)
        {
            DoMossdeepGymWarp();
            return TRUE;
        }
        DoWarp();
        return TRUE;
    }
    return FALSE;
}

static bool8 IsWarpMetatileBehavior(u16 metatileBehavior)
{
    if (MetatileBehavior_IsWarpDoor(metatileBehavior) != TRUE
     && MetatileBehavior_IsLadder(metatileBehavior) != TRUE
     && MetatileBehavior_IsEscalator(metatileBehavior) != TRUE
     && MetatileBehavior_IsNonAnimDoor(metatileBehavior) != TRUE
     && MetatileBehavior_IsCaveWarp(metatileBehavior) != TRUE
     && MetatileBehavior_IsLavaridgeB1FWarp(metatileBehavior) != TRUE
     && MetatileBehavior_IsLavaridge1FWarp(metatileBehavior) != TRUE
     && MetatileBehavior_IsAquaHideoutWarp(metatileBehavior) != TRUE
     && MetatileBehavior_IsMtPyreHole(metatileBehavior) != TRUE
     && MetatileBehavior_IsMossdeepGymWarp(metatileBehavior) != TRUE
     && MetatileBehavior_IsUnionRoomWarp(metatileBehavior) != TRUE)
        return FALSE;
    return TRUE;
}

static bool8 IsArrowWarpMetatileBehavior(u16 metatileBehavior, enum Direction direction)
{
    switch (direction)
    {
    case DIR_NORTH:
        return MetatileBehavior_IsNorthArrowWarp(metatileBehavior);
    case DIR_SOUTH:
        return MetatileBehavior_IsSouthArrowWarp(metatileBehavior);
    case DIR_WEST:
        return MetatileBehavior_IsWestArrowWarp(metatileBehavior);
    case DIR_EAST:
        return MetatileBehavior_IsEastArrowWarp(metatileBehavior);
    default:
        return FALSE;
    }
}

static s8 GetWarpEventAtMapPosition(struct MapHeader *mapHeader, struct MapPosition *position)
{
    return GetWarpEventAtPosition(mapHeader, position->x - MAP_OFFSET, position->y - MAP_OFFSET, position->elevation);
}

static void SetupWarp(struct MapHeader *unused, s8 warpEventId, struct MapPosition *position)
{
    const struct WarpEvent *warpEvent;

    u8 trainerHillMapId = GetCurrentTrainerHillMapId();

    if (trainerHillMapId)
    {
        if (trainerHillMapId == GetNumFloorsInTrainerHillChallenge())
        {
            if (warpEventId == 0)
                warpEvent = &gMapHeader.events->warps[0];
            else
                warpEvent = SetWarpDestinationTrainerHill4F();
        }
        else if (trainerHillMapId == TRAINER_HILL_ROOF)
        {
            warpEvent = SetWarpDestinationTrainerHillFinalFloor(warpEventId);
        }
        else
        {
            warpEvent = &gMapHeader.events->warps[warpEventId];
        }
    }
    else
    {
        warpEvent = &gMapHeader.events->warps[warpEventId];
    }

    if (warpEvent->mapNum == MAP_NUM(MAP_DYNAMIC))
    {
        SetWarpDestinationToDynamicWarp(warpEvent->warpId);
    }
    else
    {
        const struct MapHeader *mapHeader;

        SetWarpDestinationToMapWarp(warpEvent->mapGroup, warpEvent->mapNum, warpEvent->warpId);
        UpdateEscapeWarp(position->x, position->y);
        mapHeader = Overworld_GetMapHeaderByGroupAndId(warpEvent->mapGroup, warpEvent->mapNum);
        if (mapHeader->events->warps[warpEvent->warpId].mapNum == MAP_NUM(MAP_DYNAMIC))
            SetDynamicWarp(mapHeader->events->warps[warpEventId].warpId, gSaveBlock1Ptr->location.mapGroup, gSaveBlock1Ptr->location.mapNum, warpEventId);
    }
}

static bool8 TryDoorWarp(struct MapPosition *position, u16 metatileBehavior, enum Direction direction)
{
    s8 warpEventId;

    if (direction == DIR_NORTH)
    {
        if (MetatileBehavior_IsOpenSecretBaseDoor(metatileBehavior) == TRUE)
        {
            WarpIntoSecretBase(position, gMapHeader.events);
            return TRUE;
        }

        if (MetatileBehavior_IsWarpDoor(metatileBehavior) == TRUE)
        {
            warpEventId = GetWarpEventAtMapPosition(&gMapHeader, position);
            if (warpEventId != WARP_ID_NONE && IsWarpMetatileBehavior(metatileBehavior) == TRUE)
            {
                StoreInitialPlayerAvatarState();
                SetupWarp(&gMapHeader, warpEventId, position);
                DoDoorWarp();
                return TRUE;
            }
        }
    }
    return FALSE;
}

static s8 GetWarpEventAtPosition(struct MapHeader *mapHeader, u16 x, u16 y, u8 elevation)
{
    s32 i;
    const struct WarpEvent *warpEvent = mapHeader->events->warps;
    u8 warpCount = mapHeader->events->warpCount;

    for (i = 0; i < warpCount; i++, warpEvent++)
    {
        if ((u16)warpEvent->x == x && (u16)warpEvent->y == y)
        {
            if (warpEvent->elevation == elevation || warpEvent->elevation == ELEVATION_TRANSITION)
                return i;
        }
    }
    return WARP_ID_NONE;
}

static bool32 ShouldTriggerScriptRun(const struct CoordEvent *coordEvent)
{
    u16 *varPtr = GetVarPointer(coordEvent->trigger);
    // Treat non Vars as flags
    if (varPtr == NULL)
        return (FlagGet(coordEvent->trigger) == coordEvent->index);
    else
        return (*varPtr == coordEvent->index);
}

static const u8 *TryRunCoordEventScript(const struct CoordEvent *coordEvent)
{
    if (coordEvent != NULL)
    {
        if (coordEvent->script == NULL)
        {
            DoCoordEventWeather(coordEvent->trigger);
            return NULL;
        }
        if (coordEvent->trigger == TRIGGER_RUN_IMMEDIATELY)
        {
            RunScriptImmediately(coordEvent->script);
            return NULL;
        }
        if (ShouldTriggerScriptRun(coordEvent))
            return coordEvent->script;
    }
    return NULL;
}

static const u8 *GetCoordEventScriptAtPosition(struct MapHeader *mapHeader, u16 x, u16 y, u8 elevation)
{
    s32 i;
    const struct CoordEvent *coordEvents = mapHeader->events->coordEvents;
    u8 coordEventCount = mapHeader->events->coordEventCount;

    for (i = 0; i < coordEventCount; i++)
    {
        if ((u16)coordEvents[i].x == x && (u16)coordEvents[i].y == y)
        {
            if (coordEvents[i].elevation == elevation || coordEvents[i].elevation == ELEVATION_TRANSITION)
            {
                const u8 *script = TryRunCoordEventScript(&coordEvents[i]);
                if (script != NULL)
                    return script;
            }
        }
    }
    return NULL;
}

const u8 *GetCoordEventScriptAtMapPosition(struct MapPosition *position)
{
    return GetCoordEventScriptAtPosition(&gMapHeader, position->x - MAP_OFFSET, position->y - MAP_OFFSET, position->elevation);
}

static const struct BgEvent *GetBackgroundEventAtPosition(struct MapHeader *mapHeader, u16 x, u16 y, u8 elevation)
{
    u8 i;
    const struct BgEvent *bgEvents = mapHeader->events->bgEvents;
    u8 bgEventCount = mapHeader->events->bgEventCount;

    for (i = 0; i < bgEventCount; i++)
    {
        if ((u16)bgEvents[i].x == x && (u16)bgEvents[i].y == y)
        {
            if (bgEvents[i].elevation == elevation || bgEvents[i].elevation == ELEVATION_TRANSITION)
                return &bgEvents[i];
        }
    }
    return NULL;
}

bool8 TryDoDiveWarp(struct MapPosition *position, u16 metatileBehavior)
{
    if (gMapHeader.mapType == MAP_TYPE_UNDERWATER && !MetatileBehavior_IsUnableToEmerge(metatileBehavior))
    {
        if (SetDiveWarpEmerge(position->x - MAP_OFFSET, position->y - MAP_OFFSET))
        {
            StoreInitialPlayerAvatarState();
            DoDiveWarp();
            PlaySE(SE_M_DIVE);
            return TRUE;
        }
    }
    else if (MetatileBehavior_IsDiveable(metatileBehavior) == TRUE)
    {
        if (SetDiveWarpDive(position->x - MAP_OFFSET, position->y - MAP_OFFSET))
        {
            StoreInitialPlayerAvatarState();
            DoDiveWarp();
            PlaySE(SE_M_DIVE);
            return TRUE;
        }
    }
    return FALSE;
}

u8 TrySetDiveWarp(void)
{
    s16 x, y;
    u8 metatileBehavior;

    PlayerGetDestCoords(&x, &y);
    metatileBehavior = MapGridGetMetatileBehaviorAt(x, y);
    if (gMapHeader.mapType == MAP_TYPE_UNDERWATER && !MetatileBehavior_IsUnableToEmerge(metatileBehavior))
    {
        if (SetDiveWarpEmerge(x - MAP_OFFSET, y - MAP_OFFSET) == TRUE)
            return 1;
    }
    else if (MetatileBehavior_IsDiveable(metatileBehavior) == TRUE)
    {
        if (SetDiveWarpDive(x - MAP_OFFSET, y - MAP_OFFSET) == TRUE)
            return 2;
    }
    return 0;
}

const u8 *GetObjectEventScriptPointerPlayerFacing(void)
{
    enum Direction direction;
    struct MapPosition position;

    direction = GetPlayerMovementDirection();
    GetInFrontOfPlayerPosition(&position);
    return GetInteractedObjectEventScript(&position, MapGridGetMetatileBehaviorAt(position.x, position.y), direction);
}

int SetCableClubWarp(void)
{
    struct MapPosition position;

    GetPlayerMovementDirection();  //unnecessary
    GetPlayerPosition(&position);
    MapGridGetMetatileBehaviorAt(position.x, position.y);  //unnecessary
    SetupWarp(&gMapHeader, GetWarpEventAtMapPosition(&gMapHeader, &position), &position);
    return 0;
}

static bool32 TrySetUpWalkIntoSignpostScript(struct MapPosition *position, u32 metatileBehavior, enum Direction playerDirection)
{
    const u8 *script;

    if ((JOY_HELD(DPAD_LEFT | DPAD_RIGHT)) || (playerDirection != DIR_NORTH))
        return FALSE;

    switch (GetFacingSignpostType(metatileBehavior, playerDirection))
    {
    case MB_POKEMON_CENTER_SIGN:
        SetUpWalkIntoSignScript(Common_EventScript_ShowPokemonCenterSign, playerDirection);
        return TRUE;
    case MB_POKEMART_SIGN:
        SetUpWalkIntoSignScript(Common_EventScript_ShowPokemartSign, playerDirection);
        return TRUE;
    case MB_SIGNPOST:
        script = GetSignpostScriptAtMapPosition(position);
        if (script == NULL)
            return FALSE;
        SetUpWalkIntoSignScript(script, playerDirection);
        return TRUE;
    default:
        return FALSE;
    }
}

static u32 GetFacingSignpostType(u16 metatileBehavior, enum Direction playerDirection)
{
    if (MetatileBehavior_IsPokemonCenterSign(metatileBehavior) == TRUE)
        return MB_POKEMON_CENTER_SIGN;
    if (MetatileBehavior_IsPokeMartSign(metatileBehavior) == TRUE)
        return MB_POKEMART_SIGN;
    if (MetatileBehavior_IsSignpost(metatileBehavior) == TRUE)
        return MB_SIGNPOST;

    return NOT_SIGNPOST;
}

static void SetMsgSignPostAndVarFacing(enum Direction playerDirection)
{
    gWalkAwayFromSignpostTimer = WALK_AWAY_SIGNPOST_FRAMES;
    gMsgBoxIsCancelable = TRUE;
    gMsgIsSignPost = TRUE;
    gSpecialVar_Facing = playerDirection;
}

static void SetUpWalkIntoSignScript(const u8 *script, enum Direction playerDirection)
{
    ScriptContext_SetupScript(script);
    SetMsgSignPostAndVarFacing(playerDirection);
}

static const u8 *GetSignpostScriptAtMapPosition(struct MapPosition *position)
{
    const struct BgEvent *event = GetBackgroundEventAtPosition(&gMapHeader, position->x - 7, position->y - 7, position->elevation);
    if (event == NULL)
        return NULL;
    if (event->bgUnion.script != NULL)
        return event->bgUnion.script;
    return EventScript_TestSignpostMsg;
}

static void Task_OpenStartMenu(u8 taskId)
{
    if (ArePlayerFieldControlsLocked())
        return;

    PlaySE(SE_WIN_OPEN);
    ShowStartMenu();
    DestroyTask(taskId);
}

bool32 IsDpadPushedToTurnOrMovePlayer(struct FieldInput *input)
{
    return (input->dpadDirection != 0 && GetPlayerFacingDirection() != input->dpadDirection);
}

void CancelSignPostMessageBox(struct FieldInput *input)
{
    if (!ScriptContext_IsEnabled())
        return;

    if (gWalkAwayFromSignpostTimer)
    {
        gWalkAwayFromSignpostTimer--;
        return;
    }

    if (!gMsgBoxIsCancelable)
        return;

    if (IsDpadPushedToTurnOrMovePlayer(input))
    {
        ScriptContext_SetupScript(EventScript_CancelMessageBox);
        LockPlayerFieldControls();
        return;
    }

    if (!input->pressedStartButton)
        return;

    ScriptContext_SetupScript(EventScript_CancelMessageBox);
    LockPlayerFieldControls();

    if (FuncIsActiveTask(Task_OpenStartMenu))
        return;

    CreateTask(Task_OpenStartMenu, 8);
}

u16 GetBoulderRevealFlagByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup)
{
    // Pushable boulder object events store the flag to reveal the boulder
    // on the floor below in their trainer type field.
    return GetObjectEventTemplateByLocalIdAndMap(localId, mapNum, mapGroup)->trainerType;
}

void HandleBoulderFallThroughHole(struct ObjectEvent * object)
{
    if (MapGridGetMetatileBehaviorAt(object->currentCoords.x, object->currentCoords.y) == MB_MT_PYRE_HOLE)
    {
        PlaySE(SE_FALL);
        RemoveObjectEventByLocalIdAndMap(object->localId, gSaveBlock1Ptr->location.mapNum, gSaveBlock1Ptr->location.mapGroup);
        FlagClear(GetBoulderRevealFlagByLocalIdAndMap(object->localId, gSaveBlock1Ptr->location.mapNum, gSaveBlock1Ptr->location.mapGroup));
    }
}

void HandleBoulderActivateVictoryRoadSwitch(u16 x, u16 y)
{
    int i;
    const struct CoordEvent * events = gMapHeader.events->coordEvents;
    int n = gMapHeader.events->coordEventCount;

    if (MapGridGetMetatileBehaviorAt(x, y) == MB_STRENGTH_BUTTON)
    {
        for (i = 0; i < n; i++)
        {
            if (events[i].x + MAP_OFFSET == x && events[i].y + MAP_OFFSET == y)
            {
                ScriptContext_SetupScript(events[i].script);
                LockPlayerFieldControls();
            }
        }
    }
}
