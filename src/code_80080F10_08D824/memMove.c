#include "common_local_source_197568495917.h"

/* Copies size bytes from src to dst, handling overlap: copies forwards when dst is below src, backwards otherwise. */ void memMove(u8 *dst, u8 *src, s32 size) {
    u8 byte;
    s32 index;

    if (dst != src) {
        if (dst < src) {
            while (size != 0) {
                size -= 1;
                *dst++ = *src++;
            }
        } else {
            index = size - 1;
            dst += index;
            src += index;
            if (index >= 0) {
                do {
                    index -= 1;
                    byte = *src--;
                    *dst-- = byte;
                } while (index >= 0);
            }
        }
    }
}
