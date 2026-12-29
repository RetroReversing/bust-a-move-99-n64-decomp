# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| decompals/ultralib e24c836796df |  | 59: `__alCSeqGetTrackEvent`, `alCSeqNewMarker`, `alEvtqPostEvent`, `alEvtqFlush`, `alCSPNew`, … | 35,300 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 8: `__osGetSR`, `osGetCount`, `restoreSavedInterrupts`, `func_80097E90`, `func_80097EB0`, … | 364 bytes |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 6: `guNormalize`, `alEvtqNextEvent`, `alEvtqFlushType`, `alSynSetPitch`, `__osTimerServicesInit`, … | 856 bytes |
| libultra 2.0D |  | 4: `__osEnqueueAndYield`, `osSetIntMask`, `osInitialize`, `func_800A2730` | 1,700 bytes |
| libultra C library | libultra 2.0J–2.0L | 4: `__initChanState`, `alSndpDeallocate`, `alSndpGetState`, `ldiv` | 412 bytes |
| naudio |  | 3: [alResamplePull](../src/code_80080F10_0A0B70/alResamplePull.c "[[alResamplePull]]"), [alFxParamHdl](../src/code_80080F10_0A11E4/alFxParamHdl.c "[[alFxParamHdl]]"), [\_loadOutputBuffer](../src/code_80080F10_0A13D4/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | 1,524 bytes |
| libgcc C runtime | libgcc build A | 3: `func_800AA710`, `func_800AAD00`, `func_800AB290` | 4,196 bytes |
| libultra |  | 2: `__osDispatchThread`, [\_\_osDevMgrMain](../src/code_80080F10_0A8B40/__osDevMgrMain.c "[[__osDevMgrMain]]") | 1,344 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | libultra 2.0I | 1: `saveAndDisableInterrupts` | 32 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 1: `bzero` | 160 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x80082D24` | `__osGetSR` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80096BD0` | `guNormalize` | `guNormalize` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Normalises a 3D vector in place to unit length. | Exact bytes |
| `0x80096E30` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x80096E40` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x80096EF0` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x80096FD0` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x80097050` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x800977E4` | `__osEnqueueAndYield` | `__osEnqueueAndYield` | libultra 2.0D | Saves the running thread's context, queues it and dispatches the next thread. | Exact bytes |
| `0x800978EC` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x80097934` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80097944` | `__osDispatchThread` | `__osDispatchThread` | libultra | Restores the highest-priority ready thread's context and resumes it. | Its name |
| `0x80097AD0` | `saveAndDisableInterrupts` | `__osDisableInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80097AF0` | `restoreSavedInterrupts` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80097B10` | `osSetIntMask` | `osSetIntMask` | libultra 2.0D | Sets the CPU and RCP interrupt mask; returns the previous mask. | Exact bytes |
| `0x80097C80` | `osInitialize` | `osInitialize` | libultra 2.0D | Boot-time OS initialisation: sets up exception vectors, the FPU, PI access and boot globals such as osTvType and osMemSize. | Exact bytes |
| `0x80097E90` | `func_80097E90` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80097EB0` | `func_80097EB0` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80097EC0` | `func_80097EC0` | `osMapTLBRdb` | libultra handwritten assembly |  | Exact bytes |
| `0x80098470` | `tlbLookupPhysical` | `__osProbeTLB` | libultra handwritten assembly |  | Exact bytes |
| `0x80098C10` | `__alCSeqGetTrackEvent` | `__alCSeqGetTrackEvent` | decompals/ultralib e24c836796df | Reads and decodes the next event from one track of a compressed MIDI sequence. | Exact bytes |
| `0x80098FA4` | `alCSeqNewMarker` | `alCSeqNewMarker` | decompals/ultralib e24c836796df | Fills in a marker for a given tick position in a compact (type 1) MIDI sequence, for looping or seeking. | Exact bytes |
| `0x8009950C` | `alEvtqNextEvent` | `alEvtqNextEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Takes the next event off an event queue and returns the time until it. | Exact bytes |
| `0x800995A4` | `alEvtqPostEvent` | `alEvtqPostEvent` | decompals/ultralib e24c836796df | Adds an event to an event queue, to happen a given time from now. | Exact bytes |
| `0x800996B0` | `alEvtqFlush` | `alEvtqFlush` | decompals/ultralib e24c836796df | Removes all events from an event queue. | Exact bytes |
| `0x80099728` | `alEvtqFlushType` | `alEvtqFlushType` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Removes all events of a given type from an event queue. | Exact bytes |
| `0x800998E0` | `alCSPNew` | `alCSPNew` | decompals/ultralib e24c836796df | Initialises a compact sequence player from a configuration and attaches it to the synthesizer as a client. | Exact bytes |
| `0x80099A50` | `__CSPVoiceHandler` | `__CSPVoiceHandler` | decompals/ultralib e24c836796df | The compact sequence player's main handler, called by the synthesizer to process its queued events each audio frame. | Exact bytes |
| `0x80099F84` | `__CSPPostNextSeqEvent` | `__CSPPostNextSeqEvent` | decompals/ultralib e24c836796df | Schedules the compact sequence player's next sequence event on its event queue at the right delta time. | Exact bytes |
| `0x80099FF8` | `__CSPHandleNextSeqEvent` | `__CSPHandleNextSeqEvent` | decompals/ultralib e24c836796df | Reads the next event from the compressed sequence and dispatches it for the compact sequence player. | Exact bytes |
| `0x8009A124` | `__CSPHandleMIDIMsg` | `__CSPHandleMIDIMsg` | decompals/ultralib e24c836796df | Handles one MIDI channel message (note on/off, program change, controllers, pitch bend) for the compact sequence player. | Exact bytes |
| `0x8009AC10` | `alSeqpNew` | `alSeqpNew` | decompals/ultralib e24c836796df | Initialises a sequence player from a configuration and attaches it to the synthesizer as a client. | Exact bytes |
| `0x8009AD94` | `__seqpVoiceHandler` | `__seqpVoiceHandler` | decompals/ultralib e24c836796df | Sequence player callback that processes due events (MIDI, tempo, notes) and returns the time to the next one. | Exact bytes |
| `0x8009B2D4` | `__postNextSeqEvent` | `__postNextSeqEvent` | decompals/ultralib e24c836796df | Schedules the sequence player's next sequence event. | Exact bytes |
| `0x8009B3A4` | `__handleNextSeqEvent` | `__handleNextSeqEvent` | decompals/ultralib e24c836796df | Reads the next MIDI event and dispatches it for the sequence player. | Exact bytes |
| `0x8009B528` | `__handleMIDIMsg` | `__handleMIDIMsg` | decompals/ultralib e24c836796df | Handles one MIDI channel message (note on/off, program change, controllers, pitch bend) for the sequence player. | Exact bytes |
| `0x8009C118` | `__seqpReleaseVoice` | `__seqpReleaseVoice` | decompals/ultralib e24c836796df | Sequence player helper: puts a voice into release, starting its envelope decay and scheduling its end. | Exact bytes |
| `0x8009C46C` | `__initChanState` | `__initChanState` | libultra C library | Resets every MIDI channel of a sequence player to default instrument, volume, pan and controllers. | Exact bytes |
| `0x8009CA00` | `alSeqNewMarker` | `alSeqNewMarker` | decompals/ultralib e24c836796df | Fills in a marker for a given tick position in a type 0 MIDI sequence, for looping or seeking. | Exact bytes |
| `0x8009CC40` | `alSndpNew` | `alSndpNew` | decompals/ultralib e24c836796df | Initialises a sound player for playing individual sound effects and adds it to the synthesizer as a client. | Exact bytes |
| `0x8009CD68` | `_sndpVoiceHandler` | `_sndpVoiceHandler` | decompals/ultralib e24c836796df | Sound player callback that processes due sound events and returns the time to the next. | Exact bytes |
| `0x8009CDEC` | `_handleEvent` | `_handleEvent` | decompals/ultralib e24c836796df | Synthesizer helper: applies one queued voice event (start, stop, pitch, volume, pan) to a physical voice. | Exact bytes |
| `0x8009D390` | `alSndpAllocate` | `alSndpAllocate` | decompals/ultralib e24c836796df | Allocates a sound in a sound player for a given sound; returns its id or -1. | Exact bytes |
| `0x8009D450` | `alSndpDeallocate` | `alSndpDeallocate` | libultra C library | Frees a sound allocated in a sound player. | Exact bytes |
| `0x8009D4B0` | `alSndpPlay` | `alSndpPlay` | decompals/ultralib e24c836796df | Starts playing the sound player's current target sound. | Exact bytes |
| `0x8009D510` | `alSndpStop` | `alSndpStop` | decompals/ultralib e24c836796df | Stops the sound player's current target sound. | Exact bytes |
| `0x8009D560` | `alSndpGetState` | `alSndpGetState` | libultra C library | Returns the playback state (stopped, playing or stopping) of the sound player's current sound. | Exact bytes |
| `0x8009D580` | `alSndpSetVol` | `alSndpSetVol` | decompals/ultralib e24c836796df | Sets the volume of the sound player's current target sound. | Exact bytes |
| `0x8009DD04` | `alFxNew` | `alFxNew` | decompals/ultralib e24c836796df | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Exact bytes |
| `0x8009F0B0` | `alEnvmixerPull` | `alEnvmixerPull` | decompals/ultralib e24c836796df | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Exact bytes |
| `0x8009FF70` | [alResamplePull](../src/code_80080F10_0A0B70/alResamplePull.c "[[alResamplePull]]") | `alResamplePull` | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x800A05E4` | [alFxParamHdl](../src/code_80080F10_0A11E4/alFxParamHdl.c "[[alFxParamHdl]]") | `alFxParamHdl` | naudio | Sets a parameter of one section of an effects unit, such as a delay or gain. | Its name |
| `0x800A07D4` | [\_loadOutputBuffer](../src/code_80080F10_0A13D4/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | `_loadOutputBuffer` | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x800A0F90` | `alSynFreeVoice` | `alSynFreeVoice` | decompals/ultralib e24c836796df | Releases a physical voice back to the synthesizer's free pool. | Exact bytes |
| `0x800A1330` | `alSynStartVoiceParams` | `alSynStartVoiceParams` | decompals/ultralib e24c836796df | Starts a synthesizer voice playing a wavetable with its pitch, volume, pan and FX mix set in one call. | Exact bytes |
| `0x800A1430` | `alSynSetPitch` | `alSynSetPitch` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the pitch ratio of a synthesizer voice. | Exact bytes |
| `0x800A2090` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x800A20E4` | `__osTimerInterrupt` | `__osTimerInterrupt` | decompals/ultralib e24c836796df | Handles the timer interrupt: fires expired timers and schedules the next. | Exact bytes |
| `0x800A2390` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x800A2730` | `func_800A2730` | `__osViSwapContext` | libultra 2.0D |  | Exact bytes |
| `0x800A2F30` | `osContInit` | `osContInit` | decompals/ultralib e24c836796df | Initialises the serial interface and controllers, reporting which are present. | Exact bytes |
| `0x800A3240` | `osGetTime` | `osGetTime` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Exact bytes |
| `0x800A3370` | `osContSetCh` | `osContSetCh` | decompals/ultralib e24c836796df | Sets how many controller channels are read. | Exact bytes |
| `0x800A33D0` | `osPfsAllocateFile` | `osPfsAllocateFile` | decompals/ultralib e24c836796df | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x800A39C0` | `__osContRamWrite` | `__osContRamWrite` | decompals/ultralib e24c836796df | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Exact bytes |
| `0x800A3BE0` | `__osPackRamWriteData` | `__osPackRamWriteData` | decompals/ultralib e24c836796df | Builds the joybus command block to write Controller Pak memory. | Exact bytes |
| `0x800A3EAC` | `__osRepairPackId` | `__osRepairPackId` | decompals/ultralib e24c836796df | Rewrites a damaged Controller Pak ID block. | Exact bytes |
| `0x800A418C` | `__osCheckPackId` | `__osCheckPackId` | decompals/ultralib e24c836796df | Checks the Controller Pak ID block's backup copies and repairs bad ones. | Exact bytes |
| `0x800A42F0` | `__osGetId` | `__osGetId` | decompals/ultralib e24c836796df | Reads and validates the Controller Pak's ID block, repairing it if needed. | Exact bytes |
| `0x800A4594` | `__osPfsRWInode` | `__osPfsRWInode` | decompals/ultralib e24c836796df | Reads or writes a Controller Pak inode table and its backup. | Exact bytes |
| `0x800A48C0` | `__osContRamRead` | `__osContRamRead` | decompals/ultralib e24c836796df | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Exact bytes |
| `0x800A4AF4` | `__osPackRamReadData` | `__osPackRamReadData` | decompals/ultralib e24c836796df | Builds the joybus command block to read Controller Pak memory. | Exact bytes |
| `0x800A4C90` | `osPfsDeleteFile` | `osPfsDeleteFile` | decompals/ultralib e24c836796df | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x800A4EBC` | `__osPfsReleasePages` | `__osPfsReleasePages` | decompals/ultralib e24c836796df | Frees a file's pages in the Controller Pak's inode table. | Exact bytes |
| `0x800A505C` | `__osBlockSum` | `__osBlockSum` | decompals/ultralib e24c836796df | Computes the checksum of a Controller Pak page. | Exact bytes |
| `0x800A5130` | `osPfsReadWriteFile` | `osPfsReadWriteFile` | decompals/ultralib e24c836796df | Reads or writes bytes of a Controller Pak note at an offset. | Exact bytes |
| `0x800A5560` | `osPfsFileState` | `osPfsFileState` | decompals/ultralib e24c836796df | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x800A57A0` | `osPfsFindFile` | `osPfsFindFile` | decompals/ultralib e24c836796df | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x800A5AAC` | `__osPfsRequestData` | `__osPfsRequestData` | decompals/ultralib e24c836796df | Builds the joybus query for Controller Pak status. | Exact bytes |
| `0x800A5D20` | `osPfsInitPak` | `osPfsInitPak` | decompals/ultralib e24c836796df | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Exact bytes |
| `0x800A5EF0` | `osPfsChecker` | `osPfsChecker` | decompals/ultralib e24c836796df | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Exact bytes |
| `0x800A6600` | `osPfsRepairId` | `osPfsRepairId` | decompals/ultralib e24c836796df | Repairs a Controller Pak's ID area from its backup copies. | Exact bytes |
| `0x800A6D30` | `osMotorInit` | `osMotorInit` | decompals/ultralib e24c836796df | Initialises the Rumble Pak on a controller port and fills in its handle; returns an error if absent. | Exact bytes |
| `0x800A72A0` | `osCreatePiManager` | `osCreatePiManager` | decompals/ultralib e24c836796df | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x800A76D0` | `osCartRomInit` | `osCartRomInit` | decompals/ultralib e24c836796df | Initialises and returns the PI handle for the cartridge ROM. | Exact bytes |
| `0x800A7F40` | [\_\_osDevMgrMain](../src/code_80080F10_0A8B40/__osDevMgrMain.c "[[__osDevMgrMain]]") | `__osDevMgrMain` | libultra | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Its name |
| `0x800A8970` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x800A8C90` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x800A8E50` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x800A93C0` | `_Putfld` | `_Putfld` | decompals/ultralib e24c836796df | Formats one printf conversion field (integer, float, string, character or pointer) into the output buffer. | Exact bytes |
| `0x800A9880` | `_Litob` | `_Litob` | decompals/ultralib e24c836796df | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Exact bytes |
| `0x800A9AD0` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x800A9B54` | `lldiv` | `lldiv` | decompals/ultralib e24c836796df | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Exact bytes |
| `0x800A9C90` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
| `0x800AA0D0` | `_Ldunscale` | `_Ldunscale` | decompals/ultralib e24c836796df | Splits a double into a scaled fraction and a binary exponent, handling infinity and NaN for printf. | Exact bytes |
| `0x800AA168` | `_Genld` | `_Genld` | decompals/ultralib e24c836796df | Formats a long double (double) for printf's %e, %f and %g conversions from its digit string and exponent. | Exact bytes |
| `0x800AA710` | `func_800AA710` | `__divdi3` | libgcc C runtime |  | Exact bytes |
| `0x800AAD00` | `func_800AAD00` | `__udivdi3` | libgcc C runtime |  | Exact bytes |
| `0x800AB290` | `func_800AB290` | `__umoddi3` | libgcc C runtime |  | Exact bytes |
