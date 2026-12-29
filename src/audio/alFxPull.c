#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Acmd;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))

#define aSetBuffer(pkt, f, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(8, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); \
    _a->w1 = (_SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16)); }
#define aMix(pkt, f, g, i, o) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(12, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(g, 0, 16)); \
    _a->w1 = (_SHIFTL(i, 16, 16) | _SHIFTL(o, 0, 16)); }
#define aClearBuffer(pkt, d, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(2, 24, 8) | _SHIFTL(d, 0, 24); \
    _a->w1 = (u32)(c); }
#define aDMEMMove(pkt, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(10, 24, 8) | _SHIFTL(i, 0, 24); \
    _a->w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }

typedef struct ALFilter_s {
    struct ALFilter_s *source;
    Acmd *(*handler)(void *, s16 *, s32, s32, Acmd *);
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    u32 input;
    u32 output;
    s16 ffcoef;
    s16 fbcoef;
    s16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    void *lp;
    void *rs;
} ALDelay;

typedef struct {
    ALFilter filter;
    s16 *base;
    s16 *input;
    u32 length;
    ALDelay *delay;
    u8 section_count;
} ALFx;

extern char D_8007E930[];
extern char D_8007E934[];
void noopAssertHook(char *, char *, s32);
Acmd *_saveBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *_loadBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *_loadOutputBuffer(ALFx *r, ALDelay *d, s32 buff, s32 incount, Acmd *p);
Acmd *appendFilterCmd(void *lp, s32 buff, s32 count, Acmd *p);

/* Runs one effects (ALFx) unit for a block of samples: pulls its source
 * filter first, then mixes the delay-line sections through DMEM buffers
 * (load, filter, save) and moves the result to the output buffer. */
Acmd *alFxPull(void *filter, s16 *outPos, s32 outSamples, s32 sampleOffset, Acmd *cmdList)
{
    Acmd *ptr = cmdList;
    ALFx *fx = (ALFx *)filter;
    ALFilter *source = fx->filter.source;
    s16 i, buf1, buf2, inBuf, outBuf, tmp;
    s16 *inPtr, *outPtr, *prevOutPtr = 0;
    ALDelay *d;

    if (!source) {
        noopAssertHook(D_8007E930, D_8007E934, 0x4B);
    }
    ptr = (*source->handler)(source, outPos, outSamples, sampleOffset, cmdList);

    inBuf = 0x6C0;
    outBuf = 0x800;
    buf1 = 0;
    buf2 = 0x140;

    aSetBuffer(ptr++, 0, 0, 0, outSamples << 1);
    aMix(ptr++, 0, 0xDA83, 0x6C0, inBuf);
    aMix(ptr++, 0, 0x5A82, 0x800, inBuf);
    ptr = _saveBuffer(fx, fx->input, inBuf, outSamples, ptr);
    aClearBuffer(ptr++, outBuf, outSamples << 1);

    for (i = 0; i < fx->section_count; i++) {
        d = &fx->delay[i];
        inPtr = &fx->input[-d->input];
        outPtr = &fx->input[-d->output];

        if (inPtr == prevOutPtr) {
            tmp = buf2;
            buf2 = buf1;
            buf1 = tmp;
        } else {
            ptr = _loadBuffer(fx, inPtr, buf1, outSamples, ptr);
        }
        ptr = _loadOutputBuffer(fx, d, buf2, outSamples, ptr);

        if (d->ffcoef) {
            aMix(ptr++, 0, (u16)d->ffcoef, buf1, buf2);
            if (!d->rs && !d->lp) {
                ptr = _saveBuffer(fx, outPtr, buf2, outSamples, ptr);
            }
        }
        if (d->fbcoef) {
            aMix(ptr++, 0, (u16)d->fbcoef, buf2, buf1);
            ptr = _saveBuffer(fx, inPtr, buf1, outSamples, ptr);
        }
        if (d->lp) {
            ptr = appendFilterCmd(d->lp, buf2, outSamples, ptr);
        }
        if (!d->rs) {
            ptr = _saveBuffer(fx, outPtr, buf2, outSamples, ptr);
        }
        if (d->gain) {
            aMix(ptr++, 0, (u16)d->gain, buf2, outBuf);
        }
        prevOutPtr = &fx->input[d->output];
    }

    fx->input += outSamples;
    if (fx->input > &fx->base[fx->length]) {
        fx->input -= fx->length;
    }

    aDMEMMove(ptr++, outBuf, 0x6C0, outSamples << 1);
    return ptr;
}
