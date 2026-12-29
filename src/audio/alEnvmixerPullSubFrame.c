#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct ALFilter_s {
    struct ALFilter_s *source;
    void *handler;
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    ALFilter filter;
    void *state;
    s16 pan;
    s16 volume;
    s16 cvolL;
    s16 cvolR;
    s16 dryamt;
    s16 wetamt;
    u16 lratl;
    s16 lratm;
    s16 ltgt;
    u16 rratl;
    s16 rratm;
    s16 rtgt;
    s32 delta;
    s32 segEnd;
    s32 first;
    void *ctrlList;
    void *ctrlTail;
    void *sources;
    s32 motion;
} ALEnvMixer;

typedef struct { u32 w0; u32 w1; } Acmd;

extern s32 osVirtualToPhysical(void *);
extern void noopAssertHook(void *, void *, s32);
extern s16 computeRampRate(f64, f64, s32, u16 *);
extern s16 panGainTable[];
extern u8 D_8007E800[];
extern u8 D_8007E804[];

/* Pulls one envelope-mixer sub-frame: runs the source filter, emits the
 * DMEM volume and pan commands (ramping them on the first sub-frame), then
 * advances the input position and the mixer's sample count. */
Acmd *alEnvmixerPullSubFrame(void *filter, s16 *inPos, s16 *outPos, s32 outSamples, s32 sampleOffset, Acmd *cmdList)
{
    ALEnvMixer *env = (ALEnvMixer *)filter;
    ALFilter *source = env->filter.source;
    Acmd *ptr = cmdList;

    if (env->motion != 1 || !outSamples) {
        return ptr;
    }
    if (!source) {
        noopAssertHook(D_8007E800, D_8007E804, 0x16F);
    }
    ptr = (*(Acmd *(*)(void *, s16 *, s32, s32, Acmd *))source->handler)(source, inPos, outSamples, sampleOffset, ptr);

    {
        Acmd *cmd = ptr++;
        cmd->w0 = 0x08000000 | (u16)*inPos;
        cmd->w1 = ((u32)(*outPos + 0x440) << 16) | ((outSamples << 1) & 0xFFFF);
    }
    {
        Acmd *cmd = ptr++;
        cmd->w0 = 0x08080000 | ((*outPos + 0x580) & 0xFFFF);
        cmd->w1 = ((u32)(*outPos + 0x6C0) << 16) | ((*outPos + 0x800) & 0xFFFF);
    }

    if (env->first) {
        env->first = 0;
        env->ltgt = (env->volume * panGainTable[env->pan]) >> 15;
        env->lratm = computeRampRate((f64)env->cvolL, (f64)env->ltgt, env->segEnd, &env->lratl);
        env->rtgt = (env->volume * panGainTable[128 - env->pan - 1]) >> 15;
        env->rratm = computeRampRate((f64)env->cvolR, (f64)env->rtgt, env->segEnd, &env->rratl);
        {
            Acmd *cmd = ptr++;
            cmd->w0 = 0x09060000 | (u16)env->cvolL;
            cmd->w1 = 0;
        }
        {
            Acmd *cmd = ptr++;
            cmd->w0 = 0x09040000 | (u16)env->cvolR;
            cmd->w1 = 0;
        }
        {
            Acmd *cmd = ptr++;
            cmd->w0 = 0x09020000 | (u16)env->ltgt;
            cmd->w1 = ((u32)(u16)env->lratm << 16) | env->lratl;
        }
        {
            Acmd *cmd = ptr++;
            cmd->w0 = 0x09000000 | (u16)env->rtgt;
            cmd->w1 = ((u32)(u16)env->rratm << 16) | env->rratl;
        }
        {
            Acmd *cmd = ptr++;
            cmd->w0 = 0x09080000 | (u16)env->dryamt;
            cmd->w1 = (u16)env->wetamt;
        }
        {
            Acmd *cmd = ptr++;
            cmd->w0 = 0x03090000;
            cmd->w1 = osVirtualToPhysical(env->state);
        }
    } else {
        Acmd *cmd = ptr++;
        cmd->w0 = 0x03080000;
        cmd->w1 = osVirtualToPhysical(env->state);
    }
    *inPos += outSamples << 1;
    env->delta += outSamples;
    return ptr;
}
