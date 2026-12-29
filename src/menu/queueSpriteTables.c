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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK queueMenuRect(void *, s32, s16);            /* extern */
M2C_UNK queueSpriteDraw(void *, s32, s16, s16);       /* extern */
M2C_UNK func_80137100();                            /* extern */
extern s16 spriteRecordCount;
extern s16 menuRecordCount;
extern u8 frameBufferSetFlag;
extern u8 spriteRecordLayers[];
extern u16 spriteRecordModes[];
extern u8 spriteRecords[];
extern u16 menuRecordLayers[];
extern u8 menuRecordRects[];
extern s16 movingLayerFlag;

/* Queues every sprite in the two sprite tables for drawing, after clearing the pending flag and flushing any work queued earlier. */ void queueSpriteTables(s32 arg0_in) {
  s32 layerOffset;
    s16 temp_v0;
    s16 temp_v0_4;
    s16 spriteIdx;
    s16 entryIdx;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 var_v0;
    s32 var_v0_2;
  layerOffset = arg0_in;

    movingLayerFlag = 0;
    if (frameBufferSetFlag != 0) {
        func_80137100();
    }
    spriteIdx = 0;
    if (spriteRecordCount > 0) {
do {
            queueSpriteDraw((((spriteIdx << 0x10) >> 0x10) * 0x24) + spriteRecords, layerOffset, *(s16 *)((((spriteIdx << 0x10) >> 0x10) * 2) + spriteRecordLayers), spriteRecordModes[((spriteIdx << 0x10) >> 0x10)]);
            temp_v0 = spriteIdx + 1;
            spriteIdx = temp_v0;
        } while (temp_v0 < spriteRecordCount);
    }
    entryIdx = 0;
    if (menuRecordCount > 0) {
do {
            temp_v0_5 = (entryIdx << 0x10) >> 0x10;
            queueMenuRect((temp_v0_5 * 0x10) + menuRecordRects, layerOffset, menuRecordLayers[temp_v0_5]);
            temp_v0_4 = entryIdx + 1;
            entryIdx = temp_v0_4;
        } while (temp_v0_4 < menuRecordCount);
    }
}

