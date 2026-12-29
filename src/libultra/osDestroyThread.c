#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 __osDispatchThread();
s32 saveAndDisableInterrupts();
s32 restoreSavedInterrupts();
s32 __osDequeueThread();
extern void *__osActiveQueue;
extern void *__osRunningThread;

typedef struct OSThread
{
  u8 pad00[4];
  s32 priority;
  void *queue;
  struct OSThread *next;
  u16 state;
} OSThread;

/* Removes a thread (the running thread when arg is NULL) from the thread list and the
 * run queue, then restores the interrupt level saved on entry. The running thread is
 * dispatched again when it is destroyed. */
void osDestroyThread(void *thread)
{
  s32 savedIntLevel;
  OSThread *cur;
  OSThread *prev;
  OSThread *walk;

  cur = thread;
  savedIntLevel = saveAndDisableInterrupts();
  if (thread == NULL)
  {
    cur = __osRunningThread;
  }
  else if (((OSThread *)cur)->state != 1)
  {
    __osDequeueThread(((OSThread *)cur)->queue, cur);
  }

  if (__osActiveQueue == cur)
  {
    __osActiveQueue = ((OSThread *)cur)->next;
    goto done;
  }
  goto walk;
unlink:
  prev->next = ((OSThread *)cur)->next;
  goto done;
walk:
  prev = __osActiveQueue;
  walk = prev->next;
  if (walk != NULL)
  {
    do
    {
      if (walk == cur)
      {
        goto unlink;
      }
      prev = walk;
      walk = walk->next;
    }
    while (walk != NULL);
  }
done:
  if (cur == __osRunningThread)
  {
    __osDispatchThread();
  }
  restoreSavedInterrupts(savedIntLevel);
}

