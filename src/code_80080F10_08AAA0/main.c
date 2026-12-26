#include "decompdecomp_sync_e631314279c1c2c19aef.h"
#line 1 "func.c"
s32 fillWords();
s32 osInitialize();
s32 osCreateThread();
s32 osStartThread();
extern char spinCounter[];
extern char bootThread[];
extern char gameThread[];
extern char gAssetBuffer[];
extern s32 bootMainThread;
/* Boot entry: init the OS, clear bss up to the asset buffer, then start the boot thread. */
void main(void) {
    osInitialize();
    fillWords(spinCounter, 0, gAssetBuffer - spinCounter);
    osCreateThread(bootThread, 1, &bootMainThread, 0, gameThread, 0xA);
    osStartThread(bootThread);
}
