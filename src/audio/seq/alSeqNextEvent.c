#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80043D28 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037D48 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
u8 seqReadByte(void *);
s32 readVarLen(void);

typedef struct {
    s16 kind;
    s32 time;
    u8 f8;
    u8 f9;
    u8 fA;
    u8 fB;
    u8 fC;
    u8 fD;
} Ev;

typedef struct {
    u8 pad0[0xC];
    s32 clock;
    u8 pad1[0xA];
    u16 rs;
} Ctx;

#define CTX ((Ctx *)arg0)
#define EV ((Ev *)arg1)

/* Reads the next sequence event (delta time, status with running status, data bytes); meta events 0x51 and 0x2F are kinds 3 and 4. */ void alSeqNextEvent(void *arg0, void *arg1) {
    s32 deltaTime;
    u8 status;
    u8 metaType;
    u8 msgType;

    deltaTime = readVarLen();
    CTX->clock += deltaTime;
    status = seqReadByte(arg0);
    if (status == 0xFF) {
        metaType = seqReadByte(arg0);
        if (metaType == 0x51) {
            EV->kind = 3;
            EV->time = deltaTime;
            EV->f8 = status;
            EV->f9 = metaType;
            EV->fA = seqReadByte(arg0);
            EV->fB = seqReadByte(arg0);
            EV->fC = seqReadByte(arg0);
            EV->fD = seqReadByte(arg0);
        } else if (metaType == 0x2F) {
            EV->kind = 4;
            EV->time = deltaTime;
            EV->f8 = status;
            EV->f9 = metaType;
            EV->fA = seqReadByte(arg0);
        } else {
            CTX->rs = 0;
            return;
        }
        CTX->rs = 0;
        return;
    }
    EV->kind = 1;
    EV->time = deltaTime;
    if (status & 0x80) {
        EV->f8 = status;
        EV->f9 = seqReadByte(arg0);
        CTX->rs = status & 0xFF;
    } else {
        u16 runningStatus = CTX->rs;
        EV->f9 = status;
        EV->f8 = (u8)runningStatus;
    }
    msgType = EV->f8 & 0xF0;
    if ((msgType != 0xC0) & (msgType != 0xD0)) {
        EV->fA = seqReadByte(arg0);
    } else {
        EV->fA = 0;
    }
}

