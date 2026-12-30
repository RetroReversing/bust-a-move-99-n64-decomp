# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_setDisplayListBuffer_arg0` | 32 | 128 bytes | 0 | 35: [finishAudioTaskList](../src/audio/finishAudioTaskList.c "[[finishAudioTaskList]]"), [beginFillDisplayList](../src/gfx/fb/beginFillDisplayList.c "[[beginFillDisplayList]]"), [endFillDisplayList](../src/gfx/fb/endFillDisplayList.c "[[endFillDisplayList]]"), [clearFrameBuffer](../src/gfx/fb/clearFrameBuffer.c "[[clearFrameBuffer]]"), [appendFrameBufferDl](../src/gfx/fb/appendFrameBufferDl.c "[[appendFrameBufferDl]]"), … |
| `S___CSPVoiceHandler_arg0` | 26 | 136 bytes | 0 | 23: `__CSPVoiceHandler`, `__CSPPostNextSeqEvent`, `__CSPHandleNextSeqEvent`, `__CSPHandleMIDIMsg`, [\_\_CSPHandleMetaMsg](../src/audio/seq/__CSPHandleMetaMsg.c "[[__CSPHandleMetaMsg]]"), … |
| `S_pfsHandles` | 13 | 102 bytes | 0 | 18: `osPfsAllocateFile`, [\_\_osPfsDeclearPage](../src/libultra/__osPfsDeclearPage.c "[[__osPfsDeclearPage]]"), [\_\_osClearPage](../src/libultra/__osClearPage.c "[[__osClearPage]]"), `__osRepairPackId`, `__osCheckPackId`, … |
| `S___vsVol_arg0` | 16 | 56 bytes | 0 | 15: `__CSPVoiceHandler`, `__CSPHandleMIDIMsg`, `__seqpVoiceHandler`, `__handleMIDIMsg`, [\_\_vsVol](../src/audio/synth/__vsVol.c "[[__vsVol]]"), … |
| `S_slotActiveMask` | 2 | 2 bytes | 0 | 15: [resetSlotPickState](../src/menu/resetSlotPickState.c "[[resetSlotPickState]]"), [drawScrollBackdropLayers](../src/gfx/render/drawScrollBackdropLayers.c "[[drawScrollBackdropLayers]]"), [drawSlotCounter](../src/menu/drawSlotCounter.c "[[drawSlotCounter]]"), [drawCharacterSelectHeader](../src/menu/drawCharacterSelectHeader.c "[[drawCharacterSelectHeader]]"), [drawSlotSprites](../src/menu/drawSlotSprites.c "[[drawSlotSprites]]"), … |
| `S_pakSelectedPort` | 2 | 2 bytes | 0 | 13: [pakMenuInit](../src/menu/pak/pakMenuInit.c "[[pakMenuInit]]"), [updatePakMenuItems](../src/menu/pak/updatePakMenuItems.c "[[updatePakMenuItems]]"), [drawPakFileList](../src/menu/pak/drawPakFileList.c "[[drawPakFileList]]"), [updateActivePakSlot](../src/menu/pak/updateActivePakSlot.c "[[updateActivePakSlot]]"), [drawPakMenuItems](../src/menu/pak/drawPakMenuItems.c "[[drawPakMenuItems]]"), … |
| `S___osRunningThread_0` | 60 | 432 bytes | 0 | 11: `func_80097180`, `__osEnqueueAndYield`, `__osDispatchThread`, [osDestroyThread](../src/libultra/osDestroyThread.c "[[osDestroyThread]]"), [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]"), … |
| `S_gAlGlobals` | 19 | 76 bytes | 0 | 10: [alSynNew](../src/audio/alSynNew.c "[[alSynNew]]"), [alAudioFrame](../src/audio/alAudioFrame.c "[[alAudioFrame]]"), [allocParam](../src/audio/allocParam.c "[[allocParam]]"), [pushSynListNode](../src/audio/pushSynListNode.c "[[pushSynListNode]]"), [\_collectPVoices](../src/audio/_collectPVoices.c "[[_collectPVoices]]"), … |
| `S__timeToSamples_arg0` | 5 | 72 bytes | 0 | 10: [\_timeToSamples](../src/audio/_timeToSamples.c "[[_timeToSamples]]"), `alSynFreeVoice`, [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]"), [\_allocatePVoice](../src/audio/_allocatePVoice.c "[[_allocatePVoice]]"), [alSynStopVoice](../src/audio/alSynStopVoice.c "[[alSynStopVoice]]"), … |
| `S_gFontGlyphTable` | 4 | 8 bytes | 0 | 10: [drawAllSpriteFrames](../src/gfx/sprite/drawAllSpriteFrames.c "[[drawAllSpriteFrames]]"), [loadGlyphInfo](../src/gfx/font/loadGlyphInfo.c "[[loadGlyphInfo]]"), [drawGlyphString](../src/gfx/font/drawGlyphString.c "[[drawGlyphString]]"), [drawNarrowText](../src/gfx/font/drawNarrowText.c "[[drawNarrowText]]"), [drawSmallMenuText](../src/gfx/font/drawSmallMenuText.c "[[drawSmallMenuText]]"), … |
| `S_indicatorSlot` | 2 | 2 bytes | 0 | 10: [resetPhysicsState](../src/stage/resetPhysicsState.c "[[resetPhysicsState]]"), [updateSaveSlotCursor](../src/menu/updateSaveSlotCursor.c "[[updateSaveSlotCursor]]"), [drawBlinkingIndicators](../src/menu/drawBlinkingIndicators.c "[[drawBlinkingIndicators]]"), [runSaveSlotWaitLoop](../src/menu/runSaveSlotWaitLoop.c "[[runSaveSlotWaitLoop]]"), [runStartScreenSlide](../src/menu/runStartScreenSlide.c "[[runStartScreenSlide]]"), … |
| `S_cellScreenPosTable` | 2 | 4 bytes | 0 | 10: [stepPosTowardCell](../src/grid/stepPosTowardCell.c "[[stepPosTowardCell]]"), [drawSavePromptGlyphs](../src/save/drawSavePromptGlyphs.c "[[drawSavePromptGlyphs]]"), [drawCellPosSprite](../src/grid/drawCellPosSprite.c "[[drawCellPosSprite]]"), [drawCellMarkers](../src/grid/drawCellMarkers.c "[[drawCellMarkers]]"), [drawCursorCellSprites](../src/grid/drawCursorCellSprites.c "[[drawCursorCellSprites]]"), … |
| `S___initFromBank_ret` | 9 | 16 bytes | 0 | 9: `__CSPVoiceHandler`, `__CSPHandleMIDIMsg`, `__seqpVoiceHandler`, `__handleMIDIMsg`, [\_\_lookupSoundQuick](../src/audio/synth/__lookupSoundQuick.c "[[__lookupSoundQuick]]"), … |
| `S___osContPifRamQuery` | 8 | 64 bytes | 2 | 9: `__osContRamWrite`, `__osPackRamWriteData`, `__osContRamRead`, `__osPackRamReadData`, `__osPfsRequestData`, … |
| `S_calcVoicePan_arg0` | 14 | 56 bytes | 0 | 8: `__CSPVoiceHandler`, `__CSPHandleMIDIMsg`, `__seqpVoiceHandler`, `__handleMIDIMsg`, [\_\_mapVoice](../src/audio/synth/__mapVoice.c "[[__mapVoice]]"), … |
| `S_D_8007A3B0` | 11 | 48 bytes | 0 | 8: [viMgrMain](../src/libultra/viMgrMain.c "[[viMgrMain]]"), [\_\_osViInit](../src/libultra/__osViInit.c "[[__osViInit]]"), [osViSetEvent](../src/libultra/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../src/libultra/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../src/libultra/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), … |
| `S_sndpPlayer` | 9 | 80 bytes | 0 | 8: `alSndpNew`, `alSndpAllocate`, `alSndpDeallocate`, [sndpSetSoundId](../src/audio/sndpSetSoundId.c "[[sndpSetSoundId]]"), `alSndpPlay`, … |
| `S_gPakMenuItemEnabled` | 8 | 13 bytes | 0 | 8: [updatePakMenuItems](../src/menu/pak/updatePakMenuItems.c "[[updatePakMenuItems]]"), [enablePakMenuItems](../src/menu/pak/enablePakMenuItems.c "[[enablePakMenuItems]]"), [drawPakMenuItems](../src/menu/pak/drawPakMenuItems.c "[[drawPakMenuItems]]"), [movePakMenuCursorBack](../src/menu/pak/movePakMenuCursorBack.c "[[movePakMenuCursorBack]]"), [advancePakMenuCursor](../src/menu/pak/advancePakMenuCursor.c "[[advancePakMenuCursor]]"), … |
| `S_menuFrameCounter` | 2 | 4 bytes | 0 | 8: [initRenderSlots](../src/gfx/render/initRenderSlots.c "[[initRenderSlots]]"), [endFrame](../src/gfx/render/endFrame.c "[[endFrame]]"), [reseedRandomState](../src/random/reseedRandomState.c "[[reseedRandomState]]"), [drawSlotIconRow](../src/menu/drawSlotIconRow.c "[[drawSlotIconRow]]"), [drawSlotSpriteRow](../src/menu/drawSlotSpriteRow.c "[[drawSlotSpriteRow]]"), … |
| `S_menuCursor` | 2 | 2 bytes | 0 | 7: [storeSaveRecord](../src/save/storeSaveRecord.c "[[storeSaveRecord]]"), [loadSaveRecord](../src/save/loadSaveRecord.c "[[loadSaveRecord]]"), [initGameDefaults](../src/save/initGameDefaults.c "[[initGameDefaults]]"), [runOptionMenu](../src/menu/option/runOptionMenu.c "[[runOptionMenu]]"), [drawMenuPanel](../src/menu/option/drawMenuPanel.c "[[drawMenuPanel]]"), … |
| `S_saveSlotCursor` | 2 | 2 bytes | 0 | 7: [storeSaveRecord](../src/save/storeSaveRecord.c "[[storeSaveRecord]]"), [loadSaveRecord](../src/save/loadSaveRecord.c "[[loadSaveRecord]]"), [initGameDefaults](../src/save/initGameDefaults.c "[[initGameDefaults]]"), [runOptionMenu](../src/menu/option/runOptionMenu.c "[[runOptionMenu]]"), [drawMenuPanel](../src/menu/option/drawMenuPanel.c "[[drawMenuPanel]]"), … |
| `S_assetBufferSlots` | 2 | 8 bytes | 0 | 7: [loadModeAssets](../src/fs/loadModeAssets.c "[[loadModeAssets]]"), [startStreamChunkDma](../src/cart/startStreamChunkDma.c "[[startStreamChunkDma]]"), [lzStreamNextByte](../src/cart/lzStreamNextByte.c "[[lzStreamNextByte]]"), [lzssDecompress](../src/util/lzssDecompress.c "[[lzssDecompress]]"), [decompressAsset](../src/fs/decompressAsset.c "[[decompressAsset]]"), … |
| `S_playerSlotPick` | 2 | 4 bytes | 0 | 7: [drawSlotSprites](../src/menu/drawSlotSprites.c "[[drawSlotSprites]]"), [drawSlotPortraits](../src/menu/drawSlotPortraits.c "[[drawSlotPortraits]]"), [drawSlotHighlights](../src/menu/drawSlotHighlights.c "[[drawSlotHighlights]]"), [initSlotParams](../src/save/initSlotParams.c "[[initSlotParams]]"), [commitSlotPick](../src/save/commitSlotPick.c "[[commitSlotPick]]"), … |
| `S_seqpIsPlaying_arg0` | 27 | 136 bytes | 0 | 6: [seqpIsPlaying](../src/audio/seq/seqpIsPlaying.c "[[seqpIsPlaying]]"), `alCSPNew`, `alSeqpNew`, `__initChanState`, [\_\_nextSampleTime](../src/audio/__nextSampleTime.c "[[__nextSampleTime]]"), … |
| `S_taskPool` | 20 | 48 bytes | 0 | 6: [resetTaskSlot](../src/task/resetTaskSlot.c "[[resetTaskSlot]]"), [claimFreeTaskSlot](../src/task/claimFreeTaskSlot.c "[[claimFreeTaskSlot]]"), [tickTaskPool](../src/code_80080F10_0898B0/tickTaskPool.c "[[tickTaskPool]]"), [drawTaskRecords](../src/task/drawTaskRecords.c "[[drawTaskRecords]]"), [tickAndDrawTaskPool](../src/task/tickAndDrawTaskPool.c "[[tickAndDrawTaskPool]]"), … |
| `S_wipePacket` | 6 | 13 bytes | 0 | 6: [queueScreenFade](../src/gfx/fade/queueScreenFade.c "[[queueScreenFade]]"), [queueWipeLayer](../src/gfx/fade/queueWipeLayer.c "[[queueWipeLayer]]"), [drawWipeFrame](../src/gfx/fade/drawWipeFrame.c "[[drawWipeFrame]]"), [queueScreenWipe](../src/gfx/wipe/queueScreenWipe.c "[[queueScreenWipe]]"), [queueScreenWipeAlt](../src/gfx/wipe/queueScreenWipeAlt.c "[[queueScreenWipeAlt]]"), … |
| `S_slotActive` | 4 | 4 bytes | 0 | 6: [drawGlyphString](../src/gfx/font/drawGlyphString.c "[[drawGlyphString]]"), [drawActiveSlots](../src/ui/drawActiveSlots.c "[[drawActiveSlots]]"), [drawSlotIcons](../src/ui/drawSlotIcons.c "[[drawSlotIcons]]"), [drawScoreboardValues](../src/ui/drawScoreboardValues.c "[[drawScoreboardValues]]"), [drawScoreboardRows](../src/ui/drawScoreboardRows.c "[[drawScoreboardRows]]"), … |
| `S_curPosStepsX` | 2 | 4 bytes | 0 | 6: [queueFrameSprite](../src/gfx/sprite/queueFrameSprite.c "[[queueFrameSprite]]"), [stepPosTowardCell](../src/grid/stepPosTowardCell.c "[[stepPosTowardCell]]"), [drawSavePromptGlyphs](../src/save/drawSavePromptGlyphs.c "[[drawSavePromptGlyphs]]"), [loadCursorCellPos](../src/grid/loadCursorCellPos.c "[[loadCursorCellPos]]"), [updateSavePromptPos](../src/save/updateSavePromptPos.c "[[updateSavePromptPos]]"), … |
| `S_curPosStepsY` | 2 | 4 bytes | 0 | 6: [queueFrameSprite](../src/gfx/sprite/queueFrameSprite.c "[[queueFrameSprite]]"), [stepPosTowardCell](../src/grid/stepPosTowardCell.c "[[stepPosTowardCell]]"), [drawSavePromptGlyphs](../src/save/drawSavePromptGlyphs.c "[[drawSavePromptGlyphs]]"), [loadCursorCellPos](../src/grid/loadCursorCellPos.c "[[loadCursorCellPos]]"), [updateSavePromptPos](../src/save/updateSavePromptPos.c "[[updateSavePromptPos]]"), … |
| `S_osEPiRawStartDma_arg0` | 18 | 96 bytes | 0 | 5: [osEPiRawStartDma](../src/libultra/osEPiRawStartDma.c "[[osEPiRawStartDma]]"), [leoDiskInterrupt](../src/drive/leoDiskInterrupt.c "[[leoDiskInterrupt]]"), [\_\_osLeoAbnormalResume](../src/drive/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]"), [piReadWord](../src/libultra/piReadWord.c "[[piReadWord]]"), [piWriteWord](../src/libultra/piWriteWord.c "[[piWriteWord]]") |
| `S_alSynAllocVoice_arg1` | 13 | 48 bytes | 0 | 5: `_handleEvent`, [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]"), [alSynStartVoice](../src/audio/alSynStartVoice.c "[[alSynStartVoice]]"), [alSynSetFXMix](../src/audio/alSynSetFXMix.c "[[alSynSetFXMix]]"), [alSynSetPan](../src/audio/alSynSetPan.c "[[alSynSetPan]]") |
| `S_sndpPlayer_40` | 7 | 48 bytes | 0 | 5: `alSndpNew`, `alSndpAllocate`, `alSndpDeallocate`, `alSndpPlay`, `alSndpGetState` |
| `S_lzStreamState` | 6 | 24 bytes | 0 | 5: [startStreamChunkDma](../src/cart/startStreamChunkDma.c "[[startStreamChunkDma]]"), [startAssetLoad](../src/cart/startAssetLoad.c "[[startAssetLoad]]"), [lzStreamNextByte](../src/cart/lzStreamNextByte.c "[[lzStreamNextByte]]"), [decompressAsset](../src/fs/decompressAsset.c "[[decompressAsset]]"), [lzhufReadByte](../src/fs/lzhufReadByte.c "[[lzhufReadByte]]") |
| `S_gSaveHeader` | 4 | 6,656 bytes | 0 | 5: [crc32](../src/save/crc32.c "[[crc32]]"), [writeSaveFile](../src/save/writeSaveFile.c "[[writeSaveFile]]"), [loadSaveData](../src/save/loadSaveData.c "[[loadSaveData]]"), [storeSaveRecord](../src/save/storeSaveRecord.c "[[storeSaveRecord]]"), [loadSaveRecord](../src/save/loadSaveRecord.c "[[loadSaveRecord]]") |
| `S_slotAnimFrame` | 4 | 4 bytes | 0 | 5: [drawActiveSlots](../src/ui/drawActiveSlots.c "[[drawActiveSlots]]"), [drawSlotAnimSprites](../src/menu/slot/drawSlotAnimSprites.c "[[drawSlotAnimSprites]]"), [assignPlayerSlotValues](../src/menu/slot/assignPlayerSlotValues.c "[[assignPlayerSlotValues]]"), [initStatusScreen](../src/menu/slot/initStatusScreen.c "[[initStatusScreen]]"), [updateSaveSlotMenu](../src/menu/slot/updateSaveSlotMenu.c "[[updateSaveSlotMenu]]") |
| `S_slotSkipFlags` | 2 | 36 bytes | 0 | 5: [refreshPfsFileStates](../src/save/refreshPfsFileStates.c "[[refreshPfsFileStates]]"), [scanPakSlots](../src/save/scanPakSlots.c "[[scanPakSlots]]"), [drawPakFileList](../src/menu/pak/drawPakFileList.c "[[drawPakFileList]]"), [selectFirstFreePakSlot](../src/menu/pak/selectFirstFreePakSlot.c "[[selectFirstFreePakSlot]]"), [handlePakMenuInput](../src/menu/pak/handlePakMenuInput.c "[[handlePakMenuInput]]") |
| `S_textPosX` | 2 | 4 bytes | 0 | 5: [setTextPosition](../src/gfx/font/setTextPosition.c "[[setTextPosition]]"), [setTextPosXHalved](../src/gfx/font/setTextPosXHalved.c "[[setTextPosXHalved]]"), [advanceTextPosX](../src/gfx/font/advanceTextPosX.c "[[advanceTextPosX]]"), [drawFontChar](../src/gfx/font/drawFontChar.c "[[drawFontChar]]"), [drawBlinkingHint](../src/gfx/font/drawBlinkingHint.c "[[drawBlinkingHint]]") |
| `S__Putfld_arg0` | 15 | 53 bytes | 1 | 4: `_Putfld`, `_Litob`, `_Ldtob`, `_Genld` |
| `S_D_80079510` | 13 | 60 bytes | 0 | 4: [setAudioTaskBuffers](../src/audio/setAudioTaskBuffers.c "[[setAudioTaskBuffers]]"), [finishAudioTaskList](../src/audio/finishAudioTaskList.c "[[finishAudioTaskList]]"), [osSpTaskLoad](../src/libultra/osSpTaskLoad.c "[[osSpTaskLoad]]"), [submitAudioTask](../src/audio/submitAudioTask.c "[[submitAudioTask]]") |
| `S_setInstChanState_arg1` | 13 | 16 bytes | 1 | 4: `__CSPHandleMIDIMsg`, `__handleMIDIMsg`, [\_\_lookupSoundQuick](../src/audio/synth/__lookupSoundQuick.c "[[__lookupSoundQuick]]"), [setInstChanState](../src/audio/synth/setInstChanState.c "[[setInstChanState]]") |
| `S_viModeMpalLowRes` | 13 | 60 bytes | 0 | 4: [\_\_osViInit](../src/libultra/__osViInit.c "[[__osViInit]]"), [osViSetMode](../src/libultra/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../src/libultra/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), `func_800A2730` |
| `S_alCSeqNew_arg0` | 11 | 188 bytes | 0 | 4: [alCSeqNew](../src/audio/seq/alCSeqNew.c "[[alCSeqNew]]"), [alCSeqNextEvent](../src/audio/seq/alCSeqNextEvent.c "[[alCSeqNextEvent]]"), `__alCSeqGetTrackEvent`, [\_\_getTrackByte](../src/audio/seq/__getTrackByte.c "[[__getTrackByte]]") |
| `S_pushSynListNode_arg0` | 10 | 28 bytes | 0 | 4: [alSynNew](../src/audio/alSynNew.c "[[alSynNew]]"), [allocParam](../src/audio/allocParam.c "[[allocParam]]"), [pushSynListNode](../src/audio/pushSynListNode.c "[[pushSynListNode]]"), `alEnvmixerPull` |
| `S_pfsFileTable` | 8 | 267 bytes | 0 | 4: [deletePfsFile](../src/save/deletePfsFile.c "[[deletePfsFile]]"), [isBustAMoveSaveEntry](../src/save/isBustAMoveSaveEntry.c "[[isBustAMoveSaveEntry]]"), [drawPakFileList](../src/menu/pak/drawPakFileList.c "[[drawPakFileList]]"), `osPfsFileState` |
| `S___osInsertTimer_arg0` | 8 | 32 bytes | 0 | 4: `__osTimerServicesInit`, `__osTimerInterrupt`, [\_\_osInsertTimer](../src/libultra/__osInsertTimer.c "[[__osInsertTimer]]"), [osSetTimer](../src/libultra/osSetTimer.c "[[osSetTimer]]") |
| `S_alFxPull_arg0` | 6 | 37 bytes | 0 | 4: [alFxPull](../src/audio/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/audio/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [\_loadBuffer](../src/audio/_loadBuffer.c "[[_loadBuffer]]"), [\_saveBuffer](../src/audio/_saveBuffer.c "[[_saveBuffer]]") |
| `S_bufferTable` | 3 | 12 bytes | 0 | 4: [audioSystemInit](../src/audio/audioSystemInit.c "[[audioSystemInit]]"), [audioFrameUpdate](../src/audio/audioFrameUpdate.c "[[audioFrameUpdate]]"), [submitAudioTask](../src/audio/submitAudioTask.c "[[submitAudioTask]]"), [clearBufferTable](../src/audio/seq/clearBufferTable.c "[[clearBufferTable]]") |
| `S_selectedFileOption` | 2 | 2 bytes | 0 | 4: [initFileSystem](../src/fs/initFileSystem.c "[[initFileSystem]]"), [selectFileEntry](../src/fs/selectFileEntry.c "[[selectFileEntry]]"), [saveFileState](../src/fs/saveFileState.c "[[saveFileState]]"), [playSeqRequest](../src/audio/seq/playSeqRequest.c "[[playSeqRequest]]") |
| `S_gMenuSelectedPlayer` | 2 | 2 bytes | 0 | 4: [drawGlyphColumn](../src/gfx/font/drawGlyphColumn.c "[[drawGlyphColumn]]"), [runPauseMenuFrame](../src/menu/runPauseMenuFrame.c "[[runPauseMenuFrame]]"), [checkPauseButton](../src/menu/checkPauseButton.c "[[checkPauseButton]]"), [drawMenuOverlay](../src/menu/drawMenuOverlay.c "[[drawMenuOverlay]]") |
| `S_huffFreq` | 2 | 1,254 bytes | 0 | 4: [huffInitTree](../src/util/huffInitTree.c "[[huffInitTree]]"), [huffRebuildTree](../src/util/huffRebuildTree.c "[[huffRebuildTree]]"), [decompressAsset](../src/fs/decompressAsset.c "[[decompressAsset]]"), [lzhufReadByte](../src/fs/lzhufReadByte.c "[[lzhufReadByte]]") |
| `S_huffSon` | 2 | 1,254 bytes | 0 | 4: [huffInitTree](../src/util/huffInitTree.c "[[huffInitTree]]"), [huffRebuildTree](../src/util/huffRebuildTree.c "[[huffRebuildTree]]"), [decompressAsset](../src/fs/decompressAsset.c "[[decompressAsset]]"), [lzhufReadByte](../src/fs/lzhufReadByte.c "[[lzhufReadByte]]") |
| `S_huffParent` | 2 | 1,256 bytes | 0 | 4: [huffInitTree](../src/util/huffInitTree.c "[[huffInitTree]]"), [huffRebuildTree](../src/util/huffRebuildTree.c "[[huffRebuildTree]]"), [decompressAsset](../src/fs/decompressAsset.c "[[decompressAsset]]"), [lzhufReadByte](../src/fs/lzhufReadByte.c "[[lzhufReadByte]]") |
| `S_savedPlayerSlot0` | 2 | 4 bytes | 0 | 4: [commitSlotPick](../src/save/commitSlotPick.c "[[commitSlotPick]]"), [loadSavedSlotValues](../src/save/loadSavedSlotValues.c "[[loadSavedSlotValues]]"), [updateSlotPickedMask](../src/menu/updateSlotPickedMask.c "[[updateSlotPickedMask]]"), [updateSlotPick](../src/menu/updateSlotPick.c "[[updateSlotPick]]") |
| `S_drawSpriteImage_arg0` | 16 | 36 bytes | 0 | 3: [drawSpriteImage](../src/gfx/sprite/drawSpriteImage.c "[[drawSpriteImage]]"), [emitSpriteImageGfx](../src/gfx/sprite/emitSpriteImageGfx.c "[[emitSpriteImageGfx]]"), [emitSpriteStripGfx](../src/gfx/sprite/emitSpriteStripGfx.c "[[emitSpriteStripGfx]]") |
| `S__loadOutputBuffer_arg1` | 11 | 40 bytes | 0 | 3: [alFxPull](../src/audio/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/audio/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [updateModOscillator](../src/audio/updateModOscillator.c "[[updateModOscillator]]") |
| `S_D_802CF000` | 10 | 24 bytes | 1 | 3: [insertSpriteEntry](../src/gfx/sprite/insertSpriteEntry.c "[[insertSpriteEntry]]"), [queueSpriteEntry](../src/gfx/sprite/queueSpriteEntry.c "[[queueSpriteEntry]]"), [drawSpriteList](../src/gfx/sprite/drawSpriteList.c "[[drawSpriteList]]") |
| `S_D_8000363C` | 9 | 20 bytes | 0 | 3: [loadGlyphInfo](../src/gfx/font/loadGlyphInfo.c "[[loadGlyphInfo]]"), [drawFontGlyph](../src/gfx/font/drawFontGlyph.c "[[drawFontGlyph]]"), [drawTimeDigit](../src/save/drawTimeDigit.c "[[drawTimeDigit]]") |
| `S_alSeqNew_arg0` | 8 | 28 bytes | 0 | 3: [alSeqNew](../src/audio/seq/alSeqNew.c "[[alSeqNew]]"), [readSeqS16](../src/audio/readSeqS16.c "[[readSeqS16]]"), [readBigEndianU32](../src/audio/readBigEndianU32.c "[[readBigEndianU32]]") |
| `S_gSynConfig` | 8 | 36 bytes | 0 | 3: [alSynNew](../src/audio/alSynNew.c "[[alSynNew]]"), `alFxNew`, [audioSystemInit](../src/audio/audioSystemInit.c "[[audioSystemInit]]") |
| `S_slotAnimTiles` | 7 | 352 bytes | 0 | 3: [loadSelectMenuSprites](../src/menu/slot/loadSelectMenuSprites.c "[[loadSelectMenuSprites]]"), [loadBack4pScreen](../src/menu/slot/loadBack4pScreen.c "[[loadBack4pScreen]]"), [drawSlotAnimSprites](../src/menu/slot/drawSlotAnimSprites.c "[[drawSlotAnimSprites]]") |
| `S_memRegionTable` | 6 | 204 bytes | 0 | 3: [initTlbMemRegions](../src/mem/initTlbMemRegions.c "[[initTlbMemRegions]]"), [transferCartBlock](../src/cart/transferCartBlock.c "[[transferCartBlock]]"), [initMemoryRegions](../src/mem/initMemoryRegions.c "[[initMemoryRegions]]") |
| `S_contPads` | 5 | 8 bytes | 0 | 3: [checkPakMenuRequest](../src/pad/checkPakMenuRequest.c "[[checkPakMenuRequest]]"), [processPadReadResults](../src/pad/processPadReadResults.c "[[processPadReadResults]]"), [isZButtonHeld](../src/pad/isZButtonHeld.c "[[isZButtonHeld]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: [alAudioFrame](../src/audio/alAudioFrame.c "[[alAudioFrame]]"), [alSaveNew](../src/audio/alSaveNew.c "[[alSaveNew]]"), [alSaveParam](../src/audio/alSaveParam.c "[[alSaveParam]]") |
| `S_audioDmaBuffers` | 5 | 20 bytes | 0 | 3: [audioDmaSampleAddr](../src/audio/audioDmaSampleAddr.c "[[audioDmaSampleAddr]]"), [initAudioDmaPool](../src/audio/initAudioDmaPool.c "[[initAudioDmaPool]]"), [recycleAudioDmaBuffers](../src/audio/recycleAudioDmaBuffers.c "[[recycleAudioDmaBuffers]]") |
| `S_slotMarkSprite` | 5 | 32 bytes | 0 | 3: [drawSlotIconRow](../src/menu/drawSlotIconRow.c "[[drawSlotIconRow]]"), [drawSlotSpriteRow](../src/menu/drawSlotSpriteRow.c "[[drawSlotSpriteRow]]"), [setSpritePosition](../src/gfx/sprite/setSpritePosition.c "[[setSpritePosition]]") |
| `S_frameTileDefs` | 5 | 8 bytes | 0 | 3: [loadSelectMenuFrames](../src/menu/slot/loadSelectMenuFrames.c "[[loadSelectMenuFrames]]"), [queueFrameSprite](../src/gfx/sprite/queueFrameSprite.c "[[queueFrameSprite]]"), [drawFrameTile](../src/gfx/icon/drawFrameTile.c "[[drawFrameTile]]") |
| `S_loadedImageRect` | 4 | 8 bytes | 0 | 3: [loadImageFile](../src/gfx/loadImageFile.c "[[loadImageFile]]"), [lookupLastObject](../src/gfx/lookupLastObject.c "[[lookupLastObject]]"), [swapTexelNibblesInRect](../src/gfx/fb/swapTexelNibblesInRect.c "[[swapTexelNibblesInRect]]") |
| `S_objectBlitRect` | 4 | 8 bytes | 0 | 3: [loadImageFile](../src/gfx/loadImageFile.c "[[loadImageFile]]"), [drawObjectRecord](../src/gfx/drawObjectRecord.c "[[drawObjectRecord]]"), [convertRectPixels](../src/gfx/fb/convertRectPixels.c "[[convertRectPixels]]") |
| `S_rawPadButtons` | 4 | 8 bytes | 0 | 3: [processPadReadResults](../src/pad/processPadReadResults.c "[[processPadReadResults]]"), [copyPadButtons](../src/pad/copyPadButtons.c "[[copyPadButtons]]"), [updatePadButtons](../src/pad/updatePadButtons.c "[[updatePadButtons]]") |
| `S_D_802CB000` | 4 | 16 bytes | 0 | 3: [flushRenderQueue](../src/gfx/render/flushRenderQueue.c "[[flushRenderQueue]]"), [eventQueueInsert](../src/task/eventQueueInsert.c "[[eventQueueInsert]]"), [queueDrawCommand](../src/gfx/render/queueDrawCommand.c "[[queueDrawCommand]]") |
| `S_calcVoicePan_arg0_20` | 4 | 13 bytes | 0 | 3: `__CSPHandleMIDIMsg`, `__handleMIDIMsg`, [calcVoicePan](../src/audio/synth/calcVoicePan.c "[[calcVoicePan]]") |
| `S_saveMenuRowY` | 4 | 8 bytes | 0 | 3: [drawMenuString](../src/menu/option/drawMenuString.c "[[drawMenuString]]"), [drawResultsScreen](../src/menu/option/drawResultsScreen.c "[[drawResultsScreen]]"), [drawSaveMenuCursor](../src/save/drawSaveMenuCursor.c "[[drawSaveMenuCursor]]") |
| `S_audioDmaState` | 3 | 12 bytes | 0 | 3: [audioDmaSampleAddr](../src/audio/audioDmaSampleAddr.c "[[audioDmaSampleAddr]]"), [initAudioDmaPool](../src/audio/initAudioDmaPool.c "[[initAudioDmaPool]]"), [recycleAudioDmaBuffers](../src/audio/recycleAudioDmaBuffers.c "[[recycleAudioDmaBuffers]]") |
| `S_D_800E5BBE` | 2 | 2 bytes | 0 | 3: [initGameDefaults](../src/save/initGameDefaults.c "[[initGameDefaults]]"), [runOptionMenu](../src/menu/option/runOptionMenu.c "[[runOptionMenu]]"), [runSaveMenuLoop](../src/save/runSaveMenuLoop.c "[[runSaveMenuLoop]]") |
| `S_frameBufferAddrsB` | 2 | 8 bytes | 0 | 3: [swapFrameBuffers](../src/gfx/fb/swapFrameBuffers.c "[[swapFrameBuffers]]"), [appendFrameBufferDl](../src/gfx/fb/appendFrameBufferDl.c "[[appendFrameBufferDl]]"), [gameThreadEntry](../src/main/gameThreadEntry.c "[[gameThreadEntry]]") |
| `S_textCursorY` | 2 | 4 bytes | 0 | 3: [setTextPosition](../src/gfx/font/setTextPosition.c "[[setTextPosition]]"), [drawFontChar](../src/gfx/font/drawFontChar.c "[[drawFontChar]]"), [drawBlinkingHint](../src/gfx/font/drawBlinkingHint.c "[[drawBlinkingHint]]") |
| `S_audioCmdBufs` | 2 | 8 bytes | 0 | 3: [audioSystemInit](../src/audio/audioSystemInit.c "[[audioSystemInit]]"), [audioFrameUpdate](../src/audio/audioFrameUpdate.c "[[audioFrameUpdate]]"), [submitAudioTask](../src/audio/submitAudioTask.c "[[submitAudioTask]]") |
| `S_alEnvmixerPull_arg0` | 21 | 76 bytes | 0 | 2: `alEnvmixerPull`, [alEnvmixerPullSubFrame](../src/audio/alEnvmixerPullSubFrame.c "[[alEnvmixerPullSubFrame]]") |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../src/libultra/osCreateThread.c "[[osCreateThread]]"), [osDestroyThread](../src/libultra/osDestroyThread.c "[[osDestroyThread]]") |
| `S_D_800D1030` | 17 | 384 bytes | 0 | 2: [storeSaveRecord](../src/save/storeSaveRecord.c "[[storeSaveRecord]]"), [loadSaveRecord](../src/save/loadSaveRecord.c "[[loadSaveRecord]]") |
| `S_alAdpcmPull_arg0` | 13 | 72 bytes | 0 | 2: [alAdpcmPull](../src/audio/alAdpcmPull.c "[[alAdpcmPull]]"), [decodeAdpcmChunk](../src/code_80080F10_09FA1C/decodeAdpcmChunk.c "[[decodeAdpcmChunk]]") |
| `S_decodeAdpcmChunk_arg0` | 10 | 40 bytes | 0 | 2: [alAdpcmPull](../src/audio/alAdpcmPull.c "[[alAdpcmPull]]"), [decodeAdpcmChunk](../src/code_80080F10_09FA1C/decodeAdpcmChunk.c "[[decodeAdpcmChunk]]") |
| `S_saveMenuCellDefs` | 9 | 20 bytes | 0 | 2: [drawOptionMenuFrames](../src/menu/option/drawOptionMenuFrames.c "[[drawOptionMenuFrames]]"), [drawSaveMenuCursor](../src/save/drawSaveMenuCursor.c "[[drawSaveMenuCursor]]") |
| `S_menuPanelPieces` | 8 | 12 bytes | 0 | 2: [drawSpriteFileFrames](../src/menu/drawSpriteFileFrames.c "[[drawSpriteFileFrames]]"), [drawMenuPanelPiece](../src/menu/drawMenuPanelPiece.c "[[drawMenuPanelPiece]]") |
| `S_alCSeqNextEvent_arg1` | 8 | 16 bytes | 0 | 2: [alCSeqNextEvent](../src/audio/seq/alCSeqNextEvent.c "[[alCSeqNextEvent]]"), `__alCSeqGetTrackEvent` |
| `S_gSeqpConfig` | 8 | 28 bytes | 0 | 2: `alCSPNew`, [audioSystemInit](../src/audio/audioSystemInit.c "[[audioSystemInit]]") |
| `S_iconAnims` | 8 | 42 bytes | 3 | 2: [updateIconAnimations](../src/gfx/icon/updateIconAnimations.c "[[updateIconAnimations]]"), [copyStateBlocks](../src/save/copyStateBlocks.c "[[copyStateBlocks]]") |
| `S_centeredTextSprite` | 7 | 20 bytes | 0 | 2: [queueCenteredSpriteAt](../src/gfx/sprite/queueCenteredSpriteAt.c "[[queueCenteredSpriteAt]]"), [drawSmallMenuTextCentered](../src/gfx/font/drawSmallMenuTextCentered.c "[[drawSmallMenuTextCentered]]") |
| `S_smallGlyphSprite` | 7 | 20 bytes | 0 | 2: [queueAtlasSprite](../src/gfx/sprite/queueAtlasSprite.c "[[queueAtlasSprite]]"), [drawSmallText](../src/gfx/font/drawSmallText.c "[[drawSmallText]]") |
| `S_iconSprite` | 6 | 16 bytes | 0 | 2: [drawIconSet](../src/ui/drawIconSet.c "[[drawIconSet]]"), [blitImageRecord](../src/gfx/fb/blitImageRecord.c "[[blitImageRecord]]") |
| `S_gStatusLabels` | 5 | 48 bytes | 0 | 2: [drawSaveSlotColumns](../src/menu/slot/drawSaveSlotColumns.c "[[drawSaveSlotColumns]]"), [drawStatusRows](../src/menu/slot/drawStatusRows.c "[[drawStatusRows]]") |
| `S_D_800E3230` | 4 | 8 bytes | 0 | 2: [readControllerInputs](../src/pad/readControllerInputs.c "[[readControllerInputs]]"), [initGameDefaults](../src/save/initGameDefaults.c "[[initGameDefaults]]") |
| `S_pakMenuItemLabels` | 4 | 20 bytes | 0 | 2: [updatePakMenuItems](../src/menu/pak/updatePakMenuItems.c "[[updatePakMenuItems]]"), [drawHighScoreTable](../src/menu/drawHighScoreTable.c "[[drawHighScoreTable]]") |
| `S_alSeqNew_arg1` | 4 | 4 bytes | 0 | 2: [readSeqS16](../src/audio/readSeqS16.c "[[readSeqS16]]"), [readBigEndianU32](../src/audio/readBigEndianU32.c "[[readBigEndianU32]]") |
| `S_pfsStates` | 4 | 102 bytes | 0 | 2: [readControllerPakBlock](../src/libultra/readControllerPakBlock.c "[[readControllerPakBlock]]"), `osMotorInit` |
| `S_copySpriteFrame_arg0` | 3 | 12 bytes | 0 | 2: [copySpriteFrame](../src/gfx/sprite/copySpriteFrame.c "[[copySpriteFrame]]"), [unpackSpriteFrame](../src/gfx/sprite/unpackSpriteFrame.c "[[unpackSpriteFrame]]") |
| `S_getOffsetTableDelta_arg0` | 3 | 12 bytes | 0 | 2: [getOffsetTableDelta](../src/gfx/sprite/getOffsetTableDelta.c "[[getOffsetTableDelta]]"), [getUnpackedEntrySize](../src/gfx/sprite/getUnpackedEntrySize.c "[[getUnpackedEntrySize]]") |
| `S_D_80003FB4` | 3 | 11 bytes | 0 | 2: [writeStageDigits](../src/ui/writeStageDigits.c "[[writeStageDigits]]"), [formatStageLabel](../src/ui/formatStageLabel.c "[[formatStageLabel]]") |
| `S_gSndpConfig` | 3 | 12 bytes | 0 | 2: `alSndpNew`, [audioSystemInit](../src/audio/audioSystemInit.c "[[audioSystemInit]]") |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alAuxBusNew](../src/audio/alAuxBusNew.c "[[alAuxBusNew]]"), [writeAuxParam](../src/audio/writeAuxParam.c "[[writeAuxParam]]") |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../src/audio/alMainBusNew.c "[[alMainBusNew]]"), [writeBusParam](../src/audio/writeBusParam.c "[[writeBusParam]]") |
| `S___osContPifRam` | 3 | 64 bytes | 0 | 2: [\_\_osPackReadData](../src/libultra/__osPackReadData.c "[[__osPackReadData]]"), [\_\_osPackRequestData](../src/libultra/__osPackRequestData.c "[[__osPackRequestData]]") |
| `S__Putfld_ret` | 3 | 3 bytes | 0 | 2: `_Putfld`, `_Ldtob` |
| `S_savePromptRows` | 3 | 1,484 bytes | 0 | 2: [scrollSavePromptRows](../src/save/scrollSavePromptRows.c "[[scrollSavePromptRows]]"), [initSavePromptRows](../src/save/initSavePromptRows.c "[[initSavePromptRows]]") |
| `S_getGridEntry_ret` | 2 | 3 bytes | 0 | 2: [countGridColours](../src/grid/countGridColours.c "[[countGridColours]]"), [countActiveRecordTypes](../src/sprite/countActiveRecordTypes.c "[[countActiveRecordTypes]]") |
| `S_dispatchSeqCommand_arg1` | 2 | 4 bytes | 0 | 2: [dispatchSeqCommand](../src/audio/dispatchSeqCommand.c "[[dispatchSeqCommand]]"), [playSeqRequest](../src/audio/seq/playSeqRequest.c "[[playSeqRequest]]") |
| `S_stickSpeedX` | 2 | 8 bytes | 0 | 2: [processPadReadResults](../src/pad/processPadReadResults.c "[[processPadReadResults]]"), [resetStickSpeedX](../src/pad/resetStickSpeedX.c "[[resetStickSpeedX]]") |
| `S_pakMenuStrings` | 2 | 52 bytes | 0 | 2: [drawPakMenuItems](../src/menu/pak/drawPakMenuItems.c "[[drawPakMenuItems]]"), [swapPakMenuStrings](../src/menu/pak/swapPakMenuStrings.c "[[swapPakMenuStrings]]") |
| `S___seqpReleaseVoice_arg1` | 2 | 24 bytes | 0 | 2: `__seqpReleaseVoice`, [setVoiceParam16](../src/audio/setVoiceParam16.c "[[setVoiceParam16]]") |
| `S_sndpDefaultVolumes` | 2 | 4 bytes | 0 | 2: [playSndpRequest](../src/audio/sfx/playSndpRequest.c "[[playSndpRequest]]"), [setScaledLevel](../src/audio/seq/setScaledLevel.c "[[setScaledLevel]]") |
| `S_D_80103A78` | 2 | 8 bytes | 0 | 2: [audioSystemInit](../src/audio/audioSystemInit.c "[[audioSystemInit]]"), [audioFrameUpdate](../src/audio/audioFrameUpdate.c "[[audioFrameUpdate]]") |
| `S_D_801360FC` | 2 | 4 bytes | 0 | 2: [audioSystemInit](../src/audio/audioSystemInit.c "[[audioSystemInit]]"), [audioFrameUpdate](../src/audio/audioFrameUpdate.c "[[audioFrameUpdate]]") |
| `S_audioDmaSamplesLeft` | 2 | 4 bytes | 0 | 2: [audioFrameUpdate](../src/audio/audioFrameUpdate.c "[[audioFrameUpdate]]"), [submitAudioTask](../src/audio/submitAudioTask.c "[[submitAudioTask]]") |
| `S_savePromptSlotScreenPos` | 2 | 4 bytes | 0 | 2: [drawSavePromptCursorItem](../src/save/drawSavePromptCursorItem.c "[[drawSavePromptCursorItem]]"), [drawTimeDisplay](../src/save/drawTimeDisplay.c "[[drawTimeDisplay]]") |
| `S_D_800BE490` | 77 | 832 bytes | 0 | 1: `func_80082DC0` |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: [alEnvmixerNew](../src/audio/alEnvmixerNew.c "[[alEnvmixerNew]]") |
| `S_menuGlyphSprite` | 12 | 23 bytes | 0 | 1: [drawMenuString](../src/menu/option/drawMenuString.c "[[drawMenuString]]") |
| `S_parseObjectRecord_arg1` | 11 | 28 bytes | 0 | 1: [parseObjectRecord](../src/gfx/sprite/parseObjectRecord.c "[[parseObjectRecord]]") |
| `S_drawTintedSprite_arg0` | 11 | 16 bytes | 0 | 1: [drawTintedSprite](../src/gfx/sprite/drawTintedSprite.c "[[drawTintedSprite]]") |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: `alFxNew` |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: `__osRepairPackId` |
| `S_menuPanelSprite` | 10 | 20 bytes | 0 | 1: [drawMenuPanelPiece](../src/menu/drawMenuPanelPiece.c "[[drawMenuPanelPiece]]") |
| `S_queueTextDrawNode_arg0` | 10 | 23 bytes | 0 | 1: [queueTextDrawNode](../src/gfx/render/queueTextDrawNode.c "[[queueTextDrawNode]]") |
| `S_type1915` | 10 | 28 bytes | 0 | 1: `alSynStartVoiceParams` |
| `S_frameSpriteScratch` | 10 | 20 bytes | 0 | 1: [queueFrameSprite](../src/gfx/sprite/queueFrameSprite.c "[[queueFrameSprite]]") |
| `S_frameTileDraw` | 10 | 20 bytes | 0 | 1: [drawFrameTile](../src/gfx/icon/drawFrameTile.c "[[drawFrameTile]]") |
| `S_drawClutSprite_arg0` | 9 | 20 bytes | 0 | 1: [drawClutSprite](../src/gfx/sprite/drawClutSprite.c "[[drawClutSprite]]") |
| `S_spriteVertices` | 9 | 16 bytes | 0 | 1: [writeSpriteVertex](../src/gfx/sprite/writeSpriteVertex.c "[[writeSpriteVertex]]") |
| `S_queueSpriteEntry_arg0` | 9 | 20 bytes | 0 | 1: [queueSpriteEntry](../src/gfx/sprite/queueSpriteEntry.c "[[queueSpriteEntry]]") |
| `S_guRotateF_arg0` | 9 | 44 bytes | 0 | 1: [guRotateF](../src/math/guRotateF.c "[[guRotateF]]") |
| `S_seqpIsPlaying_arg0_60` | 9 | 16 bytes | 0 | 1: `__initChanState` |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: [alLoadParam](../src/audio/alLoadParam.c "[[alLoadParam]]") |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_saveMenuCursorSprite` | 9 | 20 bytes | 0 | 1: [drawSaveMenuCursor](../src/save/drawSaveMenuCursor.c "[[drawSaveMenuCursor]]") |
| `S_alCSeqNewMarker_arg1` | 8 | 176 bytes | 0 | 1: `alCSeqNewMarker` |
| `S_alCSeqSetLoc_arg1` | 8 | 176 bytes | 0 | 1: [alCSeqSetLoc](../src/audio/seq/alCSeqSetLoc.c "[[alCSeqSetLoc]]") |
| `S_alCSeqSetLoc_arg0` | 8 | 188 bytes | 0 | 1: [alCSeqSetLoc](../src/audio/seq/alCSeqSetLoc.c "[[alCSeqSetLoc]]") |
| `S_alCSeqGetLoc_arg0` | 8 | 188 bytes | 0 | 1: [alCSeqGetLoc](../src/audio/seq/alCSeqGetLoc.c "[[alCSeqGetLoc]]") |
| `S_alCSeqGetLoc_arg1` | 8 | 176 bytes | 0 | 1: [alCSeqGetLoc](../src/audio/seq/alCSeqGetLoc.c "[[alCSeqGetLoc]]") |
| `S_alSeqpNew_arg1` | 8 | 28 bytes | 0 | 1: `alSeqpNew` |
| `S_alSeqNextEvent_arg1` | 8 | 14 bytes | 0 | 1: [alSeqNextEvent](../src/audio/seq/alSeqNextEvent.c "[[alSeqNextEvent]]") |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: [alResampleNew](../src/audio/alResampleNew.c "[[alResampleNew]]") |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: [alRaw16Pull](../src/audio/alRaw16Pull.c "[[alRaw16Pull]]") |
| `S_frameShadowSprite` | 8 | 16 bytes | 0 | 1: [queueFrameSprite](../src/gfx/sprite/queueFrameSprite.c "[[queueFrameSprite]]") |
| `S_guOrthoF_arg0` | 7 | 64 bytes | 0 | 1: [guOrthoF](../src/math/guOrthoF.c "[[guOrthoF]]") |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: `alFxNew` |
| `S_type1675` | 7 | 48 bytes | 0 | 1: `alFxNew` |
| `S_alResamplePull_arg0` | 7 | 40 bytes | 0 | 1: [alResamplePull](../src/audio/alResamplePull.c "[[alResamplePull]]") |
| `S_D_801013F0` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_D_80101510` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_osPiStartDma_arg0` | 7 | 24 bytes | 0 | 1: [osPiStartDma](../src/libultra/osPiStartDma.c "[[osPiStartDma]]") |
| `S_numberSpriteEntry` | 7 | 16 bytes | 0 | 1: [queueNumberSprite](../src/menu/option/queueNumberSprite.c "[[queueNumberSprite]]") |
| `S_renderSlotTable` | 6 | 48 bytes | 0 | 1: [initRenderSlots](../src/gfx/render/initRenderSlots.c "[[initRenderSlots]]") |
| `S_moveSpriteByVelocity_arg0` | 6 | 16 bytes | 0 | 1: [moveSpriteByVelocity](../src/sprite/moveSpriteByVelocity.c "[[moveSpriteByVelocity]]") |
| `S_parseObjectRecord_arg0` | 6 | 16 bytes | 0 | 1: [parseObjectRecord](../src/gfx/sprite/parseObjectRecord.c "[[parseObjectRecord]]") |
| `S_drawFadeOverlay_arg0` | 6 | 13 bytes | 0 | 1: [drawFadeOverlay](../src/gfx/fade/drawFadeOverlay.c "[[drawFadeOverlay]]") |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../src/libultra/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S_D_800FFE20` | 6 | 288 bytes | 0 | 1: `func_80097180` |
| `S_initLowPassFilter_arg0` | 6 | 48 bytes | 0 | 1: [initLowPassFilter](../src/audio/initLowPassFilter.c "[[initLowPassFilter]]") |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../src/audio/alLoadNew.c "[[alLoadNew]]") |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: [alEnvmixerParam](../src/audio/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S_initAudioObject_arg0` | 6 | 20 bytes | 0 | 1: [initAudioObject](../src/audio/initAudioObject.c "[[initAudioObject]]") |
| `S_alResampleParam_arg0` | 6 | 52 bytes | 0 | 1: [alResampleParam](../src/audio/alResampleParam.c "[[alResampleParam]]") |
| `S_appendFilterCmd_arg3` | 6 | 24 bytes | 0 | 1: [appendFilterCmd](../src/audio/appendFilterCmd.c "[[appendFilterCmd]]") |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: `__osRepairPackId` |
| `S___osPfsRWInode_arg0` | 6 | 102 bytes | 0 | 1: `__osPfsRWInode` |
| `S_optionSpriteDraw` | 6 | 16 bytes | 0 | 1: [queueOptionSprite](../src/menu/option/queueOptionSprite.c "[[queueOptionSprite]]") |
| `S_savePromptGlyphSprite` | 6 | 20 bytes | 0 | 1: [drawSavePromptGlyphs](../src/save/drawSavePromptGlyphs.c "[[drawSavePromptGlyphs]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]") |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: [osSendMesg](../src/libultra/osSendMesg.c "[[osSendMesg]]") |
| `S_patchBankWaveTable_arg0` | 5 | 20 bytes | 0 | 1: [patchBankWaveTable](../src/audio/patchBankWaveTable.c "[[patchBankWaveTable]]") |
| `S_evtqNew_arg0` | 5 | 20 bytes | 0 | 1: [evtqNew](../src/audio/seq/evtqNew.c "[[evtqNew]]") |
| `S___CSPHandleMetaMsg_arg1` | 5 | 14 bytes | 0 | 1: [\_\_CSPHandleMetaMsg](../src/audio/seq/__CSPHandleMetaMsg.c "[[__CSPHandleMetaMsg]]") |
| `S___handleMetaMsg_arg1` | 5 | 14 bytes | 0 | 1: [\_\_handleMetaMsg](../src/audio/seq/__handleMetaMsg.c "[[__handleMetaMsg]]") |
| `S_alLoadParam_arg2` | 5 | 20 bytes | 0 | 1: [alLoadParam](../src/audio/alLoadParam.c "[[alLoadParam]]") |
| `S_type1908` | 5 | 16 bytes | 0 | 1: [alSynStartVoice](../src/audio/alSynStartVoice.c "[[alSynStartVoice]]") |
| `S_type1929` | 5 | 20 bytes | 0 | 1: [alSynSetVol](../src/audio/alSynSetVol.c "[[alSynSetVol]]") |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: [\_\_osDevMgrMain](../src/code_80080F10_0A8B40/__osDevMgrMain.c "[[__osDevMgrMain]]") |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: [osJamMesg](../src/libultra/osJamMesg.c "[[osJamMesg]]") |
| `S_smallTextSprite` | 5 | 20 bytes | 0 | 1: [drawSmallMenuText](../src/gfx/font/drawSmallMenuText.c "[[drawSmallMenuText]]") |
| `S_menuTextSprite` | 5 | 20 bytes | 0 | 1: [drawMenuText](../src/gfx/font/drawMenuText.c "[[drawMenuText]]") |
| `S_textSprite` | 5 | 20 bytes | 0 | 1: [drawMenuTextOverlay](../src/gfx/font/drawMenuTextOverlay.c "[[drawMenuTextOverlay]]") |
| `S_storeBytes_arg1` | 4 | 4 bytes | 0 | 1: [storeBytes](../src/mem/storeBytes.c "[[storeBytes]]") |
| `S_copyToRamDma_arg1` | 4 | 4 bytes | 0 | 1: [copyToRamDma](../src/mem/copyToRamDma.c "[[copyToRamDma]]") |
| `S_D_800BE9C0` | 4 | 16 bytes | 0 | 1: `func_80082D3C` |
| `S_readU32LE_arg0` | 4 | 4 bytes | 0 | 1: [readU32LE](../src/util/readU32LE.c "[[readU32LE]]") |
| `S_gViewport` | 4 | 8 bytes | 0 | 1: [gameMain](../src/main/gameMain.c "[[gameMain]]") |
| `S_menuRecordRects` | 4 | 16 bytes | 0 | 1: [queueMenuRect](../src/menu/queueMenuRect.c "[[queueMenuRect]]") |
| `S_queueSpriteDraw_arg0` | 4 | 16 bytes | 0 | 1: [queueSpriteDraw](../src/menu/queueSpriteDraw.c "[[queueSpriteDraw]]") |
| `S_spriteRecords` | 4 | 16 bytes | 0 | 1: [queueSpriteDraw](../src/menu/queueSpriteDraw.c "[[queueSpriteDraw]]") |
| `S_swapFramebufferRedBlue_arg0` | 4 | 8 bytes | 0 | 1: [swapFramebufferRedBlue](../src/gfx/fb/swapFramebufferRedBlue.c "[[swapFramebufferRedBlue]]") |
| `S_copyFramebufferRect_arg0` | 4 | 8 bytes | 0 | 1: [copyFramebufferRect](../src/gfx/fb/copyFramebufferRect.c "[[copyFramebufferRect]]") |
| `S_readFramebufferRect_arg0` | 4 | 8 bytes | 0 | 1: [readFramebufferRect](../src/gfx/fb/readFramebufferRect.c "[[readFramebufferRect]]") |
| `S_blitRectToFramebuffer_arg0` | 4 | 8 bytes | 0 | 1: [blitRectToFramebuffer](../src/gfx/fb/blitRectToFramebuffer.c "[[blitRectToFramebuffer]]") |
| `S_drawRemappedRect_arg0` | 4 | 8 bytes | 0 | 1: [drawRemappedRect](../src/gfx/fb/drawRemappedRect.c "[[drawRemappedRect]]") |
| `S_writeSpriteVertex_arg3` | 4 | 16 bytes | 0 | 1: [writeSpriteVertex](../src/gfx/sprite/writeSpriteVertex.c "[[writeSpriteVertex]]") |
| `S__bnkfPatchBank_arg0` | 4 | 16 bytes | 0 | 1: [\_bnkfPatchBank](../src/audio/_bnkfPatchBank.c "[[_bnkfPatchBank]]") |
| `S_patchBankSound_arg0` | 4 | 15 bytes | 0 | 1: [patchBankSound](../src/audio/patchBankSound.c "[[patchBankSound]]") |
| `S_gAudioHeap` | 4 | 16 bytes | 0 | 1: [alHeapInit](../src/audio/alHeapInit.c "[[alHeapInit]]") |
| `S_seqNextDelta_arg0` | 4 | 188 bytes | 0 | 1: [seqNextDelta](../src/audio/seq/seqNextDelta.c "[[seqNextDelta]]") |
| `S___CSPHandleMIDIMsg_arg1` | 4 | 16 bytes | 0 | 1: `__CSPHandleMIDIMsg` |
| `S___handleMIDIMsg_arg1` | 4 | 11 bytes | 0 | 1: `__handleMIDIMsg` |
| `S_alSeqNewMarker_arg1` | 4 | 14 bytes | 0 | 1: `alSeqNewMarker` |
| `S__sndpVoiceHandler_arg0` | 4 | 84 bytes | 0 | 1: `_sndpVoiceHandler` |
| `S_D_8007E870` | 4 | 16 bytes | 0 | 1: [computeRampRate](../src/audio/computeRampRate.c "[[computeRampRate]]") |
| `S_type1845` | 4 | 16 bytes | 0 | 1: [\_loadOutputBuffer](../src/audio/_loadOutputBuffer.c "[[_loadOutputBuffer]]") |
| `S_appendFilterCmd_arg0` | 4 | 48 bytes | 0 | 1: [appendFilterCmd](../src/audio/appendFilterCmd.c "[[appendFilterCmd]]") |
| `S_type1889` | 4 | 20 bytes | 0 | 1: [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type1924` | 4 | 16 bytes | 0 | 1: `alSynSetPitch` |
| `S_type1936` | 4 | 16 bytes | 0 | 1: [alSynSetFXMix](../src/audio/alSynSetFXMix.c "[[alSynSetFXMix]]") |
| `S_type1941` | 4 | 16 bytes | 0 | 1: [alSynSetPan](../src/audio/alSynSetPan.c "[[alSynSetPan]]") |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: [osContGetReadData](../src/libultra/osContGetReadData.c "[[osContGetReadData]]") |
| `S___osCheckId_arg0` | 4 | 102 bytes | 0 | 1: [\_\_osCheckId](../src/libultra/__osCheckId.c "[[__osCheckId]]") |
| `S_bzero_arg0` | 4 | 16 bytes | 0 | 1: `bzero` |
| `S_lldiv_arg0` | 4 | 16 bytes | 0 | 1: `lldiv` |
| `S__Ldunscale_arg1` | 4 | 8 bytes | 0 | 1: `_Ldunscale` |
| `S_optionPanelPacket` | 4 | 16 bytes | 0 | 1: [drawOptionPanel](../src/menu/option/drawOptionPanel.c "[[drawOptionPanel]]") |
| `S_commonPixelEntries` | 4 | 16 bytes | 0 | 1: [uploadPromptPixels](../src/save/uploadPromptPixels.c "[[uploadPromptPixels]]") |
| `S_slotZeroPixelEntries` | 4 | 16 bytes | 0 | 1: [uploadPromptPixels](../src/save/uploadPromptPixels.c "[[uploadPromptPixels]]") |
| `S_slotOtherPixelEntries` | 4 | 16 bytes | 0 | 1: [uploadPromptPixels](../src/save/uploadPromptPixels.c "[[uploadPromptPixels]]") |
| `S_D_800BCF9C` | 4 | 16 bytes | 0 | 1: [copyStateBlocks](../src/save/copyStateBlocks.c "[[copyStateBlocks]]") |
| `S_D_8007B320` | 3 | 28 bytes | 0 | 1: [initMemoryRegions](../src/mem/initMemoryRegions.c "[[initMemoryRegions]]") |
| `S_blitPixelEntries_arg0` | 3 | 8 bytes | 0 | 1: [blitPixelEntries](../src/gfx/fb/blitPixelEntries.c "[[blitPixelEntries]]") |
| `S_drawSixDigitValue_arg1` | 3 | 3 bytes | 0 | 1: [drawSixDigitValue](../src/gfx/font/drawSixDigitValue.c "[[drawSixDigitValue]]") |
| `S_guMtxL2F_arg1` | 3 | 36 bytes | 0 | 1: [guMtxL2F](../src/math/guMtxL2F.c "[[guMtxL2F]]") |
| `S___osEnqueueThread_arg1` | 3 | 12 bytes | 0 | 1: `__osEnqueueThread` |
| `S_alBnkfNew_arg0` | 3 | 8 bytes | 0 | 1: [alBnkfNew](../src/audio/alBnkfNew.c "[[alBnkfNew]]") |
| `S_patchInstSounds_arg0` | 3 | 20 bytes | 0 | 1: [patchInstSounds](../src/audio/patchInstSounds.c "[[patchInstSounds]]") |
| `S_alHeapDBAlloc_arg2` | 3 | 12 bytes | 0 | 1: [alHeapDBAlloc](../src/audio/alHeapDBAlloc.c "[[alHeapDBAlloc]]") |
| `S___alSeqNextDelta_arg0` | 3 | 20 bytes | 0 | 1: [\_\_alSeqNextDelta](../src/audio/seq/__alSeqNextDelta.c "[[__alSeqNextDelta]]") |
| `S_copySeqEvent_arg1` | 3 | 14 bytes | 0 | 1: [copySeqEvent](../src/audio/copySeqEvent.c "[[copySeqEvent]]") |
| `S_copyVoiceState_arg0` | 3 | 28 bytes | 0 | 1: [copyVoiceState](../src/audio/copyVoiceState.c "[[copyVoiceState]]") |
| `S_copyVoiceState_arg1` | 3 | 14 bytes | 0 | 1: [copyVoiceState](../src/audio/copyVoiceState.c "[[copyVoiceState]]") |
| `S_type1674` | 3 | 40 bytes | 0 | 1: `alFxNew` |
| `S_alEnvmixerParam_arg2` | 3 | 76 bytes | 0 | 1: [alEnvmixerParam](../src/audio/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S_type1881` | 3 | 16 bytes | 0 | 1: `alSynFreeVoice` |
| `S_alSynAllocVoice_arg2` | 3 | 5 bytes | 0 | 1: [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type1890` | 3 | 10 bytes | 0 | 1: [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type1903` | 3 | 10 bytes | 0 | 1: [alSynStopVoice](../src/audio/alSynStopVoice.c "[[alSynStopVoice]]") |
| `S___osContGetInitData_arg1` | 3 | 4 bytes | 0 | 1: [\_\_osContGetInitData](../src/libultra/__osContGetInitData.c "[[__osContGetInitData]]") |
| `S___osCheckPackId_arg1` | 3 | 32 bytes | 0 | 1: `__osCheckPackId` |
| `S___osPfsSelectBank_arg0` | 3 | 102 bytes | 0 | 1: [\_\_osPfsSelectBank](../src/libultra/__osPfsSelectBank.c "[[__osPfsSelectBank]]") |
| `S___osContGetQueryData_arg1` | 3 | 4 bytes | 0 | 1: [\_\_osContGetQueryData](../src/libultra/__osContGetQueryData.c "[[__osContGetQueryData]]") |
| `S_pfsBuildInodeCache_arg1` | 3 | 513 bytes | 0 | 1: [pfsBuildInodeCache](../src/libultra/pfsBuildInodeCache.c "[[pfsBuildInodeCache]]") |
| `S_pfsCountInodePageCopies_arg2` | 3 | 258 bytes | 0 | 1: [pfsCountInodePageCopies](../src/libultra/pfsCountInodePageCopies.c "[[pfsCountInodePageCopies]]") |
| `S_pfsGetOneChannelData_arg1` | 3 | 4 bytes | 0 | 1: [pfsGetOneChannelData](../src/libultra/pfsGetOneChannelData.c "[[pfsGetOneChannelData]]") |
| `S_D_8007EC28` | 3 | 3 bytes | 0 | 1: `_Ldtob` |
| `S_overlaySprite` | 3 | 23 bytes | 0 | 1: [setOverlayShade](../src/menu/option/setOverlayShade.c "[[setOverlayShade]]") |
| `S_queueMenuSprite_arg0` | 3 | 8 bytes | 0 | 1: [queueMenuSprite](../src/gfx/sprite/queueMenuSprite.c "[[queueMenuSprite]]") |
| `S_narrowGlyphSprite` | 3 | 16 bytes | 0 | 1: [drawNarrowText](../src/gfx/font/drawNarrowText.c "[[drawNarrowText]]") |
| `S_keepSizeTextSprite` | 3 | 16 bytes | 0 | 1: [drawSmallMenuTextKeepSize](../src/gfx/font/drawSmallMenuTextKeepSize.c "[[drawSmallMenuTextKeepSize]]") |
| `S_gameSelectLayout` | 3 | 6 bytes | 0 | 1: [drawGameSelectScreen](../src/menu/drawGameSelectScreen.c "[[drawGameSelectScreen]]") |
| `S_formatTwoDigits_arg1` | 3 | 3 bytes | 0 | 1: [formatTwoDigits](../src/menu/slot/formatTwoDigits.c "[[formatTwoDigits]]") |
| `S_savePromptCellFrame` | 3 | 30 bytes | 0 | 1: [drawSavePromptCursor](../src/save/drawSavePromptCursor.c "[[drawSavePromptCursor]]") |
| `S_savePromptCellFlipFlags` | 3 | 30 bytes | 0 | 1: [drawSavePromptCursor](../src/save/drawSavePromptCursor.c "[[drawSavePromptCursor]]") |
| `S_savePromptCellOffsetX` | 3 | 58 bytes | 0 | 1: [drawSavePromptCursor](../src/save/drawSavePromptCursor.c "[[drawSavePromptCursor]]") |
| `S_savePromptCellClut` | 3 | 30 bytes | 0 | 1: [drawSavePromptCursor](../src/save/drawSavePromptCursor.c "[[drawSavePromptCursor]]") |
| `S_nameLengthWithNul_arg0` | 2 | 2 bytes | 0 | 1: [nameLengthWithNul](../src/host/nameLengthWithNul.c "[[nameLengthWithNul]]") |
| `S_readLittleEndianU16_arg0` | 2 | 2 bytes | 0 | 1: [readLittleEndianU16](../src/util/readLittleEndianU16.c "[[readLittleEndianU16]]") |
| `S_D_800DDC24` | 2 | 8 bytes | 0 | 1: [queueSpriteDraw](../src/menu/queueSpriteDraw.c "[[queueSpriteDraw]]") |
| `S_D_80003160` | 2 | 4 bytes | 0 | 1: [drawFullscreenSpriteFrames](../src/gfx/drawFullscreenSpriteFrames.c "[[drawFullscreenSpriteFrames]]") |
| `S_allocSizedBuffer_arg0` | 2 | 48 bytes | 0 | 1: [allocSizedBuffer](../src/task/allocSizedBuffer.c "[[allocSizedBuffer]]") |
| `S_freeSizedBuffer_arg0` | 2 | 48 bytes | 0 | 1: [freeSizedBuffer](../src/task/freeSizedBuffer.c "[[freeSizedBuffer]]") |
| `S_posToGridCell_arg2` | 2 | 16 bytes | 0 | 1: [posToGridCell](../src/grid/posToGridCell.c "[[posToGridCell]]") |
| `S_vsyncMsgQueue` | 2 | 20 bytes | 0 | 1: [swapFrameBuffers](../src/gfx/fb/swapFrameBuffers.c "[[swapFrameBuffers]]") |
| `S_frameBufferAddrsA` | 2 | 8 bytes | 0 | 1: [gameThreadEntry](../src/main/gameThreadEntry.c "[[gameThreadEntry]]") |
| `S_getAssetInfo_arg0` | 2 | 8 bytes | 0 | 1: [getAssetInfo](../src/fs/getAssetInfo.c "[[getAssetInfo]]") |
| `S_padRecordStatus_arg1` | 2 | 3 bytes | 0 | 1: [padRecordStatus](../src/pad/padRecordStatus.c "[[padRecordStatus]]") |
| `S_type806` | 2 | 2 bytes | 0 | 1: [blitImageRecord](../src/gfx/fb/blitImageRecord.c "[[blitImageRecord]]") |
| `S_guMtxF2L_arg0` | 2 | 8 bytes | 0 | 1: [guMtxF2L](../src/math/guMtxF2L.c "[[guMtxF2L]]") |
| `S_guMtxF2L_arg1` | 2 | 36 bytes | 0 | 1: [guMtxF2L](../src/math/guMtxF2L.c "[[guMtxF2L]]") |
| `S_guMtxL2F_arg0` | 2 | 8 bytes | 0 | 1: [guMtxL2F](../src/math/guMtxL2F.c "[[guMtxL2F]]") |
| `S_guMtxIdent_arg0` | 2 | 36 bytes | 0 | 1: [guMtxIdent](../src/math/guMtxIdent.c "[[guMtxIdent]]") |
| `S_D_800FFFD0` | 2 | 8 bytes | 0 | 1: [osSetEventMesg](../src/libultra/osSetEventMesg.c "[[osSetEventMesg]]") |
| `S_osStartThread_arg0` | 2 | 18 bytes | 0 | 1: [osStartThread](../src/libultra/osStartThread.c "[[osStartThread]]") |
| `S_alSeqFileNew_arg0` | 2 | 8 bytes | 0 | 1: [alSeqFileNew](../src/audio/alSeqFileNew.c "[[alSeqFileNew]]") |
| `S_alLink_arg0` | 2 | 8 bytes | 0 | 1: [alLink](../src/audio/alLink.c "[[alLink]]") |
| `S_alUnlink_arg0` | 2 | 8 bytes | 0 | 1: [alUnlink](../src/audio/alUnlink.c "[[alUnlink]]") |
| `S_alCSeqNew_arg1` | 2 | 68 bytes | 0 | 1: [alCSeqNew](../src/audio/seq/alCSeqNew.c "[[alCSeqNew]]") |
| `S_alEvtqPostEvent_arg0` | 2 | 12 bytes | 0 | 1: `alEvtqPostEvent` |
| `S_type1360` | 2 | 54 bytes | 0 | 1: `__CSPHandleMIDIMsg` |
| `S_type1430` | 2 | 54 bytes | 0 | 1: `__handleMIDIMsg` |
| `S___initFromBank_arg1` | 2 | 16 bytes | 0 | 1: [\_\_initFromBank](../src/audio/synth/__initFromBank.c "[[__initFromBank]]") |
| `S__handleEvent_arg1` | 2 | 8 bytes | 0 | 1: `_handleEvent` |
| `S_type1616` | 2 | 16 bytes | 0 | 1: [alSynNew](../src/audio/alSynNew.c "[[alSynNew]]") |
| `S_audioDlBuf` | 2 | 8 bytes | 0 | 1: [alAudioFrame](../src/audio/alAudioFrame.c "[[alAudioFrame]]") |
| `S_D_8007A228` | 2 | 8 bytes | 0 | 1: `alFxNew` |
| `S_type1720` | 2 | 8 bytes | 0 | 1: [alAdpcmPull](../src/audio/alAdpcmPull.c "[[alAdpcmPull]]") |
| `S_alAuxBusPull_arg0` | 2 | 32 bytes | 0 | 1: [alAuxBusPull](../src/audio/alAuxBusPull.c "[[alAuxBusPull]]") |
| `S_alMainBusPull_arg0` | 2 | 32 bytes | 0 | 1: [alMainBusPull](../src/audio/alMainBusPull.c "[[alMainBusPull]]") |
| `S_alResampleParam_arg2` | 2 | 12 bytes | 0 | 1: [alResampleParam](../src/audio/alResampleParam.c "[[alResampleParam]]") |
| `S_type1824` | 2 | 8 bytes | 0 | 1: [alFxPull](../src/audio/alFxPull.c "[[alFxPull]]") |
| `S_type1826` | 2 | 8 bytes | 0 | 1: [alFxPull](../src/audio/alFxPull.c "[[alFxPull]]") |
| `S_type1827` | 2 | 8 bytes | 0 | 1: [alFxPull](../src/audio/alFxPull.c "[[alFxPull]]") |
| `S_type1828` | 2 | 8 bytes | 0 | 1: [alFxPull](../src/audio/alFxPull.c "[[alFxPull]]") |
| `S_alSavePull_arg0` | 2 | 24 bytes | 0 | 1: [alSavePull](../src/audio/alSavePull.c "[[alSavePull]]") |
| `S_alSynStartVoiceParams_arg1` | 2 | 28 bytes | 0 | 1: `alSynStartVoiceParams` |
| `S_rspTaskBuf` | 2 | 16 bytes | 0 | 1: [osSpTaskLoad](../src/libultra/osSpTaskLoad.c "[[osSpTaskLoad]]") |
| `S___osPfsDeclearPage_arg1` | 2 | 2 bytes | 0 | 1: [\_\_osPfsDeclearPage](../src/libultra/__osPfsDeclearPage.c "[[__osPfsDeclearPage]]") |
| `S___osPfsRWInode_arg1` | 2 | 2 bytes | 0 | 1: `__osPfsRWInode` |
| `S_readContBlock_arg0` | 2 | 12 bytes | 0 | 1: [readContBlock](../src/libultra/readContBlock.c "[[readContBlock]]") |
| `S_strlen_arg0` | 2 | 2 bytes | 0 | 1: [strlen](../src/util/strlen.c "[[strlen]]") |
| `S_ldiv_arg0` | 2 | 8 bytes | 0 | 1: `ldiv` |
| `S_sequenceTable` | 2 | 8 bytes | 0 | 1: [loadAndPlaySeq](../src/audio/seq/loadAndPlaySeq.c "[[loadAndPlaySeq]]") |
| `S_queueCenteredSprite_arg0` | 2 | 8 bytes | 0 | 1: [queueCenteredSprite](../src/gfx/sprite/queueCenteredSprite.c "[[queueCenteredSprite]]") |
| `S_drawNarrowText_arg0` | 2 | 2 bytes | 0 | 1: [drawNarrowText](../src/gfx/font/drawNarrowText.c "[[drawNarrowText]]") |
| `S_drawSmallMenuText_arg0` | 2 | 2 bytes | 0 | 1: [drawSmallMenuText](../src/gfx/font/drawSmallMenuText.c "[[drawSmallMenuText]]") |
| `S_drawMenuText_arg0` | 2 | 2 bytes | 0 | 1: [drawMenuText](../src/gfx/font/drawMenuText.c "[[drawMenuText]]") |
| `S_setSpriteScreenPos_arg0` | 2 | 8 bytes | 0 | 1: [setSpriteScreenPos](../src/gfx/sprite/setSpriteScreenPos.c "[[setSpriteScreenPos]]") |
| `S_drawSmallMenuTextKeepSize_arg0` | 2 | 2 bytes | 0 | 1: [drawSmallMenuTextKeepSize](../src/gfx/font/drawSmallMenuTextKeepSize.c "[[drawSmallMenuTextKeepSize]]") |
| `S_drawSmallMenuTextCentered_arg0` | 2 | 2 bytes | 0 | 1: [drawSmallMenuTextCentered](../src/gfx/font/drawSmallMenuTextCentered.c "[[drawSmallMenuTextCentered]]") |
| `S_drawMenuTextOverlay_arg0` | 2 | 2 bytes | 0 | 1: [drawMenuTextOverlay](../src/gfx/font/drawMenuTextOverlay.c "[[drawMenuTextOverlay]]") |
| `S_back4pImageTable` | 2 | 2 bytes | 0 | 1: [drawBack4pImages](../src/menu/slot/drawBack4pImages.c "[[drawBack4pImages]]") |
| `S_fadeLevel` | 2 | 4 bytes | 0 | 1: [queuePulsingFadeRect](../src/menu/slot/queuePulsingFadeRect.c "[[queuePulsingFadeRect]]") |
| `S_drawSmallText_arg0` | 2 | 2 bytes | 0 | 1: [drawSmallText](../src/gfx/font/drawSmallText.c "[[drawSmallText]]") |
| `S_orbitOffsets` | 2 | 4 bytes | 0 | 1: [drawCellOrbitSprites](../src/grid/drawCellOrbitSprites.c "[[drawCellOrbitSprites]]") |

```c
typedef struct S_setDisplayListBuffer_arg0 {
    /* 0x00 */ s32 unk_00; /* 35 functions */
    /* 0x04 */ s32 unk_04; /* 35 functions */
    /* 0x08 */ s32 unk_08; /* 28 functions */
    /* 0x0C */ s32 unk_0C; /* 28 functions */
    /* 0x10 */ s32 unk_10; /* 27 functions */
    /* 0x14 */ s32 unk_14; /* 27 functions */
    /* 0x18 */ s32 unk_18; /* 22 functions */
    /* 0x1C */ s32 unk_1C; /* 22 functions */
    /* 0x20 */ s32 unk_20; /* 20 functions */
    /* 0x24 */ s32 unk_24; /* 19 functions */
    /* 0x28 */ s32 unk_28; /* 19 functions */
    /* 0x2C */ s32 unk_2C; /* 19 functions */
    /* 0x30 */ s32 unk_30; /* 12 functions */
    /* 0x34 */ s32 unk_34; /* 12 functions */
    /* 0x38 */ s32 unk_38; /* 5 functions */
    /* 0x3C */ s32 unk_3C; /* 5 functions */
    /* 0x40 */ s32 unk_40; /* 4 functions */
    /* 0x44 */ s32 unk_44; /* 4 functions */
    /* 0x48 */ s32 unk_48; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 4 functions */
    /* 0x50 */ s32 unk_50; /* 4 functions */
    /* 0x54 */ s32 unk_54; /* 4 functions */
    /* 0x58 */ s32 unk_58; /* 4 functions */
    /* 0x5C */ s32 unk_5C; /* 4 functions */
    /* 0x60 */ s32 unk_60; /* 4 functions */
    /* 0x64 */ s32 unk_64; /* 4 functions */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
} S_setDisplayListBuffer_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S___CSPVoiceHandler_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ struct S__timeToSamples_arg0 *unk_14; /* 5 functions */
    /* 0x18 */ struct S___vsVol_arg0 *unk_18; /* 8 functions */
    /* 0x1C */ s32 unk_1C; /* 5 functions */
    /* 0x20 */ struct S___vsVol_arg0 *unk_20; /* 4 functions */
    /* 0x24 */ f32 unk_24; /* 8 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 8 functions */
    /* 0x30 */ u8 unk_30[0x2];
    /* 0x32 */ s16 unk_32; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 1 function */
    /* 0x35 */ u8 unk_35[0x3];
    /* 0x38 */ s16 unk_38; /* 2 functions */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ struct S___vsVol_arg0 *unk_3C; /* 2 functions; also u8 at 0x3D */
    /* 0x40 */ struct S___CSPVoiceHandler_arg0_80 *unk_40; /* 2 functions */
    /* 0x44 */ u8 unk_44; /* 2 functions */
    /* 0x45 */ u8 unk_45[0xB];
    /* 0x50 */ struct S___CSPVoiceHandler_arg0_50 *unk_50; /* 4 functions */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ struct S___initFromBank_ret *unk_60; /* 9 functions */
    /* 0x64 */ struct S_calcVoicePan_arg0 *unk_64; /* 7 functions */
    /* 0x68 */ struct S_calcVoicePan_arg0 *unk_68; /* 2 functions */
    /* 0x6C */ struct S_calcVoicePan_arg0 *unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ struct S___vsVol_arg0 *unk_7C; /* 3 functions */
    /* 0x80 */ struct S___CSPVoiceHandler_arg0_80 *unk_80; /* 3 functions */
    /* 0x84 */ s32 unk_84; /* 3 functions */
} S___CSPVoiceHandler_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_pfsHandles {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 13 functions */
    /* 0x08 */ s32 unk_08; /* 13 functions */
    /* 0x0C */ s8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D[0x3F];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 7 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 9 functions */
    /* 0x60 */ s32 unk_60; /* 11 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 11 functions */
    /* 0x65 */ u8 unk_65; /* 11 functions */
} S_pfsHandles; /* at least 0x66 bytes */
```

```c
typedef struct S___vsVol_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S___vsVol_arg0_8 *unk_04; /* 1 function */
    /* 0x08 */ struct S___vsVol_arg0_8 *unk_08; /* 6 functions */
    /* 0x0C */ struct S_setInstChanState_arg1 *unk_0C; /* 6 functions */
    /* 0x10 */ struct S___vsVol_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x6];
    /* 0x1A */ u16 unk_1A; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S___vsVol_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30; /* 3 functions */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u8 unk_32[0x1];
    /* 0x33 */ u8 unk_33; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 2 functions */
    /* 0x35 */ u8 unk_35[0x1];
    /* 0x36 */ u8 unk_36; /* 3 functions */
    /* 0x37 */ u8 unk_37; /* 3 functions */
} S___vsVol_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_slotActiveMask {
    /* 0x00 */ s16 unk_00; /* 15 functions; also u8 at 0x1 */
} S_slotActiveMask; /* at least 0x2 bytes */
```

```c
typedef struct S_pakSelectedPort {
    /* 0x00 */ s16 unk_00; /* 13 functions; also u8 at 0x1 */
} S_pakSelectedPort; /* at least 0x2 bytes */
```

```c
typedef struct S___osRunningThread_0 {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 8 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S___osRunningThread_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S_gAlGlobals {
    /* 0x00 */ struct S_seqpIsPlaying_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_gAudioHeap *unk_28; /* 1 function */
    /* 0x2C */ struct S_pushSynListNode_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_gAlGlobals; /* at least 0x4C bytes */
```

```c
typedef struct S__timeToSamples_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S__timeToSamples_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 8 functions */
    /* 0x20 */ u8 unk_20[0x24];
    /* 0x44 */ f32 unk_44; /* 1 function */
} S__timeToSamples_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_gFontGlyphTable {
    /* 0x00 */ u16 unk_00; /* 10 functions */
    /* 0x02 */ u16 unk_02; /* 10 functions */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_gFontGlyphTable; /* at least 0x8 bytes */
```

```c
typedef struct S_indicatorSlot {
    /* 0x00 */ s16 unk_00; /* 10 functions; also u8 at 0x1 */
} S_indicatorSlot; /* at least 0x2 bytes */
```

```c
typedef struct S_cellScreenPosTable {
    /* 0x00 */ u16 unk_00; /* 10 functions */
    /* 0x02 */ u16 unk_02; /* 10 functions */
} S_cellScreenPosTable; /* at least 0x4 bytes */
```

```c
typedef struct S___initFromBank_ret {
    /* 0x00 */ struct S_setInstChanState_arg1 *unk_00; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 5 functions */
    /* 0x08 */ u8 unk_08; /* 6 functions */
    /* 0x09 */ u8 unk_09; /* 5 functions */
    /* 0x0A */ u8 unk_0A; /* 3 functions */
    /* 0x0B */ u8 unk_0B; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 5 functions */
} S___initFromBank_ret; /* at least 0x10 bytes */
```

```c
typedef struct S___osContPifRamQuery {
    /* 0x00 */ s32 unk_00; /* 6 functions; 2 read it as s8 */
    /* 0x04 */ s32 unk_04; /* 6 functions; 2 read it as s8; also s8 at 0x5; also s8 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 2 functions */
    /* 0x29 */ u8 unk_29[0x13];
    /* 0x3C */ s32 unk_3C; /* 4 functions */
} S___osContPifRamQuery; /* at least 0x40 bytes */
```

```c
typedef struct S_calcVoicePan_arg0 {
    /* 0x00 */ struct S_calcVoicePan_arg0 *unk_00; /* 7 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ struct S_calcVoicePan_arg0 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ struct S_calcVoicePan_arg0_20 *unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ s8 unk_30; /* 2 functions */
    /* 0x31 */ u8 unk_31; /* 5 functions */
    /* 0x32 */ u8 unk_32; /* 2 functions */
    /* 0x33 */ s8 unk_33; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 2 functions */
    /* 0x35 */ u8 unk_35; /* 3 functions */
    /* 0x36 */ s8 unk_36; /* 2 functions */
    /* 0x37 */ u8 unk_37; /* 4 functions */
} S_calcVoicePan_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_D_8007A3B0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_viModeMpalLowRes *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_D_8007A3B0; /* at least 0x30 bytes */
```

```c
typedef struct S_sndpPlayer {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_sndpPlayer *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2C];
    /* 0x38 */ struct S_gAlGlobals *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 7 functions */
    /* 0x40 */ struct S_sndpPlayer_40 *unk_40; /* 7 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_sndpPlayer; /* at least 0x50 bytes */
```

```c
typedef struct S_gPakMenuItemEnabled {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ s8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03[0x3];
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ s8 unk_0A; /* 2 functions */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
} S_gPakMenuItemEnabled; /* at least 0xD bytes */
```

```c
typedef struct S_menuFrameCounter {
    /* 0x00 */ s32 unk_00; /* 8 functions; also u8 at 0x3 */
} S_menuFrameCounter; /* at least 0x4 bytes */
```

```c
typedef struct S_menuCursor {
    /* 0x00 */ u16 unk_00; /* 5 functions; also u8 at 0x1 */
} S_menuCursor; /* at least 0x2 bytes */
```

```c
typedef struct S_saveSlotCursor {
    /* 0x00 */ s16 unk_00; /* 5 functions; also u8 at 0x1 */
} S_saveSlotCursor; /* at least 0x2 bytes */
```

```c
typedef struct S_assetBufferSlots {
    /* 0x00 */ struct S_assetBufferBase *unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_assetBufferSlots; /* at least 0x8 bytes */
```

```c
typedef struct S_playerSlotPick {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ s16 unk_02; /* 6 functions */
} S_playerSlotPick; /* at least 0x4 bytes */
```

```c
typedef struct S_seqpIsPlaying_arg0 {
    /* 0x00 */ struct S_seqpIsPlaying_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_seqpIsPlaying_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_gAlGlobals *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ s16 unk_30; /* 2 functions */
    /* 0x32 */ s16 unk_32; /* 2 functions */
    /* 0x34 */ u8 unk_34; /* 3 functions */
    /* 0x35 */ s8 unk_35; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 2 functions */
    /* 0x3A */ u8 unk_3A[0x22];
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ struct S_seqpIsPlaying_arg0_60 *unk_60; /* 3 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ struct S_seqpIsPlaying_arg0_6C *unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
} S_seqpIsPlaying_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_taskPool {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 4 functions */
    /* 0x08 */ struct S_taskPool_8 *unk_08; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 2 functions */
    /* 0x18 */ u16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_taskPool; /* at least 0x30 bytes */
```

```c
typedef struct S_wipePacket {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s16 unk_04; /* 6 functions */
    /* 0x06 */ s16 unk_06; /* 6 functions */
    /* 0x08 */ s16 unk_08; /* 6 functions */
    /* 0x0A */ s16 unk_0A; /* 6 functions */
    /* 0x0C */ s8 unk_0C; /* 6 functions */
} S_wipePacket; /* at least 0xD bytes */
```

```c
typedef struct S_slotActive {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_slotActive; /* at least 0x4 bytes */
```

```c
typedef struct S_curPosStepsX {
    /* 0x00 */ s32 unk_00; /* 4 functions; also u16 at 0x2 */
} S_curPosStepsX; /* at least 0x4 bytes */
```

```c
typedef struct S_curPosStepsY {
    /* 0x00 */ s32 unk_00; /* 4 functions; also u16 at 0x2 */
} S_curPosStepsY; /* at least 0x4 bytes */
```

```c
typedef struct S_osEPiRawStartDma_arg0 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_osEPiRawStartDma_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_osEPiRawStartDma_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_alSynAllocVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_alSynAllocVoice_arg1_8 *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
    /* 0x1C */ struct S_alSynAllocVoice_arg1_1C *unk_1C; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
} S_alSynAllocVoice_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_sndpPlayer_40 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ struct S_alSndpAllocate_arg1 *unk_1C; /* 3 functions */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
} S_sndpPlayer_40; /* at least 0x30 bytes */
```

```c
typedef struct S_lzStreamState {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_lzStreamState; /* at least 0x18 bytes */
```

```c
typedef struct S_gSaveHeader {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x7A];
    /* 0x7C */ s32 unk_7C; /* 4 functions */
    /* 0x80 */ u8 unk_80[0x197C];
    /* 0x19FC */ s32 unk_19FC; /* 2 functions */
} S_gSaveHeader; /* at least 0x1A00 bytes */
```

```c
typedef struct S_slotAnimFrame {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_slotAnimFrame; /* at least 0x4 bytes */
```

```c
typedef struct S_slotSkipFlags {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_slotSkipFlags; /* at least 0x24 bytes */
```

```c
typedef struct S_textPosX {
    /* 0x00 */ s32 unk_00; /* 5 functions; also u16 at 0x2 */
} S_textPosX; /* at least 0x4 bytes */
```

```c
typedef struct S__Putfld_arg0 {
    /* 0x00 */ f64 unk_00; /* 2 functions; 1 read it as s32; also s32 at 0x4; also u16 at 0x6 */
    /* 0x08 */ struct S__Putfld_ret *unk_08; /* 4 functions */
    /* 0x0C */ struct S__Putfld_ret *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 1 function */
} S__Putfld_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_D_80079510 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x8];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_audioDlBuf *unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_D_80079510; /* at least 0x3C bytes */
```

```c
typedef struct S_setInstChanState_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ u8 unk_04; /* 2 functions */
    /* 0x05 */ u8 unk_05; /* 2 functions */
    /* 0x06 */ u8 unk_06; /* 2 functions */
    /* 0x07 */ u8 unk_07; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B; /* 2 functions */
    /* 0x0C */ struct S_setInstChanState_arg1_C *unk_0C; /* 1 function; 1 read it as s16; also s16 at 0xE */
} S_setInstChanState_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_viModeMpalLowRes {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_viModeMpalLowRes; /* at least 0x3C bytes */
```

```c
typedef struct S_alCSeqNew_arg0 {
    /* 0x00 */ struct S_alCSeqNew_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_alCSeqNew_arg0_18 *unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ struct S_alCSeqNew_arg0_58 *unk_58; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ s8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ s8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 2 functions */
} S_alCSeqNew_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_pushSynListNode_arg0 {
    /* 0x00 */ struct S_pushSynListNode_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_pushSynListNode_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_pushSynListNode_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_pfsFileTable {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B[0x3];
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0xF1];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x2];
    /* 0x10A */ u8 unk_10A; /* 1 function */
} S_pfsFileTable; /* at least 0x10B bytes */
```

```c
typedef struct S___osInsertTimer_arg0 {
    /* 0x00 */ struct S___osInsertTimer_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S___osInsertTimer_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S___osInsertTimer_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alFxPull_arg0 {
    /* 0x00 */ struct S_alFxPull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S__loadOutputBuffer_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_alFxPull_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_bufferTable {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_bufferTable; /* at least 0xC bytes */
```

```c
typedef struct S_selectedFileOption {
    /* 0x00 */ u16 unk_00; /* 3 functions; also u8 at 0x1 */
} S_selectedFileOption; /* at least 0x2 bytes */
```

```c
typedef struct S_gMenuSelectedPlayer {
    /* 0x00 */ s16 unk_00; /* 4 functions; also u8 at 0x1 */
} S_gMenuSelectedPlayer; /* at least 0x2 bytes */
```

```c
typedef struct S_huffFreq {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ u8 unk_02[0x4E2];
    /* 0x4E4 */ u16 unk_4E4; /* 2 functions */
} S_huffFreq; /* at least 0x4E6 bytes */
```

```c
typedef struct S_huffSon {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ u8 unk_02[0x4E2];
    /* 0x4E4 */ u16 unk_4E4; /* 1 function */
} S_huffSon; /* at least 0x4E6 bytes */
```

```c
typedef struct S_huffParent {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ u8 unk_02[0x4E4];
    /* 0x4E6 */ u16 unk_4E6; /* 2 functions */
} S_huffParent; /* at least 0x4E8 bytes */
```

```c
typedef struct S_savedPlayerSlot0 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_savedPlayerSlot0; /* at least 0x4 bytes */
```

```c
typedef struct S_drawSpriteImage_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ u16 unk_08; /* 3 functions */
    /* 0x0A */ u16 unk_0A; /* 3 functions */
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u8 unk_0E; /* 3 functions */
    /* 0x0F */ u8 unk_0F; /* 3 functions */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 2 functions */
    /* 0x14 */ u8 unk_14; /* 2 functions */
    /* 0x15 */ u8 unk_15; /* 2 functions */
    /* 0x16 */ u8 unk_16; /* 2 functions */
    /* 0x17 */ u8 unk_17[0x1];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_drawSpriteImage_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S__loadOutputBuffer_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_appendFilterCmd_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S__loadOutputBuffer_arg1_24 *unk_24; /* 2 functions */
} S__loadOutputBuffer_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_D_802CF000 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions; 1 read it as s8; also u8 at 0x9; also u16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_D_802CF000 *unk_14; /* 2 functions */
} S_D_802CF000; /* at least 0x18 bytes */
```

```c
typedef struct S_D_8000363C {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 2 functions */
} S_D_8000363C; /* at least 0x14 bytes */
```

```c
typedef struct S_alSeqNew_arg0 {
    /* 0x00 */ struct S_alSeqNew_arg1 *unk_00; /* 1 function */
    /* 0x04 */ struct S_alSeqNew_arg1 *unk_04; /* 1 function */
    /* 0x08 */ struct S_alSeqNew_arg1 *unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
} S_alSeqNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_gSynConfig {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_gAudioHeap *unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C; /* 3 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_gSynConfig; /* at least 0x24 bytes */
```

```c
typedef struct S_slotAnimTiles {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions; also u8 at 0x3 */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x154];
    /* 0x15C */ s16 unk_15C; /* 1 function */
    /* 0x15E */ s16 unk_15E; /* 1 function */
} S_slotAnimTiles; /* at least 0x160 bytes */
```

```c
typedef struct S_memRegionTable {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xB4];
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
} S_memRegionTable; /* at least 0xCC bytes */
```

```c
typedef struct S_contPads {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x1];
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_contPads; /* at least 0x8 bytes */
```

```c
typedef struct S_alSaveNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_audioDmaBuffers {
    /* 0x00 */ struct S_audioDmaBuffers *unk_00; /* 2 functions */
    /* 0x04 */ struct S_audioDmaBuffers *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_audioDmaBuffers; /* at least 0x14 bytes */
```

```c
typedef struct S_slotMarkSprite {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x14];
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
} S_slotMarkSprite; /* at least 0x20 bytes */
```

```c
typedef struct S_frameTileDefs {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions; also u8 at 0x3 */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
} S_frameTileDefs; /* at least 0x8 bytes */
```

```c
typedef struct S_loadedImageRect {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
} S_loadedImageRect; /* at least 0x8 bytes */
```

```c
typedef struct S_objectBlitRect {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
} S_objectBlitRect; /* at least 0x8 bytes */
```

```c
typedef struct S_rawPadButtons {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
} S_rawPadButtons; /* at least 0x8 bytes */
```

```c
typedef struct S_D_802CB000 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_802CF000 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_D_802CB000 *unk_0C; /* 3 functions */
} S_D_802CB000; /* at least 0x10 bytes */
```

```c
typedef struct S_calcVoicePan_arg0_20 {
    /* 0x00 */ struct S_type1358 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_type1357 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C; /* 1 function */
} S_calcVoicePan_arg0_20; /* at least 0xD bytes */
```

```c
typedef struct S_saveMenuRowY {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_saveMenuRowY; /* at least 0x8 bytes */
```

```c
typedef struct S_audioDmaState {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_audioDmaBuffers *unk_04; /* 2 functions */
    /* 0x08 */ struct S_audioDmaBuffers *unk_08; /* 3 functions */
} S_audioDmaState; /* at least 0xC bytes */
```

```c
typedef struct S_D_800E5BBE {
    /* 0x00 */ s8 unk_00; /* 3 functions */
    /* 0x01 */ s8 unk_01; /* 3 functions */
} S_D_800E5BBE; /* at least 0x2 bytes */
```

```c
typedef struct S_frameBufferAddrsB {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_frameBufferAddrsB; /* at least 0x8 bytes */
```

```c
typedef struct S_textCursorY {
    /* 0x00 */ s32 unk_00; /* 3 functions; also u16 at 0x2 */
} S_textCursorY; /* at least 0x4 bytes */
```

```c
typedef struct S_audioCmdBufs {
    /* 0x00 */ struct S_audioDlBuf *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_audioCmdBufs; /* at least 0x8 bytes */
```

```c
typedef struct S_alEnvmixerPull_arg0 {
    /* 0x00 */ struct S_alEnvmixerPull_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ u16 unk_24; /* 2 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 2 functions */
    /* 0x2A */ u16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_pushSynListNode_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerPull_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_D_800D1030 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u16 unk_0A; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u16 unk_12; /* 2 functions */
    /* 0x14 */ u16 unk_14; /* 2 functions */
    /* 0x16 */ u16 unk_16; /* 2 functions */
    /* 0x18 */ u16 unk_18; /* 2 functions */
    /* 0x1A */ u8 unk_1A[0x140];
    /* 0x15A */ u8 unk_15A; /* 2 functions */
    /* 0x15B */ u8 unk_15B; /* 2 functions */
    /* 0x15C */ u8 unk_15C; /* 2 functions */
    /* 0x15D */ u8 unk_15D; /* 2 functions */
    /* 0x15E */ u8 unk_15E; /* 2 functions */
    /* 0x15F */ u8 unk_15F[0x1D];
    /* 0x17C */ s32 unk_17C; /* 2 functions */
} S_D_800D1030; /* at least 0x180 bytes */
```

```c
typedef struct S_alAdpcmPull_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alAdpcmPull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_alAdpcmPull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_decodeAdpcmChunk_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_decodeAdpcmChunk_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_saveMenuCellDefs {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function; also u8 at 0x3 */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x1];
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
} S_saveMenuCellDefs; /* at least 0x14 bytes */
```

```c
typedef struct S_menuPanelPieces {
    /* 0x00 */ s16 unk_00; /* 1 function; also u8 at 0x1 */
    /* 0x02 */ s16 unk_02; /* 1 function; also u8 at 0x3 */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
} S_menuPanelPieces; /* at least 0xC bytes */
```

```c
typedef struct S_alCSeqNextEvent_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function; also s8 at 0xD */
} S_alCSeqNextEvent_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_gSeqpConfig {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ struct S_gAudioHeap *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
} S_gSeqpConfig; /* at least 0x1C bytes */
```

```c
typedef struct S_iconAnims {
    /* 0x00 */ u32 unk_00; /* 1 function; 1 read it as s16; also u16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function; 1 read it as s16; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function; 1 read it as s16 */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xE];
    /* 0x28 */ s16 unk_28; /* 1 function */
} S_iconAnims; /* at least 0x2A bytes */
```

```c
typedef struct S_centeredTextSprite {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_centeredTextSprite; /* at least 0x14 bytes */
```

```c
typedef struct S_smallGlyphSprite {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_smallGlyphSprite; /* at least 0x14 bytes */
```

```c
typedef struct S_iconSprite {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u16 unk_0A; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u8 unk_0E; /* 2 functions */
    /* 0x0F */ u8 unk_0F; /* 2 functions */
} S_iconSprite; /* at least 0x10 bytes */
```

```c
typedef struct S_gStatusLabels {
    /* 0x00 */ struct S_gStatusLabels_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_gStatusLabels; /* at least 0x30 bytes */
```

```c
typedef struct S_D_800E3230 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_D_800E3230; /* at least 0x8 bytes */
```

```c
typedef struct S_pakMenuItemLabels {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_pakMenuItemLabels; /* at least 0x14 bytes */
```

```c
typedef struct S_alSeqNew_arg1 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_alSeqNew_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_pfsStates {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x59];
    /* 0x65 */ s8 unk_65; /* 1 function */
} S_pfsStates; /* at least 0x66 bytes */
```

```c
typedef struct S_copySpriteFrame_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_copySpriteFrame_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_getOffsetTableDelta_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_getOffsetTableDelta_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_D_80003FB4 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 2 functions */
    /* 0x0A */ s8 unk_0A; /* 1 function */
} S_D_80003FB4; /* at least 0xB bytes */
```

```c
typedef struct S_gSndpConfig {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_gAudioHeap *unk_08; /* 2 functions */
} S_gSndpConfig; /* at least 0xC bytes */
```

```c
typedef struct S_alAuxBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
} S_alAuxBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alMainBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_alMainBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S___osContPifRam {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x37];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
} S___osContPifRam; /* at least 0x40 bytes */
```

```c
typedef struct S__Putfld_ret {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S__Putfld_ret; /* at least 0x3 bytes */
```

```c
typedef struct S_savePromptRows {
    /* 0x00 */ u8 unk_00[0x6];
    /* 0x06 */ u16 unk_06; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x59E];
    /* 0x5A6 */ s16 unk_5A6; /* 1 function */
    /* 0x5A8 */ u8 unk_5A8[0x22];
    /* 0x5CA */ s16 unk_5CA; /* 1 function */
} S_savePromptRows; /* at least 0x5CC bytes */
```

```c
typedef struct S_getGridEntry_ret {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ u8 unk_02; /* 2 functions */
} S_getGridEntry_ret; /* at least 0x3 bytes */
```

```c
typedef struct S_dispatchSeqCommand_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u8 at 0x3 */
} S_dispatchSeqCommand_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_stickSpeedX {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x4];
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_stickSpeedX; /* at least 0x8 bytes */
```

```c
typedef struct S_pakMenuStrings {
    /* 0x00 */ struct S_pakMenuStrings_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_pakMenuStrings; /* at least 0x34 bytes */
```

```c
typedef struct S___seqpReleaseVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S___seqpReleaseVoice_arg1_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x2];
    /* 0x16 */ s16 unk_16; /* 1 function */
} S___seqpReleaseVoice_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_sndpDefaultVolumes {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x2 */
} S_sndpDefaultVolumes; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80103A78 {
    /* 0x00 */ struct S_D_80079510 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80103A78; /* at least 0x8 bytes */
```

```c
typedef struct S_D_801360FC {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u16 at 0x2 */
} S_D_801360FC; /* at least 0x4 bytes */
```

```c
typedef struct S_audioDmaSamplesLeft {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
} S_audioDmaSamplesLeft; /* at least 0x4 bytes */
```

```c
typedef struct S_savePromptSlotScreenPos {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_savePromptSlotScreenPos; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800BE490 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u64 unk_08; /* 1 function */
    /* 0x10 */ u64 unk_10; /* 1 function */
    /* 0x18 */ u64 unk_18; /* 1 function */
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u64 unk_28; /* 1 function */
    /* 0x30 */ u64 unk_30; /* 1 function */
    /* 0x38 */ u64 unk_38; /* 1 function */
    /* 0x40 */ u64 unk_40; /* 1 function */
    /* 0x48 */ u64 unk_48; /* 1 function */
    /* 0x50 */ u64 unk_50; /* 1 function */
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u64 unk_70; /* 1 function */
    /* 0x78 */ u64 unk_78; /* 1 function */
    /* 0x80 */ u64 unk_80; /* 1 function */
    /* 0x88 */ u64 unk_88; /* 1 function */
    /* 0x90 */ u64 unk_90; /* 1 function */
    /* 0x98 */ u64 unk_98; /* 1 function */
    /* 0xA0 */ u64 unk_A0; /* 1 function */
    /* 0xA8 */ u64 unk_A8; /* 1 function */
    /* 0xB0 */ u64 unk_B0; /* 1 function */
    /* 0xB8 */ u64 unk_B8; /* 1 function */
    /* 0xC0 */ u64 unk_C0; /* 1 function */
    /* 0xC8 */ u64 unk_C8; /* 1 function */
    /* 0xD0 */ u64 unk_D0; /* 1 function */
    /* 0xD8 */ u64 unk_D8; /* 1 function */
    /* 0xE0 */ u64 unk_E0; /* 1 function */
    /* 0xE8 */ u64 unk_E8; /* 1 function */
    /* 0xF0 */ u64 unk_F0; /* 1 function */
    /* 0xF8 */ u64 unk_F8; /* 1 function */
    /* 0x100 */ u64 unk_100; /* 1 function */
    /* 0x108 */ u64 unk_108; /* 1 function */
    /* 0x110 */ u64 unk_110; /* 1 function */
    /* 0x118 */ u8 unk_118[0x60];
    /* 0x178 */ u64 unk_178; /* 1 function */
    /* 0x180 */ u8 unk_180[0x28];
    /* 0x1A8 */ u64 unk_1A8; /* 1 function */
    /* 0x1B0 */ u64 unk_1B0; /* 1 function */
    /* 0x1B8 */ u8 unk_1B8[0x60];
    /* 0x218 */ f64 unk_218; /* 1 function */
    /* 0x220 */ f64 unk_220; /* 1 function */
    /* 0x228 */ f64 unk_228; /* 1 function */
    /* 0x230 */ f64 unk_230; /* 1 function */
    /* 0x238 */ f64 unk_238; /* 1 function */
    /* 0x240 */ f64 unk_240; /* 1 function */
    /* 0x248 */ f64 unk_248; /* 1 function */
    /* 0x250 */ f64 unk_250; /* 1 function */
    /* 0x258 */ f64 unk_258; /* 1 function */
    /* 0x260 */ f64 unk_260; /* 1 function */
    /* 0x268 */ f64 unk_268; /* 1 function */
    /* 0x270 */ f64 unk_270; /* 1 function */
    /* 0x278 */ f64 unk_278; /* 1 function */
    /* 0x280 */ f64 unk_280; /* 1 function */
    /* 0x288 */ f64 unk_288; /* 1 function */
    /* 0x290 */ f64 unk_290; /* 1 function */
    /* 0x298 */ f64 unk_298; /* 1 function */
    /* 0x2A0 */ f64 unk_2A0; /* 1 function */
    /* 0x2A8 */ f64 unk_2A8; /* 1 function */
    /* 0x2B0 */ f64 unk_2B0; /* 1 function */
    /* 0x2B8 */ f64 unk_2B8; /* 1 function */
    /* 0x2C0 */ f64 unk_2C0; /* 1 function */
    /* 0x2C8 */ f64 unk_2C8; /* 1 function */
    /* 0x2D0 */ f64 unk_2D0; /* 1 function */
    /* 0x2D8 */ f64 unk_2D8; /* 1 function */
    /* 0x2E0 */ f64 unk_2E0; /* 1 function */
    /* 0x2E8 */ f64 unk_2E8; /* 1 function */
    /* 0x2F0 */ f64 unk_2F0; /* 1 function */
    /* 0x2F8 */ f64 unk_2F8; /* 1 function */
    /* 0x300 */ f64 unk_300; /* 1 function */
    /* 0x308 */ f64 unk_308; /* 1 function */
    /* 0x310 */ f64 unk_310; /* 1 function */
    /* 0x318 */ s32 unk_318; /* 1 function */
    /* 0x31C */ s32 unk_31C; /* 1 function */
    /* 0x320 */ s8 unk_320; /* 1 function */
    /* 0x321 */ u8 unk_321[0x1];
    /* 0x322 */ s8 unk_322; /* 1 function */
    /* 0x323 */ u8 unk_323[0x5];
    /* 0x328 */ u64 unk_328; /* 1 function */
    /* 0x330 */ u64 unk_330; /* 1 function */
    /* 0x338 */ s32 unk_338; /* 1 function */
    /* 0x33C */ s32 unk_33C; /* 1 function */
} S_D_800BE490; /* at least 0x340 bytes */
```

```c
typedef struct S_alEnvmixerNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerNew_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_menuGlyphSprite {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ s8 unk_15; /* 1 function */
    /* 0x16 */ s8 unk_16; /* 1 function */
} S_menuGlyphSprite; /* at least 0x17 bytes */
```

```c
typedef struct S_parseObjectRecord_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_parseObjectRecord_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_drawTintedSprite_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
} S_drawTintedSprite_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_alFxNew_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type1675 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type1674 *unk_24; /* 1 function */
} S_alFxNew_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_menuPanelSprite {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_menuPanelSprite; /* at least 0x14 bytes */
```

```c
typedef struct S_queueTextDrawNode_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
} S_queueTextDrawNode_arg0; /* at least 0x17 bytes */
```

```c
typedef struct S_type1915 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s8 unk_12; /* 1 function */
    /* 0x13 */ s8 unk_13; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_type1915; /* at least 0x1C bytes */
