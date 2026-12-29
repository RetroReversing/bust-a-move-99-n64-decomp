#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void func_80080F70(s32 *, s32);
s32 func_80080FA4(s32 *);
void func_80080FDC(s32);
void func_80081A0C(s32);
void func_80081C28(void);
s32 func_80082D24(void);
void func_80082D30(s32);
extern u8 D_800BE7B0;
extern u8 D_800BE7B2;
extern s32 D_800BE608;

/* Runs the host mailbox loop: waits for a command, acknowledges it, dispatches it to the matching handler, and repeats until a quit command or an idle host. */ /* Runs the host mailbox loop: waits for a command, acknowledges it, dispatches it to the matching handler, and repeats until a quit command or an idle host. */ void runHostMailboxLoop(void) {
    s32 hostCommand;
    s32 keepLooping;

    do {
        keepLooping = 1;
        while ((hostCommand = func_80080FA4((s32 *)0xB1FFFFF0)) == 0) {
            func_80080FDC(1000);
        }
        if (hostCommand == 2) {
            func_80080F70((s32 *)0xB1FFFFFC, 0);
            func_80080FDC(1000);
            continue;
        }
        func_80080F70((s32 *)0xB1FFFFFC, 0x101);
        while (func_80080FA4((s32 *)0xB1FFFFF0) == hostCommand) {
            func_80080FDC(500);
        }
        if (func_80080FA4((s32 *)0xB1FFFFF0) == 2) {
            func_80080F70((s32 *)0xB1FFFFFC, 0);
            continue;
        }
        switch (hostCommand) {
        case 0x10:
            break;
        case 0x11:
            keepLooping = 0;
            break;
        case 0x12:
            D_800BE608 &= ~1;
            D_800BE7B0 = 0;
            D_800BE7B2 = 0;
            func_80082D30(func_80082D24() & ~1);
            break;
        case 0x13:
            D_800BE7B2 = 0;
            D_800BE7B0 = 0;
            break;
        case 0x14:
            D_800BE7B2 = 0xFF;
            break;
        case 0x15:
            D_800BE7B2 = 0;
            break;
        case 0x16:
            func_80080F70((s32 *)0xB1FE0000, (D_800BE7B2 << 24) | (D_800BE7B0 << 16));
            break;
        case 0x17:
            func_80081A0C(2);
            break;
        case 0x18:
            func_80081A0C(1);
            break;
        case 0x19:
            func_80081C28();
            break;
        }
        func_80080F70((s32 *)0xB1FFFFFC, 0);
        while (func_80080FA4((s32 *)0xB1FFFFF0) == 1) {
            func_80080FDC(500);
        }
    } while (keepLooping || D_800BE7B2 == 0);
    func_80080F70((s32 *)0xB1FFFFF0, 0);
}

