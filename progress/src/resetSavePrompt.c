typedef struct { s16 x; s16 y; } Pos;
extern s32 D_800E0B18;
extern s32 D_800E2088;
extern u8 savePromptBlinkPhase;
extern u16 cursorFacing;
extern Pos D_800BC700[];
extern Pos cellPosTable[];
extern s16 D_800ECFF0;
extern s16 D_800ECD50;
extern s16 curPosX;
extern s16 curPosY;
void func_800B8130(void);
void func_800B819C(void);
void uploadPromptPixels(void);
void initSavePromptRows(void);
void func_800B7BC0(void);

/* Resets the save prompt to its starting state: clears the blink phase and cursor facing, and
 * places the cursor on the cell that D_800ECFF0 selects, then uploads the prompt graphics. */
void resetSavePrompt(void) {
    D_800E0B18 = 0;
    D_800E2088 = 0;
    func_800B8130();
    func_800B819C();
    savePromptBlinkPhase = 0;
    cursorFacing = 0;
    D_800ECD50 = D_800BC700[D_800ECFF0].x;
    curPosX = cellPosTable[D_800ECFF0].x;
    curPosY = cellPosTable[D_800ECFF0].y;
    uploadPromptPixels();
    initSavePromptRows();
    func_800B7BC0();
}
