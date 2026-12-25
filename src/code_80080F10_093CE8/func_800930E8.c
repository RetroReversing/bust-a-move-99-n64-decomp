#include "common_local_source_197568496014.h"

extern void resetPakMenuState(void);
extern void enablePakMenuItems(void);
extern s32 D_80079B8C;
extern struct S { char pad[0x30]; s32 *p; } pakMenuStrings;
extern s32 *D_80079D98;
extern s8 D_800FBBEE;
void func_800930E8(void) {
 s32 *p;
 resetPakMenuState();
 enablePakMenuItems();
 D_800FBBEE = 1;
 p = pakMenuStrings.p;
 pakMenuStrings.p = &D_80079B8C;
 D_80079D98 = p;
}
