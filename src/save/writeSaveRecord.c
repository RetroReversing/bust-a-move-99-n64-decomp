#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to readSaveRecord (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

void waitForVsync(void);
void showRightAlignedMessage(s32);
void showPakErrorAndRunMenu(s32);
void playSaveRecordSound(void);
M2C_UNK drainContMsgQueue();
s32 writeControllerPakFile(s32, s32, s32, s16);
M2C_UNK pakMenuInit();
extern M2C_UNK D_80079B64;
extern M2C_UNK D_80079C30;
extern s16 pakSavedSlot;
extern u8 pakErrorFlags;
extern u8 pakRetryFlags;
extern s32 D_800FBBF8;
extern s32 D_800FBBFC;
extern s32 D_800FBC00;

/* Writes a save record through the controller-pak helper, flagging the pak error state; returns nonzero if the write failed. */ s32 writeSaveRecord(s32 arg0, s32 arg1, s32 arg2) {
    s32 result;

    waitForVsync();
    result = 0;
    drainContMsgQueue();
    D_800FBBF8 = arg0;
    D_800FBBFC = arg1;
    D_800FBC00 = arg2;
    if (pakSavedSlot != -1) {
        if (writeControllerPakFile(arg0, arg1, arg2, pakSavedSlot) != 0) {
            showPakErrorAndRunMenu(pakErrorFlags | 1);
            pakRetryFlags = 0;
            pakErrorFlags = 0;
            result = writeControllerPakFile(arg0, arg1, arg2, pakSavedSlot);
        }
    }
    if (pakRetryFlags != 0) {
        pakMenuInit();
        showRightAlignedMessage((s32) &D_80079C30);
    }
    if (result != 0) {
        pakMenuInit();
        showRightAlignedMessage((s32) &D_80079B64);
    } else {
        playSaveRecordSound();
    }
    return result;
}

