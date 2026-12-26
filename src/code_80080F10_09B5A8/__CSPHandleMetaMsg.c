#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80042048 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPHandleMetaMsg in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct CSPNode
{
  struct CSPNode *next;
  s32 f4;
  s32 f8;
  s16 fC;
} CSPNode;
void cspRepostEvent(void *, void *);
void alLink(void *, void *);
void alUnlink(void *);
void setUsptFromTempo(void *, f32);
/* Handles a meta event: on set-tempo (FF 51) it updates the tempo, then moves the tagged events (type 0x15) to the front of a list and reposts them with their deltas rescaled to the new tempo. */ void __CSPHandleMetaMsg(void *seqPlayer, void *metaEvent)
{
  char *a = seqPlayer;
  u8 *m = metaEvent;
  s32 runningDelta;
  CSPNode *taggedHead;
  s32 division;
  CSPNode *node;
  CSPNode *next;
  s32 savedDelta;
  s32 v;
  s32 pad[4];
  runningDelta = 0;
 do { taggedHead = NULL; } while (0);
  if ((m[8] == 0xFF) && (m[9] == 0x51))
  {
    division = *((s32 *) (seqPlayer + 0x24));
    setUsptFromTempo(seqPlayer, (f32) (((m[0xB] << 16) | (m[0xC] << 8)) | m[0xD]));
    node = *((CSPNode **) (seqPlayer + 0x50));
    if (node != NULL)
    {
      do
      {
        next = node->next;
        runningDelta += node->f8;
        if (node->fC == 0x15)
        {
          alUnlink(node);
          if (taggedHead != NULL)
          {
            alLink(node, taggedHead);
          }
          else
          {
            taggedHead = node;
            node->next = NULL;
            node->f4 = 0;
          }
          savedDelta = runningDelta;
          if (next != NULL)
          {
            v = node->f8;
            runningDelta = savedDelta - v;
            next->f8 += v;
          }
          node->f8 = savedDelta;
        }
        node = next;
      }
      while (node != NULL);
    }
    node = taggedHead;
    if (node != NULL)
    {
      do
      {
        next = node->next;
        node->f8 = (node->f8 / division) * (*((s32 *) (seqPlayer + 0x24)));
        cspRepostEvent(seqPlayer + 0x48, node);
        node = next;
      }
      while (node != NULL);
    }
  }
}

