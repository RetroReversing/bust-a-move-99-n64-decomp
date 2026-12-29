#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 p0[8]; s32 idx; u32 pos; u32 end; } Stream;
extern Stream *gLzStream;
extern u8 *assetBufferSlots[];
extern u16 gLzBitBuf;
extern u8 gLzBitCount;
extern u16 huffSon[];
extern u16 huffFreq[];
extern s16 huffParent[];
extern u8 lzPosCodeHigh[];
extern u8 lzPosCodeLen[];
extern u8 lzRingBuf[];
extern s16 lzMatchPos;
extern s16 lzMatchLen;
extern s16 lzMatchIndex;
extern s16 lzRingPos;
s32 lzStreamNextByte(Stream *);
void huffRebuildTree(void);

#define N 4096
#define T 627
#define R (T - 1)

static inline s16 rd(void) {
    Stream *s_ = gLzStream;
    if (s_->pos >= s_->end) {
        return lzStreamNextByte(s_);
    }
    return assetBufferSlots[s_->idx][s_->pos++];
}

#define FILL()                                                            \
    while (gLzBitCount <= 8) {                                            \
        s16 b_ = rd();                                                   \
        if (b_ == -1) {                                                   \
            b_ = 0;                                                       \
        }                                                                 \
        gLzBitBuf |= b_ << (u8)(8 - gLzBitCount);                         \
        gLzBitCount += 8;                                                  \
    }

static inline s32 GetBit(void) {
    s16 i;

    while (gLzBitCount <= 8) {
        i = rd();
        if ((s16)i == -1) {
            i = 0;
        }
        gLzBitBuf |= (s16)i << (u8)(8 - gLzBitCount);
        gLzBitCount += 8;
    }
    i = gLzBitBuf;
    gLzBitBuf <<= 1;
    gLzBitCount--;
    return (s16)i < 0;
}

static inline s32 GetByte(void) {
    s32 i;

    while (gLzBitCount <= 8) {
        i = (s16)rd();
        if (i == -1) {
            i = 0;
        }
        gLzBitBuf |= i << (u16)(8 - gLzBitCount);
        gLzBitCount += 8;
    }
    i = gLzBitBuf;
    gLzBitBuf <<= 8;
    gLzBitCount -= 8;
    return (u16)i >> 8;
}

static inline void update(s16 c) {
    s16 i, j, k, l;

    if (huffFreq[R] == 0x8000) {
        huffRebuildTree();
    }
    c = huffParent[c + T];
    do {
        k = ++huffFreq[c];
        if (k > huffFreq[l = c + 1]) {
            while (k > huffFreq[++l]) {
            }
            l--;
            huffFreq[c] = huffFreq[l];
            huffFreq[l] = k;
            i = huffSon[c];
            huffParent[i] = l;
            if (i < T) {
                huffParent[i + 1] = l;
            }
            j = huffSon[l];
            huffSon[l] = i;
            huffParent[j] = c;
            if (j < T) {
                huffParent[j + 1] = c;
            }
            huffSon[c] = j;
            c = l;
        }
    } while ((c = huffParent[c]) != 0);
}

static inline s16 DecodeChar(void) {
    u16 c;

    c = huffSon[R];
    while (c < T) {
        c += GetBit();
        c = huffSon[c];
    }
    c -= T;
    update(c);
    return c;
}

static inline s16 DecodePosition(void) {
    u16 i, j, c;

    i = GetByte();
    c = lzPosCodeHigh[i] << 6;
    j = lzPosCodeLen[i];
    j -= 2;
    while (j--) {
        i = GetBit() + (i << 1);
    }
    return c | (i & 0x3F);
}

/* LZHUF decoder: returns the next decompressed byte, decoding a new code word when the current match is used up. */
s16 lzhufReadByte(void) {
    s16 code = 0;

    if (lzMatchIndex == lzMatchLen) {
        code = DecodeChar();
        if (code < 256) {
            lzRingBuf[lzRingPos++] = code;
            lzRingPos &= N - 1;
        } else {
            lzMatchPos = (lzRingPos - DecodePosition() - 1) & (N - 1);
            lzMatchLen = code - 255 + 2;
            lzMatchIndex = 0;
        }
    }
    if (lzMatchIndex < lzMatchLen) {
        code = lzRingBuf[(lzMatchPos + lzMatchIndex) & (N - 1)];
        lzRingBuf[lzRingPos++] = code;
        lzRingPos &= N - 1;
        lzMatchIndex++;
    }
    return code;
}
