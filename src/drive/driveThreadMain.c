#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s32 driveThreadStarted;
extern u8 driveRequestMesgQueue[];
extern u8 driveMailboxQueue[];

void osRecvMesg(void *, void *, s32);
void osSendMesg(void *, void *, s32);
void storeWord(s32 *, s32);
s32 readRomWord(s32 *);
void copyFromRomDma(u32, u8 *, u32);
void copyToRamDma(u32, u8 *, u32);

/* Drive thread main loop. Each request, taken from driveRequestMesgQueue, is a DMA transfer to or from the drive
 * buffer (request type 1 copies to RAM, type 0 copies from ROM, size read from the drive). The request's mailbox
 * words are published for the drive, and a reply is sent to the request's reply queue when one is given. */
void driveThreadMain(void) {
    void *request;
    s32 romSize;

    for (;;) {
        osRecvMesg(driveRequestMesgQueue, &request, 1);
        if (*(u32 *)((s8 *)request + 4) != 0) {
            if (*(s32 *)((s8 *)request + 8) == 1) {
                if (*(s32 *)((s8 *)request + 0xC) & 0x80000000) {
                    driveThreadStarted = 0;
                }
                copyToRamDma(0xB1FF0000, *(u8 **)request, *(u32 *)((s8 *)request + 4));
                if (*(s32 *)((s8 *)request + 0xC) & 0x80000000) {
                    driveThreadStarted = 1;
                }
            }
        }
        osRecvMesg(driveMailboxQueue, NULL, 0);
        storeWord((s32 *)0xB1FFFFE4, *(s32 *)((s8 *)request + 0x10));
        storeWord((s32 *)0xB1FFFFE8, *(s32 *)((s8 *)request + 0x14));
        storeWord((s32 *)0xB1FFFFEC, *(s32 *)((s8 *)request + 0x18));
        storeWord((s32 *)0xB1FFFFD8, 0x01010101);
        storeWord((s32 *)0xB1FFFFE0, *(u16 *)((s8 *)request + 0xE));
        osRecvMesg(driveMailboxQueue, NULL, 1);
        if ((*(u32 *)((s8 *)request + 4) != 0) && (*(s32 *)((s8 *)request + 8) == 0)) {
            romSize = readRomWord((s32 *)0xB1FFFFDC);
            if (romSize != 0) {
                if (*(s32 *)((s8 *)request + 0xC) & 0x80000000) {
                    driveThreadStarted = 0;
                }
                copyFromRomDma(0xB1FF0000, *(u8 **)request, (u32)romSize);
                if (*(s32 *)((s8 *)request + 0xC) & 0x80000000) {
                    driveThreadStarted = 1;
                }
            }
        }
        if (*(s32 *)((s8 *)request + 0x1C) == 0) {
            continue;
        }
        osSendMesg(*(void **)((s8 *)request + 0x1C), (void *)(s32)readRomWord((s32 *)0xB1FFFFDC), 1);
    }
}
