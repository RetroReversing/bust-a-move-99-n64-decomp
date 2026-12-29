#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 queueFrameSprite();
extern char D_800BC700[];
extern char cellScreenPosTable[];
extern u16 D_800BCF70[];
extern u8 savePromptBlinkPhase;
extern s16 cellBoardPage;
extern s16 cursorFacing;
extern u16 cursorCell;
extern s16 cursorCellIndex;

extern u16 cellBoardStateTable[][28];

/* Draws the sprites for the grid cell under the cursor, picking frames from the cell type and the savePromptBlinkPhase mode flag. */ void drawCursorCellSprites(void) {
    s32 cellY;
    char *__base_D_800BCE00;
    char *__base_D_800BC700;
    s16 spriteY;
    s16 cellType;
    u16 cellIndex;
    u16 cellX;
    u16 frameArg;
    void *temp_a0_2;
    u16 frame;

    __base_D_800BC700 = D_800BC700;
    cellIndex = *(u16 *)((( (cursorCellIndex * 2) + cursorFacing) * 2) + __base_D_800BC700);
    cursorCell = cellIndex;
    cellType = cellBoardStateTable[cellBoardPage][(s16) cellIndex];
    
    frame = D_800BCF70[cellType];
    __base_D_800BCE00 = cellScreenPosTable;
    cellY = M2C_FIELD((((s16) cellIndex * 4) + __base_D_800BCE00), u16 *, 2);
    frameArg = frame;
    spriteY = cellY - 0x18;
    cellX = M2C_FIELD((((s16) cellIndex * 4) + __base_D_800BCE00), u16 *, 0);
    if (savePromptBlinkPhase == 0) {
        queueFrameSprite(0x4D, (s16) cellX, spriteY, 0, 0, 0xB6, 0x3FA);
        if (cellType < 2) {
            queueFrameSprite(0x49, (s16) cellX, spriteY, 0, 0, (s32) (s16) frameArg, 0x3F9);
            return;
        }
        queueFrameSprite(0x4E, (s16) cellX, spriteY, 0, 0, (s32) (s16) frameArg, 0x3F9);
        return;
    }
    queueFrameSprite(0x4F, (s16) cellX, spriteY, 0, 0, 0xB6, 0x3FA);
}

