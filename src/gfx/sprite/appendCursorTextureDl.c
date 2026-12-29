#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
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
extern M2C_UNK D_8007D280;
extern M2C_UNK D_8007D720;
extern void *volatile gDisplayListWritePtr;

typedef struct { unsigned int w0; unsigned int w1; } CursorCommand;

/* Appends the RDP commands that load the cursor texture and set its draw state into the display list. */
void appendCursorTextureDl(void) {
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xFD100000;
        cmd->w1 = (unsigned int)(char *)&D_8007D720;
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
        cmd->w0 = 0xFD480093;
        cmd->w1 = (unsigned int)(char *)&D_8007D280;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xF5482600;
        cmd->w1 = 0x7000000;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xE6000000;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xF4000000;
        cmd->w1 = 0x724E01C;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xE7000000;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xF5402600;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++;
        cmd->w0 = 0xF2000000;
        cmd->w1 = 0x49C01C;
    }
}
