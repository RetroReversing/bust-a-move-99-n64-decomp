# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 7: `func_80082BD0`, `__osSetSR`, `func_80082D3C`, `func_80082DC0`, `func_800832B4`, … |
| uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | 2: `func_80082C40`, `func_80083248` |
| uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | 2: `func_80082CEC`, `func_80082D08` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_800976F4` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x80082BD0` | `func_80082BD0` | 112 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80082C40` | `func_80082C40` | 172 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80082CEC` | `func_80082CEC` | 28 bytes | uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | Its instructions or the project's files |
| `0x80082D08` | `func_80082D08` | 28 bytes | uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | Its instructions or the project's files |
| `0x80082D30` | `__osSetSR` | 12 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80082D3C` | `func_80082D3C` | 132 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80082DC0` | `func_80082DC0` | 1,160 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80083248` | `func_80083248` | 108 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x800832B4` | `func_800832B4` | 88 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8008330C` | `func_8008330C` | 776 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80097180` | `func_80097180` | 1,396 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x800976F4` | `func_800976F4` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
