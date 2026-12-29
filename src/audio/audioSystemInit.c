#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef struct { u8 data[0x18]; } OSIoMesg;
typedef struct {
    u8 *base;
    u8 *cur;
    s32 len;
    s32 count;
} ALHeap;

typedef struct {
    s32 maxVVoices;
    s32 maxPVoices;
    s32 maxUpdates;
    s32 maxFXbusses;
    void *dmaproc;
    ALHeap *heap;
    s32 outputRate;
    u8 fxType;
    s32 *params;
} ALSynConfig;

typedef struct {
    s32 maxVoices;
    s32 maxEvents;
    u8 maxChannels;
    u8 debugFlags;
    ALHeap *heap;
    void *initOsc;
    void *updateOsc;
    void *stopOsc;
} ALSeqpConfig;

typedef struct {
    s32 maxSounds;
    s32 maxEvents;
    ALHeap *heap;
} ALSndpConfig;

typedef struct {
    u8 pad0[0xE];
    s16 soundCount;
} ALInstrument;

typedef struct {
    s16 instCount;
    u8 flags;
    u8 pad;
    s32 sampleRate;
    ALInstrument *percussion;
    ALInstrument *instArray[1];
} ALBank;

typedef struct {
    s16 revision;
    s16 bankCount;
    ALBank *bankArray[1];
} ALBankFile;

typedef struct { u8 data[0x50]; } ALGlobals;
typedef struct { u8 data[0x40]; } ALSndPlayer;

extern OSMesgQueue audioMsgQueue;
extern OSMesg D_80103970[];
extern OSMesgQueue D_80103950;
extern OSMesg D_80103A30[];
extern ALHeap gAudioHeap;
extern u8 D_80103B90[];
extern u8 audioSourceFileName[];
extern void *audioCmdBufs[];
extern void *D_80103A78[];
extern s32 D_801360EC;
extern u8 data_B0593E20[];
extern u8 D_B058CD80[];
extern u8 data_B0453C10[];
extern u8 D_B04504E0[];
extern u8 D_B0453C10[];
extern u8 D_B0593E20[];
extern ALBankFile *D_8013610C;
extern ALBankFile *D_80136108;
extern OSIoMesg D_80103A40;
extern void *D_801360D4;
extern ALSynConfig gSynConfig;
extern f32 D_801360E4;
extern s32 D_801360F8;
extern s32 D_801360FC;
extern ALGlobals gAlGlobals;
extern void *gSeqPlayer;
extern ALSeqpConfig gSeqpConfig;
extern ALSndPlayer sndpPlayer;
extern ALSndpConfig gSndpConfig;
extern ALBank *D_800AB7DC;
extern ALBank *sndpBank;
extern void *D_80136104;
extern s16 *bufferTable[];

void osCreateMesgQueue(OSMesgQueue *mq, OSMesg *msg, s32 count);
void alHeapInit(ALHeap *hp, u8 *base, s32 len);
void *alHeapDBAlloc(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
void osWritebackDCacheAll(void);
s32 osPiStartDma(OSIoMesg *mb, s32 pri, s32 direction, u32 devAddr, void *dramAddr, u32 size, OSMesgQueue *mq);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flag);
s32 osAiSetFrequency(u32 frequency);
void alInit(ALGlobals *g, ALSynConfig *c);
void alCSPNew(void *seqp, ALSeqpConfig *c);
void alSndpNew(ALSndPlayer *sndp, ALSndpConfig *c);
void alBnkfNew(ALBankFile *f, u8 *table);
void alSeqpSetBank(void *seqp, ALBank *b);
void initAudioDmaPool(void);
void sndpInitVoices();

