#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osPfsDeclearPage in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800099D0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osClearPage(u8 *, s32, s32, u8);

/* Declears (chains) a file's free pages into a linked list in the page table, clearing each page; returns an error code or 0. */ s32 __osPfsDeclearPage(u8 *pfs, u16 *pageTable, s32 maxPages, s32 *firstPageOut, u8 bank, s32 *pageCountOut, s32 *lastPageOut) {
    u8 clearBuf[0x20];
    s32 result;
    s32 startPage;
    s32 page;
    s32 prevPage;
    s32 firstPage;
    s32 idx;

    result = 0;
    startPage = 1;
    if (bank == 0) {
        startPage = *(s32 *)(pfs + 0x60);
    }
    page = startPage;
    for (; page < 0x80; page++) {
        if (pageTable[page] == 3) {
            break;
        }
    }
    if (page == 0x80) {
        *firstPageOut = -1;
        return result;
    }
    for (idx = 0x1F; idx >= 0; idx--) {
        clearBuf[idx] = 0;
    }
    *pageCountOut = 1;
    prevPage = page;
    firstPage = prevPage;
    page = prevPage + 1;
    if (*pageCountOut < maxPages && page < 0x80) {
        do {
            if (pageTable[page] == 3) {
                u8 *entry = (u8 *)(pageTable + prevPage);
                entry[0] = bank;
                entry[1] = page;
                result = __osClearPage(pfs, prevPage, (s32)clearBuf, bank & 0xFF);
                if (result != 0) {
                    return result;
                }
                (*pageCountOut)++;
                prevPage = page;
            }
            page++;
        } while (*pageCountOut < maxPages && page < 0x80);
    }
    *firstPageOut = firstPage;
    if (page == 0x80 && *pageCountOut < maxPages) {
        *lastPageOut = prevPage;
        return result;
    }
    {
        u16 *lastEntry = pageTable + prevPage;
        *lastEntry = 1;
    }
    result = __osClearPage(pfs, prevPage, (s32)clearBuf, bank);
    *lastPageOut = 0;
    return result;
}

