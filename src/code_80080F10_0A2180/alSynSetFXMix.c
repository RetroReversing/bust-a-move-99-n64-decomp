#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* adapted from similar verified C in alSynSetPan in Bust A Move '99 (matched), with its names changed by decompdecomp */
/* identical to alSynSetPan in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048B40 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void *allocParam();

/* Queues a pan change for a voice. If the voice has a handler and an event block can be
 * allocated, the block gets type 0xC, the pan byte, and a start time: the synth's time
 * (+0x1C) plus the handler object's +0xD8 field. The voice's handler object then receives
 * the block through its own handler (msg 3). The PORT branch stores the pan byte with a
 * plain s32 field instead of the function-pointer cast the retail build uses. */
void alSynSetFXMix(void *synth, void *voice, s32 pan)
{
  s32 (*handler)(void *, s32, void *);
  s32 startTime;
  s32 panByte;
  void *eventBlock;
  void *handlerObj;
  void *voiceObj;
  void *synthObj;

  voiceObj = voice;
  handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceObj) + 8));
  synthObj = synth;
  panByte = pan;
  if (handler != NULL)
  {
    eventBlock = allocParam();
    if (eventBlock != NULL)
    {
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceObj) + 8));
      startTime = *((s32 *) (((char *) synthObj) + 0x1C));
      handlerObj = *((void **) (((char *) handler) + 0xD8));
      handler = (s32 (*)(void *, s32, void *)) 0xC;
      *((s16 *) (((char *) eventBlock) + 8)) = 16;
      do
      {
#ifdef PORT
        *((s32 *) (((char *) eventBlock) + 0xC)) = panByte & 0xFF;
        *((s32 *) (((char *) eventBlock) + 0)) = 0;
        startTime += *((s32 *) (((char *) handler) + 0xD8));
#else
        handler = (s32 (*)(void *, s32, void *)) (panByte & 0xFF);
        do { *((s32 (**)(void *, s32, void *)) (((char *) eventBlock) + 0xC)) = handler; *((s32 *) (((char *) eventBlock) + 0)) = 0; } while (0);
        startTime += (s32) handlerObj;
#endif
        *((s32 *) (((char *) eventBlock) + 4)) = startTime;
      }
      while (0);
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceObj) + 8));
      handlerObj = *((void **) (((char *) handler) + 0xC));
      handler = *((s32 (**)(void *, s32, void *)) (((char *) handlerObj) + 8));
      handler(handlerObj, 3, eventBlock);
    }
  }
}
