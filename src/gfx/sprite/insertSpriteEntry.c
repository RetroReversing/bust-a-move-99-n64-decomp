#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct Rec {
    char pad0[0x8];
    s32 m8;
    char padC[0x4];
    struct Rec *m10;
    struct Rec *m14;
} Rec;

extern Rec *spriteListHead;

/**
 * names and comment
 */
void insertSpriteEntry(Rec *entry) {
    Rec *group;
    Rec *oldHead;
    s32 layer;

    entry->m10 = NULL;
    if (spriteListHead == NULL) {
        entry->m14 = NULL;
        spriteListHead = entry;
        return;
    }
    group = spriteListHead;
    layer = entry->m8;
    do {
        if (layer == group->m8) {
            entry->m10 = group->m10;
            group->m10 = entry;
            return;
        }
        group = group->m14;
    } while (group != NULL);
    oldHead = spriteListHead;
    spriteListHead = entry;
    entry->m14 = oldHead;
}
