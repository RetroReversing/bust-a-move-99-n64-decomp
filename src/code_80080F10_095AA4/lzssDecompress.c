#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 src;
    u32 remain;
    s32 buf;
    u32 pos;
    u32 len;
    u32 chunk;
} Strm;

extern u8 *assetBufferSlots[];
extern u8 lzssWindow[];
void startAssetLoad(void *, s32, s32);
s32 lzStreamNextByte(Strm *);
void drainPiDmaQueue(void);

static inline s16 getc5B(Strm *s) {
    if (s->pos >= s->len) {
        return lzStreamNextByte(s);
    }
    return assetBufferSlots[s->buf][s->pos++];
}

/* LZSS decompressor (4 KiB ring window, starting at offset 0xFEE): writes up to size bytes to dst from the compressed stream at srcAddr. */
void lzssDecompress(u32 srcAddr, u8 *dst, s32 size, u32 srcLen) {
    Strm s;
    s32 i;
    s32 j;
    s32 copyIdx;
    s32 windowPos;
    s32 c;
    s32 written;
    s32 flags;

    startAssetLoad(&s, srcAddr, srcLen);
    for (c = 0; c < 0xFEE; c++) {
        lzssWindow[c] = 0;
    }
    written = 0;
    flags = 0;
    windowPos = 0xFEE;
    for (;;) {
        flags >>= 1;
        if (!(flags & 0x100)) {
            c = getc5B(&s);
            if (c == -1) {
                break;
            }
            flags = c | 0xFF00;
        }
        if (flags & 1) {
            c = getc5B(&s);
            if (c == -1) {
                break;
            }
            lzssWindow[windowPos++] = c;
            windowPos &= 0xFFF;
            *dst++ = c;
            if (++written >= size) {
                break;
            }
        } else {
            i = getc5B(&s);
            if (i == -1) {
                break;
            }
            j = getc5B(&s);
            if (j == -1) {
                break;
            }
            i |= (j & 0xF0) << 4;
            j = (j & 0xF) + 2;
            for (copyIdx = 0; copyIdx <= j; copyIdx++) {
                c = lzssWindow[(i + copyIdx) & 0xFFF];
                lzssWindow[windowPos++] = c;
                windowPos &= 0xFFF;
                *dst++ = c;
                if (++written >= size) {
                    break;
                }
            }
        }
    }
    drainPiDmaQueue();
}
