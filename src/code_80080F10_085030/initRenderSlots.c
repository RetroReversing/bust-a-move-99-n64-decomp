#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK ;
typedef s8 M2C_UNK8 ;
typedef s16 M2C_UNK16 ;
typedef s32 M2C_UNK32 ;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
M2C_UNK emptyRenderModeHook ( M2C_UNK ) ;
M2C_UNK setDisplayListBuffer ( void * ) ;
M2C_UNK resetRenderState ( M2C_UNK , M2C_UNK , void * ) ;
M2C_UNK emptyRenderSizeHook ( M2C_UNK , M2C_UNK , M2C_UNK , M2C_UNK , s32 ) ;
M2C_UNK emptyClipRectHook ( M2C_UNK , M2C_UNK , M2C_UNK , M2C_UNK ) ;
M2C_UNK noopRenderSlotHook ( ) ;
M2C_UNK emptySlotSetupHook ( ) ;
M2C_UNK noopRenderSlotInitHook ( ) ;
s32 recordTickStart ( ) ;
extern u8 renderSlotTable [ ] ;
extern M2C_UNK renderSlotBuf ;
extern s32 currentRenderSlot;
extern s32 D_800C1474 ;
extern u8 slotDisplayLists [ ] ;
extern s32 menuFrameCounter ;
/* Sets up the render slots for a new frame: resets the rendering state, points the slot entries at their display-list buffers, and selects the next buffer slot. */ void initRenderSlots ( void ) {
s32 newSlot ;
void * renderSlotBufHalf ;
emptyRenderModeHook ( 0 ) ;
emptyRenderSizeHook ( 0x140 , 0xF0 , 4 , 0 , 0 ) ;
emptyClipRectHook ( 0 , 0 , 0 , 0xF0 ) ;
noopRenderSlotHook ( ) ;
M2C_FIELD ( renderSlotTable , s32 * , 0 ) = 0xA ;
M2C_FIELD ( renderSlotTable , M2C_UNK * * , 4 ) = & renderSlotBuf ;
renderSlotBufHalf = (u8 *)& renderSlotBuf + 0x1000 ;
M2C_FIELD ( renderSlotTable , s32 * , 0x14 ) = 0xA ;

M2C_FIELD ( renderSlotTable , void * * , 0x18 ) = renderSlotBufHalf ;

M2C_FIELD ( renderSlotTable , s32 * , 0x28 ) = 0xA ;
M2C_FIELD ( renderSlotTable , void * * , 0x2C ) = renderSlotBufHalf ;
newSlot = recordTickStart ( ) ;
currentRenderSlot = newSlot ;
setDisplayListBuffer ( ( newSlot * 0x7D00 ) + slotDisplayLists ) ;
resetRenderState ( 0 , 0 , ( currentRenderSlot * 0x14 ) + renderSlotTable ) ;
emptySlotSetupHook ( ) ;
noopRenderSlotInitHook ( ) ;
menuFrameCounter = 0 ;
D_800C1474 = 0 ;
}

