#include "common_local_source_197568496536.h"

typedef struct { u8 a; u8 b; } Pair;
extern Pair D_800BB8D4[];
extern u16 D_800BB8DC[];
extern s16 D_800E3204;
extern u8 savePromptMode;
extern u8 savePromptSlot;
extern u16 D_800ECFF0;
void loadSavePromptSlot(void) {
 savePromptSlot = D_800BB8D4[savePromptMode].b;
 D_800ECFF0 = D_800BB8DC[D_800E3204 + 1];
}
