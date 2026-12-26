#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to appendFilterCmd in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to appendFilterCmd in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to appendFilterCmd in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048250 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to appendFilterCmd in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to appendFilterCmd in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to appendFilterCmd in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();

/* Writes a six-word audio filter command (buffer address, sample count, and the filter's state and data pointers) into cmdBuf, and returns the pointer just past it */ void *appendFilterCmd(void *filter, s32 dmemAddr, s32 sampleCount, void *cmdBuf)
{
    s32 *cmd;
    u16 dmemAddr16;
    s32 cmdWord1;
    void *cmdEnd;

    dmemAddr16 = dmemAddr;
    cmd = cmdBuf;
    cmd[0] = dmemAddr16 | 0x08000000;
    cmdWord1 = (dmemAddr16 << 0x10) | ((sampleCount << 1) & 0xFFFF);
    cmd[1] = cmdWord1;
    cmd[2] = 0x0B000020;
    cmd[3] = osVirtualToPhysical((char *) filter + 8, cmdWord1, (sampleCount << 1) & 0xFFFF);
    cmdEnd = cmd + 6;
    cmd[4] = (((*((u8 *) filter + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) filter + 2));
    cmd[5] = osVirtualToPhysical(*((s32 *) ((char *) filter + 0x28)));
    *((s32 *) ((char *) filter + 0x2C)) = 0;
    return cmdEnd;
}

