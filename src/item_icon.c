#include "global.h"
#include "battle_main.h"
#include "decompress.h"
#include "event_data.h"
#include "graphics.h"
#include "item.h"
#include "item_icon.h"
#include "malloc.h"
#include "move.h"
#include "palette.h"
#include "sprite.h"
#include "window.h"
#include "constants/items.h"

// EWRAM vars
EWRAM_DATA u8 *gItemIconDecompressionBuffer = NULL;
EWRAM_DATA u8 *gItemIcon4x4Buffer = NULL;

// const rom data
#include "data/item_icon_table.h"

static const struct OamData sOamData_ItemIcon =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(32x32),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(32x32),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 2,
    .affineParam = 0
};

static const union AnimCmd sSpriteAnim_ItemIcon[] =
{
    ANIMCMD_FRAME(0, 0),
    ANIMCMD_END
};

static const union AnimCmd *const sSpriteAnimTable_ItemIcon[] =
{
    sSpriteAnim_ItemIcon
};

const struct SpriteTemplate gItemIconSpriteTemplate =
{
    .tileTag = 0,
    .paletteTag = 0,
    .oam = &sOamData_ItemIcon,
    .anims = sSpriteAnimTable_ItemIcon,
};

// code
bool8 AllocItemIconTemporaryBuffers(void)
{
    gItemIconDecompressionBuffer = Alloc(0x120);
    if (gItemIconDecompressionBuffer == NULL)
        return FALSE;

    gItemIcon4x4Buffer = AllocZeroed(0x200);
    if (gItemIcon4x4Buffer == NULL)
    {
        Free(gItemIconDecompressionBuffer);
        return FALSE;
    }

    return TRUE;
}

void FreeItemIconTemporaryBuffers(void)
{
    Free(gItemIconDecompressionBuffer);
    Free(gItemIcon4x4Buffer);
}

void CopyItemIconPicTo4x4Buffer(const void *src, void *dest)
{
    u8 i;

    for (i = 0; i < 3; i++)
        CpuCopy16(src + i * 96, dest + i * 128, 0x60);
}

u8 AddItemIconSprite(u16 tilesTag, u16 paletteTag, enum Item itemId)
{
    if (!AllocItemIconTemporaryBuffers())
    {
        return MAX_SPRITES;
    }
    else
    {
        u8 spriteId;
        struct SpriteSheet spriteSheet;
        struct SpritePalette spritePalette;
        struct SpriteTemplate *spriteTemplate;

        DecompressDataWithHeaderWram(GetItemIconPic(itemId), gItemIconDecompressionBuffer);
        CopyItemIconPicTo4x4Buffer(gItemIconDecompressionBuffer, gItemIcon4x4Buffer);
        spriteSheet.data = gItemIcon4x4Buffer;
        spriteSheet.size = 0x200;
        spriteSheet.tag = tilesTag;
        LoadSpriteSheet(&spriteSheet);

        spritePalette.data = GetItemIconPalette(itemId);
        spritePalette.tag = paletteTag;
        LoadSpritePalette(&spritePalette);

        spriteTemplate = Alloc(sizeof(*spriteTemplate));
        CpuCopy16(&gItemIconSpriteTemplate, spriteTemplate, sizeof(*spriteTemplate));
        spriteTemplate->tileTag = tilesTag;
        spriteTemplate->paletteTag = paletteTag;
        spriteId = CreateSprite(spriteTemplate, 0, 0, 0);

        FreeItemIconTemporaryBuffers();
        Free(spriteTemplate);

        return spriteId;
    }
}

