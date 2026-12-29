#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
typedef int s32;
typedef signed char s8;

int seqpIsPlaying(char *);
void alSeqpSetVol(s32, s16);
void alSeqpStop(s32);
void startPendingSeq(void);
void loadAndPlaySeq(s32);
extern s16 gSeqVolume;
extern u8 gSeqVolumePending;
extern s32 gSeqPlayer;
extern u8 seqState;
extern u8 seqRequestIndex;
extern u8 seqCommand;
extern s8 seqStartPending;
extern u8 seqLoop;
extern s16 fileLoadState;

/* Per-frame BGM state machine: applies pending volume, starts or stops sequences, and restarts looping ones. */ void updateSeqPlayback(void) {
    s32 command;

    if (gSeqVolumePending != 0) {
        alSeqpSetVol(gSeqPlayer, gSeqVolume);
        gSeqVolumePending = 0;
    }
    switch (seqState) {
    case 3:
        alSeqpSetVol(gSeqPlayer, 0);
        alSeqpStop(gSeqPlayer);
        seqState = 1;
        return;
    case 0:
        command = seqCommand;
        if (command == 1) {
            loadAndPlaySeq((s32) seqRequestIndex);
            seqState = 2;
        } else if (command == 2) {
            startPendingSeq();
            seqState = command;
        }
        if (seqState == 0) {
            fileLoadState = 0;
        }
        seqCommand = 0;
        return;
    case 1:
        if (seqpIsPlaying((s8 *) gSeqPlayer) == 0) {
            seqState = 0;
            return;
        }
        break;
    case 2:
        if ((seqpIsPlaying((s8 *) gSeqPlayer) == 0) && (seqLoop == 1)) {
            loadAndPlaySeq((s32) seqRequestIndex);
            return;
        }
        fileLoadState = 0;
        return;
    case 4:
        seqStartPending = 1;
        seqState = 3;
        return;
    }
}

