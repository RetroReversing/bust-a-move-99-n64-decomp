#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void *allocParam();

/* Queues a pan change for a voice as a synth message and sends it to the voice's handler (msg 3).
 * The message gets type 0xC, the pan value (low byte), a time of the synth's time (+0x1C) plus
 * the voice object's +0xD8 field, and no next link. */
void alSynSetPan(void *synth, void *voice, s32 pan)
{
  s32 (*handler)(void *, s32, void *);
  s32 msgTime;
  s32 panValue;
  void *msg;
  void *target;
  void *voicePtr;
  void *synthPtr;

  voicePtr = voice;
  handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
  synthPtr = synth;
  panValue = pan;
  if (handler != NULL)
  {
    msg = allocParam();
    if (msg != NULL)
    {
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      msgTime = *((s32 *) (((char *) synthPtr) + 0x1C));
      target = *((void **) (((char *) handler) + 0xD8));
      handler = (s32 (*)(void *, s32, void *)) 0xC;
      *((s16 *) (((char *) msg) + 8)) = 0xC;
      do
      {
        handler = (s32 (*)(void *, s32, void *)) (panValue & 0xFF);
        do { *((s32 (**)(void *, s32, void *)) (((char *) msg) + 0xC)) = handler; *((s32 *) (((char *) msg) + 0)) = 0; } while (0);
        msgTime += target;
        *((s32 *) (((char *) msg) + 4)) = msgTime;
      }
      while (0);
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      target = *((void **) (((char *) handler) + 0xC));
      handler = *((s32 (**)(void *, s32, void *)) (((char *) target) + 8));
      handler(target, 3, msg);
    }
  }
}