// Changed from 'BlitItemIconToWindow'
u8 BlitSelectWheelIconToWindow(u16 iconId, u8 windowId, u16 x, u16 y, void * paletteDest) {
    if (!AllocItemIconTemporaryBuffers())
        return 16;

    u16 itemId = ITEM_NONE;
    
    switch(iconId)
    {
        case 1:
            if(FlagGet(FLAG_UNLOCKED_POKERIDE_TAUROS_CHARGE)) // PokéRide only unlocks with Tauros!
                itemId = ITEM_SEL_WHEEL_RIDE_PAGER;
            else
                itemId = ITEM_NONE;
            break;
        case 2:
            if(FlagGet(FLAG_UNLOCKED_REFRESH))
                itemId = ITEM_SEL_WHEEL_REFRESH;
            else
                itemId = ITEM_NONE;
            break;
        case 3:
        default:
            itemId = gSaveBlock1Ptr->registeredItem;
            break;
        case 4:
            if(FlagGet(FLAG_SYS_POKEDEX_GET))
                itemId = ITEM_SEL_WHEEL_ROTOM_REALITY;
            else
                itemId = ITEM_NONE;
            break;
        case 5:
            if(FlagGet(FLAG_UNLOCKED_POKERIDE_TAUROS_CHARGE))
                itemId = ITEM_SEL_WHEEL_TAUROS_CHARGE;
            else
                itemId = ITEM_NONE;
            break;
        case 6:
            if(FlagGet(FLAG_UNLOCKED_POKERIDE_DODRIO_GRAZE))
                itemId = ITEM_SEL_WHEEL_DODRIO_GRAZE;
            else
                itemId = ITEM_NONE;
            break;
        case 7:
            if(FlagGet(FLAG_UNLOCKED_POKERIDE_ARCHEOPS_GLIDE))
                itemId = ITEM_SEL_WHEEL_ARCHEOPS_GLIDE;
            else
                itemId = ITEM_NONE;
            break;
        case 8:
            if(FlagGet(FLAG_UNLOCKED_POKERIDE_MUDSDALE_SHOVE))
                itemId = ITEM_SEL_WHEEL_MUDSDALE_SHOVE;
            else
                itemId = ITEM_NONE;
            break;
    }

    DecompressDataWithHeaderWram(GetItemIconPic(itemId), gItemIconDecompressionBuffer);
    CopyItemIconPicTo4x4Buffer(gItemIconDecompressionBuffer, gItemIcon4x4Buffer);
    BlitBitmapToWindow(windowId, gItemIcon4x4Buffer, x, y, 32, 32);

    // // if paletteDest is nonzero, copies the decompressed palette directly into it
    // // otherwise, loads the compressed palette into the windowId's BG palette ID
    // if (paletteDest) {
    //     DecompressDataWithHeaderWram((u32 *)GetItemIconPalette(itemId), gItemIconDecompressionBuffer);
    //     CpuFastCopy(gItemIconDecompressionBuffer, paletteDest, PLTT_SIZE_4BPP);
    // } else {
    //     LoadPalette(GetItemIconPalette(itemId), BG_PLTT_ID(gWindows[windowId].window.paletteNum), PLTT_SIZE_4BPP);
    // }

    LoadPalette(GetItemIconPalette(itemId), BG_PLTT_ID(gWindows[windowId].window.paletteNum), PLTT_SIZE_4BPP);
    FreeItemIconTemporaryBuffers();
    
    return 0;
}

u8 AddCustomItemIconSprite(const struct SpriteTemplate *customSpriteTemplate, u16 tilesTag, u16 paletteTag, enum Item itemId)
{
    if (!AllocItemIconTemporaryBuffers())
    {
        return MAX_SPRITES;
    }
    else
    {
        u8 spriteId;
        struct SpriteSheet spriteSheet;
        struct SpritePalette spritePalette;
        struct SpriteTemplate *spriteTemplate;

        DecompressDataWithHeaderWram(GetItemIconPic(itemId), gItemIconDecompressionBuffer);
        CopyItemIconPicTo4x4Buffer(gItemIconDecompressionBuffer, gItemIcon4x4Buffer);
        spriteSheet.data = gItemIcon4x4Buffer;
        spriteSheet.size = 0x200;
        spriteSheet.tag = tilesTag;
        LoadSpriteSheet(&spriteSheet);

        spritePalette.data = GetItemIconPalette(itemId);
        spritePalette.tag = paletteTag;
        LoadSpritePalette(&spritePalette);

        spriteTemplate = Alloc(sizeof(*spriteTemplate));
        CpuCopy16(customSpriteTemplate, spriteTemplate, sizeof(*spriteTemplate));
        spriteTemplate->tileTag = tilesTag;
        spriteTemplate->paletteTag = paletteTag;
        spriteId = CreateSprite(spriteTemplate, 0, 0, 0);

        FreeItemIconTemporaryBuffers();
        Free(spriteTemplate);

        return spriteId;
    }
}

const void *GetItemIconPic(enum Item itemId)
{
    if (itemId == ITEM_LIST_END)
        return gItemIcon_ReturnToFieldArrow; // Use last icon, the "return to field" arrow
    if (itemId >= ITEMS_COUNT)
        return gItemsInfo[0].iconPic;
    if (gItemsInfo[itemId].pocket == POCKET_TM_HM)
    {
        if (GetItemTMHMIndex(itemId) > NUM_TECHNICAL_MACHINES)
            return gItemIcon_HM;
        return gItemIcon_TM;
    }

    return gItemsInfo[itemId].iconPic;
}

const u16 *GetItemIconPalette(enum Item itemId)
{
    if (itemId == ITEM_LIST_END)
        return gItemIconPalette_ReturnToFieldArrow;
    if (itemId >= ITEMS_COUNT)
        return gItemsInfo[0].iconPalette;
    if (gItemsInfo[itemId].pocket == POCKET_TM_HM)
        return gTypesInfo[GetMoveType(GetItemTMHMMoveId(itemId))].paletteTMHM;

    return gItemsInfo[itemId].iconPalette;
}
