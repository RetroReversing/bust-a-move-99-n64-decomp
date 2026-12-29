#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to _doModFunc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800482EC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern f64 D_8007E978;
extern f64 D_8007E980;
extern f64 D_8007E988;

/* Advances a modulator's phase (+0x14) by rate (+0x10) times ticks, wraps it past the limit,
 * and returns depth (+0x1C) times the phase's distance from the centre value, folded to
 * a positive triangle. */
f32 updateModOscillator(void *mod, s32 ticks)
{
  f32 absPhase;
  f64 wrapLimit;
  f32 phase;
  f64 phaseDouble;
  phase = (*((f32 *) (((char *) mod) + 0x14))) + ((*((f32 *) (((char *) mod) + 0x10))) * ((f32) ticks));
  phaseDouble = (f64) phase;
  wrapLimit = D_8007E978;
  *((f32 *) (((char *) mod) + 0x14)) = phase;
  if (wrapLimit < phaseDouble)
  {
    phase = (f32) (phaseDouble - D_8007E980);
  }
  absPhase = phase;
  *((f32 *) (((char *) mod) + 0x14)) = phase;
  if (phase < 0.0f)
  {
    absPhase = -phase;
  }
  phase = ((f64) absPhase) - D_8007E988;
  return (*((f32 *) (((char *) mod) + 0x1C))) * ((f32) phase);
}
