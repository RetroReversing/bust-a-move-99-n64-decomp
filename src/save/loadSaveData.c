#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK *heapAlloc(s32);                    /* extern */
s32 crc32(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK heapFree();          /* extern */
s32 readSaveRecord(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK memcpy(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK gSaveHeader;
extern M2C_UNK *saveExtBuffer;
extern M2C_UNK saveTrailerData;
extern M2C_UNK saveMainData;

/* Loads save data from the controller pak: checks the header checksum, then reads the extended block when the header's flag byte is set. Returns 0 on success, 1 if there is no extended block, -1 on a read error, -2 on a bad checksum. */ s32 loadSaveData(void) {
    M2C_UNK *extBuf;
    s32 storedSum;
    s32 storedExtSum;
    s32 result;

    if (readSaveRecord(&gSaveHeader, 0x80, 0) == 0)
    {
        storedSum = M2C_FIELD(&gSaveHeader, s32 *, 0x7C);
        M2C_FIELD(&gSaveHeader, s32 *, 0x7C) = 0;
        if (storedSum == crc32(&gSaveHeader, 0x80))
        {
            if (M2C_FIELD(&gSaveHeader, u8 *, 1) != 0)
            {
                extBuf = heapAlloc(0x1A00);
                saveExtBuffer = extBuf;
                if (readSaveRecord(extBuf, 0x1A00, 0x200) != 0)
                {
                    heapFree(saveExtBuffer);
                    return -1;
                }
                storedExtSum = M2C_FIELD(saveExtBuffer, s32 *, 0x19FC);
                M2C_FIELD(saveExtBuffer, s32 *, 0x19FC) = 0;
                if (storedExtSum == crc32(saveExtBuffer, 0x1A00))
                {
                    memcpy(&saveMainData, saveExtBuffer, 0x1900);
                    memcpy(&saveTrailerData, (s8 *) saveExtBuffer + 0x1900, 0xC8);
                    heapFree(saveExtBuffer);
                    return 0;
                }
                heapFree(saveExtBuffer);
                result = -2;
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return result;
            }
            else
            {
              result = 1;
            }
        }
        else
        {
          result = -2;
        }
    }
    else
    {
      result = -1;
    }
    return result;
}

