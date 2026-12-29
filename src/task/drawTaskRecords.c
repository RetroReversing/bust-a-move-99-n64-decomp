#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 code;
    s16 x;
    s16 y;
    u8 pad8[0x1C];
} Sprite;
typedef struct {
    u8 pad0[6];
    u16 count;
    Sprite *sprites;
    s16 layer;
    u8 padE[8];
    s16 x;
    s16 y;
    s16 blend;
} SpriteTask;
void queueSpriteDraw(Sprite *sprite, s32 slot, s32 layer, s32 blend);

/* Queues every sprite of a task, moved by the task's position, with the blend mode its primitive code asks for. */
/* Queues every sprite of a task, offset by the task position, and sets the task's blend mode from each sprite's primitive code. */ void drawTaskRecords(SpriteTask *task, s32 slot) {
    Sprite sprite;
    Sprite *record = task->sprites;
    s16 index;

    for (index = 0; index < task->count; index++) {
        if (record != NULL) {
            sprite = *record;
do {             sprite.x = record->x + task->x;
            sprite.y = record->y + task->y;
 } while (0);
            switch (sprite.code) {
            case 0x08000040:
            case 0x09000040:
                task->blend = 0;
                break;
            case 0x08400040:
            case 0x08800000:
            case 0x08800040:
            case 0x08C00840:
                task->blend = 2;
                break;
            default:
                task->blend = 1;
                break;
            }
            if (sprite.code != 0) {
                queueSpriteDraw(&sprite, slot, task->layer, task->blend);
            }
            do { record++; } while (0);
        }
        task->blend = 0;
    }
}

