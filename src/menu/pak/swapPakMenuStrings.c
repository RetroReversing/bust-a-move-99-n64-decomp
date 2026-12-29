#include "common_local_source_197568496014.h"

extern void resetPakMenuState(void);
extern void enablePakMenuItems(void);
extern s32 D_80079B8C;
extern struct S { char pad[0x30]; s32 *p; } pakMenuStrings;
extern s32 *savedPakMenuStrings;
extern s8 pakMenuReady;
/* Resets and re-enables the pak menu, marks it ready, and swaps its string table for the default one, saving the previous table in savedPakMenuStrings. */
void swapPakMenuStrings(void) {
 s32 *previousStrings;
 resetPakMenuState();
 enablePakMenuItems();
 pakMenuReady = 1;
 previousStrings = pakMenuStrings.p;
 pakMenuStrings.p = &D_80079B8C;
 savedPakMenuStrings = previousStrings;
}
