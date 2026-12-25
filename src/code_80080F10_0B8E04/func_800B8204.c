#include "common_local_source_197568496569.h"

typedef struct { s16 x; s16 y; } Pos;
extern s32 D_800E0B18;
extern s32 D_800E2088;
extern u8 D_800DE158;
extern u16 cursorFacing;
extern Pos D_800BC700[];
extern Pos D_800BCE00[];
extern s16 D_800ECFF0;
extern s16 D_800ECD50;
extern s16 D_800E31E2;
extern s16 D_800E31EC;
void func_800B8130(void);
void func_800B819C(void);
void uploadPromptPixels(void);
void initSavePromptRows(void);
void func_800B7BC0(void);
void func_800B8204(void) {
    D_800E0B18 = 0;
    D_800E2088 = 0;
    func_800B8130();
    func_800B819C();
    D_800DE158 = 0;
    cursorFacing = 0;
    D_800ECD50 = D_800BC700[D_800ECFF0].x;
    D_800E31E2 = D_800BCE00[D_800ECFF0].x;
    D_800E31EC = D_800BCE00[D_800ECFF0].y;
    uploadPromptPixels();
    initSavePromptRows();
    func_800B7BC0();
}
