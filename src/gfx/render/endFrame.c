#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 data[0x14]; } RenderSlot;
typedef struct { u8 data[0x7D00]; } SlotDisplayList;
extern void (*savedCallback)(RenderSlot *);
extern u8 D_80001564[];
extern s16 gPauseButtonMask;
extern RenderSlot renderSlotTable[];
extern s32 currentRenderSlot;
extern SlotDisplayList slotDisplayLists[];
extern s32 menuFrameCounter;
extern u8 softResetArmed;
extern u8 mainJmpBuf[];
extern u8 D_800ECC68;
extern u8 D_800ECC6A;
extern u8 D_800ECC6F;
extern u8 D_800ECCB8;
extern u32 padButtons[];
void emptyFlushHook(s32);
u32 nextRandom(void);
void readControllerInputs(void);
void emptyFrameStepHook(void);
void emptyBufferHook(void *);
void setScreenSize(s32, s32);
void setFillColor(s32, s32, s32, RenderSlot *);
void flushRenderQueue(RenderSlot *);
s32 recordTickStart(void);
void setDisplayListBuffer(SlotDisplayList *);
void resetRenderState(s32, s32, RenderSlot *);
void runPauseMenuFrame(void);
void setSavedCallback(s32);
void renderFrameSlots(void);
void callResetSeqPlayback(void);
void noopResetState(void *, s32) __attribute__((noreturn));

/* Ends the frame: runs the saved callback, steps the random state, flips the render slots and checks both pads for the soft reset. */
/* Ends the frame: runs the saved callback, advances the frame counters and random state, flips the render slots, and checks both pads for the soft-reset button combo when softResetArmed is set. */ void endFrame(void) {
    u8 padIndex;

    if (savedCallback != NULL) {
        savedCallback(&renderSlotTable[currentRenderSlot]);
    }
    emptyFlushHook(0);
    menuFrameCounter++;
    D_800ECC68++;
    D_800ECC6A += 5;
    D_800ECC6F += 7;
    D_800ECCB8 += 2;
    nextRandom();
    readControllerInputs();
    emptyFrameStepHook();
    emptyBufferHook(D_80001564);
    setScreenSize(0xA0, 0x7C);
    setFillColor(0, 0, 0, &renderSlotTable[currentRenderSlot]);
    flushRenderQueue(&renderSlotTable[currentRenderSlot]);
    currentRenderSlot = recordTickStart();
    setDisplayListBuffer(&slotDisplayLists[currentRenderSlot]);
    resetRenderState(0, 0, &renderSlotTable[currentRenderSlot]);
    runPauseMenuFrame();
    if (softResetArmed != 0) {
        for (padIndex = 0; padIndex < 2; padIndex++) {
            if (((padButtons[padIndex] >> 5) & 1) && ((padButtons[padIndex] >> 4) & 1) && ((padButtons[padIndex] >> 13) & 1) && ((padButtons[padIndex] >> 12) & 1)) {
                setSavedCallback(0);
                gPauseButtonMask = 0;
                softResetArmed = 0;
                renderFrameSlots();
                callResetSeqPlayback();
                noopResetState(mainJmpBuf, 1);
            }
        }
    }
}

