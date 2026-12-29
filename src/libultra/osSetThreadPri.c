#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 __osEnqueueAndYield();
s32 __osEnqueueThread();
s32 saveAndDisableInterrupts();
s32 restoreSavedInterrupts();
s32 __osDequeueThread();
extern void *__osRunQueue;
extern void *__osRunningThread;
static inline s32 *runQueueFieldAt(int offset)
{
  return (s32 *) (((char *) __osRunQueue) + offset);
}

/* Sets a thread's priority (the running thread when arg0 is NULL). A queued thread is moved
 * to its new place in the run queue; the running thread yields when the queue head now
 * has a higher priority. Runs with interrupts disabled. */
void osSetThreadPri(void *thread, s32 priority)
{
  int requeue;
  s32 savedIntLevel;
  thread = thread;
  savedIntLevel = saveAndDisableInterrupts();
  if (thread == NULL)
  {
    thread = __osRunningThread;
  }
  if ((*((s32 *) (((char *) thread) + 4))) != priority)
  {
    requeue = thread != __osRunningThread;
    *((s32 *) (((char *) thread) + 4)) = priority;
    if (requeue && ((*((u16 *) (((char *) thread) + 0x10))) != 1))
    {
      __osDequeueThread(*((s32 *) (((char *) thread) + 8)), thread);
      __osEnqueueThread(*((s32 *) (((char *) thread) + 8)), thread);
    }
    if ((*((s32 *) (((char *) __osRunningThread) + 4))) < (*runQueueFieldAt(4)))
    {
      *((s16 *) (((char *) __osRunningThread) + 0x10)) = 2;
      __osEnqueueAndYield(&__osRunQueue);
    }
  }
  restoreSavedInterrupts(savedIntLevel);
}

