#ifndef GUARD_SWSH_BAG_MENU_H
#define GUARD_SWSH_BAG_MENU_H

// include/swsh_graphics.h

// SwSh assets shared across branches
extern const u32 gStatusIconsSwSh_Gfx[];
extern const u16 gStatusIconsSwSh_Pal[];
extern const u32 gCategoryIconsSwSh_Gfx[];
extern const u32 gCursorSwSh_Gfx[];
extern const u32 gQuantityFrameSwSh_Gfx[];
extern const u32 gSpinnerArrowSwSh_Gfx[];
extern const u32 gMoveTypesSwSh_Gfx[];
extern const u16 gMoveTypesSwSh_Pal[];

// end include/swsh_graphics.h

#define SWSH_BAG_MENU               TRUE                                        // Use SwSh bag menu

#define SWSH_BAG_CONTEST_INFO       (SWSH_BAG_MENU && TRUE)                     // Show contest info for TMs/HMs in the item menu
#define SWSH_BAG_BERRY_STAT         (SWSH_BAG_MENU && TRUE)                     // Show berry stat (flavors, size, etc.) in the item menu
#define SWSH_BAG_BERRY_TAG          (SWSH_BAG_BERRY_STAT && FALSE)              // Show berry tag info
#define SWSH_BAG_SCROLLING_BG       (SWSH_BAG_MENU && TRUE)                     // Enable scrolling background (BG3)

#define SWSH_BAG_IN_BAG_USE         (SWSH_BAG_MENU && TRUE)                     // Perform item actions (Use/Give) in bag (skip party menu)
#define SWSH_BAG_IN_BAG_REUSE       (SWSH_BAG_IN_BAG_USE && TRUE)               // Keep item cursor in party after use/give
#define SWSH_BAG_IN_BATTLE_USE      (SWSH_BAG_IN_BAG_USE && TRUE)               // Use items in bag during battle (skip party menu)
#define SWSH_BAG_PARTY_HP_BAR       (SWSH_BAG_IN_BAG_USE && TRUE)               // Show HP bar in party slot for certain items usage
#define SWSH_BAG_PARTY_HP_VALUE     (SWSH_BAG_PARTY_HP_BAR && FALSE)            // Print curHP/maxHP over the party HP bar
#define SWSH_BAG_ITEM_CURSOR        (SWSH_BAG_IN_BAG_USE && FALSE)              // When use/give item, TRUE uses item icon as cursor in party panel

#define SWSH_BAG_PYRAMID            FALSE                     // Use SwSh bag menu for the Battle Pyramid
#define SWSH_BAG_PYRAMID_ACTION     FALSE                     // Perform inline Use/Give in the pyramid bag

#define SWSH_BAG_BATTLE_POCKETS     (SWSH_BAG_MENU && TRUE)                     // In battle, show battle pockets (Medicine/Poké Balls/Battle Items/Berries) instead of the field pockets

#if SWSH_BAG_IN_BAG_USE
void BagMenu_OpenPartySelect(u8 taskId);
#if SWSH_BAG_IN_BATTLE_USE
void BagMenu_OpenPartySelectBattle(u8 taskId);
#endif // SWSH_BAG_IN_BATTLE_USE
#endif // SWSH_BAG_IN_BAG_USE

// include/swsh_utils.h

#include "sprite.h"

#define MAX_DESCRIPTION_LINES   2

// see graphics/interface/swsh/status_icons.png
enum StatusIcon
{
    STATUS_ICON_PSN,
    STATUS_ICON_PRZ,
    STATUS_ICON_SLP,
    STATUS_ICON_FRZ,
    STATUS_ICON_BRN,
    STATUS_ICON_PKRS,
    STATUS_ICON_FNT,
    STATUS_ICON_FRB,
    STATUS_ICON_TOX,
    STATUS_ICON_COUNT,
    STATUS_ICON_NONE = STATUS_ICON_COUNT,
};

// see graphics/types/swsh/move_types.png
#define MOVE_TYPE_ICON_SIZE         (32 * 16 / 2)
#define MOVE_TYPE_ICONS_GFX_SIZE    ((NUMBER_OF_MON_TYPES + CONTEST_CATEGORIES_COUNT) * MOVE_TYPE_ICON_SIZE)

// shared sprite tags
#define TAG_SWSH_UI_PAL                 55300   // status_icons.png
#define TAG_SWSH_QUANTITY_FRAME         55301
#define TAG_SWSH_SPINNER_ARROW          55302
#define TAG_SWSH_STATUS_ICONS           55303
#define TAG_SWSH_MON_SHADOW             55140   // palette plus (unloaded) tile tag

#define MON_SHADOW_BLEND_COLOR          RGB(5, 5, 5)

#define QUANTITY_FRAME_SPRITES_COUNT    2

enum
{
    SPINNER_ARROW_UP,
    SPINNER_ARROW_DOWN,
    SPINNER_ARROW_SPRITES_COUNT,
};

enum
{
    SPINNER_ARROW_STATIC,
    SPINNER_ARROW_ANIM,
    SPINNER_ARROW_LOOP,
};

#define SPINNER_ARROW_Y_OFFSET      10

extern const struct SpritePalette gSpritePalette_SwShUI;
extern const struct OamData gOamData_StatusIconsSwSh;
extern const union AnimCmd *const gSpriteAnimTable_StatusIconsSwSh[];
extern const struct CompressedSpriteSheet gSpriteSheet_StatusIconsSwSh;
extern const struct SpriteTemplate gSpriteTemplate_StatusIconsSwSh;
extern const struct CompressedSpriteSheet gSpriteSheet_QuantityFrameSwSh;
extern const struct CompressedSpriteSheet gSpriteSheet_SpinnerArrowSwSh;

u8 FormatDescriptionByWidth(u8 *result, s32 resultSize, s32 maxWidth, u8 fontId, const u8 *str, s16 letterSpacing);
void ConvertMoneyToCommaString(u8 *dest, u32 amount);
enum StatusIcon GetStatusIconFromStatus(u32 status);
u8 *LoadMoveTypeIconCache(void);
void CopyMoveTypeIconTiles(const u8 *cache, u32 iconId, void *dest);
void CreateSpinnerArrowSprites(u8 *spriteIds, s16 x, s16 y, u8 mode, u8 priority, u8 subpriority);
void DestroySpinnerArrowSprites(u8 *spriteIds);
void AnimateQuantitySpinner(const u8 *spriteIds);
void CreateQuantityFrameSprites(u8 *frameSpriteIds, u8 *spinnerSpriteIds, s16 x, s16 y, u8 priority, u8 subpriority);
void DestroyQuantityFrameSprites(u8 *frameSpriteIds, u8 *spinnerSpriteIds);
void PrintQuantityFrameCount(u8 spriteId, u16 quantity);
void PrintQuantityFrameTotal(u8 spriteId, const u8 *str);
void StartCursorBob(u8 spriteId, u32 *animId);
void UpdateCursorBob(struct Sprite *sprite, u32 animId);
u8 CreateMonShadowSprite(u8 frontSpriteId, bool32 blend);
void DestroyMonShadowSprite(u8 spriteId);

// end include/swsh_utils.h

#endif // GUARD_SWSH_BAG_H
