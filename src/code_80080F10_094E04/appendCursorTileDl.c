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

extern M2C_UNK D_8007D760;
extern M2C_UNK D_8007DF60;
extern void *volatile gDisplayListWritePtr;

typedef struct { unsigned int w0; unsigned int w1; } CursorCommand;
/* Appends the RDP commands that load the cursor texture and set its tile state to the display list. */ void appendCursorTileDl(void) {
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a1_6;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_a2_5;
    void *temp_a3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xFD100000;
        cmd->w1 = (unsigned int)(char *)&D_8007DF60;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xE8000000;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xF5000100;
        cmd->w1 = 0x7000000;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xE6000000;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xF0000000;
        cmd->w1 = 0x703C000;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xE7000000;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xFD48001F;
        cmd->w1 = (unsigned int)(char *)&D_8007D760;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xF5480800;
        cmd->w1 = 0x7018060;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xE6000000;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xF4000000;
        cmd->w1 = 0x707E0FC;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xE7000000;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xF5400800;
        cmd->w1 = 0x18060;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xF2000000;
        cmd->w1 = 0xFC0FC;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xE45003C0;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xB4000000;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xB3000000;
        cmd->w1 = 0x4000400;
    }
}

