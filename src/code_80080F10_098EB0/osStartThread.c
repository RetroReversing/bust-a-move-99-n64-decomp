#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to osStartThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef s32 OSPri;
typedef s32 OSId;

typedef struct OSThread_s {
    struct OSThread_s    *next;
    OSPri                 priority;
    struct OSThread_s   **queue;
    struct OSThread_s    *tlnext;
    u16                   state;
    u16                   flags;
    OSId                  id;
    int                   fp;
    void                 *thprof;
    u8                    context[0x1A0];
} OSThread;

extern OSThread *__osRunningThread;
extern OSThread *__osRunQueue;
u32 saveAndDisableInterrupts(void);
void restoreSavedInterrupts(u32);
void __osEnqueueAndYield(OSThread **);
void __osEnqueueThread(OSThread **, OSThread *);
OSThread *__osPopThread(OSThread **);
void __osDispatchThread(void);

/* Makes a thread runnable. A stopped thread goes straight onto the run queue; a
   thread that is waiting on a queue is moved to the run queue. If the running
   thread has lower priority than the new head of the run queue, it is preempted.
   Runs with interrupts disabled. */
/* Makes a thread runnable: a stopped thread goes onto the run queue, a thread waiting on a queue is moved to the run queue; preempts the running thread if the new head has higher priority. Runs with interrupts disabled. */ void osStartThread(OSThread *thread) {
    register u32 savedIntMask = saveAndDisableInterrupts();

    switch (thread->state) {
        case (1 << 3):
            thread->state = (1 << 1);
            __osEnqueueThread(&__osRunQueue, thread);
            break;
        case (1 << 0):
            if (thread->queue == 0 || thread->queue == &__osRunQueue) {
                thread->state = (1 << 1);
                __osEnqueueThread(&__osRunQueue, thread);
            } else {
                thread->state = (1 << 3);
                __osEnqueueThread(thread->queue, thread);
                __osEnqueueThread(&__osRunQueue, __osPopThread(thread->queue));
            }
            break;
    }

    if (__osRunningThread == 0) {
        __osDispatchThread();
    } else if (__osRunningThread->priority < __osRunQueue->priority) {
        __osRunningThread->state = (1 << 1);
        __osEnqueueAndYield(&__osRunQueue);
    }

    restoreSavedInterrupts(savedIntMask);
}

