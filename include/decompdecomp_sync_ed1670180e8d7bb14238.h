/* context.h for Bust A Move '99: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* One 8-byte font glyph, read by drawMenuText: word0 packs the glyph's x offset and texture column, word1 the texture row. */
typedef struct FontGlyph { u16 word0; u16 word1; } FontGlyph;

/* Menu sprite record queued by queueMenuSprite. Offsets 12..18 are used by drawMenuText. */
typedef struct MenuTextSprite { char pad[12]; s16 glyphX; s8 texU; s8 texV; s16 width; s16 height; } MenuTextSprite;