/* Sets up the audio system: the message queues and audio heap, loads the sound and instrument banks by DMA, sizes the output buffers for the frame rate, and initialises the synth, sequencer and sound player. */ /* Sets up the audio system: the message queues and audio heap, loads the sound and instrument banks by DMA, sizes the output buffers for the frame rate, and initialises the synth, sequencer and sound player. */ void audioSystemInit(void) {
    f32 fsize;
    s32 i;

    osCreateMesgQueue(&audioMsgQueue, D_80103970, 0x30);
    osCreateMesgQueue(&D_80103950, D_80103A30, 1);
    alHeapInit(&gAudioHeap, D_80103B90, 0x32000);
    audioCmdBufs[0] = alHeapDBAlloc(audioSourceFileName, 0x178, &gAudioHeap, 1, 0x4000);
    audioCmdBufs[1] = alHeapDBAlloc(audioSourceFileName, 0x179, &gAudioHeap, 1, 0x4000);
    D_80103A78[0] = alHeapDBAlloc(audioSourceFileName, 0x17A, &gAudioHeap, 1, 0x40);
    D_80103A78[1] = alHeapDBAlloc(audioSourceFileName, 0x17B, &gAudioHeap, 1, 0x40);
    D_801360EC = data_B0593E20 - D_B058CD80;
    D_8013610C = alHeapDBAlloc(audioSourceFileName, 0x17E, &gAudioHeap, 1, D_801360EC);
    osWritebackDCacheAll();
    osPiStartDma(&D_80103A40, 0, 0, (u32)D_B058CD80, D_8013610C, D_801360EC, &audioMsgQueue);
    osRecvMesg(&audioMsgQueue, NULL, 1);
    D_801360EC = data_B0453C10 - D_B04504E0;
    D_80136108 = alHeapDBAlloc(audioSourceFileName, 0x187, &gAudioHeap, 1, D_801360EC);
    osWritebackDCacheAll();
    osPiStartDma(&D_80103A40, 0, 0, (u32)D_B04504E0, D_80136108, D_801360EC, &audioMsgQueue);
    osRecvMesg(&audioMsgQueue, NULL, 1);
    D_801360D4 = alHeapDBAlloc(audioSourceFileName, 0x18F, &gAudioHeap, 1, 0x2AF8);

    gSynConfig.outputRate = osAiSetFrequency(0x5622);
    D_801360E4 = (f32)gSynConfig.outputRate / 60.0f;
    D_801360F8 = (s32)D_801360E4;
    if (D_801360F8 < D_801360E4) {
        D_801360F8++;
    }
    if (D_801360F8 & 0xF) {
        D_801360F8 = (D_801360F8 & ~0xF) + 0x10;
    }
    D_801360FC = D_801360F8 - 0x10;
    gSynConfig.maxVVoices = 0x20;
    gSynConfig.maxPVoices = 0x20;
    gSynConfig.maxUpdates = 0x100;
    gSynConfig.dmaproc = initAudioDmaPool;
    gSynConfig.fxType = 0;
    gSynConfig.heap = &gAudioHeap;
    alInit(&gAlGlobals, &gSynConfig);

    gSeqpConfig.maxVoices = 0x20;
    gSeqpConfig.maxChannels = 0x10;
    gSeqpConfig.maxEvents = 0x100;
    gSeqpConfig.heap = &gAudioHeap;
    gSeqpConfig.initOsc = NULL;
    gSeqpConfig.updateOsc = NULL;
    gSeqpConfig.stopOsc = NULL;
    gSeqpConfig.debugFlags = 7;
    alCSPNew(gSeqPlayer, &gSeqpConfig);

    gSndpConfig.maxSounds = 8;
    gSndpConfig.maxEvents = 0x100;
    gSndpConfig.heap = &gAudioHeap;
    alSndpNew(&sndpPlayer, &gSndpConfig);

    alBnkfNew(D_80136108, D_B0453C10);
    D_800AB7DC = D_80136108->bankArray[0];
    alBnkfNew(D_8013610C, D_B0593E20);
    sndpBank = D_8013610C->bankArray[0];
    sndpInitVoices(sndpBank);
    alSeqpSetBank(gSeqPlayer, D_800AB7DC);
    D_80136104 = D_801360D4;
    bufferTable[0] = alHeapDBAlloc(audioSourceFileName, 0x1D3, &gAudioHeap, 1, 0xC00);
    bufferTable[1] = alHeapDBAlloc(audioSourceFileName, 0x1D4, &gAudioHeap, 1, 0xC00);
    bufferTable[2] = alHeapDBAlloc(audioSourceFileName, 0x1D5, &gAudioHeap, 1, 0xC00);
}

