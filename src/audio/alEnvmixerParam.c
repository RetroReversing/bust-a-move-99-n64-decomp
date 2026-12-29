#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to alEnvmixerParam in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerParam in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046BF0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerParam in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerParam in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerParam in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Sets one envelope-mixer parameter: stores pointers in the mixer's fields, updates the chain, or forwards the call to the first node's handler. */ s32 alEnvmixerParam(char *mixer, s32 param, s32 *value)
{
    char *head = mixer;
    s32 *node;
    s32 *tail;
    s32 (*var_v0)(s32 *, s32);

    switch (param) {
    case 1:
        *(s32 **)mixer = value;
        break;
    case 3:
        tail = *(s32 **)(mixer + 0x40);
        if (tail != NULL) {
            *tail = (s32)value;
        } else {
            *(s32 **)(mixer + 0x3C) = value;
        }
        *(s32 **)(head + 0x40) = value;
        break;
    case 4:
        head = *(char **)mixer;
        *(s32 *)(mixer + 0x38) = 1;
        *(s32 *)(mixer + 0x48) = 0;
        *(s16 *)(mixer + 0x1A) = 1;
        if (head != NULL) {
            node = (s32 *)head;
            var_v0 = *(s32 (**)(s32 *, s32))((char *)node + 8);
            var_v0(node, 4);
        }
        break;
    case 9:
        head = *(char **)mixer;
        *(s32 *)(mixer + 0x48) = 1;
        if (head != NULL) {
            node = (s32 *)head;
            var_v0 = *(s32 (**)(s32 *, s32))((char *)node + 8);
            var_v0(node, 9);
        }
        break;
    default:
        node = *(s32 **)mixer;
        if (node != NULL) {
            var_v0 = *(s32 (**)(s32 *, s32))((char *)node + 8);
            var_v0(node, param);
        }
        break;
    }
    return 0;
}

