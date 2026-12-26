#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osInsertTimer in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B65A0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *D_8007A3A0;
extern u32 saveAndDisableInterrupts(void);
extern void restoreSavedInterrupts(u32);

/* Inserts timer t into the sorted timer list D_8007A3A0 (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
/* Inserts a timer into the sorted, delta-encoded timer list (circular, with a sentinel head) with interrupts masked. Returns the timer's delay relative to the previous entry. */ OSTime __osInsertTimer(OSTimer* t) {
    OSTimer* cursor;
    OSTime delay;
    u32 savedMask = saveAndDisableInterrupts();

    cursor = D_8007A3A0->next;
    delay = t->value;
    for (; cursor != D_8007A3A0 && delay > cursor->value; cursor = cursor->next) {
        delay -= cursor->value;
    }

    t->value = delay;

    if (cursor != D_8007A3A0) {
        cursor->value -= delay;
    }

    t->next = cursor;
    t->prev = cursor->prev;
    cursor->prev->next = t;
    cursor->prev = t;
    restoreSavedInterrupts(savedMask);
    return delay;
}