```

```c
typedef struct S_frameSpriteScratch {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function; also s16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 1 function; also s8 at 0xE; also s8 at 0xF */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_frameSpriteScratch; /* at least 0x14 bytes */
```

```c
typedef struct S_frameTileDraw {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_frameTileDraw; /* at least 0x14 bytes */
```

```c
typedef struct S_drawClutSprite_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_drawClutSprite_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_spriteVertices {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_spriteVertices; /* at least 0x10 bytes */
```

```c
typedef struct S_queueSpriteEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_queueSpriteEntry_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_guRotateF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_guRotateF_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_seqpIsPlaying_arg0_60 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_seqpIsPlaying_arg0_60; /* at least 0x10 bytes */
```

```c
typedef struct S_alLoadParam_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alLoadParam_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadParam_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_saveMenuCursorSprite {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_saveMenuCursorSprite; /* at least 0x14 bytes */
```

```c
typedef struct S_alCSeqNewMarker_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ s8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ s8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_alCSeqNewMarker_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_alCSeqSetLoc_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ u8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ u8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_alCSeqSetLoc_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_alCSeqSetLoc_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ s8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ s8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
} S_alCSeqSetLoc_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_alCSeqGetLoc_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ u8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ u8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
} S_alCSeqGetLoc_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_alCSeqGetLoc_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ s8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ s8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_alCSeqGetLoc_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_alSeqpNew_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSeqpNew_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_alSeqNextEvent_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
} S_alSeqNextEvent_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_alResampleNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleNew_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_alRaw16Pull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alRaw16Pull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alRaw16Pull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_frameShadowSprite {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u32 unk_04; /* 1 function; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function; also s16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 1 function; also s8 at 0xE; also s8 at 0xF */
} S_frameShadowSprite; /* at least 0x10 bytes */
```

```c
typedef struct S_guOrthoF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guOrthoF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_alFxNew_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_alFxNew_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_alFxNew_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_alFxNew_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_alFxNew_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_type1675 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0xC];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xE];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type1675; /* at least 0x30 bytes */
```

```c
typedef struct S_alResamplePull_arg0 {
    /* 0x00 */ struct S_alResamplePull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x27 */
} S_alResamplePull_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_D_801013F0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_801013F0; /* at least 0x40 bytes */
```

```c
typedef struct S_D_80101510 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_80101510; /* at least 0x40 bytes */
```

```c
typedef struct S_osPiStartDma_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osPiStartDma_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_numberSpriteEntry {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_numberSpriteEntry; /* at least 0x10 bytes */
```

```c
typedef struct S_renderSlotTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0xC];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_renderSlotTable; /* at least 0x30 bytes */
```

```c
typedef struct S_moveSpriteByVelocity_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
} S_moveSpriteByVelocity_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_parseObjectRecord_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
} S_parseObjectRecord_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_drawFadeOverlay_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
} S_drawFadeOverlay_arg0; /* at least 0xD bytes */
```

```c
typedef struct S_osCreateMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osCreateMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800FFE20 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_800FFE20; /* at least 0x120 bytes */
```

```c
typedef struct S_initLowPassFilter_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_initLowPassFilter_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg0 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_alEnvmixerParam_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_alEnvmixerParam_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_initAudioObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_initAudioObject_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_alResampleParam_arg0 {
    /* 0x00 */ struct S_alResampleParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleParam_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_appendFilterCmd_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_appendFilterCmd_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S___osRepairPackId_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1];
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S___osRepairPackId_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S___osPfsRWInode_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsRWInode_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_optionSpriteDraw {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_optionSpriteDraw; /* at least 0x10 bytes */
```

```c
typedef struct S_savePromptGlyphSprite {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_savePromptGlyphSprite; /* at least 0x14 bytes */
```

```c
typedef struct S_osRecvMesg_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_osRecvMesg_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osRecvMesg_arg0_14 *unk_14; /* 1 function */
} S_osRecvMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osSendMesg_arg0 {
    /* 0x00 */ struct S_osSendMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osSendMesg_arg0_14 *unk_14; /* 1 function */
} S_osSendMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_patchBankWaveTable_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_patchBankWaveTable_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_evtqNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_evtqNew_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S___CSPHandleMetaMsg_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x1];
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S___CSPHandleMetaMsg_arg1; /* at least 0xE bytes */
```

```c
typedef struct S___handleMetaMsg_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x1];
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S___handleMetaMsg_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_alLoadParam_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_alLoadParam_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_alLoadParam_arg2_10 *unk_10; /* 1 function */
} S_alLoadParam_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_type1908 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type1908; /* at least 0x10 bytes */
```

```c
typedef struct S_type1929 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type1929; /* at least 0x14 bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_osJamMesg_arg0 {
    /* 0x00 */ struct S_osJamMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osJamMesg_arg0_14 *unk_14; /* 1 function */
} S_osJamMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_smallTextSprite {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_smallTextSprite; /* at least 0x14 bytes */
```

```c
typedef struct S_menuTextSprite {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_menuTextSprite; /* at least 0x14 bytes */
```

```c
typedef struct S_textSprite {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_textSprite; /* at least 0x14 bytes */
```

```c
typedef struct S_storeBytes_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_storeBytes_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_copyToRamDma_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_copyToRamDma_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800BE9C0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800BE9C0; /* at least 0x10 bytes */
```

```c
typedef struct S_readU32LE_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_readU32LE_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_gViewport {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_gViewport; /* at least 0x8 bytes */
```

```c
typedef struct S_menuRecordRects {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_menuRecordRects; /* at least 0x10 bytes */
```

```c
typedef struct S_queueSpriteDraw_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_queueSpriteDraw_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_spriteRecords {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_spriteRecords; /* at least 0x10 bytes */
```

```c
typedef struct S_swapFramebufferRedBlue_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_swapFramebufferRedBlue_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_copyFramebufferRect_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_copyFramebufferRect_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_readFramebufferRect_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_readFramebufferRect_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_blitRectToFramebuffer_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_blitRectToFramebuffer_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_drawRemappedRect_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_drawRemappedRect_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_writeSpriteVertex_arg3 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x6];
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
} S_writeSpriteVertex_arg3; /* at least 0x10 bytes */
```

```c
typedef struct S__bnkfPatchBank_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x5];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S__bnkfPatchBank_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_patchBankSound_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_patchBankSound_arg0; /* at least 0xF bytes */
```

```c
typedef struct S_gAudioHeap {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gAudioHeap; /* at least 0x10 bytes */
```

```c
typedef struct S_seqNextDelta_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xA0];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
} S_seqNextDelta_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S___CSPHandleMIDIMsg_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S___CSPHandleMIDIMsg_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S___handleMIDIMsg_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
} S___handleMIDIMsg_arg1; /* at least 0xB bytes */
```

```c
typedef struct S_alSeqNewMarker_arg1 {
    /* 0x00 */ struct S___vsVol_arg0_8 *unk_00; /* 1 function */
    /* 0x04 */ struct S_setInstChanState_arg1 *unk_04; /* 1 function */
    /* 0x08 */ struct S_setInstChanState_arg1 *unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_alSeqNewMarker_arg1; /* at least 0xE bytes */
```

```c
typedef struct S__sndpVoiceHandler_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x1E];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S__sndpVoiceHandler_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_D_8007E870 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8007E870; /* at least 0x10 bytes */
```

```c
typedef struct S_type1845 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type1845; /* at least 0x10 bytes */
```

```c
typedef struct S_appendFilterCmd_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function; also u8 at 0x2F */
} S_appendFilterCmd_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_type1889 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type1889; /* at least 0x14 bytes */
```

```c
typedef struct S_type1924 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_type1924; /* at least 0x10 bytes */
```

```c
typedef struct S_type1936 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type1936; /* at least 0x10 bytes */
```

```c
typedef struct S_type1941 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type1941; /* at least 0x10 bytes */
```

```c
typedef struct S_osContGetReadData_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_osContGetReadData_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S___osCheckId_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D[0x58];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osCheckId_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_bzero_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_bzero_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_lldiv_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_lldiv_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S__Ldunscale_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S__Ldunscale_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_optionPanelPacket {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_optionPanelPacket; /* at least 0x10 bytes */
```

```c
typedef struct S_commonPixelEntries {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_commonPixelEntries; /* at least 0x10 bytes */
```

```c
typedef struct S_slotZeroPixelEntries {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_slotZeroPixelEntries; /* at least 0x10 bytes */
```

```c
typedef struct S_slotOtherPixelEntries {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_slotOtherPixelEntries; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800BCF9C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800BCF9C; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8007B320 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_D_8007B320; /* at least 0x1C bytes */
```

```c
typedef struct S_blitPixelEntries_arg0 {
    /* 0x00 */ struct S_blitPixelEntries_ret *unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_blitPixelEntries_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_drawSixDigitValue_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_drawSixDigitValue_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_guMtxL2F_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 1 function */
} S_guMtxL2F_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S___osEnqueueThread_arg1 {
    /* 0x00 */ struct S___osEnqueueThread_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S___osEnqueueThread_arg0 *unk_08; /* 1 function */
} S___osEnqueueThread_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_alBnkfNew_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_alBnkfNew_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_patchInstSounds_arg0 {
    /* 0x00 */ u8 unk_00[0x3];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0xA];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_patchInstSounds_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_alHeapDBAlloc_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_alHeapDBAlloc_arg2; /* at least 0xC bytes */
```

```c
typedef struct S___alSeqNextDelta_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
} S___alSeqNextDelta_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_copySeqEvent_arg1 {
    /* 0x00 */ struct S___vsVol_arg0_8 *unk_00; /* 1 function */
    /* 0x04 */ struct S_setInstChanState_arg1 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ u16 unk_0C; /* 1 function */
} S_copySeqEvent_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_copyVoiceState_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xA];
    /* 0x1A */ u16 unk_1A; /* 1 function */
} S_copyVoiceState_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_copyVoiceState_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_copyVoiceState_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_type1674 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type1674; /* at least 0x28 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg2 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x3C];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg2; /* at least 0x4C bytes */
```

```c
typedef struct S_type1881 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ struct S___vsVol_arg0_8 *unk_0C; /* 1 function */
} S_type1881; /* at least 0x10 bytes */
```

```c
typedef struct S_alSynAllocVoice_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_alSynAllocVoice_arg2; /* at least 0x5 bytes */
```

```c
typedef struct S_type1890 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type1890; /* at least 0xA bytes */
```

```c
typedef struct S_type1903 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type1903; /* at least 0xA bytes */
```

```c
typedef struct S___osContGetInitData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S___osContGetInitData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osCheckPackId_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1A];
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osCheckPackId_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S___osPfsSelectBank_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x59];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsSelectBank_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S___osContGetQueryData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S___osContGetQueryData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_pfsBuildInodeCache_arg1 {
    /* 0x00 */ u8 unk_00[0x100];
    /* 0x100 */ s8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
    /* 0x102 */ u8 unk_102[0xFE];
    /* 0x200 */ s8 unk_200; /* 1 function */
} S_pfsBuildInodeCache_arg1; /* at least 0x201 bytes */
```

```c
typedef struct S_pfsCountInodePageCopies_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xFE];
    /* 0x100 */ u8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
} S_pfsCountInodePageCopies_arg2; /* at least 0x102 bytes */
```

```c
typedef struct S_pfsGetOneChannelData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_pfsGetOneChannelData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8007EC28 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_D_8007EC28; /* at least 0x3 bytes */
```

```c
typedef struct S_overlaySprite {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ s8 unk_15; /* 1 function */
    /* 0x16 */ s8 unk_16; /* 1 function */
} S_overlaySprite; /* at least 0x17 bytes */
```

```c
typedef struct S_queueMenuSprite_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_queueMenuSprite_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_narrowGlyphSprite {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_narrowGlyphSprite; /* at least 0x10 bytes */
```

```c
typedef struct S_keepSizeTextSprite {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_keepSizeTextSprite; /* at least 0x10 bytes */
```

```c
typedef struct S_gameSelectLayout {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_gameSelectLayout; /* at least 0x6 bytes */
```

```c
typedef struct S_formatTwoDigits_arg1 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_formatTwoDigits_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_savePromptCellFrame {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x18];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
} S_savePromptCellFrame; /* at least 0x1E bytes */
```

```c
typedef struct S_savePromptCellFlipFlags {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x18];
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
} S_savePromptCellFlipFlags; /* at least 0x1E bytes */
```

```c
typedef struct S_savePromptCellOffsetX {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x32];
    /* 0x34 */ u16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ u16 unk_38; /* 1 function */
} S_savePromptCellOffsetX; /* at least 0x3A bytes */
```

```c
typedef struct S_savePromptCellClut {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x18];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
} S_savePromptCellClut; /* at least 0x1E bytes */
```

```c
typedef struct S_nameLengthWithNul_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_nameLengthWithNul_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_readLittleEndianU16_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_readLittleEndianU16_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_D_800DDC24 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_D_800DDC24; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80003160 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_D_80003160; /* at least 0x4 bytes */
```

```c
typedef struct S_allocSizedBuffer_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_allocSizedBuffer_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_freeSizedBuffer_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_freeSizedBuffer_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_posToGridCell_arg2 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
} S_posToGridCell_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_vsyncMsgQueue {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_vsyncMsgQueue; /* at least 0x14 bytes */
```

```c
typedef struct S_frameBufferAddrsA {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_frameBufferAddrsA; /* at least 0x8 bytes */
```

```c
typedef struct S_getAssetInfo_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_getAssetInfo_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_padRecordStatus_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_padRecordStatus_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_type806 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
} S_type806; /* at least 0x2 bytes */
```

```c
typedef struct S_guMtxF2L_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_guMtxF2L_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_guMtxF2L_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_guMtxF2L_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_guMtxL2F_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_guMtxL2F_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_guMtxIdent_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_guMtxIdent_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_800FFFD0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_800FFFD0; /* at least 0x8 bytes */
```

```c
typedef struct S_osStartThread_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_osStartThread_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_alSeqFileNew_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_alSeqFileNew_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_alLink_arg0 {
    /* 0x00 */ struct S_alLink_arg0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_alLink_arg0 *unk_04; /* 1 function */
} S_alLink_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_alUnlink_arg0 {
    /* 0x00 */ struct S_alUnlink_ret *unk_00; /* 1 function */
    /* 0x04 */ struct S_alUnlink_arg0_4 *unk_04; /* 1 function */
} S_alUnlink_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_alCSeqNew_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x3C];
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_alCSeqNew_arg1; /* at least 0x44 bytes */
```

```c
typedef struct S_alEvtqPostEvent_arg0 {
    /* 0x00 */ struct S_alEvtqPostEvent_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_alEvtqPostEvent_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_type1360 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ struct S_type1361 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x11];
    /* 0x35 */ u8 unk_35; /* 1 function */
} S_type1360; /* at least 0x36 bytes */
```

```c
typedef struct S_type1430 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ struct S_type1431 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x11];
    /* 0x35 */ u8 unk_35; /* 1 function */
} S_type1430; /* at least 0x36 bytes */
```

```c
typedef struct S___initFromBank_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_setInstChanState_arg1 *unk_08; /* 1 function */
    /* 0x0C */ struct S_setInstChanState_arg1 *unk_0C; /* 1 function */
} S___initFromBank_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S__handleEvent_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_alSynAllocVoice_arg1 *unk_04; /* 1 function */
} S__handleEvent_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_type1616 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type1616; /* at least 0x10 bytes */
```

```c
typedef struct S_audioDlBuf {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_audioDlBuf; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8007A228 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8007A228; /* at least 0x8 bytes */
```

```c
typedef struct S_type1720 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_type1720; /* at least 0x8 bytes */
```

```c
typedef struct S_alAuxBusPull_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ struct S_alAuxBusPull_arg0_1C *unk_1C; /* 1 function */
} S_alAuxBusPull_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alMainBusPull_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ struct S_alMainBusPull_arg0_1C *unk_1C; /* 1 function */
} S_alMainBusPull_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alResampleParam_arg2 {
    /* 0x00 */ struct S_alResampleParam_arg2_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_alResampleParam_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_type1824 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_type1824; /* at least 0x8 bytes */
```

```c
typedef struct S_type1826 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_type1826; /* at least 0x8 bytes */
```

```c
typedef struct S_type1827 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_type1827; /* at least 0x8 bytes */
```

```c
typedef struct S_type1828 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_type1828; /* at least 0x8 bytes */
```

```c
typedef struct S_alSavePull_arg0 {
    /* 0x00 */ struct S_alSavePull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_alSavePull_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_alSynStartVoiceParams_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_alSynStartVoiceParams_arg1_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xE];
    /* 0x1A */ u16 unk_1A; /* 1 function */
} S_alSynStartVoiceParams_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_rspTaskBuf {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_rspTaskBuf; /* at least 0x10 bytes */
```

```c
typedef struct S___osPfsDeclearPage_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function; also s8 at 0x1 */
} S___osPfsDeclearPage_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S___osPfsRWInode_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S___osPfsRWInode_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_readContBlock_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_readContBlock_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_strlen_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_strlen_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_ldiv_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_ldiv_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_sequenceTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_sequenceTable; /* at least 0x8 bytes */
```

```c
typedef struct S_queueCenteredSprite_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_queueCenteredSprite_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_drawNarrowText_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_drawNarrowText_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_drawSmallMenuText_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_drawSmallMenuText_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_drawMenuText_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_drawMenuText_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_setSpriteScreenPos_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_setSpriteScreenPos_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_drawSmallMenuTextKeepSize_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_drawSmallMenuTextKeepSize_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_drawSmallMenuTextCentered_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_drawSmallMenuTextCentered_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_drawMenuTextOverlay_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_drawMenuTextOverlay_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_back4pImageTable {
    /* 0x00 */ u16 unk_00; /* 1 function; also u8 at 0x1 */
} S_back4pImageTable; /* at least 0x2 bytes */
```

```c
typedef struct S_fadeLevel {
    /* 0x00 */ s32 unk_00; /* 1 function; also u8 at 0x3 */
} S_fadeLevel; /* at least 0x4 bytes */
```

```c
typedef struct S_drawSmallText_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_drawSmallText_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_orbitOffsets {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_orbitOffsets; /* at least 0x4 bytes */
```
