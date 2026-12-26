# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_D_80044EB0` | 95 | 1,236 bytes | 24 | 507: `func_80108DA8`, `func_80108EEC`, [turnPlayerMotion](../progress/src/turnPlayerMotion.c "[[turnPlayerMotion]]"), `func_8010B5DC`, `func_8010B918`, … |
| `S_effectMatrices` | 107 | 280 bytes | 20 | 446: `func_8010B5DC`, [func\_8010B800](../src/code_80103060_00C364/func_8010B800.c "[[func_8010B800]]"), [func\_8010BCF4](../src/code_80103060_00C8F4/func_8010BCF4.c "[[func_8010BCF4]]"), [func\_8010BD70](../progress/src/func_8010BD70.c "[[func_8010BD70]]"), [func\_8010BE98](../src/code_80103060_00CA98/func_8010BE98.c "[[func_8010BE98]]"), … |
| `S_D_80074E68` | 80 | 418 bytes | 9 | 107: `func_80108DA8`, `func_80109AD4`, `func_8010C5E8`, [func\_8010D9EC](../progress/src/func_8010D9EC.c "[[func_8010D9EC]]"), [func\_8010ECEC](../src/code_80103060_00F8EC/func_8010ECEC.c "[[func_8010ECEC]]"), … |
| `S_gFragDecaySteps` | 3 | 4 bytes | 1 | 107: [func\_8010954C](../src/code_80103060_009F18/func_8010954C.c "[[func_8010954C]]"), [turnPlayerMotion](../progress/src/turnPlayerMotion.c "[[turnPlayerMotion]]"), `func_8010BF6C`, [sweepPlayerMove](../progress/src/sweepPlayerMove.c "[[sweepPlayerMove]]"), `func_8010CDA8`, … |
| `S_currentLevel` | 3 | 4 bytes | 0 | 98: `func_80109AD4`, [func\_8010A05C](../src/code_80103060_00A678/func_8010A05C.c "[[func_8010A05C]]"), [func\_8010A8D0](../src/code_80103060_00A678/func_8010A8D0.c "[[func_8010A8D0]]"), [func\_8010B800](../src/code_80103060_00C364/func_8010B800.c "[[func_8010B800]]"), [func\_80227D60](../src/code_8021D4C0_1E17940/func_80227D60.c "[[func_80227D60]]"), … |
| `S_pendingLevel` | 38 | 148 bytes | 0 | 97: [func\_80103060](../src/code_80103060/func_80103060.c "[[func_80103060]]"), `func_80109AD4`, [drawTextLines](../progress/src/drawTextLines.c "[[drawTextLines]]"), [drawStaticTextLines](../progress/src/drawStaticTextLines.c "[[drawStaticTextLines]]"), [audioThreadEntry](../progress/src/audioThreadEntry.c "[[audioThreadEntry]]"), … |
| `S_gInputFlags` | 2 | 4 bytes | 0 | 91: `func_80228904`, [readControllerInput](../progress/src/readControllerInput.c "[[readControllerInput]]"), [func\_80243344](../src/code_8021D4C0_1E32F24/func_80243344.c "[[func_80243344]]"), [func\_802630C8](../progress/src/func_802630C8.c "[[func_802630C8]]"), `func_80289A40`, … |
| `S_gWeaponTable` | 37 | 106 bytes | 0 | 84: `func_8010B5DC`, [func\_8010B800](../src/code_80103060_00C364/func_8010B800.c "[[func_8010B800]]"), [sweepPlayerMove](../progress/src/sweepPlayerMove.c "[[sweepPlayerMove]]"), [func\_8010D9EC](../progress/src/func_8010D9EC.c "[[func_8010D9EC]]"), `func_8010E8F0`, … |
| `S_gSweepState` | 40 | 160 bytes | 0 | 69: `func_8010B5DC`, [findNearestPathNode](../progress/src/findNearestPathNode.c "[[findNearestPathNode]]"), [sweepSegmentAgainstMesh](../progress/src/sweepSegmentAgainstMesh.c "[[sweepSegmentAgainstMesh]]"), `func_80240418`, `func_8024059C`, … |
| `S_gSlotObjects` | 10 | 32 bytes | 0 | 54: [func\_8024322C](../src/code_8021D4C0_1E32E0C/func_8024322C.c "[[func_8024322C]]"), [func\_80245778](../src/code_8021D4C0_1E35358/func_80245778.c "[[func_80245778]]"), `func_80246F50`, [spawnSlotObject](../progress/src/spawnSlotObject.c "[[spawnSlotObject]]"), `func_8024727C`, … |
| `S_D_800458F0` | 2 | 8 bytes | 0 | 53: `func_80108B30`, [updatePositionalSound](../progress/src/updatePositionalSound.c "[[updatePositionalSound]]"), `func_80109AD4`, [func\_8010A05C](../src/code_80103060_00A678/func_8010A05C.c "[[func_8010A05C]]"), [audioThreadEntry](../progress/src/audioThreadEntry.c "[[audioThreadEntry]]"), … |
| `S_D_8003A4F4` | 23 | 5,636 bytes | 0 | 50: [func\_8010BCF4](../src/code_80103060_00C8F4/func_8010BCF4.c "[[func_8010BCF4]]"), [func\_8010BD70](../progress/src/func_8010BD70.c "[[func_8010BD70]]"), `func_8010CDA8`, [updatePlayerSteering](../progress/src/updatePlayerSteering.c "[[updatePlayerSteering]]"), [func\_8010D988](../src/code_80103060_00E588/func_8010D988.c "[[func_8010D988]]"), … |
| `S_gInputPressed` | 2 | 4 bytes | 0 | 50: `func_80228904`, [readControllerInput](../progress/src/readControllerInput.c "[[readControllerInput]]"), [func\_80243344](../src/code_8021D4C0_1E32F24/func_80243344.c "[[func_80243344]]"), `func_80246C08`, [updateVendorActor](../progress/src/updateVendorActor.c "[[updateVendorActor]]"), … |
| `S_D_00209890` | 19 | 50 bytes | 0 | 42: [func\_8010A05C](../src/code_80103060_00A678/func_8010A05C.c "[[func_8010A05C]]"), [func\_8010A8D0](../src/code_80103060_00A678/func_8010A8D0.c "[[func_8010A8D0]]"), [func\_8010B800](../src/code_80103060_00C364/func_8010B800.c "[[func_8010B800]]"), [func\_80227D60](../src/code_8021D4C0_1E17940/func_80227D60.c "[[func_80227D60]]"), [func\_80246928](../src/code_8021D4C0_1E36508/func_80246928.c "[[func_80246928]]"), … |
| `S_computeSweepSurfaceFrame_arg0` | 10 | 18 bytes | 0 | 36: `func_8010B5DC`, [collectVisibleRegionFaces](../progress/src/collectVisibleRegionFaces.c "[[collectVisibleRegionFaces]]"), [func\_802262A4](../src/code_8021D4C0_1E15E84/func_802262A4.c "[[func_802262A4]]"), [computeGroupBoundSpheres](../progress/src/computeGroupBoundSpheres.c "[[computeGroupBoundSpheres]]"), [func\_80232190](../progress/src/func_80232190.c "[[func_80232190]]"), … |
| `S_D_80075AA8` | 38 | 148 bytes | 0 | 34: [func\_80227D60](../src/code_8021D4C0_1E17940/func_80227D60.c "[[func_80227D60]]"), [func\_80268AC0](../src/code_80255E40_1E58420/func_80268AC0.c "[[func_80268AC0]]"), [func\_80268AF8](../src/code_80255E40_1E58420/func_80268AF8.c "[[func_80268AF8]]"), [func\_80268B14](../src/code_80255E40/func_80268B14.c "[[func_80268B14]]"), [func\_80268E9C](../src/code_80255E40_1E58420/func_80268E9C.c "[[func_80268E9C]]"), … |
| `S_func_80268668_arg0` | 17 | 140 bytes | 2 | 32: `func_80108EEC`, `func_802234F4`, [markVisibleFaces](../progress/src/markVisibleFaces.c "[[markVisibleFaces]]"), [cullFacesToVisible](../progress/src/cullFacesToVisible.c "[[cullFacesToVisible]]"), [collectVisibleRegionFaces](../progress/src/collectVisibleRegionFaces.c "[[collectVisibleRegionFaces]]"), … |
| `S_D_80045930` | 32 | 396 bytes | 0 | 29: [spawnObjectFromDef](../progress/src/spawnObjectFromDef.c "[[spawnObjectFromDef]]"), [func\_8025CD54](../src/code_80255E40/func_8025CD54.c "[[func_8025CD54]]"), [func\_80278074](../src/code_8026C95C_1E67C54/func_80278074.c "[[func_80278074]]"), [initPlayerMotionState](../progress/src/initPlayerMotionState.c "[[initPlayerMotionState]]"), [func\_80282A24](../src/code_8026C95C_1E72318/func_80282A24.c "[[func_80282A24]]"), … |
| `S_D_8007559C` | 14 | 56 bytes | 0 | 29: [func\_80239F50](../src/code_8021D4C0_1E29B30/func_80239F50.c "[[func_80239F50]]"), [updateCameraOrbit](../progress/src/updateCameraOrbit.c "[[updateCameraOrbit]]"), [func\_80264698](../progress/src/func_80264698.c "[[func_80264698]]"), [emitTargetingEffect](../progress/src/emitTargetingEffect.c "[[emitTargetingEffect]]"), `func_80265348`, … |
| `S_pathNodes_0` | 6 | 40 bytes | 0 | 29: [updateWalkerPath](../progress/src/updateWalkerPath.c "[[updateWalkerPath]]"), [updateWalkerSteering](../progress/src/updateWalkerSteering.c "[[updateWalkerSteering]]"), [findNearestPathNode](../progress/src/findNearestPathNode.c "[[findNearestPathNode]]"), [findVisiblePathNode](../progress/src/findVisiblePathNode.c "[[findVisiblePathNode]]"), `func_8010D490`, … |
| `S_func_80261408_ret` | 4 | 36 bytes | 0 | 29: [func\_80109620](../src/code_80103060_009F18/func_80109620.c "[[func_80109620]]"), [updatePositionalSound](../progress/src/updatePositionalSound.c "[[updatePositionalSound]]"), `func_8023959C`, [findNearbyTargetPoint](../progress/src/findNearbyTargetPoint.c "[[findNearbyTargetPoint]]"), [func\_80248D18](../progress/src/func_80248D18.c "[[func_80248D18]]"), … |
| `S_D_80036B9C` | 19 | 2,660 bytes | 3 | 28: `func_802234F4`, [collectVisibleRegionFaces](../progress/src/collectVisibleRegionFaces.c "[[collectVisibleRegionFaces]]"), [func\_802262A4](../src/code_8021D4C0_1E15E84/func_802262A4.c "[[func_802262A4]]"), [func\_8022EF10](../src/code_8021D4C0_1E1E860/func_8022EF10.c "[[func_8022EF10]]"), [func\_8023A208](../progress/src/func_8023A208.c "[[func_8023A208]]"), … |
| `S_D_8005EA0C` | 3 | 4 bytes | 0 | 25: [queueSpawnRecord](../progress/src/queueSpawnRecord.c "[[queueSpawnRecord]]"), [queuePointEffect](../progress/src/queuePointEffect.c "[[queuePointEffect]]"), [loadEntitySpawnList](../progress/src/loadEntitySpawnList.c "[[loadEntitySpawnList]]"), [updateTriggerZones](../progress/src/updateTriggerZones.c "[[updateTriggerZones]]"), [func\_80248210](../progress/src/func_80248210.c "[[func_80248210]]"), … |
| `S_func_802916D8_ret` | 19 | 528 bytes | 0 | 23: `func_802BC2F4`, [updateEntryAim](../progress/src/updateEntryAim.c "[[updateEntryAim]]"), `func_802BCA28`, [updateEffectTargetAim](../progress/src/updateEffectTargetAim.c "[[updateEffectTargetAim]]"), [func\_802BE3D8](../src/code_802B9794/func_802BE3D8.c "[[func_802BE3D8]]"), … |
| `S_func_8010B764_arg0` | 68 | 360 bytes | 0 | 22: [func\_8010B764](../src/code_80103060_00C364/func_8010B764.c "[[func_8010B764]]"), [func\_8010B800](../src/code_80103060_00C364/func_8010B800.c "[[func_8010B800]]"), [func\_8010BCF4](../src/code_80103060_00C8F4/func_8010BCF4.c "[[func_8010BCF4]]"), [func\_8010BD70](../progress/src/func_8010BD70.c "[[func_8010BD70]]"), [func\_8010BE98](../src/code_80103060_00CA98/func_8010BE98.c "[[func_8010BE98]]"), … |
| `S_sweepHitFlag` | 2 | 4 bytes | 0 | 21: `func_8010BF6C`, [sweepSegmentAgainstMesh](../progress/src/sweepSegmentAgainstMesh.c "[[sweepSegmentAgainstMesh]]"), `func_80240418`, `func_8024763C`, [updateProximityTransition](../progress/src/updateProximityTransition.c "[[updateProximityTransition]]"), … |
| `S_cameraState` | 52 | 905 bytes | 0 | 19: [updateTextScroll](../progress/src/updateTextScroll.c "[[updateTextScroll]]"), [resetLevelRuntime](../progress/src/resetLevelRuntime.c "[[resetLevelRuntime]]"), `func_802D1F64`, [updateCameraView](../progress/src/updateCameraView.c "[[updateCameraView]]"), [func\_802D25C0](../src/code_802D0614_1EC21A0/func_802D25C0.c "[[func_802D25C0]]"), … |
| `S_frameDataBuffers` | 20 | 4,120 bytes | 0 | 18: [func\_8021D5A0](../progress/src/func_8021D5A0.c "[[func_8021D5A0]]"), [initFrameDisplayLists](../progress/src/initFrameDisplayLists.c "[[initFrameDisplayLists]]"), [buildFrameTask](../progress/src/buildFrameTask.c "[[buildFrameTask]]"), `func_80222A14`, [drawLayeredObject](../progress/src/drawLayeredObject.c "[[drawLayeredObject]]"), … |
| `S_D_80058F4C` | 14 | 102 bytes | 0 | 18: [osPfsAllocateFile](../progress/src/osPfsAllocateFile.c "[[osPfsAllocateFile]]"), [pfsDeclearPage](../progress/src/pfsDeclearPage.c "[[pfsDeclearPage]]"), [func\_802DC5C0](../src/code_802D7DD0/func_802DC5C0.c "[[func_802DC5C0]]"), [pfsDeleteFile](../progress/src/pfsDeleteFile.c "[[pfsDeleteFile]]"), `func_802DC87C`, … |
| `S_initTextWindow_arg0` | 12 | 40 bytes | 0 | 18: [beginLevelLoad](../progress/src/beginLevelLoad.c "[[beginLevelLoad]]"), [initTextWindow](../progress/src/initTextWindow.c "[[initTextWindow]]"), [runTextPageHook](../progress/src/runTextPageHook.c "[[runTextPageHook]]"), [menuListCount](../progress/src/menuListCount.c "[[menuListCount]]"), [menuListItemAt](../progress/src/menuListItemAt.c "[[menuListItemAt]]"), … |
| `S_D_80030630` | 10 | 740 bytes | 0 | 18: [func\_80246928](../src/code_8021D4C0_1E36508/func_80246928.c "[[func_80246928]]"), [func\_8025DF30](../src/code_80255E40/func_8025DF30.c "[[func_8025DF30]]"), [updateMenuCursor](../progress/src/updateMenuCursor.c "[[updateMenuCursor]]"), [func\_8025E214](../progress/src/func_8025E214.c "[[func_8025E214]]"), [resetLevelEntryState](../progress/src/resetLevelEntryState.c "[[resetLevelEntryState]]"), … |
| `S_gTextWindow` | 7 | 58 bytes | 0 | 18: [drawStatusHud](../progress/src/drawStatusHud.c "[[drawStatusHud]]"), [initTextWindow](../progress/src/initTextWindow.c "[[initTextWindow]]"), [func\_802294D4](../src/code_8021D4C0_1E190B4/func_802294D4.c "[[func_802294D4]]"), [runTextPageHook](../progress/src/runTextPageHook.c "[[runTextPageHook]]"), [func\_80229588](../src/code_8021D4C0_1E19168/func_80229588.c "[[func_80229588]]"), … |
| `S_effectSourcePoints` | 3 | 12 bytes | 0 | 18: [initObjectOnSweepSurface](../progress/src/initObjectOnSweepSurface.c "[[initObjectOnSweepSurface]]"), [updateSweptObject](../progress/src/updateSweptObject.c "[[updateSweptObject]]"), [func\_80297AF4](../src/code_802947B4_1E876D4/func_80297AF4.c "[[func_80297AF4]]"), `func_802981B4`, [func\_8029C7DC](../src/code_802947B4_1E8C3BC/func_8029C7DC.c "[[func_8029C7DC]]"), … |
| `S_D_8004A5A0` | 5 | 20 bytes | 1 | 17: [func\_801034E0](../src/code_80103060_0040E0/func_801034E0.c "[[func_801034E0]]"), [func\_801035A4](../src/code_80103060_0041A4/func_801035A4.c "[[func_801035A4]]"), [heapAlloc](../progress/src/heapAlloc.c "[[heapAlloc]]"), `func_801038FC`, [func\_80103A6C](../src/code_80103060_00466C/func_80103A6C.c "[[func_80103A6C]]"), … |
| `S_func_8022B840_arg0` | 7 | 16 bytes | 1 | 16: [func\_8022B840](../src/code_8021D4C0_1E1B420/func_8022B840.c "[[func_8022B840]]"), [func\_8022B8D8](../src/code_8021D4C0_1E1B4B8/func_8022B8D8.c "[[func_8022B8D8]]"), [func\_8022B954](../src/code_8021D4C0_1E1B534/func_8022B954.c "[[func_8022B954]]"), [func\_8022BA1C](../src/code_8021D4C0_1E1B5FC/func_8022BA1C.c "[[func_8022BA1C]]"), [func\_8022BACC](../src/code_8021D4C0_1E1B6AC/func_8022BACC.c "[[func_8022BACC]]"), … |
| `S_gPendingLockOnTargets` | 3 | 12 bytes | 0 | 16: [aimSlotAtLockOnTarget](../progress/src/aimSlotAtLockOnTarget.c "[[aimSlotAtLockOnTarget]]"), [func\_80264698](../progress/src/func_80264698.c "[[func_80264698]]"), [emitTargetingEffect](../progress/src/emitTargetingEffect.c "[[emitTargetingEffect]]"), [fireShotFromSlot](../progress/src/fireShotFromSlot.c "[[fireShotFromSlot]]"), [spawnSpiritEmitter](../progress/src/spawnSpiritEmitter.c "[[spawnSpiritEmitter]]"), … |
| `S_func_8023EA30_arg1` | 16 | 236 bytes | 0 | 15: [emitBoneEffect](../progress/src/emitBoneEffect.c "[[emitBoneEffect]]"), [func\_8010EE1C](../src/code_80103060_00FA1C/func_8010EE1C.c "[[func_8010EE1C]]"), `func_8023E7C4`, [func\_8023EA30](../src/code_8021D4C0_1E2E610/func_8023EA30.c "[[func_8023EA30]]"), [func\_802630C8](../progress/src/func_802630C8.c "[[func_802630C8]]"), … |
| `S_gRotationMatrix` | 9 | 36 bytes | 0 | 15: [setYRotationMatrix](../progress/src/setYRotationMatrix.c "[[setYRotationMatrix]]"), [updateFragment](../progress/src/updateFragment.c "[[updateFragment]]"), [updateBouncingActorMotion](../progress/src/updateBouncingActorMotion.c "[[updateBouncingActorMotion]]"), [func\_802630C8](../progress/src/func_802630C8.c "[[func_802630C8]]"), [updateFollowCamera](../progress/src/updateFollowCamera.c "[[updateFollowCamera]]"), … |
| `S_freeEffectNode_arg0` | 16 | 48 bytes | 1 | 14: [func\_802B7270](../src/code_802947B4_1EA6E50/func_802B7270.c "[[func_802B7270]]"), [func\_802B7354](../src/code_802947B4_1EA6F34/func_802B7354.c "[[func_802B7354]]"), [freeEffectNode](../progress/src/freeEffectNode.c "[[freeEffectNode]]"), [requestActorSoundNode](../progress/src/requestActorSoundNode.c "[[requestActorSoundNode]]"), [updateEffectList](../progress/src/updateEffectList.c "[[updateEffectList]]"), … |
| `S_pendingSpawn` | 11 | 52 bytes | 3 | 14: [startLevelStreamLoad](../progress/src/startLevelStreamLoad.c "[[startLevelStreamLoad]]"), `func_80246DA8`, [func\_8024F54C](../src/code_8021D4C0_1E3F12C/func_8024F54C.c "[[func_8024F54C]]"), `func_8025C654`, [startPendingLevel](../progress/src/startPendingLevel.c "[[startPendingLevel]]"), … |
| `S_D_8004AD78` | 2 | 8 bytes | 0 | 14: [func\_801034E0](../src/code_80103060_0040E0/func_801034E0.c "[[func_801034E0]]"), [heapAlloc](../progress/src/heapAlloc.c "[[heapAlloc]]"), `func_801038FC`, [func\_80103AFC](../src/code_80103060_0046FC/func_80103AFC.c "[[func_80103AFC]]"), [coalesceFreeBlocks](../progress/src/coalesceFreeBlocks.c "[[coalesceFreeBlocks]]"), … |
| `S_gMenuState` | 29 | 1,028 bytes | 0 | 13: [func\_80228450](../src/code_8021D4C0_1E17940/func_80228450.c "[[func_80228450]]"), [func\_8022855C](../src/code_8021D4C0_1E17940/func_8022855C.c "[[func_8022855C]]"), `func_802D928C`, [handleSaveSlotAction](../progress/src/handleSaveSlotAction.c "[[handleSaveSlotAction]]"), [func\_802D95CC](../src/code_802D7DD0/func_802D95CC.c "[[func_802D95CC]]"), … |
| `S_D_80030E40` | 5 | 24 bytes | 0 | 13: [drawStatusHud](../progress/src/drawStatusHud.c "[[drawStatusHud]]"), [updateObjectVelocity](../progress/src/updateObjectVelocity.c "[[updateObjectVelocity]]"), [updateFragmentVelocity](../progress/src/updateFragmentVelocity.c "[[updateFragmentVelocity]]"), [func\_802BE2D0](../src/code_802B9794/func_802BE2D0.c "[[func_802BE2D0]]"), [func\_802BE3D8](../src/code_802B9794/func_802BE3D8.c "[[func_802BE3D8]]"), … |
| `S_gSweepOffset` | 3 | 12 bytes | 3 | 13: [func\_80232310](../src/code_8021D4C0_1E21E84/func_80232310.c "[[func_80232310]]"), [func\_80232908](../src/code_8021D4C0_1E224E8/func_80232908.c "[[func_80232908]]"), [findModelBankObject](../progress/src/findModelBankObject.c "[[findModelBankObject]]"), [func\_80234CE8](../src/code_8021D4C0_1E248C8/func_80234CE8.c "[[func_80234CE8]]"), [applyPointLight](../progress/src/applyPointLight.c "[[applyPointLight]]"), … |
| `S_playerAimTarget` | 3 | 12 bytes | 0 | 13: [updatePlayerTurn](../progress/src/updatePlayerTurn.c "[[updatePlayerTurn]]"), [updatePlayerAiming](../progress/src/updatePlayerAiming.c "[[updatePlayerAiming]]"), [updatePlayerAim](../progress/src/updatePlayerAim.c "[[updatePlayerAim]]"), `func_8026F9B4`, `func_8026FB38`, … |
| `S_playerAimOrigin` | 3 | 12 bytes | 0 | 13: [updatePlayerTurn](../progress/src/updatePlayerTurn.c "[[updatePlayerTurn]]"), [updatePlayerAiming](../progress/src/updatePlayerAiming.c "[[updatePlayerAiming]]"), [updatePlayerAim](../progress/src/updatePlayerAim.c "[[updatePlayerAim]]"), `func_8026F9B4`, `func_8026FB38`, … |
| `S_func_80116870_ret` | 77 | 560 bytes | 0 | 12: [handlePageFault](../progress/src/handlePageFault.c "[[handlePageFault]]"), [func\_80116880](../src/code_80103060_017480/func_80116880.c "[[func_80116880]]"), `func_80116C40`, [osRecvMesg](../progress/src/osRecvMesg.c "[[osRecvMesg]]"), `func_80116EB0`, … |
| `S_runSweepHandler_arg0` | 13 | 120 bytes | 0 | 12: [func\_80248210](../progress/src/func_80248210.c "[[func_80248210]]"), [func\_80248C10](../src/code_8021D4C0_1E387F0/func_80248C10.c "[[func_80248C10]]"), [func\_8024A70C](../src/code_8021D4C0_1E3A2EC/func_8024A70C.c "[[func_8024A70C]]"), [playStepperEffect](../progress/src/playStepperEffect.c "[[playStepperEffect]]"), [updateCollisionOwner](../progress/src/updateCollisionOwner.c "[[updateCollisionOwner]]"), … |
| `S_loadRelocatedBlob_ret` | 12 | 52 bytes | 0 | 12: [func\_80228450](../src/code_8021D4C0_1E17940/func_80228450.c "[[func_80228450]]"), [func\_8022855C](../src/code_8021D4C0_1E17940/func_8022855C.c "[[func_8022855C]]"), [beginLevelLoad](../progress/src/beginLevelLoad.c "[[beginLevelLoad]]"), [loadRelocatedBlob](../progress/src/loadRelocatedBlob.c "[[loadRelocatedBlob]]"), `func_80246C08`, … |
| `S_D_8007DB68` | 5 | 16 bytes | 1 | 12: `func_80228904`, [beginLevelLoad](../progress/src/beginLevelLoad.c "[[beginLevelLoad]]"), [drawWorldFrame](../progress/src/drawWorldFrame.c "[[drawWorldFrame]]"), [drawTextScreenFrame](../progress/src/drawTextScreenFrame.c "[[drawTextScreenFrame]]"), [func\_802D8010](../src/code_802D7DD0/func_802D8010.c "[[func_802D8010]]"), … |
| `S_runTextLineAction_arg1` | 12 | 212 bytes | 0 | 11: [beginLevelLoad](../progress/src/beginLevelLoad.c "[[beginLevelLoad]]"), [runTextLineAction](../progress/src/runTextLineAction.c "[[runTextLineAction]]"), [menuListCount](../progress/src/menuListCount.c "[[menuListCount]]"), [func\_80229BB0](../src/code_8021D4C0_1E19790/func_80229BB0.c "[[func_80229BB0]]"), [func\_80229E74](../src/code_8021D4C0_1E19A54/func_80229E74.c "[[func_80229E74]]"), … |
| `S_D_8004DAEC` | 7 | 104 bytes | 0 | 11: [updateSoundSlots](../progress/src/updateSoundSlots.c "[[updateSoundSlots]]"), `func_8010F020`, [releaseSndVoice](../progress/src/releaseSndVoice.c "[[releaseSndVoice]]"), [sndVoiceBusy](../progress/src/sndVoiceBusy.c "[[sndVoiceBusy]]"), `alSndpPlay`, … |
| `S_func_80246834_arg0` | 7 | 23 bytes | 0 | 11: [updateObjectMotion](../progress/src/updateObjectMotion.c "[[updateObjectMotion]]"), [func\_8023B104](../src/code_8021D4C0_1E2ACE4/func_8023B104.c "[[func_8023B104]]"), [updateEntityAnimation](../progress/src/updateEntityAnimation.c "[[updateEntityAnimation]]"), [func\_8023B83C](../src/code_8021D4C0_1E2B41C/func_8023B83C.c "[[func_8023B83C]]"), [func\_80246834](../src/code_8021D4C0_1E36414/func_80246834.c "[[func_80246834]]"), … |
| `S_func_8022F7F8_arg0` | 6 | 32 bytes | 1 | 11: [initAnimCache](../progress/src/initAnimCache.c "[[initAnimCache]]"), `func_8022F630`, [func\_8022F7F8](../src/code_8021D4C0_1E1F3D8/func_8022F7F8.c "[[func_8022F7F8]]"), [func\_8022F8B4](../src/code_8021D4C0_1E1F494/func_8022F8B4.c "[[func_8022F8B4]]"), [func\_8022F914](../src/code_8021D4C0_1E1F4F4/func_8022F914.c "[[func_8022F914]]"), … |
| `S_relocateBlob_ret` | 5 | 76 bytes | 0 | 11: [relocateBlob](../progress/src/relocateBlob.c "[[relocateBlob]]"), [func\_8025E214](../progress/src/func_8025E214.c "[[func_8025E214]]"), [drawItemMenu](../progress/src/drawItemMenu.c "[[drawItemMenu]]"), [func\_80268FE4](../src/code_80255E40/func_80268FE4.c "[[func_80268FE4]]"), [func\_802690B4](../src/code_80255E40/func_802690B4.c "[[func_802690B4]]"), … |
| `S_D_8005E9CC` | 3 | 4 bytes | 0 | 11: [checkZoneTriggers](../progress/src/checkZoneTriggers.c "[[checkZoneTriggers]]"), [func\_8025CE04](../src/code_80255E40/func_8025CE04.c "[[func_8025CE04]]"), `func_8025D7FC`, [func\_8026BA68](../progress/src/func_8026BA68.c "[[func_8026BA68]]"), [func\_8026E374](../src/code_8026C95C_1E5DF54/func_8026E374.c "[[func_8026E374]]"), … |
| `S_gPointBucketLast` | 2 | 4 bytes | 0 | 11: [func\_80228808](../src/code_8021D4C0_1E17940/func_80228808.c "[[func_80228808]]"), [findNearbyTargetPoint](../progress/src/findNearbyTargetPoint.c "[[findNearbyTargetPoint]]"), `func_80260B50`, `func_802612A8`, [loadPointStateFile](../progress/src/loadPointStateFile.c "[[loadPointStateFile]]"), … |
| `S_func_80296C80_arg0` | 23 | 116 bytes | 0 | 10: [updateGlowFragments](../progress/src/updateGlowFragments.c "[[updateGlowFragments]]"), [resetFragmentState](../progress/src/resetFragmentState.c "[[resetFragmentState]]"), `func_80296A28`, [allocParticle](../progress/src/allocParticle.c "[[allocParticle]]"), [func\_80296C80](../src/code_802947B4_1E86860/func_80296C80.c "[[func_80296C80]]"), … |
| `S_D_8004E0CC` | 19 | 76 bytes | 0 | 10: [alSynAddPlayer](../src/code_80103060_010A10/alSynAddPlayer.c "[[alSynAddPlayer]]"), [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), `func_80110784`, [\_\_allocParam](../src/code_80103060_011538/__allocParam.c "[[__allocParam]]"), [func\_80110964](../src/code_80103060_011564/func_80110964.c "[[func_80110964]]"), … |
| `S_D_80075F58` | 6 | 12 bytes | 0 | 10: [resetLevelEntryState](../progress/src/resetLevelEntryState.c "[[resetLevelEntryState]]"), [func\_802BFE08](../progress/src/func_802BFE08.c "[[func_802BFE08]]"), [func\_802C0C90](../src/code_802BF468/func_802C0C90.c "[[func_802C0C90]]"), [func\_802C0D88](../src/code_802BF468/func_802C0D88.c "[[func_802C0D88]]"), [func\_802C0E80](../src/code_802BF468/func_802C0E80.c "[[func_802C0E80]]"), … |
| `S_func_8010FE60_arg0` | 5 | 72 bytes | 0 | 10: `func_8010FE60`, `func_8010FF90`, `alSynFreeVoice`, [func\_80110100](../src/code_80103060_010D00/func_80110100.c "[[func_80110100]]"), [func\_801101B0](../src/code_80103060_010DB0/func_801101B0.c "[[func_801101B0]]"), … |
| `S_D_800619F0` | 4 | 4 bytes | 1 | 10: [func\_80236820](../src/code_8021D4C0_1E26400/func_80236820.c "[[func_80236820]]"), `func_8029B328`, `func_8029B570`, `func_8029B880`, `func_8029BA98`, … |
| `S_gSweepContacts` | 3 | 12 bytes | 0 | 10: [func\_80234CE8](../src/code_8021D4C0_1E248C8/func_80234CE8.c "[[func_80234CE8]]"), [collectSphereFaceContacts](../progress/src/collectSphereFaceContacts.c "[[collectSphereFaceContacts]]"), [collectSweepContacts](../progress/src/collectSweepContacts.c "[[collectSweepContacts]]"), [gatherSweepContacts](../progress/src/gatherSweepContacts.c "[[gatherSweepContacts]]"), [runSweepMove](../progress/src/runSweepMove.c "[[runSweepMove]]"), … |
| `S_D_8007BE68` | 3 | 12 bytes | 0 | 10: [func\_8024F2DC](../src/code_8021D4C0_1E3EEBC/func_8024F2DC.c "[[func_8024F2DC]]"), [updateObjectVelocity](../progress/src/updateObjectVelocity.c "[[updateObjectVelocity]]"), [updateFragmentVelocity](../progress/src/updateFragmentVelocity.c "[[updateFragmentVelocity]]"), [func\_802BC4A4](../src/code_802B9794/func_802BC4A4.c "[[func_802BC4A4]]"), [func\_802BD70C](../progress/src/func_802BD70C.c "[[func_802BD70C]]"), … |
| `S_D_8007BB10` | 3 | 12 bytes | 0 | 10: [func\_80264698](../progress/src/func_80264698.c "[[func_80264698]]"), [emitTargetingEffect](../progress/src/emitTargetingEffect.c "[[emitTargetingEffect]]"), [fireShotFromSlot](../progress/src/fireShotFromSlot.c "[[fireShotFromSlot]]"), [spawnSpiritEmitter](../progress/src/spawnSpiritEmitter.c "[[spawnSpiritEmitter]]"), [fireSpiritEffect](../progress/src/fireSpiritEffect.c "[[fireSpiritEffect]]"), … |
| `S_gDmaManager` | 26 | 5,654 bytes | 1 | 9: [initDmaManager](../progress/src/initDmaManager.c "[[initDmaManager]]"), [handlePageFault](../progress/src/handlePageFault.c "[[handlePageFault]]"), [func\_80107120](../src/code_80103060_007D20/func_80107120.c "[[func_80107120]]"), [func\_80107454](../src/code_80103060_008054/func_80107454.c "[[func_80107454]]"), [allocTlbSlot](../progress/src/allocTlbSlot.c "[[allocTlbSlot]]"), … |
| `S_D_8007E038` | 17 | 68 bytes | 0 | 9: [func\_80228450](../src/code_8021D4C0_1E17940/func_80228450.c "[[func_80228450]]"), [func\_8022855C](../src/code_8021D4C0_1E17940/func_8022855C.c "[[func_8022855C]]"), `func_802D928C`, `func_802D9658`, [func\_802D980C](../src/code_802D7DD0/func_802D980C.c "[[func_802D980C]]"), … |
| `S_D_80027720` | 14 | 60 bytes | 0 | 9: [osViBlack](../src/code_80103060_016900/osViBlack.c "[[osViBlack]]"), [func\_80115D60](../src/code_80103060_016960/func_80115D60.c "[[func_80115D60]]"), [func\_80115E60](../src/code_80103060_016A60/func_80115E60.c "[[func_80115E60]]"), `func_80116010`, [osViSetEvent](../src/code_80103060_016DA0/osViSetEvent.c "[[osViSetEvent]]"), … |
| `S_func_8010FE60_arg1` | 13 | 48 bytes | 0 | 9: `func_8010F290`, `func_8010FE60`, `alSynFreeVoice`, [func\_80110100](../src/code_80103060_010D00/func_80110100.c "[[func_80110100]]"), [func\_801101B0](../src/code_80103060_010DB0/func_801101B0.c "[[func_801101B0]]"), … |
| `S_D_8007E680` | 8 | 64 bytes | 2 | 9: [readControllerPakBlock](../progress/src/readControllerPakBlock.c "[[readControllerPakBlock]]"), [readControllerPakBlockAlt](../progress/src/readControllerPakBlockAlt.c "[[readControllerPakBlockAlt]]"), [contRamRead](../progress/src/contRamRead.c "[[contRamRead]]"), `func_80114F90`, [contRamWrite](../progress/src/contRamWrite.c "[[contRamWrite]]"), … |
| `S_regionClipFlags_0` | 5 | 16 bytes | 0 | 9: `func_802234F4`, `func_80224820`, [transformModelVerts](../progress/src/transformModelVerts.c "[[transformModelVerts]]"), [markVisibleFaces](../progress/src/markVisibleFaces.c "[[markVisibleFaces]]"), [cullFacesToVisible](../progress/src/cullFacesToVisible.c "[[cullFacesToVisible]]"), … |
| `S_D_8002C2A0` | 5 | 420 bytes | 0 | 9: `func_80230698`, [func\_8024F54C](../src/code_8021D4C0_1E3F12C/func_8024F54C.c "[[func_8024F54C]]"), [func\_80296640](../src/code_802947B4_1E86220/func_80296640.c "[[func_80296640]]"), [effectGetFrameCount](../progress/src/effectGetFrameCount.c "[[effectGetFrameCount]]"), [effectGetHandle](../progress/src/effectGetHandle.c "[[effectGetHandle]]"), … |
| `S_effectPartTexTable` | 5 | 14 bytes | 0 | 9: [spawnEffectSetParts](../progress/src/spawnEffectSetParts.c "[[spawnEffectSetParts]]"), [func\_80296840](../src/code_802947B4_1E86420/func_80296840.c "[[func_80296840]]"), [effectSampleTexture](../progress/src/effectSampleTexture.c "[[effectSampleTexture]]"), [func\_80296A04](../src/code_802947B4_1E865E4/func_80296A04.c "[[func_80296A04]]"), [updateSpiritParticle](../progress/src/updateSpiritParticle.c "[[updateSpiritParticle]]"), … |
| `S_D_8007BEB8` | 3 | 12 bytes | 0 | 9: [func\_802477A0](../src/code_8021D4C0_1E37380/func_802477A0.c "[[func_802477A0]]"), [func\_802525C8](../src/code_8021D4C0_1E421A8/func_802525C8.c "[[func_802525C8]]"), [func\_80259198](../src/code_80255E40/func_80259198.c "[[func_80259198]]"), [func\_8025941C](../src/code_80255E40/func_8025941C.c "[[func_8025941C]]"), `func_80265348`, … |
| `S_D_8007BD50` | 3 | 12 bytes | 0 | 9: [updateCollisionOwner](../progress/src/updateCollisionOwner.c "[[updateCollisionOwner]]"), [checkPlayerShotHit](../progress/src/checkPlayerShotHit.c "[[checkPlayerShotHit]]"), [func\_802A793C](../src/code_802947B4_1E971C4/func_802A793C.c "[[func_802A793C]]"), [sweepContactEffect](../progress/src/sweepContactEffect.c "[[sweepContactEffect]]"), [handleSweepImpactEvent](../progress/src/handleSweepImpactEvent.c "[[handleSweepImpactEvent]]"), … |
| `S_D_800707A8` | 25 | 92 bytes | 0 | 8: [func\_80109C88](../src/code_80103060_00A678/func_80109C88.c "[[func_80109C88]]"), [func\_80242A20](../src/code_8021D4C0_1E32600/func_80242A20.c "[[func_80242A20]]"), [func\_80242B40](../src/code_8021D4C0_1E32720/func_80242B40.c "[[func_80242B40]]"), [updateTriggerZones](../progress/src/updateTriggerZones.c "[[updateTriggerZones]]"), [func\_802457D0](../src/code_8021D4C0_1E353B0/func_802457D0.c "[[func_802457D0]]"), … |
| `S_func_802A62E0_arg0` | 25 | 120 bytes | 0 | 8: [updateGlowFragments](../progress/src/updateGlowFragments.c "[[updateGlowFragments]]"), [resetFragmentState](../progress/src/resetFragmentState.c "[[resetFragmentState]]"), [func\_802A5E30](../src/code_802947B4_1E95A10/func_802A5E30.c "[[func_802A5E30]]"), [spawnEffectNode](../progress/src/spawnEffectNode.c "[[spawnEffectNode]]"), [func\_802A62E0](../src/code_802947B4_1E95EC0/func_802A62E0.c "[[func_802A62E0]]"), … |
| `S_D_800453D8` | 17 | 96 bytes | 0 | 8: [func\_802657F8](../src/code_80255E40/func_802657F8.c "[[func_802657F8]]"), [updateObjectVelocity](../progress/src/updateObjectVelocity.c "[[updateObjectVelocity]]"), [updateFragmentVelocity](../progress/src/updateFragmentVelocity.c "[[updateFragmentVelocity]]"), [func\_802BAB68](../src/code_802B9794/func_802BAB68.c "[[func_802BAB68]]"), [tryAdvanceEffectTarget](../progress/src/tryAdvanceEffectTarget.c "[[tryAdvanceEffectTarget]]"), … |
| `S_updatePlayerSteering_arg0` | 11 | 72 bytes | 0 | 8: [updatePlayerSteering](../progress/src/updatePlayerSteering.c "[[updatePlayerSteering]]"), [func\_8010D0CC](../src/code_80103060_00DCCC/func_8010D0CC.c "[[func_8010D0CC]]"), [func\_8010D13C](../src/code_80103060_00DD3C/func_8010D13C.c "[[func_8010D13C]]"), [func\_8010D1A0](../src/code_80103060_00DDA0/func_8010D1A0.c "[[func_8010D1A0]]"), [func\_8010D9EC](../progress/src/func_8010D9EC.c "[[func_8010D9EC]]"), … |
| `S_collisionEntries` | 9 | 36 bytes | 0 | 8: [updateCollisionOwner](../progress/src/updateCollisionOwner.c "[[updateCollisionOwner]]"), [sweepShotAgainstTargets](../progress/src/sweepShotAgainstTargets.c "[[sweepShotAgainstTargets]]"), [checkPlayerShotHit](../progress/src/checkPlayerShotHit.c "[[checkPlayerShotHit]]"), [sweepOwnerMotion](../progress/src/sweepOwnerMotion.c "[[sweepOwnerMotion]]"), [bounceEffectOnSweepHit](../progress/src/bounceEffectOnSweepHit.c "[[bounceEffectOnSweepHit]]"), … |
| `S_saveRequest` | 8 | 24 bytes | 0 | 8: [writeSaveFile](../progress/src/writeSaveFile.c "[[writeSaveFile]]"), [func\_802D9180](../src/code_802D7DD0/func_802D9180.c "[[func_802D9180]]"), `func_802D928C`, [handleSaveSlotAction](../progress/src/handleSaveSlotAction.c "[[handleSaveSlotAction]]"), `func_802D9658`, … |
| `S_D_8004AEB8` | 5 | 20 bytes | 0 | 8: [func\_80105AB0](../src/code_80103060_0066B0/func_80105AB0.c "[[func_80105AB0]]"), [func\_80105B78](../src/code_80103060_006778/func_80105B78.c "[[func_80105B78]]"), [func\_80105CAC](../src/code_80103060_0068AC/func_80105CAC.c "[[func_80105CAC]]"), [func\_80105E18](../src/code_80103060_006A18/func_80105E18.c "[[func_80105E18]]"), [func\_80105EB0](../src/code_80103060_006AB0/func_80105EB0.c "[[func_80105EB0]]"), … |
| `S_D_8004EC80` | 3 | 5 bytes | 0 | 8: `func_8010B918`, [func\_8010D0E8](../src/code_80103060_00DCCC/func_8010D0E8.c "[[func_8010D0E8]]"), [func\_8010E86C](../src/code_80103060_00E588/func_8010E86C.c "[[func_8010E86C]]"), [func\_80275FB8](../src/code_8026C95C_1E65B98/func_80275FB8.c "[[func_80275FB8]]"), [func\_80278130](../src/code_8026C95C_1E67D10/func_80278130.c "[[func_80278130]]"), … |
| `S_effectTargetTravel` | 3 | 12 bytes | 0 | 8: [updateCameraBehindActor](../progress/src/updateCameraBehindActor.c "[[updateCameraBehindActor]]"), [updateSweepCamera](../progress/src/updateSweepCamera.c "[[updateSweepCamera]]"), [updateObjectVelocity](../progress/src/updateObjectVelocity.c "[[updateObjectVelocity]]"), [tryAdvanceEffectTarget](../progress/src/tryAdvanceEffectTarget.c "[[tryAdvanceEffectTarget]]"), [updateAnchorCollision](../progress/src/updateAnchorCollision.c "[[updateAnchorCollision]]"), … |
| `S_D_800755CC` | 2 | 32 bytes | 0 | 8: [startLevelStreamLoad](../progress/src/startLevelStreamLoad.c "[[startLevelStreamLoad]]"), [func\_802308A4](../src/code_8021D4C0_1E20278/func_802308A4.c "[[func_802308A4]]"), [loadModelFromArchive](../progress/src/loadModelFromArchive.c "[[loadModelFromArchive]]"), [func\_80296840](../src/code_802947B4_1E86420/func_80296840.c "[[func_80296840]]"), [effectSampleTexture](../progress/src/effectSampleTexture.c "[[effectSampleTexture]]"), … |
| `S_func_80283840_ret` | 44 | 336 bytes | 0 | 7: [func\_80282AB0](../src/code_8026C95C_1E72318/func_80282AB0.c "[[func_80282AB0]]"), [chooseWeightedAnimEntry](../progress/src/chooseWeightedAnimEntry.c "[[chooseWeightedAnimEntry]]"), [initPlayerLoadout](../progress/src/initPlayerLoadout.c "[[initPlayerLoadout]]"), [func\_80283840](../src/code_8026C95C_1E73420/func_80283840.c "[[func_80283840]]"), [func\_80283994](../src/code_8026C95C_1E73574/func_80283994.c "[[func_80283994]]"), … |
| `S_D_8002C120` | 40 | 160 bytes | 0 | 7: [drawNodeList](../progress/src/drawNodeList.c "[[drawNodeList]]"), [drawSpriteList](../progress/src/drawSpriteList.c "[[drawSpriteList]]"), [drawTexturedPolyStrip](../progress/src/drawTexturedPolyStrip.c "[[drawTexturedPolyStrip]]"), [drawLayeredObject](../progress/src/drawLayeredObject.c "[[drawLayeredObject]]"), [emitObjectDisplayLists](../progress/src/emitObjectDisplayLists.c "[[emitObjectDisplayLists]]"), … |
| `S_D_800278A0` | 17 | 72 bytes | 0 | 7: [func\_80103170](../src/code_80103060_003D70/func_80103170.c "[[func_80103170]]"), [func\_80115D60](../src/code_80103060_016960/func_80115D60.c "[[func_80115D60]]"), [func\_80116200](../src/code_80103060_016E00/func_80116200.c "[[func_80116200]]"), `func_80116250`, `func_80116410`, … |
| `S_gMusicState` | 13 | 34 bytes | 0 | 7: [audioInit](../progress/src/audioInit.c "[[audioInit]]"), [musicPlayerUpdate](../progress/src/musicPlayerUpdate.c "[[musicPlayerUpdate]]"), [func\_8010830C](../src/code_80103060_008F0C/func_8010830C.c "[[func_8010830C]]"), [sndMarkSlotsStopping](../progress/src/sndMarkSlotsStopping.c "[[sndMarkSlotsStopping]]"), [updateSoundSlots](../progress/src/updateSoundSlots.c "[[updateSoundSlots]]"), … |
| `S_D_80056A00` | 11 | 24 bytes | 3 | 7: `func_8021E744`, `func_8021E81C`, [spriteAddBillboard](../progress/src/spriteAddBillboard.c "[[spriteAddBillboard]]"), [emitTexturedRect](../progress/src/emitTexturedRect.c "[[emitTexturedRect]]"), [scrollSpriteTable](../progress/src/scrollSpriteTable.c "[[scrollSpriteTable]]"), … |
| `S_func_8023B104_arg0` | 11 | 44 bytes | 0 | 7: [updateObjectMotion](../progress/src/updateObjectMotion.c "[[updateObjectMotion]]"), [func\_8023B104](../src/code_8021D4C0_1E2ACE4/func_8023B104.c "[[func_8023B104]]"), [updateEntityAnimation](../progress/src/updateEntityAnimation.c "[[updateEntityAnimation]]"), [func\_8023B83C](../src/code_8021D4C0_1E2B41C/func_8023B83C.c "[[func_8023B83C]]"), [func\_80246834](../src/code_8021D4C0_1E36414/func_80246834.c "[[func_80246834]]"), … |
| `S_D_8007BEF0_0` | 11 | 40 bytes | 0 | 7: `func_802CF620`, [loadEntityRecord](../progress/src/loadEntityRecord.c "[[loadEntityRecord]]"), [recycleEffectPointSlot](../progress/src/recycleEffectPointSlot.c "[[recycleEffectPointSlot]]"), [modelSlotRequest](../progress/src/modelSlotRequest.c "[[modelSlotRequest]]"), [activateZoneTrigger](../progress/src/activateZoneTrigger.c "[[activateZoneTrigger]]"), … |
| `S_D_80059794_0` | 6 | 18,433 bytes | 1 | 7: [func\_8022B840](../src/code_8021D4C0_1E1B420/func_8022B840.c "[[func_8022B840]]"), [func\_8022BE9C](../src/code_8021D4C0_1E1BA7C/func_8022BE9C.c "[[func_8022BE9C]]"), [func\_8022BF74](../src/code_8021D4C0_1E1BB54/func_8022BF74.c "[[func_8022BF74]]"), [func\_8022C02C](../src/code_8021D4C0_1E1BC0C/func_8022C02C.c "[[func_8022C02C]]"), [func\_8022C110](../src/code_8021D4C0_1E1BCF0/func_8022C110.c "[[func_8022C110]]"), … |
| `S_cacheSlots_0` | 3 | 8 bytes | 0 | 7: [initAnimCache](../progress/src/initAnimCache.c "[[initAnimCache]]"), [findCacheBlock](../progress/src/findCacheBlock.c "[[findCacheBlock]]"), `func_8022FE7C`, [func\_8022FF14](../src/code_8021D4C0_1E1FAF4/func_8022FF14.c "[[func_8022FF14]]"), [func\_8022FFB8](../src/code_8021D4C0_1E1FB98/func_8022FFB8.c "[[func_8022FFB8]]"), … |
| `S_D_8007BEA8` | 3 | 12 bytes | 0 | 7: [func\_802473F0](../src/code_8021D4C0_1E36FD0/func_802473F0.c "[[func_802473F0]]"), [onTargetHit](../progress/src/onTargetHit.c "[[onTargetHit]]"), [func\_802BAB1C](../src/code_802B9794/func_802BAB1C.c "[[func_802BAB1C]]"), [updateRegionCollapse](../progress/src/updateRegionCollapse.c "[[updateRegionCollapse]]"), [func\_802BE3D8](../src/code_802B9794/func_802BE3D8.c "[[func_802BE3D8]]"), … |
| `S_effectAnchorPos` | 3 | 12 bytes | 3 | 7: [updateHeightStepper](../progress/src/updateHeightStepper.c "[[updateHeightStepper]]"), [updateGameFrame](../progress/src/updateGameFrame.c "[[updateGameFrame]]"), `func_802BD3C8`, [func\_802BE3D8](../src/code_802B9794/func_802BE3D8.c "[[func_802BE3D8]]"), [func\_802BFE08](../progress/src/func_802BFE08.c "[[func_802BFE08]]"), … |
| `S_D_80058E08` | 2 | 4 bytes | 0 | 7: `func_8021E744`, `func_8021E81C`, [spriteAddBillboard](../progress/src/spriteAddBillboard.c "[[spriteAddBillboard]]"), [func\_8021F064](../src/code_8021D4C0_1E0EC44/func_8021F064.c "[[func_8021F064]]"), [scrollSpriteTable](../progress/src/scrollSpriteTable.c "[[scrollSpriteTable]]"), … |
| `S_D_80075508` | 2 | 8 bytes | 0 | 7: [func\_8025CE04](../src/code_80255E40/func_8025CE04.c "[[func_8025CE04]]"), [resetSceneState](../progress/src/resetSceneState.c "[[resetSceneState]]"), [updateSpiritEmitter](../progress/src/updateSpiritEmitter.c "[[updateSpiritEmitter]]"), [func\_802C0E80](../src/code_802BF468/func_802C0E80.c "[[func_802C0E80]]"), [func\_802C0F54](../src/code_802BF468/func_802C0F54.c "[[func_802C0F54]]"), … |
| `S_scaleRowsByFactor_arg0` | 30 | 84 bytes | 0 | 6: [startLevelStreamLoad](../progress/src/startLevelStreamLoad.c "[[startLevelStreamLoad]]"), [loadModelFromArchive](../progress/src/loadModelFromArchive.c "[[loadModelFromArchive]]"), [effectSampleTexture](../progress/src/effectSampleTexture.c "[[effectSampleTexture]]"), [updateRegionCollapse](../progress/src/updateRegionCollapse.c "[[updateRegionCollapse]]"), [scaleStreamRows](../progress/src/scaleStreamRows.c "[[scaleStreamRows]]"), … |
| `S_initObjectOnSweepSurface_arg0` | 19 | 116 bytes | 0 | 6: [initObjectOnSweepSurface](../progress/src/initObjectOnSweepSurface.c "[[initObjectOnSweepSurface]]"), `func_802972BC`, [updateSweptObject](../progress/src/updateSweptObject.c "[[updateSweptObject]]"), [updateSpiritParticle](../progress/src/updateSpiritParticle.c "[[updateSpiritParticle]]"), `func_8029B570`, … |
| `S_D_8006A4D0` | 15 | 30 bytes | 0 | 6: [func\_8021D5A0](../progress/src/func_8021D5A0.c "[[func_8021D5A0]]"), [readControllerInput](../progress/src/readControllerInput.c "[[readControllerInput]]"), [func\_8025E214](../progress/src/func_8025E214.c "[[func_8025E214]]"), [loadSaveFile](../progress/src/loadSaveFile.c "[[loadSaveFile]]"), [func\_802DB218](../src/code_802D7DD0/func_802DB218.c "[[func_802DB218]]"), … |
| `S_D_80075F80` | 12 | 19 bytes | 0 | 6: [func\_8026E43C](../src/code_8026C95C_1E5E01C/func_8026E43C.c "[[func_8026E43C]]"), [recordFragmentImpact](../progress/src/recordFragmentImpact.c "[[recordFragmentImpact]]"), `func_8026E698`, `func_8026E82C`, [writeSaveFile](../progress/src/writeSaveFile.c "[[writeSaveFile]]"), … |
| `S_pulseState` | 10 | 76 bytes | 0 | 6: [func\_8022B1C8](../src/code_8021D4C0_1E1ACF4/func_8022B1C8.c "[[func_8022B1C8]]"), [func\_8022B274](../src/code_8021D4C0_1E1ACF4/func_8022B274.c "[[func_8022B274]]"), [func\_8022B32C](../src/code_8021D4C0_1E1ACF4/func_8022B32C.c "[[func_8022B32C]]"), [updateBlinkCycle](../progress/src/updateBlinkCycle.c "[[updateBlinkCycle]]"), [func\_8022B568](../src/code_8021D4C0_1E1ACF4/func_8022B568.c "[[func_8022B568]]"), … |
| `S_func_802296C4_arg0` | 9 | 32 bytes | 0 | 6: `func_802296C4`, `func_80229840`, [adjustTextValue](../progress/src/adjustTextValue.c "[[adjustTextValue]]"), [updateTextWindow](../progress/src/updateTextWindow.c "[[updateTextWindow]]"), [drawTextLines](../progress/src/drawTextLines.c "[[drawTextLines]]"), … |
| `S_D_8002C100` | 9 | 130 bytes | 1 | 6: [func\_8021D5A0](../progress/src/func_8021D5A0.c "[[func_8021D5A0]]"), [beginLevelLoad](../progress/src/beginLevelLoad.c "[[beginLevelLoad]]"), [setVideoMode](../progress/src/setVideoMode.c "[[setVideoMode]]"), [setScissorAndViewport](../progress/src/setScissorAndViewport.c "[[setScissorAndViewport]]"), [func\_80236EEC](../src/code_8021D4C0_1E26ACC/func_80236EEC.c "[[func_80236EEC]]"), … |
| `S_D_8002DC8C` | 6 | 24 bytes | 0 | 6: [sampleKeyTrack](../progress/src/sampleKeyTrack.c "[[sampleKeyTrack]]"), [updateLookTargetTask](../progress/src/updateLookTargetTask.c "[[updateLookTargetTask]]"), `func_80250394`, [func\_80263CB0](../src/code_80255E40/func_80263CB0.c "[[func_80263CB0]]"), [func\_80263D48](../src/code_80255E40/func_80263D48.c "[[func_80263D48]]"), … |
| `S_D_0021A15C` | 6 | 142 bytes | 0 | 6: [func\_802BFE08](../progress/src/func_802BFE08.c "[[func_802BFE08]]"), [func\_802D2EA4](../src/code_802D0614_1EC2A84/func_802D2EA4.c "[[func_802D2EA4]]"), [updateStatusCode](../progress/src/updateStatusCode.c "[[updateStatusCode]]"), [pickStatusCode](../progress/src/pickStatusCode.c "[[pickStatusCode]]"), [func\_802D3C90](../src/code_802D0614_1EC3870/func_802D3C90.c "[[func_802D3C90]]"), … |
| `S_func_80105D98_arg0` | 5 | 20 bytes | 0 | 6: [func\_80105CAC](../src/code_80103060_0068AC/func_80105CAC.c "[[func_80105CAC]]"), [func\_80105D98](../src/code_80103060_006998/func_80105D98.c "[[func_80105D98]]"), [func\_80105E18](../src/code_80103060_006A18/func_80105E18.c "[[func_80105E18]]"), [func\_80105EB0](../src/code_80103060_006AB0/func_80105EB0.c "[[func_80105EB0]]"), [func\_80105EE8](../src/code_80103060_006AE8/func_80105EE8.c "[[func_80105EE8]]"), … |
| `S_gTexBytesPerPixel` | 4 | 16 bytes | 0 | 6: [queueSprite](../progress/src/queueSprite.c "[[queueSprite]]"), [queueTexRect](../progress/src/queueTexRect.c "[[queueTexRect]]"), [queueSpriteRecord](../progress/src/queueSpriteRecord.c "[[queueSpriteRecord]]"), [gfxSpriteRows](../progress/src/gfxSpriteRows.c "[[gfxSpriteRows]]"), [gfxScaledSpriteRows](../progress/src/gfxScaledSpriteRows.c "[[gfxScaledSpriteRows]]"), … |
| `S_gPathNodeHeader` | 4 | 20 bytes | 0 | 6: [runPathSearch](../progress/src/runPathSearch.c "[[runPathSearch]]"), [func\_802924F8](../src/code_8026C95C_1E820D8/func_802924F8.c "[[func_802924F8]]"), [loadPathNodes](../progress/src/loadPathNodes.c "[[loadPathNodes]]"), [func\_80292884](../src/code_8026C95C_1E82464/func_80292884.c "[[func_80292884]]"), `func_8029297C`, … |
| `S_D_80030610` | 3 | 32 bytes | 0 | 6: [drawStatusHud](../progress/src/drawStatusHud.c "[[drawStatusHud]]"), [drawItemMenu](../progress/src/drawItemMenu.c "[[drawItemMenu]]"), [collectSpirit](../progress/src/collectSpirit.c "[[collectSpirit]]"), [func\_8026E43C](../src/code_8026C95C_1E5E01C/func_8026E43C.c "[[func_8026E43C]]"), [writeSaveFile](../progress/src/writeSaveFile.c "[[writeSaveFile]]"), … |
| `S_D_800598A0` | 3 | 12 bytes | 0 | 6: `func_80230698`, [func\_80230834](../src/code_8021D4C0_1E20278/func_80230834.c "[[func_80230834]]"), [func\_802308A4](../src/code_8021D4C0_1E20278/func_802308A4.c "[[func_802308A4]]"), `func_802309B8`, `func_80230A3C`, … |
| `S_D_8005E9E4` | 3 | 3 bytes | 1 | 6: [loadModelStreamParams](../progress/src/loadModelStreamParams.c "[[loadModelStreamParams]]"), `func_802383C0`, [buildObjectLights](../progress/src/buildObjectLights.c "[[buildObjectLights]]"), `func_802BD554`, [func\_802BE3D8](../src/code_802B9794/func_802BE3D8.c "[[func_802BE3D8]]"), … |
| `S_D_80074C48` | 3 | 3 bytes | 0 | 6: [func\_8025DF30](../src/code_80255E40/func_8025DF30.c "[[func_8025DF30]]"), [resetSceneState](../progress/src/resetSceneState.c "[[resetSceneState]]"), [func\_8025FEE8](../src/code_80255E40/func_8025FEE8.c "[[func_8025FEE8]]"), `func_802601F4`, [writeSaveFile](../progress/src/writeSaveFile.c "[[writeSaveFile]]"), … |
| `S_D_80045680` | 3 | 12 bytes | 0 | 6: `func_802BD3C8`, [aimCameraAtActor](../progress/src/aimCameraAtActor.c "[[aimCameraAtActor]]"), `func_802C147C`, `func_802C15D4`, `func_802CEF34`, … |
| `S_D_8004DF10` | 2 | 8 bytes | 0 | 6: [audioInit](../progress/src/audioInit.c "[[audioInit]]"), [musicPlayerUpdate](../progress/src/musicPlayerUpdate.c "[[musicPlayerUpdate]]"), [sndStartVoiceInSlot](../progress/src/sndStartVoiceInSlot.c "[[sndStartVoiceInSlot]]"), [updateSoundSlots](../progress/src/updateSoundSlots.c "[[updateSoundSlots]]"), [writeSaveFile](../progress/src/writeSaveFile.c "[[writeSaveFile]]"), … |
| `S_D_80036B10` | 2 | 8 bytes | 0 | 6: [resetSceneState](../progress/src/resetSceneState.c "[[resetSceneState]]"), `func_80296A28`, [updateSparkEmitter](../progress/src/updateSparkEmitter.c "[[updateSparkEmitter]]"), [func\_8029C3E0](../src/code_802947B4_1E8BAE0/func_8029C3E0.c "[[func_8029C3E0]]"), [func\_802C0E80](../src/code_802BF468/func_802C0E80.c "[[func_802C0E80]]"), … |
| `S_D_80075500` | 2 | 8 bytes | 0 | 6: [resetSceneState](../progress/src/resetSceneState.c "[[resetSceneState]]"), [func\_8026BA68](../progress/src/func_8026BA68.c "[[func_8026BA68]]"), [func\_802CF268](../src/code_802BF468/func_802CF268.c "[[func_802CF268]]"), [func\_802CF2FC](../src/code_802BF468/func_802CF2FC.c "[[func_802CF2FC]]"), [func\_802CF39C](../src/code_802BF468/func_802CF39C.c "[[func_802CF39C]]"), … |
| `S_D_8004EC88` | 2 | 8 bytes | 0 | 6: [func\_80278130](../src/code_8026C95C_1E67D10/func_80278130.c "[[func_80278130]]"), [func\_80282AB0](../src/code_8026C95C_1E72318/func_80282AB0.c "[[func_80282AB0]]"), [func\_802869E0](../progress/src/func_802869E0.c "[[func_802869E0]]"), `func_80289A40`, [func\_80290BE0](../src/code_8026C95C_1E807C0/func_80290BE0.c "[[func_80290BE0]]"), … |
| `S_gSpiritMeshes_0` | 28 | 15,376 bytes | 0 | 5: `func_8029D51C`, [updateSpiritMeshes](../progress/src/updateSpiritMeshes.c "[[updateSpiritMeshes]]"), [func\_8029DA00](../src/code_802947B4_1E8D5E0/func_8029DA00.c "[[func_8029DA00]]"), [drawSpiritTrail](../progress/src/drawSpiritTrail.c "[[drawSpiritTrail]]"), [updateSpiritHoming](../progress/src/updateSpiritHoming.c "[[updateSpiritHoming]]") |
| `S_func_802B798C_ret` | 20 | 448 bytes | 0 | 5: [func\_802B79C0](../src/code_802947B4_1EA75A0/func_802B79C0.c "[[func_802B79C0]]"), [func\_802B79FC](../src/code_802947B4_1EA75DC/func_802B79FC.c "[[func_802B79FC]]"), [func\_802B7A44](../src/code_802947B4_1EA7624/func_802B7A44.c "[[func_802B7A44]]"), [emitTrailSparks](../progress/src/emitTrailSparks.c "[[emitTrailSparks]]"), [func\_802B87E8](../src/code_802947B4_1EA83C8/func_802B87E8.c "[[func_802B87E8]]") |
| `S_D_8006A9D8` | 14 | 56 bytes | 0 | 5: [func\_80242A20](../src/code_8021D4C0_1E32600/func_80242A20.c "[[func_80242A20]]"), [updateTriggerZones](../progress/src/updateTriggerZones.c "[[updateTriggerZones]]"), [func\_80242E68](../src/code_8021D4C0_1E32A48/func_80242E68.c "[[func_80242E68]]"), [func\_80245DE0](../src/code_8021D4C0_1E359C0/func_80245DE0.c "[[func_80245DE0]]"), [loadSceneRecords](../progress/src/loadSceneRecords.c "[[loadSceneRecords]]") |
| `S_D_8001E430` | 9 | 44 bytes | 0 | 5: [func\_80104C50](../src/code_80103060_005850/func_80104C50.c "[[func_80104C50]]"), [func\_80104CFC](../src/code_80103060_0058FC/func_80104CFC.c "[[func_80104CFC]]"), [func\_80104EA4](../src/code_80103060_005AA4/func_80104EA4.c "[[func_80104EA4]]"), [func\_80104EB0](../src/code_80103060_005AB0/func_80104EB0.c "[[func_80104EB0]]"), [buildChunkTable](../progress/src/buildChunkTable.c "[[buildChunkTable]]") |
| `S_gBurstSpokeMatrix` | 9 | 36 bytes | 0 | 5: [func\_80239A94](../src/code_8021D4C0_1E29674/func_80239A94.c "[[func_80239A94]]"), [spawnBurstEffect](../progress/src/spawnBurstEffect.c "[[spawnBurstEffect]]"), [func\_802B2A48](../progress/src/func_802B2A48.c "[[func_802B2A48]]"), [func\_802B3758](../src/code_802947B4_1EA3338/func_802B3758.c "[[func_802B3758]]"), [func\_802B50D0](../progress/src/func_802B50D0.c "[[func_802B50D0]]") |
| `S_gSlotPlacements` | 8 | 26 bytes | 0 | 5: [spawnSlotObject](../progress/src/spawnSlotObject.c "[[spawnSlotObject]]"), [func\_80248210](../progress/src/func_80248210.c "[[func_80248210]]"), [func\_8024F7E0](../src/code_8021D4C0_1E3F3C0/func_8024F7E0.c "[[func_8024F7E0]]"), [func\_80257138](../src/code_80255E40/func_80257138.c "[[func_80257138]]"), [func\_8026A828](../progress/src/func_8026A828.c "[[func_8026A828]]") |
| `S_func_80106848_ret` | 6 | 20 bytes | 0 | 5: [func\_80106848](../src/code_80103060_007448/func_80106848.c "[[func_80106848]]"), [handlePageFault](../progress/src/handlePageFault.c "[[handlePageFault]]"), [func\_80106F38](../src/code_80103060_007B38/func_80106F38.c "[[func_80106F38]]"), [func\_80107018](../src/code_80103060_007C18/func_80107018.c "[[func_80107018]]"), [func\_80107454](../src/code_80103060_008054/func_80107454.c "[[func_80107454]]") |
| `S_func_8023CD3C_arg0` | 6 | 24 bytes | 0 | 5: `func_8023CD3C`, [drawObjectIfVisible](../progress/src/drawObjectIfVisible.c "[[drawObjectIfVisible]]"), [func\_8023EB4C](../progress/src/func_8023EB4C.c "[[func_8023EB4C]]"), [func\_80272830](../progress/src/func_80272830.c "[[func_80272830]]"), [func\_802BFE08](../progress/src/func_802BFE08.c "[[func_802BFE08]]") |
| `S_func_801046A0_arg3` | 5 | 20 bytes | 0 | 5: [unpDecompress](../progress/src/unpDecompress.c "[[unpDecompress]]"), [unpInit](../progress/src/unpInit.c "[[unpInit]]"), [unpReadHuffTable](../progress/src/unpReadHuffTable.c "[[unpReadHuffTable]]"), [unpReadBits](../progress/src/unpReadBits.c "[[unpReadBits]]"), [unpDecodeSymbol](../progress/src/unpDecodeSymbol.c "[[unpDecodeSymbol]]") |
| `S_gControllerState` | 5 | 444 bytes | 0 | 5: [func\_80105D30](../src/code_80103060_006930/func_80105D30.c "[[func_80105D30]]"), [func\_80222404](../src/code_8021D4C0_1E11FE4/func_80222404.c "[[func_80222404]]"), [updateTextWindow](../progress/src/updateTextWindow.c "[[updateTextWindow]]"), [cameraUpdate](../progress/src/cameraUpdate.c "[[cameraUpdate]]"), [readControllerInput](../progress/src/readControllerInput.c "[[readControllerInput]]") |
| `S_D_8004BD48` | 5 | 16 bytes | 0 | 5: [func\_80107018](../src/code_80103060_007C18/func_80107018.c "[[func_80107018]]"), [listRemove](../progress/src/listRemove.c "[[listRemove]]"), [func\_80107454](../src/code_80103060_008054/func_80107454.c "[[func_80107454]]"), `func_801077E0`, [func\_80107924](../src/code_80103060_008524/func_80107924.c "[[func_80107924]]") |
| `S_updateShatterFragments_arg0` | 4 | 24 bytes | 0 | 5: [updateShatterFragments](../progress/src/updateShatterFragments.c "[[updateShatterFragments]]"), [updateSparkEmitterActor](../progress/src/updateSparkEmitterActor.c "[[updateSparkEmitterActor]]"), [updateActorBeamEffects](../progress/src/updateActorBeamEffects.c "[[updateActorBeamEffects]]"), [updateActorSlotOrder](../progress/src/updateActorSlotOrder.c "[[updateActorSlotOrder]]"), [updateAndDrawActor](../progress/src/updateAndDrawActor.c "[[updateAndDrawActor]]") |
| `S_checkPlayerShotHit_arg0` | 4 | 28 bytes | 0 | 5: [drawGroundShadow](../progress/src/drawGroundShadow.c "[[drawGroundShadow]]"), [updateCollisionOwner](../progress/src/updateCollisionOwner.c "[[updateCollisionOwner]]"), [sweepOwnerMotion](../progress/src/sweepOwnerMotion.c "[[sweepOwnerMotion]]"), [playSweepHitSound](../progress/src/playSweepHitSound.c "[[playSweepHitSound]]"), [updateTargetSweepAim](../progress/src/updateTargetSweepAim.c "[[updateTargetSweepAim]]") |
| `S_func_802C1E7C_arg0` | 4 | 28 bytes | 0 | 5: [func\_802BE3D8](../src/code_802B9794/func_802BE3D8.c "[[func_802BE3D8]]"), [considerLockOnTarget](../progress/src/considerLockOnTarget.c "[[considerLockOnTarget]]"), [updateLockOnTargets](../progress/src/updateLockOnTargets.c "[[updateLockOnTargets]]"), [refreshLockOnSelection](../progress/src/refreshLockOnSelection.c "[[refreshLockOnSelection]]"), [updateLockOnAimYaw](../progress/src/updateLockOnAimYaw.c "[[updateLockOnAimYaw]]") |
| `S_D_8004EC20` | 3 | 14 bytes | 0 | 5: `func_8010B918`, [func\_8010D0E8](../src/code_80103060_00DCCC/func_8010D0E8.c "[[func_8010D0E8]]"), [func\_8010E86C](../src/code_80103060_00E588/func_8010E86C.c "[[func_8010E86C]]"), `func_80289A40`, [func\_8028AC90](../src/code_8026C95C_1E7A870/func_8028AC90.c "[[func_8028AC90]]") |
| `S_D_80044FB8` | 3 | 40 bytes | 0 | 5: [func\_802630C8](../progress/src/func_802630C8.c "[[func_802630C8]]"), [func\_80264698](../progress/src/func_80264698.c "[[func_80264698]]"), [updateWaterSurfaceEffects](../progress/src/updateWaterSurfaceEffects.c "[[updateWaterSurfaceEffects]]"), [requestKindEffect](../progress/src/requestKindEffect.c "[[requestKindEffect]]"), [func\_802C7A50](../src/code_802BF468/func_802C7A50.c "[[func_802C7A50]]") |
| `S_gIntensityTable` | 2 | 81 bytes | 0 | 5: `func_802234F4`, [func\_802262A4](../src/code_8021D4C0_1E15E84/func_802262A4.c "[[func_802262A4]]"), [buildIntensityTable](../progress/src/buildIntensityTable.c "[[buildIntensityTable]]"), `func_80228904`, `func_8022DEB0` |
| `S_D_80044E84` | 2 | 8 bytes | 0 | 5: `func_8025C654`, `func_8025D7FC`, [updateLevelSelectMenu](../progress/src/updateLevelSelectMenu.c "[[updateLevelSelectMenu]]"), [updatePendingEffectRequests](../progress/src/updatePendingEffectRequests.c "[[updatePendingEffectRequests]]"), [resetLevelEffects](../progress/src/resetLevelEffects.c "[[resetLevelEffects]]") |
| `S_func_80247600_arg0` | 2 | 24 bytes | 0 | 5: [func\_80247600](../src/code_8021D4C0_1E371E0/func_80247600.c "[[func_80247600]]"), [func\_80248D18](../progress/src/func_80248D18.c "[[func_80248D18]]"), [func\_80251E40](../src/code_8021D4C0_1E41A20/func_80251E40.c "[[func_80251E40]]"), [spawnSourceObject](../progress/src/spawnSourceObject.c "[[spawnSourceObject]]"), [func\_802D20C0](../src/code_802D0614_1EC1CA0/func_802D20C0.c "[[func_802D20C0]]") |
| `S_D_80059848` | 10 | 16 bytes | 0 | 4: [setEffectMode](../progress/src/setEffectMode.c "[[setEffectMode]]"), `func_8022DEB0`, [func\_8022E618](../src/code_8021D4C0_1E1DA90/func_8022E618.c "[[func_8022E618]]"), `func_8025C440` |
| `S_D_8004E050` | 5 | 8 bytes | 0 | 4: [func\_80107D8C](../src/code_80103060_00898C/func_80107D8C.c "[[func_80107D8C]]"), [func\_8010A05C](../src/code_80103060_00A678/func_8010A05C.c "[[func_8010A05C]]"), `func_8025C440`, [sceneRunCommand](../progress/src/sceneRunCommand.c "[[sceneRunCommand]]") |
| `S_func_802869E0_ret` | 40 | 370 bytes | 0 | 4: [func\_802869E0](../progress/src/func_802869E0.c "[[func_802869E0]]"), `func_80287258`, `func_80287484`, [func\_80287608](../src/code_8026C95C_1E771E8/func_80287608.c "[[func_80287608]]") |
| `S_func_8022E6D0_arg3` | 24 | 116 bytes | 0 | 4: `func_8022E6D0`, [updateTrailEffect](../progress/src/updateTrailEffect.c "[[updateTrailEffect]]"), [updateSpriteParticle](../progress/src/updateSpriteParticle.c "[[updateSpriteParticle]]"), [updateParticle](../progress/src/updateParticle.c "[[updateParticle]]") |
| `S_hasNearbyFlaggedObj_arg0` | 21 | 124 bytes | 0 | 4: [updateStepper](../progress/src/updateStepper.c "[[updateStepper]]"), [hasNearbyFlaggedObj](../progress/src/hasNearbyFlaggedObj.c "[[hasNearbyFlaggedObj]]"), [func\_802548FC](../progress/src/func_802548FC.c "[[func_802548FC]]"), [func\_8025A340](../src/code_80255E40/func_8025A340.c "[[func_8025A340]]") |
| `S_spawnPuff_ret` | 19 | 116 bytes | 0 | 4: [emitStepperEffects](../progress/src/emitStepperEffects.c "[[emitStepperEffects]]"), [spawnPuff](../progress/src/spawnPuff.c "[[spawnPuff]]"), [updateBurstEmitter](../progress/src/updateBurstEmitter.c "[[updateBurstEmitter]]"), [updateDebrisEmitter](../progress/src/updateDebrisEmitter.c "[[updateDebrisEmitter]]") |
| `S_D_8006A660` | 18 | 156 bytes | 0 | 4: [func\_802412CC](../src/code_8021D4C0_1E30EAC/func_802412CC.c "[[func_802412CC]]"), `func_8024136C`, [transformSegmentToObjectSpace](../progress/src/transformSegmentToObjectSpace.c "[[transformSegmentToObjectSpace]]"), [func\_80241C88](../progress/src/func_80241C88.c "[[func_80241C88]]") |
| `S_func_80110964_arg0` | 11 | 28 bytes | 0 | 4: [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [\_\_allocParam](../src/code_80103060_011538/__allocParam.c "[[__allocParam]]"), [func\_80110964](../src/code_80103060_011564/func_80110964.c "[[func_80110964]]"), `func_80111470` |
| `S_func_8029706C_arg1` | 11 | 116 bytes | 0 | 4: `func_8026D780`, [func\_8029706C](../src/code_802947B4_1E86C4C/func_8029706C.c "[[func_8029706C]]"), [func\_8029BF00](../progress/src/func_8029BF00.c "[[func_8029BF00]]"), [updateSparkEmitter](../progress/src/updateSparkEmitter.c "[[updateSparkEmitter]]") |
| `S_D_00214C4C` | 11 | 16 bytes | 1 | 4: [lookupCodeByName](../progress/src/lookupCodeByName.c "[[lookupCodeByName]]"), `func_80229178`, [updateStatusCode](../progress/src/updateStatusCode.c "[[updateStatusCode]]"), [pickStatusCode](../progress/src/pickStatusCode.c "[[pickStatusCode]]") |
| `S_gKeyframeResult` | 9 | 22 bytes | 0 | 4: [func\_8022D538](../src/code_8021D4C0_1E1D118/func_8022D538.c "[[func_8022D538]]"), [func\_8022D5A0](../src/code_8021D4C0_1E1D180/func_8022D5A0.c "[[func_8022D5A0]]"), [interpolateKeyframes](../progress/src/interpolateKeyframes.c "[[interpolateKeyframes]]"), [updateViewFromCamera](../progress/src/updateViewFromCamera.c "[[updateViewFromCamera]]") |
| `S_func_8023C43C_arg0` | 9 | 140 bytes | 0 | 4: `func_8023C3E0`, [func\_8023C43C](../src/code_8021D4C0_1E2C01C/func_8023C43C.c "[[func_8023C43C]]"), [func\_80261B14](../src/code_80255E40/func_80261B14.c "[[func_80261B14]]"), [func\_80261C0C](../src/code_80255E40/func_80261C0C.c "[[func_80261C0C]]") |
| `S_osSetTimer_arg0` | 8 | 32 bytes | 0 | 4: [osSetTimer](../src/code_80103060_017D10/osSetTimer.c "[[osSetTimer]]"), `func_801173B0`, `__osTimerServicesInit`, [\_\_osInsertTimer](../src/code_80103060_0181AC/__osInsertTimer.c "[[__osInsertTimer]]") |
| `S_effectState` | 8 | 32 bytes | 0 | 4: `func_80296A28`, [func\_802A2388](../src/code_802947B4_1E91F68/func_802A2388.c "[[func_802A2388]]"), [updateEffectSpawns](../progress/src/updateEffectSpawns.c "[[updateEffectSpawns]]"), [func\_802A28B8](../src/code_802947B4_1E91F68/func_802A28B8.c "[[func_802A28B8]]") |
| `S_D_8004DB48` | 7 | 16 bytes | 0 | 4: [sndStartVoiceInSlot](../progress/src/sndStartVoiceInSlot.c "[[sndStartVoiceInSlot]]"), [func\_801084D0](../src/code_80103060_0090D0/func_801084D0.c "[[func_801084D0]]"), [func\_80108568](../src/code_80103060_009168/func_80108568.c "[[func_80108568]]"), [sndMarkSlotsStopping](../progress/src/sndMarkSlotsStopping.c "[[sndMarkSlotsStopping]]") |
| `S_D_8000031C` | 6 | 11 bytes | 0 | 4: [func\_80103060](../src/code_80103060/func_80103060.c "[[func_80103060]]"), [drawTextScreenFrame](../progress/src/drawTextScreenFrame.c "[[drawTextScreenFrame]]"), [writeSaveFile](../progress/src/writeSaveFile.c "[[writeSaveFile]]"), [loadSaveFile](../progress/src/loadSaveFile.c "[[loadSaveFile]]") |
| `S_runReverbFilter_arg0` | 6 | 37 bytes | 0 | 4: [runReverbFilter](../progress/src/runReverbFilter.c "[[runReverbFilter]]"), [buildReverbDelayCmds](../progress/src/buildReverbDelayCmds.c "[[buildReverbDelayCmds]]"), [saveReverbBuffer](../progress/src/saveReverbBuffer.c "[[saveReverbBuffer]]"), [loadReverbBuffer](../progress/src/loadReverbBuffer.c "[[loadReverbBuffer]]") |
| `S_func_8021E744_arg0` | 6 | 16 bytes | 1 | 4: `func_8021E744`, [emitNodeDisplayList](../progress/src/emitNodeDisplayList.c "[[emitNodeDisplayList]]"), [func\_8021F43C](../src/code_8021D4C0_1E0F01C/func_8021F43C.c "[[func_8021F43C]]"), [drawNodeList](../progress/src/drawNodeList.c "[[drawNodeList]]") |
| `S_func_80246684_arg0` | 6 | 140 bytes | 0 | 4: [updateTriggerZones](../progress/src/updateTriggerZones.c "[[updateTriggerZones]]"), [func\_80245DE0](../src/code_8021D4C0_1E359C0/func_80245DE0.c "[[func_80245DE0]]"), [loadSceneRecords](../progress/src/loadSceneRecords.c "[[loadSceneRecords]]"), [func\_80246684](../src/code_8021D4C0_1E36264/func_80246684.c "[[func_80246684]]") |
| `S_drawTrailSegment_arg0` | 5 | 20 bytes | 0 | 4: [drawTrailSegment](../progress/src/drawTrailSegment.c "[[drawTrailSegment]]"), [updateSparkTrail](../progress/src/updateSparkTrail.c "[[updateSparkTrail]]"), [drawFadingEffect](../progress/src/drawFadingEffect.c "[[drawFadingEffect]]"), [drawGlowTrail](../progress/src/drawGlowTrail.c "[[drawGlowTrail]]") |
| `S_func_8022F630_arg0` | 4 | 12 bytes | 0 | 4: `func_8022F630`, [func\_8022F8B4](../src/code_8021D4C0_1E1F494/func_8022F8B4.c "[[func_8022F8B4]]"), [func\_8022F970](../src/code_8021D4C0_1E1F550/func_8022F970.c "[[func_8022F970]]"), [func\_8023DCBC](../src/code_8021D4C0_1E2D89C/func_8023DCBC.c "[[func_8023DCBC]]") |
| `S_D_8005EA70` | 4 | 16 bytes | 0 | 4: [func\_80234C50](../src/code_8021D4C0_1E24830/func_80234C50.c "[[func_80234C50]]"), [func\_80234CE8](../src/code_8021D4C0_1E248C8/func_80234CE8.c "[[func_80234CE8]]"), `func_80234DC8`, [collectSphereFaceContacts](../progress/src/collectSphereFaceContacts.c "[[collectSphereFaceContacts]]") |
| `S_fragScroll` | 4 | 13 bytes | 0 | 4: [func\_80241E6C](../src/code_8021D4C0_1E31A4C/func_80241E6C.c "[[func_80241E6C]]"), [updatePaletteCycles](../progress/src/updatePaletteCycles.c "[[updatePaletteCycles]]"), [func\_802420E0](../src/code_8021D4C0_1E31A8C/func_802420E0.c "[[func_802420E0]]"), `func_802421A4` |
| `S_func_8026A828_ret` | 4 | 22 bytes | 0 | 4: [spawnSlotObject](../progress/src/spawnSlotObject.c "[[spawnSlotObject]]"), [func\_8026A828](../progress/src/func_8026A828.c "[[func_8026A828]]"), `func_80285B4C`, [sceneRunCommand](../progress/src/sceneRunCommand.c "[[sceneRunCommand]]") |
| `S_levelSelectEntries` | 4 | 8 bytes | 0 | 4: [updateLevelSelectMenu](../progress/src/updateLevelSelectMenu.c "[[updateLevelSelectMenu]]"), [drawItemMenu](../progress/src/drawItemMenu.c "[[drawItemMenu]]"), [initLevelSelect](../progress/src/initLevelSelect.c "[[initLevelSelect]]"), [func\_8025FD6C](../src/code_80255E40/func_8025FD6C.c "[[func_8025FD6C]]") |
| `S_fragChannels` | 4 | 16 bytes | 0 | 4: [drawFragmentEffects](../progress/src/drawFragmentEffects.c "[[drawFragmentEffects]]"), [func\_802D5864](../src/code_802D0614_1EC5444/func_802D5864.c "[[func_802D5864]]"), [func\_802D5B40](../src/code_802D0614_1EC5720/func_802D5B40.c "[[func_802D5B40]]"), [func\_802D5D18](../src/code_802D0614_1EC58F8/func_802D5D18.c "[[func_802D5D18]]") |
| `S_D_8001E5B0` | 3 | 12 bytes | 0 | 4: [playPositionalSound](../progress/src/playPositionalSound.c "[[playPositionalSound]]"), [func\_80109450](../src/code_80103060_009F18/func_80109450.c "[[func_80109450]]"), [updatePositionalSound](../progress/src/updatePositionalSound.c "[[updatePositionalSound]]"), [setTableEntryValue](../progress/src/setTableEntryValue.c "[[setTableEntryValue]]") |
| `S_D_8004E120` | 3 | 12 bytes | 0 | 4: [audioManagerInit](../progress/src/audioManagerInit.c "[[audioManagerInit]]"), `func_8010B17C`, [audioNodeListInit](../progress/src/audioNodeListInit.c "[[audioNodeListInit]]"), [func\_8010B354](../src/code_80103060_00BF54/func_8010B354.c "[[func_8010B354]]") |
| `S_func_802367B4_ret` | 3 | 6 bytes | 0 | 4: [transformModelVerts](../progress/src/transformModelVerts.c "[[transformModelVerts]]"), [markVisibleFaces](../progress/src/markVisibleFaces.c "[[markVisibleFaces]]"), [func\_80225484](../src/code_8021D4C0_1E15064/func_80225484.c "[[func_80225484]]"), [transformRegionVerts](../progress/src/transformRegionVerts.c "[[transformRegionVerts]]") |
| `S_D_80059890_0` | 3 | 8 bytes | 0 | 4: [func\_802305A0](../src/code_8021D4C0_1E20180/func_802305A0.c "[[func_802305A0]]"), `func_80230AA8`, [func\_80230BF4](../src/code_8021D4C0_1E207D4/func_80230BF4.c "[[func_80230BF4]]"), [func\_80230C88](../src/code_8021D4C0_1E207D4/func_80230C88.c "[[func_80230C88]]") |
| `S_D_80069730` | 3 | 3 bytes | 1 | 4: [loadModelStreamParams](../progress/src/loadModelStreamParams.c "[[loadModelStreamParams]]"), `func_802383C0`, [buildObjectLights](../progress/src/buildObjectLights.c "[[buildObjectLights]]"), [sceneRunCommand](../progress/src/sceneRunCommand.c "[[sceneRunCommand]]") |
| `S_func_8025DD0C_arg0` | 3 | 62 bytes | 0 | 4: `func_8024727C`, [func\_8025DD0C](../src/code_80255E40/func_8025DD0C.c "[[func_8025DD0C]]"), [func\_8025DD44](../src/code_80255E40/func_8025DD44.c "[[func_8025DD44]]"), [spawnEffectSetParts](../progress/src/spawnEffectSetParts.c "[[spawnEffectSetParts]]") |
| `S_D_8007D100` | 3 | 24 bytes | 0 | 4: [func\_802D3DB8](../src/code_802D0614_1EC38A4/func_802D3DB8.c "[[func_802D3DB8]]"), [func\_802D4334](../src/code_802D0614_1EC3F14/func_802D4334.c "[[func_802D4334]]"), [drawFragmentEffects](../progress/src/drawFragmentEffects.c "[[drawFragmentEffects]]"), `func_802D5990` |
| `S_D_8004AE00` | 2 | 8 bytes | 0 | 4: `func_80104A5C`, [func\_80104C50](../src/code_80103060_005850/func_80104C50.c "[[func_80104C50]]"), [func\_80104CFC](../src/code_80103060_0058FC/func_80104CFC.c "[[func_80104CFC]]"), [buildChunkTable](../progress/src/buildChunkTable.c "[[buildChunkTable]]") |
| `S_func_80115C90_arg0` | 2 | 8 bytes | 0 | 4: [func\_80105CAC](../src/code_80103060_0068AC/func_80105CAC.c "[[func_80105CAC]]"), [func\_80105D98](../src/code_80103060_006998/func_80105D98.c "[[func_80105D98]]"), [func\_80105EE8](../src/code_80103060_006AE8/func_80105EE8.c "[[func_80105EE8]]"), [func\_80115C90](../src/code_80103060_016890/func_80115C90.c "[[func_80115C90]]") |
| `S_D_8004DF42` | 2 | 2 bytes | 0 | 4: [func\_80108D10](../src/code_80103060_0098DC/func_80108D10.c "[[func_80108D10]]"), [func\_8010A05C](../src/code_80103060_00A678/func_8010A05C.c "[[func_8010A05C]]"), [beginLevelLoad](../progress/src/beginLevelLoad.c "[[beginLevelLoad]]"), [resetSceneState](../progress/src/resetSceneState.c "[[resetSceneState]]") |
| `S_pathPendingGoal` | 2 | 4 bytes | 0 | 4: [updateWalkerPath](../progress/src/updateWalkerPath.c "[[updateWalkerPath]]"), [requestPathNextNode](../progress/src/requestPathNextNode.c "[[requestPathNextNode]]"), [func\_80274CD0](../src/code_8026C95C_1E648B0/func_80274CD0.c "[[func_80274CD0]]"), [func\_80275578](../src/code_8026C95C_1E65158/func_80275578.c "[[func_80275578]]") |
| `S_drawWrappedText_arg0` | 2 | 2 bytes | 0 | 4: [drawWrappedText](../progress/src/drawWrappedText.c "[[drawWrappedText]]"), [updateTextScroll](../progress/src/updateTextScroll.c "[[updateTextScroll]]"), [drawTextLines](../progress/src/drawTextLines.c "[[drawTextLines]]"), [drawStaticTextLines](../progress/src/drawStaticTextLines.c "[[drawStaticTextLines]]") |
| `S_paletteIndexMap` | 2 | 33 bytes | 0 | 4: [func\_802262A4](../src/code_8021D4C0_1E15E84/func_802262A4.c "[[func_802262A4]]"), [func\_80241E6C](../src/code_8021D4C0_1E31A4C/func_80241E6C.c "[[func_80241E6C]]"), [updatePaletteCycles](../progress/src/updatePaletteCycles.c "[[updatePaletteCycles]]"), [func\_8024F740](../src/code_8021D4C0_1E3F320/func_8024F740.c "[[func_8024F740]]") |
| `S_D_8002D180` | 2 | 16 bytes | 0 | 4: [updateTextScroll](../progress/src/updateTextScroll.c "[[updateTextScroll]]"), [drawTextLines](../progress/src/drawTextLines.c "[[drawTextLines]]"), [drawStaticTextLines](../progress/src/drawStaticTextLines.c "[[drawStaticTextLines]]"), [func\_802D8010](../src/code_802D7DD0/func_802D8010.c "[[func_802D8010]]") |
| `S_func_8022F9D8_arg0` | 2 | 12 bytes | 0 | 4: `func_8022F9D8`, `func_8023D030`, [updateActorAnimSlots](../progress/src/updateActorAnimSlots.c "[[updateActorAnimSlots]]"), [queueEffectRequest](../progress/src/queueEffectRequest.c "[[queueEffectRequest]]") |
| `S_savedShades` | 2 | 8 bytes | 0 | 4: `func_80236B64`, [applyPointLight](../progress/src/applyPointLight.c "[[applyPointLight]]"), [func\_80237708](../src/code_8021D4C0_1E272E8/func_80237708.c "[[func_80237708]]"), [addSpotLightToRooms](../progress/src/addSpotLightToRooms.c "[[addSpotLightToRooms]]") |
| `S_D_80075F68` | 2 | 17 bytes | 0 | 4: [func\_8026E1F0](../src/code_8026C95C_1E5DDD0/func_8026E1F0.c "[[func_8026E1F0]]"), [func\_8026E230](../src/code_8026C95C_1E5DE10/func_8026E230.c "[[func_8026E230]]"), [writeSaveFile](../progress/src/writeSaveFile.c "[[writeSaveFile]]"), [loadSaveFile](../progress/src/loadSaveFile.c "[[loadSaveFile]]") |
| `S_D_8007BF30` | 2 | 8 bytes | 0 | 4: `func_802CF620`, [loadEntityRecord](../progress/src/loadEntityRecord.c "[[loadEntityRecord]]"), [modelSlotRequest](../progress/src/modelSlotRequest.c "[[modelSlotRequest]]"), [func\_802D0FFC](../src/code_802D0614_1EC0BDC/func_802D0FFC.c "[[func_802D0FFC]]") |
| `S_D_800321A8` | 21 | 100 bytes | 0 | 3: [updatePlayerSweptMove](../progress/src/updatePlayerSweptMove.c "[[updatePlayerSweptMove]]"), `func_80273E28`, [func\_80276424](../src/code_8026C95C_1E66004/func_80276424.c "[[func_80276424]]") |
| `S_func_8023D030_arg2` | 16 | 62 bytes | 0 | 3: `func_8023D030`, [func\_8023EE74](../src/code_8021D4C0_1E2EA54/func_8023EE74.c "[[func_8023EE74]]"), [matrixToQuat](../progress/src/matrixToQuat.c "[[matrixToQuat]]") |
| `S_func_8029E488_arg0` | 16 | 116 bytes | 0 | 3: `func_8029DEF4`, [func\_8029E488](../src/code_802947B4_1E8DAD4/func_8029E488.c "[[func_8029E488]]"), [sceneRunCommand](../progress/src/sceneRunCommand.c "[[sceneRunCommand]]") |
| `S_gSwirlEffect_0` | 15 | 8,220 bytes | 0 | 3: [ensureSwirlEffect](../progress/src/ensureSwirlEffect.c "[[ensureSwirlEffect]]"), [updateSwirlEffect](../progress/src/updateSwirlEffect.c "[[updateSwirlEffect]]"), [func\_80295D78](../src/code_802947B4_1E85958/func_80295D78.c "[[func_80295D78]]") |
| `S_gSwirlEffectAlt_0` | 15 | 8,220 bytes | 0 | 3: [initSwirlEffect](../progress/src/initSwirlEffect.c "[[initSwirlEffect]]"), [updateSwirlPhases](../progress/src/updateSwirlPhases.c "[[updateSwirlPhases]]"), [func\_802965A0](../src/code_802947B4_1E86180/func_802965A0.c "[[func_802965A0]]") |
| `S_func_802383C0_arg0` | 14 | 128 bytes | 0 | 3: `func_802383C0`, [collectFragLightsForObject](../progress/src/collectFragLightsForObject.c "[[collectFragLightsForObject]]"), [buildObjectLights](../progress/src/buildObjectLights.c "[[buildObjectLights]]") |
| `S_func_80250C2C_arg0` | 14 | 184 bytes | 0 | 3: `func_80250C2C`, [func\_80250D5C](../src/code_8021D4C0_1E4093C/func_80250D5C.c "[[func_80250D5C]]"), [func\_80250E38](../src/code_8021D4C0_1E40A18/func_80250E38.c "[[func_80250E38]]") |
| `S_func_802A7D38_arg0` | 12 | 156 bytes | 0 | 3: `func_802A7D38`, `func_802B28E4`, `func_802B339C` |
| `S_buildReverbDelayCmds_arg1` | 11 | 40 bytes | 0 | 3: [runReverbFilter](../progress/src/runReverbFilter.c "[[runReverbFilter]]"), [buildReverbDelayCmds](../progress/src/buildReverbDelayCmds.c "[[buildReverbDelayCmds]]"), [func\_80113040](../src/code_80103060_013C40/func_80113040.c "[[func_80113040]]") |
| `S_D_8007C2A0` | 11 | 64 bytes | 0 | 3: [func\_802D688C](../src/code_802D0614_1EC646C/func_802D688C.c "[[func_802D688C]]"), [func\_802D6990](../src/code_802D0614_1EC6570/func_802D6990.c "[[func_802D6990]]"), [func\_802D69E0](../src/code_802D0614_1EC65C0/func_802D69E0.c "[[func_802D69E0]]") |
| `S_func_8010F160_arg0` | 10 | 80 bytes | 0 | 3: `func_8010F160`, [alSynAddPlayer](../src/code_80103060_010A10/alSynAddPlayer.c "[[alSynAddPlayer]]"), [func\_80110A50](../src/code_80103060_011650/func_80110A50.c "[[func_80110A50]]") |
| `S_stepFacePlanes` | 10 | 40 bytes | 0 | 3: [clipBoxToStepPlanes](../progress/src/clipBoxToStepPlanes.c "[[clipBoxToStepPlanes]]"), `func_802327B4`, [buildFacePlane](../progress/src/buildFacePlane.c "[[buildFacePlane]]") |
| `S_func_8024727C_arg0` | 10 | 132 bytes | 0 | 3: `func_8024727C`, [spawnEffectSetParts](../progress/src/spawnEffectSetParts.c "[[spawnEffectSetParts]]"), [func\_8026B75C](../src/code_80255E40_1E5A3DC/func_8026B75C.c "[[func_8026B75C]]") |
| `S_func_80250C2C_arg1` | 9 | 148 bytes | 0 | 3: `func_80250C2C`, [func\_80250DC4](../src/code_8021D4C0_1E409A4/func_80250DC4.c "[[func_80250DC4]]"), [func\_80250E38](../src/code_8021D4C0_1E40A18/func_80250E38.c "[[func_80250E38]]") |
| `S_func_802A381C_arg0` | 9 | 116 bytes | 0 | 3: [func\_802A376C](../src/code_802947B4_1E9334C/func_802A376C.c "[[func_802A376C]]"), [func\_802A381C](../src/code_802947B4_1E933FC/func_802A381C.c "[[func_802A381C]]"), [func\_802A3868](../src/code_802947B4_1E933FC/func_802A3868.c "[[func_802A3868]]") |
| `S_func_802B3330_arg0` | 9 | 104 bytes | 0 | 3: [func\_802B3330](../src/code_802947B4_1EA2F10/func_802B3330.c "[[func_802B3330]]"), [func\_802B4194](../src/code_802947B4_1EA3D74/func_802B4194.c "[[func_802B4194]]"), `func_802B5A60` |
| `S_D_8004DAE0` | 8 | 928 bytes | 0 | 3: [audioInit](../progress/src/audioInit.c "[[audioInit]]"), `func_80108908`, `func_8010F160` |
| `S_paletteCycles` | 8 | 12 bytes | 0 | 3: [func\_80241DC0](../src/code_8021D4C0_1E319A0/func_80241DC0.c "[[func_80241DC0]]"), [func\_80241EAC](../src/code_8021D4C0_1E31A8C/func_80241EAC.c "[[func_80241EAC]]"), [updatePaletteCycles](../progress/src/updatePaletteCycles.c "[[updatePaletteCycles]]") |
| `S_D_8004B44C` | 7 | 28 bytes | 0 | 3: [func\_80106E34](../src/code_80103060_007A34/func_80106E34.c "[[func_80106E34]]"), [func\_80106F38](../src/code_80103060_007B38/func_80106F38.c "[[func_80106F38]]"), [func\_80107018](../src/code_80103060_007C18/func_80107018.c "[[func_80107018]]") |
| `S_audioManagerInit_arg0` | 7 | 36 bytes | 0 | 3: [audioManagerInit](../progress/src/audioManagerInit.c "[[audioManagerInit]]"), [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [initFxPreset](../progress/src/initFxPreset.c "[[initFxPreset]]") |
| `S_D_800512D8` | 7 | 26 bytes | 0 | 3: `func_8011A738`, [func\_8011B460](../progress/src/func_8011B460.c "[[func_8011B460]]"), [func\_8011B51C](../src/code_80103060_01C11C/func_8011B51C.c "[[func_8011B51C]]") |
| `S_gSpiritColor` | 7 | 16 bytes | 0 | 3: `func_80296A28`, [updateSpiritHoming](../progress/src/updateSpiritHoming.c "[[updateSpiritHoming]]"), [updateSpiritGlow](../progress/src/updateSpiritGlow.c "[[updateSpiritGlow]]") |
| `S_spawnEffectNode_arg2` | 7 | 24 bytes | 0 | 3: [spawnEffectNode](../progress/src/spawnEffectNode.c "[[spawnEffectNode]]"), [func\_802A6334](../src/code_802947B4_1E95F14/func_802A6334.c "[[func_802A6334]]"), `func_802A6650` |
| `S_D_80061990` | 6 | 24 bytes | 0 | 3: [func\_80236570](../src/code_8021D4C0_1E26150/func_80236570.c "[[func_80236570]]"), [func\_802365B8](../src/code_8021D4C0_1E26198/func_802365B8.c "[[func_802365B8]]"), [func\_802366D0](../src/code_8021D4C0_1E262B0/func_802366D0.c "[[func_802366D0]]") |
| `S_requestActorSoundNode_arg2` | 6 | 48 bytes | 0 | 3: [func\_802B87E8](../src/code_802947B4_1EA83C8/func_802B87E8.c "[[func_802B87E8]]"), [spawnHitSparkEffects](../progress/src/spawnHitSparkEffects.c "[[spawnHitSparkEffects]]"), [emitBurstSparks](../progress/src/emitBurstSparks.c "[[emitBurstSparks]]") |
| `S_listAppend_arg1` | 5 | 12 bytes | 0 | 3: [listAppend](../progress/src/listAppend.c "[[listAppend]]"), [func\_80107424](../src/code_80103060_008024/func_80107424.c "[[func_80107424]]"), [mapObjectPages](../progress/src/mapObjectPages.c "[[mapObjectPages]]") |
| `S_D_8004E130` | 5 | 20 bytes | 0 | 3: [audioManagerInit](../progress/src/audioManagerInit.c "[[audioManagerInit]]"), `func_8010B17C`, [func\_8010B354](../src/code_80103060_00BF54/func_8010B354.c "[[func_8010B354]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: `func_80110784`, [alSaveNew](../src/code_80103060_011ED8/alSaveNew.c "[[alSaveNew]]"), [func\_801131C0](../src/code_80103060_013DC0/func_801131C0.c "[[func_801131C0]]") |
| `S_effectColor` | 4 | 4 bytes | 0 | 3: [func\_80292DC0](../src/code_8026C95C_1E829A0/func_80292DC0.c "[[func_80292DC0]]"), [func\_802947B4](../src/code_802947B4/func_802947B4.c "[[func_802947B4]]"), [effectDrawSwirl](../progress/src/effectDrawSwirl.c "[[effectDrawSwirl]]") |
| `S_gSwirlColor` | 4 | 4 bytes | 0 | 3: [func\_80292DC0](../src/code_8026C95C_1E829A0/func_80292DC0.c "[[func_80292DC0]]"), [updateSwirlEffect](../progress/src/updateSwirlEffect.c "[[updateSwirlEffect]]"), [updateSwirlPhases](../progress/src/updateSwirlPhases.c "[[updateSwirlPhases]]") |
| `S_D_8004CA1C` | 3 | 8 bytes | 0 | 3: [findPageTableEntry](../progress/src/findPageTableEntry.c "[[findPageTableEntry]]"), [func\_80106F38](../src/code_80103060_007B38/func_80106F38.c "[[func_80106F38]]"), [func\_80107018](../src/code_80103060_007C18/func_80107018.c "[[func_80107018]]") |
| `S_D_80059410` | 3 | 12 bytes | 0 | 3: [func\_80225D28](../src/code_8021D4C0_1E15908/func_80225D28.c "[[func_80225D28]]"), [func\_80226B74](../src/code_8021D4C0_1E16754/func_80226B74.c "[[func_80226B74]]"), [drawStepHeightMesh](../progress/src/drawStepHeightMesh.c "[[drawStepHeightMesh]]") |
| `S_D_8005E9B0` | 3 | 12 bytes | 0 | 3: [func\_80232310](../src/code_8021D4C0_1E21E84/func_80232310.c "[[func_80232310]]"), [walkRegionTree](../progress/src/walkRegionTree.c "[[walkRegionTree]]"), `func_80232664` |
| `S_func_8023A208_arg0` | 3 | 22 bytes | 0 | 3: [func\_8023A208](../progress/src/func_8023A208.c "[[func_8023A208]]"), [func\_8023A864](../src/code_8021D4C0_1E2A444/func_8023A864.c "[[func_8023A864]]"), [func\_8023A8A0](../progress/src/func_8023A8A0.c "[[func_8023A8A0]]") |
| `S_D_00200468` | 3 | 12 bytes | 0 | 3: [func\_8026A828](../progress/src/func_8026A828.c "[[func_8026A828]]"), [func\_80296840](../src/code_802947B4_1E86420/func_80296840.c "[[func_80296840]]"), [effectSampleTexture](../progress/src/effectSampleTexture.c "[[effectSampleTexture]]") |
| `S_D_8007B220` | 3 | 12 bytes | 0 | 3: `func_8028BDA0`, [func\_8028BFF8](../src/code_8026C95C_1E7BBD8/func_8028BFF8.c "[[func_8028BFF8]]"), [func\_8028C208](../src/code_8026C95C_1E7BDE8/func_8028C208.c "[[func_8028C208]]") |
| `S_D_002169F0` | 3 | 12 bytes | 0 | 3: [func\_802B2A48](../progress/src/func_802B2A48.c "[[func_802B2A48]]"), [func\_802B3758](../src/code_802947B4_1EA3338/func_802B3758.c "[[func_802B3758]]"), [func\_802B50D0](../progress/src/func_802B50D0.c "[[func_802B50D0]]") |
| `S_D_8007BDA8` | 3 | 12 bytes | 1 | 3: [updateAnchorCollision](../progress/src/updateAnchorCollision.c "[[updateAnchorCollision]]"), [func\_802BE3D8](../src/code_802B9794/func_802BE3D8.c "[[func_802BE3D8]]"), [func\_802BFE08](../progress/src/func_802BFE08.c "[[func_802BFE08]]") |
| `S_D_80045640` | 3 | 6 bytes | 0 | 3: [updateTargetImageBank](../progress/src/updateTargetImageBank.c "[[updateTargetImageBank]]"), [loadLevelVariant](../progress/src/loadLevelVariant.c "[[loadLevelVariant]]"), [func\_802BFE08](../progress/src/func_802BFE08.c "[[func_802BFE08]]") |
| `S_D_80050438` | 2 | 8 bytes | 0 | 3: `func_80116010`, `func_801168A0`, `__osTimerServicesInit` |
| `S_D_80059200` | 2 | 512 bytes | 0 | 3: [func\_80225CD0](../src/code_8021D4C0_1E158B0/func_80225CD0.c "[[func_80225CD0]]"), [collectVisibleRegionFaces](../progress/src/collectVisibleRegionFaces.c "[[collectVisibleRegionFaces]]"), [func\_802262A4](../src/code_8021D4C0_1E15E84/func_802262A4.c "[[func_802262A4]]") |
| `S_streamBuffers` | 2 | 8 bytes | 0 | 3: [startLevelStreamLoad](../progress/src/startLevelStreamLoad.c "[[startLevelStreamLoad]]"), [scaleStreamRows](../progress/src/scaleStreamRows.c "[[scaleStreamRows]]"), [func\_802BFE08](../progress/src/func_802BFE08.c "[[func_802BFE08]]") |
| `S_D_80075B40` | 2 | 4 bytes | 0 | 3: `func_80246F50`, [func\_8026A800](../src/code_80255E40_1E5A3DC/func_8026A800.c "[[func_8026A800]]"), [func\_8026A828](../progress/src/func_8026A828.c "[[func_8026A828]]") |
| `S_func_8024F654_arg0` | 2 | 128 bytes | 0 | 3: [func\_8024F654](../src/code_8021D4C0_1E3F234/func_8024F654.c "[[func_8024F654]]"), [func\_8024F6D4](../src/code_8021D4C0_1E3F2B4/func_8024F6D4.c "[[func_8024F6D4]]"), [func\_8024F780](../src/code_8021D4C0_1E3F360/func_8024F780.c "[[func_8024F780]]") |
| `S_D_80074C3A` | 2 | 2 bytes | 0 | 3: [updateMenuCursor](../progress/src/updateMenuCursor.c "[[updateMenuCursor]]"), [resetLevelEntryState](../progress/src/resetLevelEntryState.c "[[resetLevelEntryState]]"), [resetSceneState](../progress/src/resetSceneState.c "[[resetSceneState]]") |
| `S_D_80074C50` | 2 | 8 bytes | 0 | 3: [func\_80260510](../src/code_80255E40/func_80260510.c "[[func_80260510]]"), [func\_80260850](../src/code_80255E40/func_80260850.c "[[func_80260850]]"), [collectSpirit](../progress/src/collectSpirit.c "[[collectSpirit]]") |
| `S_func_8026DC18_arg1` | 2 | 46 bytes | 0 | 3: [func\_8026DC18](../src/code_8026C95C_1E5D7F8/func_8026DC18.c "[[func_8026DC18]]"), [func\_8026DF44](../src/code_8026C95C_1E5DB24/func_8026DF44.c "[[func_8026DF44]]"), [func\_8026DFDC](../src/code_8026C95C_1E5DBBC/func_8026DFDC.c "[[func_8026DFDC]]") |
| `S_func_8027368C_arg0` | 2 | 22 bytes | 0 | 3: [func\_8027368C](../src/code_8026C95C_1E6326C/func_8027368C.c "[[func_8027368C]]"), [func\_80276424](../src/code_8026C95C_1E66004/func_80276424.c "[[func_80276424]]"), [updateChaseMotion](../progress/src/updateChaseMotion.c "[[updateChaseMotion]]") |
| `S_D_002177EC` | 2 | 812 bytes | 0 | 3: `func_802A7D38`, [updateEffectParticle](../progress/src/updateEffectParticle.c "[[updateEffectParticle]]"), [func\_802BA180](../src/code_802B9794/func_802BA180.c "[[func_802BA180]]") |
| `S_entityCapacity` | 2 | 4 bytes | 0 | 3: `func_802CF620`, [modelSlotRequest](../progress/src/modelSlotRequest.c "[[modelSlotRequest]]"), [readEntityTable](../progress/src/readEntityTable.c "[[readEntityTable]]") |
| `S_D_8007BEF8` | 2 | 8 bytes | 0 | 3: `func_802CF620`, [modelSlotRequest](../progress/src/modelSlotRequest.c "[[modelSlotRequest]]"), [func\_802D0FFC](../src/code_802D0614_1EC0BDC/func_802D0FFC.c "[[func_802D0FFC]]") |
| `S_D_8007BF00` | 2 | 8 bytes | 0 | 3: `func_802CF620`, [modelSlotRequest](../progress/src/modelSlotRequest.c "[[modelSlotRequest]]"), [func\_802D0FFC](../src/code_802D0614_1EC0BDC/func_802D0FFC.c "[[func_802D0FFC]]") |
| `S_D_8007BF08` | 2 | 8 bytes | 0 | 3: `func_802CF620`, [modelSlotRequest](../progress/src/modelSlotRequest.c "[[modelSlotRequest]]"), [func\_802D0FFC](../src/code_802D0614_1EC0BDC/func_802D0FFC.c "[[func_802D0FFC]]") |
| `S_D_8007BF10` | 2 | 8 bytes | 0 | 3: `func_802CF620`, [modelSlotRequest](../progress/src/modelSlotRequest.c "[[modelSlotRequest]]"), [func\_802D0FFC](../src/code_802D0614_1EC0BDC/func_802D0FFC.c "[[func_802D0FFC]]") |
| `S_D_8007BF18` | 2 | 8 bytes | 0 | 3: `func_802CF620`, [modelSlotRequest](../progress/src/modelSlotRequest.c "[[modelSlotRequest]]"), [func\_802D0FFC](../src/code_802D0614_1EC0BDC/func_802D0FFC.c "[[func_802D0FFC]]") |
| `S_D_8007BF28` | 2 | 8 bytes | 0 | 3: `func_802CF620`, [modelSlotRequest](../progress/src/modelSlotRequest.c "[[modelSlotRequest]]"), [func\_802D0FFC](../src/code_802D0614_1EC0BDC/func_802D0FFC.c "[[func_802D0FFC]]") |
| `S_D_8007DA70` | 2 | 80 bytes | 0 | 3: `func_802D2B40`, [func\_802D6260](../src/code_802D0614_1EC5E40/func_802D6260.c "[[func_802D6260]]"), [func\_802D62B0](../src/code_802D0614_1EC5E90/func_802D62B0.c "[[func_802D62B0]]") |
| `S_D_80045C80` | 2 | 8 bytes | 0 | 3: [func\_802D590C](../src/code_802D0614_1EC5444/func_802D590C.c "[[func_802D590C]]"), `func_802D5990`, [func\_802D5C90](../src/code_802D0614_1EC5870/func_802D5C90.c "[[func_802D5C90]]") |
| `S_func_8026199C_arg0` | 36 | 140 bytes | 0 | 2: [spawnObjectFromDef](../progress/src/spawnObjectFromDef.c "[[spawnObjectFromDef]]"), [func\_8026199C](../src/code_80255E40/func_8026199C.c "[[func_8026199C]]") |
| `S_func_8023A208_arg0_8` | 27 | 84 bytes | 3 | 2: [func\_8023A208](../progress/src/func_8023A208.c "[[func_8023A208]]"), [func\_8023A8A0](../progress/src/func_8023A8A0.c "[[func_8023A8A0]]") |
| `S_activeLights_0` | 24 | 35 bytes | 0 | 2: [emitLightsGfx](../progress/src/emitLightsGfx.c "[[emitLightsGfx]]"), [buildObjectLights](../progress/src/buildObjectLights.c "[[buildObjectLights]]") |
| `S_func_80111470_arg0` | 21 | 76 bytes | 0 | 2: `func_80111470`, [processEnvMixer](../progress/src/processEnvMixer.c "[[processEnvMixer]]") |
| `S_updateEffectParticle_arg0` | 20 | 156 bytes | 0 | 2: [updateEffectParticle](../progress/src/updateEffectParticle.c "[[updateEffectParticle]]"), [freeEffectParticle](../progress/src/freeEffectParticle.c "[[freeEffectParticle]]") |
| `S_func_802A16D4_ret` | 19 | 116 bytes | 0 | 2: [func\_802A16D4](../src/code_802947B4_1E912B4/func_802A16D4.c "[[func_802A16D4]]"), [updateSparkEmitterTimer](../progress/src/updateSparkEmitterTimer.c "[[updateSparkEmitterTimer]]") |
| `S_func_802AAD2C_ret` | 19 | 120 bytes | 0 | 2: [updateSparkEmitterTimer](../progress/src/updateSparkEmitterTimer.c "[[updateSparkEmitterTimer]]"), `func_802AAD2C` |
| `S_D_8004F0F0` | 18 | 304 bytes | 0 | 2: `func_80116790`, `func_80118230` |
| `S_D_800569C4_0` | 18 | 36 bytes | 0 | 2: [allocSpriteRecord](../progress/src/allocSpriteRecord.c "[[allocSpriteRecord]]"), [drawSpriteList](../progress/src/drawSpriteList.c "[[drawSpriteList]]") |
| `S_D_80072CB8` | 18 | 80 bytes | 0 | 2: [func\_80247ECC](../src/code_8021D4C0_1E37AAC/func_80247ECC.c "[[func_80247ECC]]"), [func\_80248210](../progress/src/func_80248210.c "[[func_80248210]]") |
| `S_formatConversion_arg0` | 16 | 53 bytes | 0 | 2: [formatConversion](../progress/src/formatConversion.c "[[formatConversion]]"), [formatIntDigits](../progress/src/formatIntDigits.c "[[formatIntDigits]]") |
| `S_D_80058E20` | 16 | 64 bytes | 0 | 2: [spriteAddBillboard](../progress/src/spriteAddBillboard.c "[[spriteAddBillboard]]"), [drawWorldLabel](../progress/src/drawWorldLabel.c "[[drawWorldLabel]]") |
| `S_frameTasks` | 15 | 176 bytes | 0 | 2: [func\_8021DD60](../src/code_8021D4C0_1E0D940/func_8021DD60.c "[[func_8021DD60]]"), [buildFrameTask](../progress/src/buildFrameTask.c "[[buildFrameTask]]") |
| `S_emitAdpcmLoadCmds_arg0` | 14 | 72 bytes | 0 | 2: [emitAdpcmLoadCmds](../progress/src/emitAdpcmLoadCmds.c "[[emitAdpcmLoadCmds]]"), `func_80119FE4` |
| `S_func_8024136C_arg1` | 14 | 128 bytes | 0 | 2: `func_8024136C`, [transformSegmentToObjectSpace](../progress/src/transformSegmentToObjectSpace.c "[[transformSegmentToObjectSpace]]") |
| `S_func_80254770_arg0` | 14 | 126 bytes | 0 | 2: [updateSlidingPlatform](../progress/src/updateSlidingPlatform.c "[[updateSlidingPlatform]]"), [func\_80254770](../src/code_8021D4C0_1E44350/func_80254770.c "[[func_80254770]]") |
| `S_drawSpiritTrail_arg0` | 13 | 116 bytes | 0 | 2: [drawSpiritTrail](../progress/src/drawSpiritTrail.c "[[drawSpiritTrail]]"), [updateSpiritHoming](../progress/src/updateSpiritHoming.c "[[updateSpiritHoming]]") |
| `S_D_8004DA40` | 12 | 48 bytes | 0 | 2: `func_80107B24`, `func_80107B60` |
| `S_D_8004F0A0` | 12 | 64 bytes | 0 | 2: [func\_801158E0](../src/code_80103060_0164E0/func_801158E0.c "[[func_801158E0]]"), [func\_801159C8](../src/code_80103060_0165C8/func_801159C8.c "[[func_801159C8]]") |
| `S_func_8029EB04_ret` | 12 | 116 bytes | 0 | 2: [func\_8024B434](../src/code_8021D4C0_1E3B014/func_8024B434.c "[[func_8024B434]]"), `func_8029EB04` |
| `S_func_8029F644_ret` | 12 | 116 bytes | 0 | 2: [updateSwitchPairActor](../progress/src/updateSwitchPairActor.c "[[updateSwitchPairActor]]"), [func\_8029F644](../src/code_802947B4_1E8F224/func_8029F644.c "[[func_8029F644]]") |
| `S_D_8003374C` | 11 | 56 bytes | 0 | 2: [emitBoneEffect](../progress/src/emitBoneEffect.c "[[emitBoneEffect]]"), `func_80287484` |
| `S_func_8023CEE0_arg1` | 11 | 76 bytes | 0 | 2: `func_8023CEE0`, `func_8023D030` |
| `S_func_80297748_arg0` | 11 | 96 bytes | 0 | 2: [func\_80297748](../src/code_802947B4_1E87328/func_80297748.c "[[func_80297748]]"), `func_8029798C` |
| `S_updateSparkParticle_arg0` | 11 | 120 bytes | 0 | 2: [updateSparkParticle](../progress/src/updateSparkParticle.c "[[updateSparkParticle]]"), [func\_802AE7D0](../src/code_802947B4_1E9E3B0/func_802AE7D0.c "[[func_802AE7D0]]") |
| `S_func_802AF0B8_arg0` | 11 | 140 bytes | 0 | 2: [func\_802AF0B8](../progress/src/func_802AF0B8.c "[[func_802AF0B8]]"), [func\_802AFD70](../src/code_802947B4_1E9F950/func_802AFD70.c "[[func_802AFD70]]") |
| `S_func_802B1DD8_arg0` | 11 | 120 bytes | 0 | 2: `func_802B1DD8`, `func_802B275C` |
| `S_func_80119FE4_arg0` | 10 | 40 bytes | 0 | 2: [emitAdpcmLoadCmds](../progress/src/emitAdpcmLoadCmds.c "[[emitAdpcmLoadCmds]]"), `func_80119FE4` |
| `S_D_8002DBF0` | 10 | 64 bytes | 0 | 2: [applySpotlight](../progress/src/applySpotlight.c "[[applySpotlight]]"), [addSpotLightToRooms](../progress/src/addSpotLightToRooms.c "[[addSpotLightToRooms]]") |
| `S_updateGlowParticle_arg1` | 10 | 116 bytes | 0 | 2: [updateGlowParticle](../progress/src/updateGlowParticle.c "[[updateGlowParticle]]"), [updateGlowEffect](../progress/src/updateGlowEffect.c "[[updateGlowEffect]]") |
| `S_D_8002D360` | 9 | 36 bytes | 0 | 2: [cameraUpdate](../progress/src/cameraUpdate.c "[[cameraUpdate]]"), [func\_802399E4](../src/code_8021D4C0_1E295C4/func_802399E4.c "[[func_802399E4]]") |
| `S_func_80261CFC_arg0` | 9 | 38 bytes | 0 | 2: [func\_80261CFC](../src/code_80255E40/func_80261CFC.c "[[func_80261CFC]]"), [spawnSourceObject](../progress/src/spawnSourceObject.c "[[spawnSourceObject]]") |
| `S_func_80261428_arg1` | 9 | 38 bytes | 0 | 2: `func_80261428`, `func_80262088` |
| `S_func_802AFD70_arg0` | 9 | 48 bytes | 0 | 2: [func\_802AF0B8](../progress/src/func_802AF0B8.c "[[func_802AF0B8]]"), [func\_802AFD70](../src/code_802947B4_1E9F950/func_802AFD70.c "[[func_802AFD70]]") |
| `S_updateActorGlowEffect_arg0` | 9 | 140 bytes | 0 | 2: [updateActorGlowEffect](../progress/src/updateActorGlowEffect.c "[[updateActorGlowEffect]]"), [func\_802AFE30](../src/code_802947B4_1E9FA10/func_802AFE30.c "[[func_802AFE30]]") |
| `S_D_8004568C` | 9 | 36 bytes | 0 | 2: `func_802C147C`, `func_802C15D4` |
| `S_D_80075B48` | 8 | 496 bytes | 0 | 2: [func\_8026BA68](../progress/src/func_8026BA68.c "[[func_8026BA68]]"), [effectDrawRibbon](../progress/src/effectDrawRibbon.c "[[effectDrawRibbon]]") |
| `S_sndStartVoiceInSlot_arg1` | 7 | 20 bytes | 0 | 2: [sndStartVoiceInSlot](../progress/src/sndStartVoiceInSlot.c "[[sndStartVoiceInSlot]]"), [func\_801084D0](../src/code_80103060_0090D0/func_801084D0.c "[[func_801084D0]]") |
| `S_D_80069758` | 7 | 28 bytes | 0 | 2: [collectFragLightsForObject](../progress/src/collectFragLightsForObject.c "[[collectFragLightsForObject]]"), [lightObjectVertices](../progress/src/lightObjectVertices.c "[[lightObjectVertices]]") |
| `S_func_8024423C_arg0` | 7 | 68 bytes | 0 | 2: [func\_8024423C](../progress/src/func_8024423C.c "[[func_8024423C]]"), [func\_80293208](../progress/src/func_80293208.c "[[func_80293208]]") |
| `S_D_8007B370` | 7 | 16 bytes | 0 | 2: [func\_80292DC0](../src/code_8026C95C_1E829A0/func_80292DC0.c "[[func_80292DC0]]"), [func\_80293208](../progress/src/func_80293208.c "[[func_80293208]]") |
| `S_func_8029A6B8_ret` | 7 | 115 bytes | 0 | 2: `func_80244F0C`, `func_8029A6B8` |
| `S_D_8004A510` | 6 | 140 bytes | 0 | 2: `func_801041C4`, [func\_801042FC](../src/code_80103060_004EFC/func_801042FC.c "[[func_801042FC]]") |
| `S_D_800596F0` | 6 | 24 bytes | 0 | 2: `func_8022B090`, [func\_8022B114](../src/code_8021D4C0_1E1ACF4/func_8022B114.c "[[func_8022B114]]") |
| `S_D_80073330` | 6 | 24 bytes | 0 | 2: [func\_80248D18](../progress/src/func_80248D18.c "[[func_80248D18]]"), [func\_8024938C](../src/code_8021D4C0_1E38F6C/func_8024938C.c "[[func_8024938C]]") |
| `S_func_8026199C_arg0_64` | 6 | 62 bytes | 0 | 2: [spawnObjectFromDef](../progress/src/spawnObjectFromDef.c "[[spawnObjectFromDef]]"), [func\_8026199C](../src/code_80255E40/func_8026199C.c "[[func_8026199C]]") |
| `S_spawnParticle_ret` | 6 | 96 bytes | 0 | 2: [spawnParticle](../progress/src/spawnParticle.c "[[spawnParticle]]"), [updateEffectSpawns](../progress/src/updateEffectSpawns.c "[[updateEffectSpawns]]") |
| `S_func_802A51A8_ret` | 6 | 114 bytes | 0 | 2: [spawnEffectByKind](../progress/src/spawnEffectByKind.c "[[spawnEffectByKind]]"), [func\_802A51A8](../src/code_802947B4_1E94D88/func_802A51A8.c "[[func_802A51A8]]") |
| `S_triggerObjectEffectRing_arg0` | 6 | 96 bytes | 0 | 2: [triggerObjectEffectRing](../progress/src/triggerObjectEffectRing.c "[[triggerObjectEffectRing]]"), `func_802ADCB4` |
| `S_D_8004E070` | 5 | 28 bytes | 0 | 2: [audioManagerInit](../progress/src/audioManagerInit.c "[[audioManagerInit]]"), [func\_8010B054](../src/code_80103060_00BC54/func_8010B054.c "[[func_8010B054]]") |
| `S_D_8004B278` | 5 | 24 bytes | 0 | 2: `func_80106240`, `func_80116C40` |
| `S_gTextScroll` | 5 | 17 bytes | 0 | 2: [updateTextScroll](../progress/src/updateTextScroll.c "[[updateTextScroll]]"), [func\_80228ED0](../src/code_8021D4C0_1E18880/func_80228ED0.c "[[func_80228ED0]]") |
| `S_D_800597C8` | 4 | 16 bytes | 0 | 2: [func\_80103170](../src/code_80103060_003D70/func_80103170.c "[[func_80103170]]"), [setVideoMode](../progress/src/setVideoMode.c "[[setVideoMode]]") |
| `S_D_8004DAD8_0` | 4 | 12 bytes | 0 | 2: [func\_80108BB4](../src/code_80103060_0097B4/func_80108BB4.c "[[func_80108BB4]]"), [func\_80108CDC](../src/code_80103060_0098DC/func_80108CDC.c "[[func_80108CDC]]") |
| `S_D_800286B0` | 4 | 16 bytes | 0 | 2: `func_8011AA2C`, [fftFrameToPcm](../progress/src/fftFrameToPcm.c "[[fftFrameToPcm]]") |
| `S_D_80061A04` | 4 | 4 bytes | 1 | 2: [func\_80236820](../src/code_8021D4C0_1E26400/func_80236820.c "[[func_80236820]]"), `func_802987DC` |
| `S_func_8023E928_arg0` | 4 | 16 bytes | 0 | 2: [func\_8023ECC0](../src/code_8021D4C0_1E2E8A0/func_8023ECC0.c "[[func_8023ECC0]]"), [func\_8023F210](../src/code_8021D4C0_1E2EDF0/func_8023F210.c "[[func_8023F210]]") |
| `S_D_80074E18` | 4 | 5 bytes | 0 | 2: [func\_802621D0](../src/code_80255E40/func_802621D0.c "[[func_802621D0]]"), [spawnEffectByKind](../progress/src/spawnEffectByKind.c "[[spawnEffectByKind]]") |
| `S_layerVectors` | 4 | 28 bytes | 0 | 2: [setupScreenLayers](../progress/src/setupScreenLayers.c "[[setupScreenLayers]]"), [func\_802630C8](../progress/src/func_802630C8.c "[[func_802630C8]]") |
| `S_D_8007B350` | 4 | 4 bytes | 0 | 2: [func\_80292DC0](../src/code_8026C95C_1E829A0/func_80292DC0.c "[[func_80292DC0]]"), [func\_80293208](../progress/src/func_80293208.c "[[func_80293208]]") |
| `S_D_8007BAB4` | 4 | 4 bytes | 0 | 2: `func_80296A28`, [updateGlowSprite](../progress/src/updateGlowSprite.c "[[updateGlowSprite]]") |
| `S_D_8007BAB0` | 4 | 4 bytes | 0 | 2: `func_80296A28`, [updateFadingGlowPart](../progress/src/updateFadingGlowPart.c "[[updateFadingGlowPart]]") |
| `S_D_8007BF48` | 4 | 16 bytes | 0 | 2: [resetLevelEffects](../progress/src/resetLevelEffects.c "[[resetLevelEffects]]"), [resetLevelRuntime](../progress/src/resetLevelRuntime.c "[[resetLevelRuntime]]") |
| `S_D_00218F8C` | 4 | 10 bytes | 0 | 2: [func\_802D2EA4](../src/code_802D0614_1EC2A84/func_802D2EA4.c "[[func_802D2EA4]]"), [updateStatusCode](../progress/src/updateStatusCode.c "[[updateStatusCode]]") |
| `S_D_00218D74` | 4 | 10 bytes | 0 | 2: [pickStatusCode](../progress/src/pickStatusCode.c "[[pickStatusCode]]"), [func\_802D3708](../src/code_802D0614_1EC32E8/func_802D3708.c "[[func_802D3708]]") |
| `S_func_802D5C90_arg1` | 4 | 8 bytes | 0 | 2: `func_802D5990`, [func\_802D5B7C](../src/code_802D0614_1EC575C/func_802D5B7C.c "[[func_802D5B7C]]") |
| `S_D_80075B14` | 4 | 16 bytes | 0 | 2: [writeSaveFile](../progress/src/writeSaveFile.c "[[writeSaveFile]]"), [loadSaveFile](../progress/src/loadSaveFile.c "[[loadSaveFile]]") |
| `S_D_8003188C` | 3 | 4 bytes | 0 | 2: [func\_8010BE98](../src/code_80103060_00CA98/func_8010BE98.c "[[func_8010BE98]]"), [func\_8010E7D8](../src/code_80103060_00E588/func_8010E7D8.c "[[func_8010E7D8]]") |
| `S_func_8010EA80_arg0` | 3 | 12 bytes | 0 | 2: `func_8010EA80`, [func\_8010EBD4](../src/code_80103060_00F7D4/func_8010EBD4.c "[[func_8010EBD4]]") |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../src/code_80103060_011D94/alMainBusNew.c "[[alMainBusNew]]"), [func\_80112280](../src/code_80103060_012E80/func_80112280.c "[[func_80112280]]") |
| `S_func_80110C1C_arg0` | 3 | 32 bytes | 0 | 2: [func\_80110C1C](../src/code_80103060_01181C/func_80110C1C.c "[[func_80110C1C]]"), [alAuxBusNew](../src/code_80103060_011DF0/alAuxBusNew.c "[[alAuxBusNew]]") |
| `S_D_8004EDF0` | 3 | 64 bytes | 0 | 2: [func\_8011412C](../src/code_80103060_014D2C/func_8011412C.c "[[func_8011412C]]"), [func\_80114380](../src/code_80103060_014F80/func_80114380.c "[[func_80114380]]") |
| `S_D_8002D270` | 3 | 12 bytes | 0 | 2: [func\_80230DC0](../src/code_8021D4C0_1E209A0/func_80230DC0.c "[[func_80230DC0]]"), `func_80230DF8` |
| `S_D_8005E8F8` | 3 | 12 bytes | 3 | 2: [func\_80232310](../src/code_8021D4C0_1E21E84/func_80232310.c "[[func_80232310]]"), `func_80232BD8` |
| `S_sweepSegmentAgainstMesh_arg0` | 3 | 12 bytes | 0 | 2: `func_8024059C`, [initSweepSegment](../progress/src/initSweepSegment.c "[[initSweepSegment]]") |
| `S_sweepSegmentAgainstMesh_arg1` | 3 | 12 bytes | 0 | 2: `func_8024059C`, [initSweepSegment](../progress/src/initSweepSegment.c "[[initSweepSegment]]") |
| `S_D_8006A99C` | 3 | 4 bytes | 1 | 2: [func\_80242380](../src/code_8021D4C0_1E31F60/func_80242380.c "[[func_80242380]]"), [emitStepperDisplayList](../progress/src/emitStepperDisplayList.c "[[emitStepperDisplayList]]") |
| `S_func_80246684_arg0_84` | 3 | 22 bytes | 0 | 2: [updateTriggerZones](../progress/src/updateTriggerZones.c "[[updateTriggerZones]]"), [func\_80246684](../src/code_8021D4C0_1E36264/func_80246684.c "[[func_80246684]]") |
| `S_D_8002DB80` | 3 | 16 bytes | 0 | 2: `func_80246C08`, `func_80246DA8` |
| `S_D_80073350` | 3 | 12 bytes | 0 | 2: [func\_802477A0](../src/code_8021D4C0_1E37380/func_802477A0.c "[[func_802477A0]]"), [func\_802478C0](../src/code_8021D4C0_1E374A0/func_802478C0.c "[[func_802478C0]]") |
| `S_D_80073318` | 3 | 12 bytes | 0 | 2: [func\_802477A0](../src/code_8021D4C0_1E37380/func_802477A0.c "[[func_802477A0]]"), [func\_802478C0](../src/code_8021D4C0_1E374A0/func_802478C0.c "[[func_802478C0]]") |
| `S_gFragVelocities` | 3 | 12 bytes | 0 | 2: [updateShatterFragments](../progress/src/updateShatterFragments.c "[[updateShatterFragments]]"), [func\_80248210](../progress/src/func_80248210.c "[[func_80248210]]") |
| `S_func_8024C030_arg0` | 3 | 24 bytes | 0 | 2: [func\_8024C030](../src/code_8021D4C0_1E3BC10/func_8024C030.c "[[func_8024C030]]"), [updateProximityTransition](../progress/src/updateProximityTransition.c "[[updateProximityTransition]]") |
| `S_D_80073370` | 3 | 12 bytes | 0 | 2: [func\_8025008C](../src/code_8021D4C0_1E3FC6C/func_8025008C.c "[[func_8025008C]]"), [updateLookTargetTask](../progress/src/updateLookTargetTask.c "[[updateLookTargetTask]]") |
| `S_D_80073380` | 3 | 12 bytes | 0 | 2: [func\_8025008C](../src/code_8021D4C0_1E3FC6C/func_8025008C.c "[[func_8025008C]]"), [updateLookTargetTask](../progress/src/updateLookTargetTask.c "[[updateLookTargetTask]]") |
| `S_D_80075198` | 3 | 12 bytes | 0 | 2: [func\_80263020](../src/code_80255E40/func_80263020.c "[[func_80263020]]"), [func\_8026304C](../src/code_80255E40/func_8026304C.c "[[func_8026304C]]") |
| `S_D_80036B84` | 3 | 12 bytes | 0 | 2: [spawnSpiritEmitter](../progress/src/spawnSpiritEmitter.c "[[spawnSpiritEmitter]]"), [func\_8029706C](../src/code_802947B4_1E86C4C/func_8029706C.c "[[func_8029706C]]") |
| `S_D_80030F78` | 3 | 12 bytes | 0 | 2: `func_8026671C`, [func\_8026BA68](../progress/src/func_8026BA68.c "[[func_8026BA68]]") |
| `S_D_80030F84` | 3 | 12 bytes | 0 | 2: `func_8026671C`, [func\_8026BA68](../progress/src/func_8026BA68.c "[[func_8026BA68]]") |
| `S_D_002142E8` | 3 | 12 bytes | 0 | 2: `func_80277A34`, [handleStepperModeChange](../progress/src/handleStepperModeChange.c "[[handleStepperModeChange]]") |
| `S_D_002142F4` | 3 | 12 bytes | 0 | 2: `func_80277A34`, [handleStepperModeChange](../progress/src/handleStepperModeChange.c "[[handleStepperModeChange]]") |
| `S_func_80287258_arg0` | 3 | 140 bytes | 0 | 2: [sceneRunCommand](../progress/src/sceneRunCommand.c "[[sceneRunCommand]]"), [func\_802D5400](../src/code_802D0614_1EC4FE0/func_802D5400.c "[[func_802D5400]]") |
| `S_gSwirlOrigin` | 3 | 12 bytes | 0 | 2: [ensureSwirlEffect](../progress/src/ensureSwirlEffect.c "[[ensureSwirlEffect]]"), [initSwirlEffect](../progress/src/initSwirlEffect.c "[[initSwirlEffect]]") |
| `S_D_80036B28` | 3 | 3 bytes | 0 | 2: `func_8029798C`, [updateBillboardParticle](../progress/src/updateBillboardParticle.c "[[updateBillboardParticle]]") |
| `S_D_8007B1B0` | 3 | 12 bytes | 0 | 2: `func_802842C8`, `func_802A1CA4` |
| `S_D_8007BAE8` | 3 | 12 bytes | 3 | 2: [segmentHitsSphere](../progress/src/segmentHitsSphere.c "[[segmentHitsSphere]]"), `func_802A2A78` |
| `S_D_8007BBC0` | 3 | 12 bytes | 0 | 2: [segmentHitsSphere](../progress/src/segmentHitsSphere.c "[[segmentHitsSphere]]"), `func_802A2A78` |
| `S_D_00217EB8` | 3 | 12 bytes | 0 | 2: [spawnHitSparkEffects](../progress/src/spawnHitSparkEffects.c "[[spawnHitSparkEffects]]"), [emitBurstSparks](../progress/src/emitBurstSparks.c "[[emitBurstSparks]]") |
| `S_D_8007BE64` | 3 | 3 bytes | 0 | 2: `func_802BD554`, [func\_802BE3D8](../src/code_802B9794/func_802BE3D8.c "[[func_802BE3D8]]") |
| `S_D_8007BE38` | 3 | 12 bytes | 0 | 2: [updateGlowObject](../progress/src/updateGlowObject.c "[[updateGlowObject]]"), `func_802BF8EC` |
| `S_D_8007BED8` | 3 | 12 bytes | 3 | 2: `func_802C30D8`, [updateSurfaceContactState](../progress/src/updateSurfaceContactState.c "[[updateSurfaceContactState]]") |
| `S_D_00218414` | 3 | 12 bytes | 0 | 2: [probeSweepLanding](../progress/src/probeSweepLanding.c "[[probeSweepLanding]]"), [func\_802C5D04](../progress/src/func_802C5D04.c "[[func_802C5D04]]") |
| `S_D_00218584` | 3 | 12 bytes | 0 | 2: [func\_802C8B24](../src/code_802BF468/func_802C8B24.c "[[func_802C8B24]]"), [func\_802C8C34](../src/code_802BF468/func_802C8C34.c "[[func_802C8C34]]") |
| `S_D_8007C330` | 3 | 12 bytes | 0 | 2: `func_802D3A80`, [func\_802D3C24](../src/code_802D0614_1EC3660/func_802D3C24.c "[[func_802D3C24]]") |
| `S_func_801046A0_arg1` | 2 | 16 bytes | 0 | 2: `func_801046A0`, [unpInit](../progress/src/unpInit.c "[[unpInit]]") |
| `S_D_8004AE10` | 2 | 8 bytes | 0 | 2: `func_80104A5C`, [func\_80106930](../src/code_80103060_007530/func_80106930.c "[[func_80106930]]") |
| `S_D_8004AE90` | 2 | 8 bytes | 0 | 2: `func_80104A5C`, [musicPlayerUpdate](../progress/src/musicPlayerUpdate.c "[[musicPlayerUpdate]]") |
| `S_D_8004C798` | 2 | 8 bytes | 0 | 2: [listAppend](../progress/src/listAppend.c "[[listAppend]]"), [func\_80107424](../src/code_80103060_008024/func_80107424.c "[[func_80107424]]") |
| `S_D_8001E598` | 2 | 14 bytes | 0 | 2: [musicPlayerUpdate](../progress/src/musicPlayerUpdate.c "[[musicPlayerUpdate]]"), `func_8010F020` |
| `S_D_80031460` | 2 | 12 bytes | 0 | 2: [func\_8010D13C](../src/code_80103060_00DD3C/func_8010D13C.c "[[func_8010D13C]]"), [func\_8010D9EC](../progress/src/func_8010D9EC.c "[[func_8010D9EC]]") |
| `S_D_800313F8` | 2 | 4 bytes | 0 | 2: [func\_8010D9EC](../progress/src/func_8010D9EC.c "[[func_8010D9EC]]"), [func\_80278130](../src/code_8026C95C_1E67D10/func_80278130.c "[[func_80278130]]") |
| `S_D_80058FB4` | 2 | 12 bytes | 0 | 2: [readControllerPakBlock](../progress/src/readControllerPakBlock.c "[[readControllerPakBlock]]"), [readControllerPakBlockAlt](../progress/src/readControllerPakBlockAlt.c "[[readControllerPakBlockAlt]]") |
| `S_emitNodeDisplayList_arg0` | 2 | 8 bytes | 0 | 2: [emitNodeDisplayList](../progress/src/emitNodeDisplayList.c "[[emitNodeDisplayList]]"), [drawNodeList](../progress/src/drawNodeList.c "[[drawNodeList]]") |
| `S_D_800590E0` | 2 | 20 bytes | 0 | 2: [func\_8022251C](../src/code_8021D4C0_1E120FC/func_8022251C.c "[[func_8022251C]]"), [func\_8022254C](../src/code_8021D4C0_1E1212C/func_8022254C.c "[[func_8022254C]]") |
| `S_func_80228CA0_arg1` | 2 | 2 bytes | 0 | 2: [func\_80228CA0](../src/code_8021D4C0_1E18880/func_80228CA0.c "[[func_80228CA0]]"), [updateTextScroll](../progress/src/updateTextScroll.c "[[updateTextScroll]]") |
| `S_D_8005EA04` | 2 | 4 bytes | 0 | 2: [func\_802339EC](../src/code_8021D4C0_1E22D5C/func_802339EC.c "[[func_802339EC]]"), [computeSkinNodeBounds](../progress/src/computeSkinNodeBounds.c "[[computeSkinNodeBounds]]") |
| `S_D_8005E9D0` | 2 | 4 bytes | 0 | 2: [func\_802339EC](../src/code_8021D4C0_1E22D5C/func_802339EC.c "[[func_802339EC]]"), [computeSkinNodeBounds](../progress/src/computeSkinNodeBounds.c "[[computeSkinNodeBounds]]") |
| `S_D_8005EA00` | 2 | 4 bytes | 0 | 2: [func\_802339EC](../src/code_8021D4C0_1E22D5C/func_802339EC.c "[[func_802339EC]]"), [computeSkinNodeBounds](../progress/src/computeSkinNodeBounds.c "[[computeSkinNodeBounds]]") |
| `S_D_8005E9E8` | 2 | 4 bytes | 0 | 2: [func\_802339EC](../src/code_8021D4C0_1E22D5C/func_802339EC.c "[[func_802339EC]]"), [computeSkinNodeBounds](../progress/src/computeSkinNodeBounds.c "[[computeSkinNodeBounds]]") |
| `S_sweepHitProbe` | 2 | 4 bytes | 0 | 2: [runSweepMove](../progress/src/runSweepMove.c "[[runSweepMove]]"), [sweepSphereAgainstMeshes](../progress/src/sweepSphereAgainstMeshes.c "[[sweepSphereAgainstMeshes]]") |
| `S_sweepHitIndex` | 2 | 4 bytes | 0 | 2: [runSweepMove](../progress/src/runSweepMove.c "[[runSweepMove]]"), [sweepSphereAgainstMeshes](../progress/src/sweepSphereAgainstMeshes.c "[[sweepSphereAgainstMeshes]]") |
| `S_func_802473F0_arg0` | 2 | 22 bytes | 0 | 2: [func\_802473F0](../src/code_8021D4C0_1E36FD0/func_802473F0.c "[[func_802473F0]]"), [spawnEffectSetParts](../progress/src/spawnEffectSetParts.c "[[spawnEffectSetParts]]") |
| `S_func_80247948_arg0` | 2 | 16 bytes | 0 | 2: [func\_80247948](../src/code_8021D4C0_1E37528/func_80247948.c "[[func_80247948]]"), [func\_8024E094](../src/code_8021D4C0_1E3DC74/func_8024E094.c "[[func_8024E094]]") |
| `S_onTargetHit_arg0` | 2 | 20 bytes | 0 | 2: [onTargetHit](../progress/src/onTargetHit.c "[[onTargetHit]]"), [checkTargetHit](../progress/src/checkTargetHit.c "[[checkTargetHit]]") |
| `S_func_8024AB48_arg0` | 2 | 22 bytes | 0 | 2: [func\_8024AB48](../src/code_8021D4C0_1E3A728/func_8024AB48.c "[[func_8024AB48]]"), [func\_8024E834](../src/code_8021D4C0_1E3E414/func_8024E834.c "[[func_8024E834]]") |
| `S_updateStepper_arg0` | 2 | 22 bytes | 0 | 2: [updateStepper](../progress/src/updateStepper.c "[[updateStepper]]"), [func\_8025A340](../src/code_80255E40/func_8025A340.c "[[func_8025A340]]") |
| `S_liftSfxTable` | 2 | 8 bytes | 0 | 2: [updateLiftObject](../progress/src/updateLiftObject.c "[[updateLiftObject]]"), [stepLiftPlatform](../progress/src/stepLiftPlatform.c "[[stepLiftPlatform]]") |
| `S_D_80073348` | 2 | 8 bytes | 0 | 2: [func\_8025349C](../src/code_8021D4C0_1E4307C/func_8025349C.c "[[func_8025349C]]"), [func\_802534B0](../src/code_8021D4C0_1E43090/func_802534B0.c "[[func_802534B0]]") |
| `S_gSparkEffects` | 2 | 20 bytes | 0 | 2: `func_8025A3D8`, [updateActorBeamEffects](../progress/src/updateActorBeamEffects.c "[[updateActorBeamEffects]]") |
| `S_func_8025BF58_arg0` | 2 | 12 bytes | 0 | 2: [func\_8025BF58](../src/code_80255E40/func_8025BF58.c "[[func_8025BF58]]"), [func\_8025D4C4](../src/code_80255E40/func_8025D4C4.c "[[func_8025D4C4]]") |
| `S_func_8026DC18_arg1_0` | 2 | 8 bytes | 0 | 2: [func\_8026DF44](../src/code_8026C95C_1E5DB24/func_8026DF44.c "[[func_8026DF44]]"), [func\_8026DFDC](../src/code_8026C95C_1E5DBBC/func_8026DFDC.c "[[func_8026DFDC]]") |
| `S_D_8007B388` | 2 | 8 bytes | 0 | 2: `interpolateKeyTable`, [func\_80293208](../progress/src/func_80293208.c "[[func_80293208]]") |
| `S_func_802A7D38_ret` | 2 | 32 bytes | 0 | 2: `func_802A7D38`, [func\_802BA180](../src/code_802B9794/func_802BA180.c "[[func_802BA180]]") |
| `S_freeEffectNode_arg0_24` | 2 | 8 bytes | 0 | 2: [requestActorSoundNode](../progress/src/requestActorSoundNode.c "[[requestActorSoundNode]]"), [emitDecayingModelSparks](../progress/src/emitDecayingModelSparks.c "[[emitDecayingModelSparks]]") |
| `S_D_80036E30` | 2 | 8 bytes | 0 | 2: [func\_802BA118](../src/code_802B9794/func_802BA118.c "[[func_802BA118]]"), [findSweepTableValue](../progress/src/findSweepTableValue.c "[[findSweepTableValue]]") |
| `S_gLockOnTargets` | 2 | 8 bytes | 0 | 2: [func\_802BFE08](../progress/src/func_802BFE08.c "[[func_802BFE08]]"), [updateLockOnTargets](../progress/src/updateLockOnTargets.c "[[updateLockOnTargets]]") |
| `S_aimCameraAtActor_arg0` | 2 | 22 bytes | 0 | 2: [aimCameraAtActor](../progress/src/aimCameraAtActor.c "[[aimCameraAtActor]]"), [func\_802C8A48](../src/code_802BF468/func_802C8A48.c "[[func_802C8A48]]") |
| `S_D_8007BF20` | 2 | 8 bytes | 0 | 2: `func_802CF620`, [loadEntityRecord](../progress/src/loadEntityRecord.c "[[loadEntityRecord]]") |
| `S_D_002188A0` | 2 | 8 bytes | 0 | 2: `func_802D1F64`, [updateCameraCutscene](../progress/src/updateCameraCutscene.c "[[updateCameraCutscene]]") |
| `S_type6843` | 56 | 128 bytes | 0 | 1: [func\_80293208](../progress/src/func_80293208.c "[[func_80293208]]") |
| `S_type8329` | 56 | 128 bytes | 0 | 1: [func\_802B5D68](../src/code_802947B4_1EA5948/func_802B5D68.c "[[func_802B5D68]]") |
| `S_type8314` | 44 | 128 bytes | 0 | 1: [func\_802B50D0](../progress/src/func_802B50D0.c "[[func_802B50D0]]") |
| `S_type7490` | 40 | 64 bytes | 0 | 1: [func\_802A2E54](../progress/src/func_802A2E54.c "[[func_802A2E54]]") |
| `S_type7552` | 40 | 64 bytes | 0 | 1: [func\_802A3CDC](../progress/src/func_802A3CDC.c "[[func_802A3CDC]]") |
| `S_type7847` | 40 | 64 bytes | 0 | 1: [func\_802A9D24](../progress/src/func_802A9D24.c "[[func_802A9D24]]") |
| `S_type7913` | 40 | 64 bytes | 0 | 1: [func\_802AB484](../progress/src/func_802AB484.c "[[func_802AB484]]") |
| `S_type8215` | 40 | 64 bytes | 0 | 1: [func\_802B1F74](../src/code_802947B4_1EA1B54/func_802B1F74.c "[[func_802B1F74]]") |
| `S_gfxLoadTexTile_arg0` | 30 | 224 bytes | 0 | 1: [gfxLoadTexTile](../progress/src/gfxLoadTexTile.c "[[gfxLoadTexTile]]") |
| `S_type6847` | 28 | 64 bytes | 0 | 1: [func\_80293208](../progress/src/func_80293208.c "[[func_80293208]]") |
| `S_type6872` | 28 | 64 bytes | 0 | 1: [func\_802947B4](../src/code_802947B4/func_802947B4.c "[[func_802947B4]]") |
| `S_type7035` | 28 | 64 bytes | 0 | 1: [updateTrailEffect](../progress/src/updateTrailEffect.c "[[updateTrailEffect]]") |
| `S_type7057` | 28 | 64 bytes | 0 | 1: [func\_80298AF4](../progress/src/func_80298AF4.c "[[func_80298AF4]]") |
| `S_type7082` | 28 | 64 bytes | 0 | 1: [updateGlowParticle](../progress/src/updateGlowParticle.c "[[updateGlowParticle]]") |
| `S_type7252` | 28 | 64 bytes | 0 | 1: [drawSpiritTrail](../progress/src/drawSpiritTrail.c "[[drawSpiritTrail]]") |
| `S_type7380` | 28 | 64 bytes | 0 | 1: [updateSpriteParticle](../progress/src/updateSpriteParticle.c "[[updateSpriteParticle]]") |
| `S_type7388` | 28 | 64 bytes | 0 | 1: [updateParticle](../progress/src/updateParticle.c "[[updateParticle]]") |
| `S_type8272` | 28 | 64 bytes | 0 | 1: [func\_802B3758](../src/code_802947B4_1EA3338/func_802B3758.c "[[func_802B3758]]") |
| `S_type8330` | 28 | 64 bytes | 0 | 1: [func\_802B5D68](../src/code_802947B4_1EA5948/func_802B5D68.c "[[func_802B5D68]]") |
| `S_runSweepMove_arg0` | 25 | 100 bytes | 0 | 1: [runSweepMove](../progress/src/runSweepMove.c "[[runSweepMove]]") |
| `S_readEntityTable_arg0` | 23 | 86 bytes | 0 | 1: [readEntityTable](../progress/src/readEntityTable.c "[[readEntityTable]]") |

The 400 most used of 1,310 layouts.

```c
typedef struct S_D_80044EB0 {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 63 functions; 39 read it as f32; 46 read it as s16; 5 read it as s8; also s8 at 0x1; also s16 at 0x2; also u8 at 0x3 */
    /* 0x04 */ f32 unk_04; /* 53 functions; 14 read it as s16; 21 read it as s32; 6 read it as s8; also u8 at 0x5; also u16 at 0x6; also u8 at 0x7 */
    /* 0x08 */ f32 unk_08; /* 52 functions; 8 read it as s16; 41 read it as s32; also u16 at 0xA; also u8 at 0xB */
    /* 0x0C */ f32 unk_0C; /* 69 functions; 17 read it as s16; also s16 at 0xE */
    /* 0x10 */ f32 unk_10; /* 75 functions; 18 read it as s16; also u16 at 0x12 */
    /* 0x14 */ f32 unk_14; /* 38 functions; 18 read it as s16; 36 read it as s32; also s16 at 0x16 */
    /* 0x18 */ struct S_D_80044EB0 *unk_18; /* 70 functions; 29 read it as f32; 1 read it as s16; also s16 at 0x1A */
    /* 0x1C */ f32 unk_1C; /* 105 functions; 4 read it as s16; 51 read it as s32; 8 read it as s8; also u8 at 0x1D; also u8 at 0x1E */
    /* 0x20 */ struct S_func_80268668_arg0 *unk_20; /* 49 functions; 17 read it as f32; 1 read it as s16 */
    /* 0x24 */ f32 unk_24; /* 187 functions; 57 read it as s32; 1 read it as s8 */
    /* 0x28 */ f32 unk_28; /* 205 functions; 46 read it as s32 */
    /* 0x2C */ f32 unk_2C; /* 179 functions; 52 read it as s32 */
    /* 0x30 */ f32 unk_30; /* 15 functions; 9 read it as s16; also u16 at 0x32 */
    /* 0x34 */ f32 unk_34; /* 13 functions; 2 read it as s16; also u16 at 0x36 */
    /* 0x38 */ f32 unk_38; /* 13 functions; 3 read it as s16; also u16 at 0x3A */
    /* 0x3C */ f32 unk_3C; /* 17 functions; 11 read it as s16; also u8 at 0x3E */
    /* 0x40 */ f32 unk_40; /* 10 functions; 8 read it as s16; 1 read it as s32; also u16 at 0x42 */
    /* 0x44 */ f32 unk_44; /* 12 functions; 2 read it as s16; 4 read it as s32; also u16 at 0x46 */
    /* 0x48 */ f32 unk_48; /* 18 functions; 2 read it as s16; 2 read it as s32; also u16 at 0x4A */
    /* 0x4C */ f32 unk_4C; /* 15 functions */
    /* 0x50 */ f32 unk_50; /* 11 functions; 4 read it as s16; also u16 at 0x52 */
    /* 0x54 */ f32 unk_54; /* 11 functions */
    /* 0x58 */ f32 unk_58; /* 10 functions */
    /* 0x5C */ f32 unk_5C; /* 10 functions */
    /* 0x60 */ f32 unk_60; /* 10 functions */
    /* 0x64 */ struct S_D_80044EB0 *unk_64; /* 50 functions */
    /* 0x68 */ struct S_func_80246834_arg0 *unk_68; /* 15 functions */
    /* 0x6C */ struct S_effectMatrices *unk_6C; /* 39 functions */
    /* 0x70 */ s8 unk_70; /* 1 function */
    /* 0x71 */ s8 unk_71; /* 39 functions */
    /* 0x72 */ s16 unk_72; /* 1 function */
    /* 0x74 */ s8 unk_74; /* 2 functions */
    /* 0x75 */ s8 unk_75; /* 2 functions */
    /* 0x76 */ s8 unk_76; /* 2 functions */
    /* 0x77 */ s8 unk_77; /* 2 functions */
    /* 0x78 */ u16 unk_78; /* 9 functions */
    /* 0x7A */ s16 unk_7A; /* 11 functions */
    /* 0x7C */ s16 unk_7C; /* 3 functions */
    /* 0x7E */ u16 unk_7E; /* 11 functions */
    /* 0x80 */ struct S_D_80036B9C *unk_80; /* 13 functions */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ struct S_D_80044EB0 *unk_88; /* 10 functions */
    /* 0x8C */ u8 unk_8C[0x24];
    /* 0xB0 */ s32 unk_B0; /* 2 functions */
    /* 0xB4 */ u8 unk_B4[0x12];
    /* 0xC6 */ s16 unk_C6; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x40];
    /* 0x108 */ s32 unk_108; /* 2 functions */
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x2];
    /* 0x11E */ s16 unk_11E; /* 2 functions */
    /* 0x120 */ u8 unk_120[0x4];
    /* 0x124 */ s32 unk_124; /* 2 functions */
    /* 0x128 */ u8 unk_128[0x4];
    /* 0x12C */ struct S_D_80044EB0_12C *unk_12C; /* 2 functions */
    /* 0x130 */ u8 unk_130[0x30];
    /* 0x160 */ s32 unk_160; /* 3 functions */
    /* 0x164 */ u8 unk_164[0x12];
    /* 0x176 */ s16 unk_176; /* 2 functions */
    /* 0x178 */ s16 unk_178; /* 2 functions */
    /* 0x17A */ u8 unk_17A[0x3E];
    /* 0x1B8 */ s32 unk_1B8; /* 1 function */
    /* 0x1BC */ u8 unk_1BC[0x54];
    /* 0x210 */ s32 unk_210; /* 1 function */
    /* 0x214 */ u8 unk_214[0x54];
    /* 0x268 */ s32 unk_268; /* 1 function */
    /* 0x26C */ u8 unk_26C[0x54];
    /* 0x2C0 */ s32 unk_2C0; /* 1 function */
    /* 0x2C4 */ u8 unk_2C4[0x54];
    /* 0x318 */ s32 unk_318; /* 1 function */
    /* 0x31C */ u8 unk_31C[0x54];
    /* 0x370 */ s32 unk_370; /* 2 functions */
    /* 0x374 */ u8 unk_374[0xC];
    /* 0x380 */ f32 unk_380; /* 1 function */
    /* 0x384 */ u8 unk_384[0x2];
    /* 0x386 */ s16 unk_386; /* 1 function */
    /* 0x388 */ u8 unk_388[0x8];
    /* 0x390 */ struct S_D_80044EB0_390 *unk_390; /* 1 function */
    /* 0x394 */ s32 unk_394; /* 1 function */
    /* 0x398 */ u8 unk_398[0x30];
    /* 0x3C8 */ s32 unk_3C8; /* 1 function */
    /* 0x3CC */ f32 unk_3CC; /* 1 function */
    /* 0x3D0 */ f32 unk_3D0; /* 1 function */
    /* 0x3D4 */ f32 unk_3D4; /* 1 function */
    /* 0x3D8 */ u8 unk_3D8[0x48];
    /* 0x420 */ s32 unk_420; /* 2 functions */
    /* 0x424 */ u8 unk_424[0x12];
    /* 0x436 */ s16 unk_436; /* 1 function */
    /* 0x438 */ u8 unk_438[0x40];
    /* 0x478 */ s32 unk_478; /* 1 function */
    /* 0x47C */ u8 unk_47C[0x54];
    /* 0x4D0 */ s32 unk_4D0; /* 1 function */
} S_D_80044EB0; /* at least 0x4D4 bytes */
```

```c
typedef struct S_effectMatrices {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 25 functions; 17 read it as s16; also s16 at 0x2; also u8 at 0x3 */
    /* 0x04 */ s16 unk_04; /* 73 functions; 2 read it as f32; 15 read it as s32 */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 20 functions; also s16 at 0xA; also u8 at 0xB */
    /* 0x0C */ struct S_D_80044EB0 *unk_0C; /* 35 functions; 1 read it as f32; 1 read it as s8 */
    /* 0x10 */ struct S_D_80044EB0 *unk_10; /* 30 functions; 1 read it as f32 */
    /* 0x14 */ s8 unk_14; /* 12 functions; 2 read it as f32; 11 read it as s32 */
    /* 0x15 */ u8 unk_15[0x1];
    /* 0x16 */ s16 unk_16; /* 15 functions */
    /* 0x18 */ struct S_D_80044EB0 *unk_18; /* 11 functions; 6 read it as s16; also s16 at 0x1A */
    /* 0x1C */ u16 unk_1C; /* 52 functions; 2 read it as f32; 5 read it as s32 */
    /* 0x1E */ s16 unk_1E; /* 5 functions */
    /* 0x20 */ s16 unk_20; /* 21 functions; 2 read it as f32; 4 read it as s32 */
    /* 0x22 */ s16 unk_22; /* 29 functions */
    /* 0x24 */ f32 unk_24; /* 5 functions; 2 read it as s16; 2 read it as s32 */
    /* 0x28 */ f32 unk_28; /* 9 functions; 1 read it as s16; also s16 at 0x2A */
    /* 0x2C */ u16 unk_2C; /* 17 functions; 6 read it as f32; 3 read it as s32 */
    /* 0x2E */ s16 unk_2E; /* 10 functions */
    /* 0x30 */ struct S_D_8003A4F4 *unk_30; /* 47 functions; 6 read it as f32 */
    /* 0x34 */ struct S_D_800312D0 *unk_34; /* 7 functions; 1 read it as f32 */
    /* 0x38 */ u8 unk_38; /* 19 functions; 1 read it as f32 */
    /* 0x39 */ u8 unk_39; /* 6 functions */
    /* 0x3A */ s8 unk_3A; /* 1 function */
    /* 0x3B */ u8 unk_3B; /* 50 functions */
    /* 0x3C */ u8 unk_3C; /* 28 functions; 1 read it as s32 */
    /* 0x3D */ s8 unk_3D; /* 3 functions */
    /* 0x3E */ s16 unk_3E; /* 17 functions; 5 read it as s8; also u8 at 0x3F */
    /* 0x40 */ u8 unk_40; /* 112 functions; 1 read it as f32; 15 read it as s32 */
    /* 0x41 */ u8 unk_41; /* 3 functions */
    /* 0x42 */ u8 unk_42[0x2];
    /* 0x44 */ struct S_func_802916D8_ret *unk_44; /* 138 functions; 2 read it as f32 */
    /* 0x48 */ struct S_func_8023CD3C_arg0 *unk_48; /* 57 functions; 2 read it as f32 */
    /* 0x4C */ s8 unk_4C; /* 6 functions; 5 read it as s32 */
    /* 0x4D */ u8 unk_4D; /* 1 function */
    /* 0x4E */ s8 unk_4E; /* 1 function */
    /* 0x4F */ s8 unk_4F; /* 13 functions */
    /* 0x50 */ s8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51; /* 5 functions */
    /* 0x52 */ s8 unk_52; /* 1 function */
    /* 0x53 */ s8 unk_53; /* 2 functions */
    /* 0x54 */ u8 unk_54; /* 25 functions */
    /* 0x55 */ s8 unk_55; /* 2 functions */
    /* 0x56 */ s8 unk_56; /* 3 functions */
    /* 0x57 */ s8 unk_57; /* 1 function */
    /* 0x58 */ u8 unk_58; /* 1 function */
    /* 0x59 */ u8 unk_59[0x1];
    /* 0x5A */ s16 unk_5A; /* 16 functions */
    /* 0x5C */ s8 unk_5C; /* 10 functions */
    /* 0x5D */ u8 unk_5D[0x3];
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68; /* 1 function */
    /* 0x69 */ s8 unk_69; /* 2 functions */
    /* 0x6A */ u8 unk_6A[0x2];
    /* 0x6C */ f32 unk_6C; /* 19 functions */
    /* 0x70 */ f32 unk_70; /* 38 functions */
    /* 0x74 */ f32 unk_74; /* 40 functions */
    /* 0x78 */ f32 unk_78; /* 38 functions */
    /* 0x7C */ u8 unk_7C; /* 2 functions */
    /* 0x7D */ u8 unk_7D[0x3];
    /* 0x80 */ f32 unk_80; /* 23 functions */
    /* 0x84 */ f32 unk_84; /* 8 functions */
    /* 0x88 */ u8 unk_88[0x4];
    /* 0x8C */ f32 unk_8C; /* 3 functions */
    /* 0x90 */ u16 unk_90; /* 36 functions */
    /* 0x92 */ u16 unk_92; /* 24 functions */
    /* 0x94 */ u16 unk_94; /* 19 functions */
    /* 0x96 */ u16 unk_96; /* 10 functions; also u8 at 0x97 */
    /* 0x98 */ u16 unk_98; /* 5 functions */
    /* 0x9A */ u16 unk_9A; /* 9 functions */
    /* 0x9C */ s16 unk_9C; /* 20 functions */
    /* 0x9E */ s16 unk_9E; /* 27 functions */
    /* 0xA0 */ u16 unk_A0; /* 21 functions */
    /* 0xA2 */ u16 unk_A2; /* 11 functions */
    /* 0xA4 */ s16 unk_A4; /* 8 functions */
    /* 0xA6 */ s16 unk_A6; /* 10 functions */
    /* 0xA8 */ u16 unk_A8; /* 8 functions */
    /* 0xAA */ u16 unk_AA; /* 6 functions */
    /* 0xAC */ s16 unk_AC; /* 5 functions */
    /* 0xAE */ s16 unk_AE; /* 3 functions */
    /* 0xB0 */ f32 unk_B0; /* 27 functions */
    /* 0xB4 */ f32 unk_B4; /* 27 functions */
    /* 0xB8 */ f32 unk_B8; /* 21 functions */
    /* 0xBC */ f32 unk_BC; /* 20 functions */
    /* 0xC0 */ f32 unk_C0; /* 17 functions */
    /* 0xC4 */ f32 unk_C4; /* 14 functions */
    /* 0xC8 */ f32 unk_C8; /* 11 functions */
    /* 0xCC */ f32 unk_CC; /* 9 functions */
    /* 0xD0 */ f32 unk_D0; /* 9 functions */
    /* 0xD4 */ f32 unk_D4; /* 6 functions */
    /* 0xD8 */ f32 unk_D8; /* 5 functions */
    /* 0xDC */ struct S_D_80044EB0 *unk_DC; /* 6 functions */
    /* 0xE0 */ s16 unk_E0; /* 5 functions */
    /* 0xE2 */ u8 unk_E2; /* 2 functions */
    /* 0xE3 */ u8 unk_E3[0x1];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ struct S_D_80044EB0 *unk_FC; /* 2 functions */
    /* 0x100 */ struct S_D_80044EB0 *unk_100; /* 2 functions */
    /* 0x104 */ struct S_D_80044EB0 *unk_104; /* 2 functions */
    /* 0x108 */ s32 unk_108; /* 11 functions */
    /* 0x10C */ struct S_effectMatrices *unk_10C; /* 71 functions */
    /* 0x110 */ struct S_effectMatrices_110 *unk_110; /* 2 functions */
    /* 0x114 */ struct S_D_800321A8 *unk_114; /* 3 functions */
} S_effectMatrices; /* at least 0x118 bytes */
```

```c
typedef struct S_D_80074E68 {
    /* 0x00 */ f32 unk_00; /* 57 functions; 15 read it as s32 */
    /* 0x04 */ f32 unk_04; /* 57 functions; 15 read it as s32 */
    /* 0x08 */ f32 unk_08; /* 53 functions; 19 read it as s32 */
    /* 0x0C */ f32 unk_0C; /* 5 functions; 1 read it as s32 */
    /* 0x10 */ f32 unk_10; /* 6 functions; 1 read it as s32 */
    /* 0x14 */ f32 unk_14; /* 6 functions; 1 read it as s32 */
    /* 0x18 */ f32 unk_18; /* 10 functions */
    /* 0x1C */ f32 unk_1C; /* 10 functions */
    /* 0x20 */ f32 unk_20; /* 6 functions */
    /* 0x24 */ f32 unk_24; /* 8 functions */
    /* 0x28 */ f32 unk_28; /* 7 functions */
    /* 0x2C */ f32 unk_2C; /* 7 functions */
    /* 0x30 */ f32 unk_30; /* 6 functions */
    /* 0x34 */ f32 unk_34; /* 5 functions */
    /* 0x38 */ f32 unk_38; /* 5 functions */
    /* 0x3C */ f32 unk_3C; /* 15 functions */
    /* 0x40 */ f32 unk_40; /* 13 functions */
    /* 0x44 */ f32 unk_44; /* 13 functions */
    /* 0x48 */ f32 unk_48; /* 13 functions */
    /* 0x4C */ f32 unk_4C; /* 13 functions; also s8 at 0x4D */
    /* 0x50 */ f32 unk_50; /* 13 functions */
    /* 0x54 */ f32 unk_54; /* 13 functions */
    /* 0x58 */ f32 unk_58; /* 13 functions */
    /* 0x5C */ f32 unk_5C; /* 13 functions */
    /* 0x60 */ f32 unk_60; /* 16 functions */
    /* 0x64 */ f32 unk_64; /* 16 functions; 2 read it as s32 */
    /* 0x68 */ f32 unk_68; /* 16 functions */
    /* 0x6C */ struct S_effectMatrices *unk_6C; /* 4 functions; 1 read it as f32 */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ struct S_func_802C1E7C_arg0 *unk_88; /* 4 functions; 1 read it as f32 */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ f32 unk_C8; /* 1 function */
    /* 0xCC */ f32 unk_CC; /* 11 functions */
    /* 0xD0 */ f32 unk_D0; /* 6 functions */
    /* 0xD4 */ f32 unk_D4; /* 7 functions */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ f32 unk_DC; /* 2 functions */
    /* 0xE0 */ f32 unk_E0; /* 8 functions */
    /* 0xE4 */ f32 unk_E4; /* 8 functions */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 2 functions */
    /* 0xFC */ f32 unk_FC; /* 2 functions */
    /* 0x100 */ f32 unk_100; /* 2 functions */
    /* 0x104 */ f32 unk_104; /* 10 functions */
    /* 0x108 */ u8 unk_108[0x50];
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ s32 unk_15C; /* 1 function */
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
    /* 0x16C */ u8 unk_16C[0x4];
    /* 0x170 */ s32 unk_170; /* 1 function */
    /* 0x174 */ u8 unk_174[0x10];
    /* 0x184 */ s32 unk_184; /* 1 function */
    /* 0x188 */ s32 unk_188; /* 1 function */
    /* 0x18C */ u8 unk_18C[0x4];
    /* 0x190 */ s32 unk_190; /* 1 function */
    /* 0x194 */ u8 unk_194[0x4];
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ s8 unk_1A0; /* 1 function */
    /* 0x1A1 */ s8 unk_1A1; /* 1 function */
} S_D_80074E68; /* at least 0x1A2 bytes */
```

```c
typedef struct S_gFragDecaySteps {
    /* 0x00 */ struct S_D_8004AEB0_0 *unk_00; /* 79 functions; 12 read it as f32; also u16 at 0x2; also u8 at 0x3 */
} S_gFragDecaySteps; /* at least 0x4 bytes */
```

```c
typedef struct S_currentLevel {
    /* 0x00 */ s32 unk_00; /* 97 functions; also s16 at 0x2; also u8 at 0x3 */
} S_currentLevel; /* at least 0x4 bytes */
```

```c
typedef struct S_pendingLevel {
    /* 0x00 */ s8 unk_00; /* 3 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 6 functions */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 2 functions */
    /* 0x05 */ u8 unk_05; /* 2 functions */
    /* 0x06 */ u8 unk_06; /* 4 functions */
    /* 0x07 */ u8 unk_07[0x2];
    /* 0x09 */ u8 unk_09; /* 2 functions */
    /* 0x0A */ s8 unk_0A; /* 3 functions */
    /* 0x0B */ u8 unk_0B; /* 4 functions */
    /* 0x0C */ u8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D; /* 3 functions */
    /* 0x0E */ u8 unk_0E[0x6];
    /* 0x14 */ f32 unk_14; /* 48 functions */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u8 unk_20; /* 9 functions */
    /* 0x21 */ u8 unk_21; /* 3 functions */
    /* 0x22 */ u8 unk_22[0x1];
    /* 0x23 */ u8 unk_23; /* 7 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C; /* 2 functions */
    /* 0x2D */ u8 unk_2D[0x3];
    /* 0x30 */ s32 unk_30; /* 7 functions */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ struct S_func_8029706C_arg1 *unk_38; /* 4 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 5 functions */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ u8 unk_48; /* 4 functions */
    /* 0x49 */ u8 unk_49[0x1];
    /* 0x4A */ s8 unk_4A; /* 1 function */
    /* 0x4B */ u8 unk_4B[0x1];
    /* 0x4C */ f32 unk_4C; /* 3 functions */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ f32 unk_54; /* 3 functions */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ u8 unk_60[0x4];
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ u8 unk_68[0x4];
    /* 0x6C */ f32 unk_6C; /* 4 functions */
    /* 0x70 */ f32 unk_70; /* 3 functions */
    /* 0x74 */ f32 unk_74; /* 2 functions */
    /* 0x78 */ f32 unk_78; /* 4 functions */
    /* 0x7C */ u8 unk_7C[0x10];
    /* 0x8C */ u8 unk_8C; /* 13 functions */
    /* 0x8D */ u8 unk_8D; /* 8 functions */
    /* 0x8E */ u8 unk_8E; /* 10 functions */
    /* 0x8F */ u8 unk_8F[0x1];
    /* 0x90 */ s32 unk_90; /* 5 functions */
} S_pendingLevel; /* at least 0x94 bytes */
```

```c
typedef struct S_gInputFlags {
    /* 0x00 */ s32 unk_00; /* 91 functions; also u16 at 0x2 */
} S_gInputFlags; /* at least 0x4 bytes */
```

```c
typedef struct S_gWeaponTable {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 3 functions */
    /* 0x06 */ u16 unk_06; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 6 functions */
    /* 0x0E */ u8 unk_0E; /* 3 functions */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 25 functions */
    /* 0x14 */ f32 unk_14; /* 5 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24; /* 5 functions */
    /* 0x25 */ u8 unk_25; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 5 functions */
    /* 0x30 */ f32 unk_30; /* 21 functions */
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ f32 unk_38; /* 12 functions */
    /* 0x3C */ u8 unk_3C; /* 5 functions */
    /* 0x3D */ u8 unk_3D[0x3];
    /* 0x40 */ f32 unk_40; /* 3 functions */
    /* 0x44 */ u8 unk_44; /* 2 functions */
    /* 0x45 */ u8 unk_45; /* 1 function */
    /* 0x46 */ u16 unk_46; /* 2 functions */
    /* 0x48 */ u8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49[0x3];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s16 unk_50; /* 2 functions */
    /* 0x52 */ s16 unk_52; /* 2 functions */
    /* 0x54 */ struct S_func_8023B104_arg0 *unk_54; /* 1 function */
    /* 0x58 */ struct S_D_800312D0 *unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 2 functions */
    /* 0x66 */ s16 unk_66; /* 1 function */
    /* 0x68 */ s16 unk_68; /* 1 function */
} S_gWeaponTable; /* at least 0x6A bytes */
```

```c
typedef struct S_gSweepState {
    /* 0x00 */ f32 unk_00; /* 13 functions */
    /* 0x04 */ f32 unk_04; /* 13 functions */
    /* 0x08 */ f32 unk_08; /* 13 functions */
    /* 0x0C */ f32 unk_0C; /* 9 functions */
    /* 0x10 */ f32 unk_10; /* 6 functions */
    /* 0x14 */ f32 unk_14; /* 6 functions */
    /* 0x18 */ f32 unk_18; /* 7 functions */
    /* 0x1C */ f32 unk_1C; /* 6 functions */
    /* 0x20 */ f32 unk_20; /* 5 functions */
    /* 0x24 */ f32 unk_24; /* 5 functions */
    /* 0x28 */ f32 unk_28; /* 4 functions */
    /* 0x2C */ f32 unk_2C; /* 4 functions */
    /* 0x30 */ f32 unk_30; /* 4 functions */
    /* 0x34 */ f32 unk_34; /* 4 functions */
    /* 0x38 */ f32 unk_38; /* 4 functions */
    /* 0x3C */ f32 unk_3C; /* 4 functions */
    /* 0x40 */ f32 unk_40; /* 4 functions */
    /* 0x44 */ f32 unk_44; /* 4 functions */
    /* 0x48 */ f32 unk_48; /* 4 functions */
    /* 0x4C */ f32 unk_4C; /* 4 functions */
    /* 0x50 */ f32 unk_50; /* 4 functions */
    /* 0x54 */ f32 unk_54; /* 4 functions */
    /* 0x58 */ f32 unk_58; /* 6 functions */
    /* 0x5C */ f32 unk_5C; /* 3 functions */
    /* 0x60 */ f32 unk_60; /* 4 functions */
    /* 0x64 */ f32 unk_64; /* 4 functions */
    /* 0x68 */ f32 unk_68; /* 3 functions */
    /* 0x6C */ f32 unk_6C; /* 3 functions */
    /* 0x70 */ f32 unk_70; /* 3 functions */
    /* 0x74 */ f32 unk_74; /* 3 functions */
    /* 0x78 */ s32 unk_78; /* 46 functions */
    /* 0x7C */ f32 unk_7C; /* 6 functions */
    /* 0x80 */ f32 unk_80; /* 30 functions */
    /* 0x84 */ f32 unk_84; /* 38 functions */
    /* 0x88 */ f32 unk_88; /* 30 functions */
    /* 0x8C */ struct S_D_80044EB0 *unk_8C; /* 21 functions */
    /* 0x90 */ struct S_computeSweepSurfaceFrame_arg0 *unk_90; /* 27 functions */
    /* 0x94 */ f32 unk_94; /* 2 functions */
    /* 0x98 */ struct S_checkPlayerShotHit_arg0 *unk_98; /* 9 functions */
    /* 0x9C */ f32 unk_9C; /* 2 functions */
} S_gSweepState; /* at least 0xA0 bytes */
```

```c
typedef struct S_gSlotObjects {
    /* 0x00 */ struct S_func_8026A828_ret *unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 26 functions; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 25 functions */
    /* 0x0C */ s32 unk_0C; /* 9 functions */
    /* 0x10 */ struct S_gSlotObjects_10 *unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 18 functions; also u16 at 0x16 */
    /* 0x18 */ s32 unk_18; /* 23 functions */
    /* 0x1C */ s32 unk_1C; /* 8 functions */
} S_gSlotObjects; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800458F0 {
    /* 0x00 */ s32 unk_00; /* 53 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_D_800458F0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8003A4F4 {
    /* 0x00 */ struct S_D_8003A4F4_0 *unk_00; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 26 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 6 functions */
    /* 0x10 */ f32 unk_10; /* 6 functions */
    /* 0x14 */ f32 unk_14; /* 7 functions */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 6 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s16 unk_2C; /* 3 functions */
    /* 0x2E */ s16 unk_2E; /* 4 functions */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ u16 unk_34; /* 2 functions */
    /* 0x36 */ u8 unk_36[0x342];
    /* 0x378 */ u16 unk_378; /* 2 functions */
    /* 0x37A */ u8 unk_37A[0x26];
    /* 0x3A0 */ f32 unk_3A0; /* 1 function */
    /* 0x3A4 */ u8 unk_3A4[0x34];
    /* 0x3D8 */ f32 unk_3D8; /* 1 function */
    /* 0x3DC */ u8 unk_3DC[0x30];
    /* 0x40C */ s32 unk_40C; /* 4 functions */
    /* 0x410 */ f32 unk_410; /* 6 functions */
    /* 0x414 */ u8 unk_414[0x38C];
    /* 0x7A0 */ u16 unk_7A0; /* 2 functions */
    /* 0x7A2 */ u8 unk_7A2[0x362];
    /* 0xB04 */ s32 unk_B04; /* 1 function */
    /* 0xB08 */ u8 unk_B08[0x34];
    /* 0xB3C */ s32 unk_B3C; /* 1 function */
    /* 0xB40 */ u8 unk_B40[0xAC0];
    /* 0x1600 */ f32 unk_1600; /* 1 function */
} S_D_8003A4F4; /* at least 0x1604 bytes */
```

```c
typedef struct S_gInputPressed {
    /* 0x00 */ s32 unk_00; /* 50 functions; also u16 at 0x2 */
} S_gInputPressed; /* at least 0x4 bytes */
```

```c
typedef struct S_D_00209890 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions; also u8 at 0x7 */
    /* 0x08 */ s16 unk_08; /* 33 functions; also u8 at 0x9 */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 3 functions */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ u8 unk_30; /* 2 functions */
    /* 0x31 */ s8 unk_31; /* 1 function */
} S_D_00209890; /* at least 0x32 bytes */
```

```c
typedef struct S_computeSweepSurfaceFrame_arg0 {
    /* 0x00 */ u8 unk_00; /* 7 functions */
    /* 0x01 */ u8 unk_01; /* 10 functions */
    /* 0x02 */ u8 unk_02; /* 8 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 9 functions */
    /* 0x08 */ u16 unk_08; /* 25 functions */
    /* 0x0A */ s16 unk_0A; /* 7 functions */
    /* 0x0C */ s16 unk_0C; /* 7 functions */
    /* 0x0E */ s16 unk_0E; /* 7 functions */
    /* 0x10 */ u16 unk_10; /* 7 functions */
} S_computeSweepSurfaceFrame_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_D_80075AA8 {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 9 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_relocateBlob_ret *unk_0C; /* 5 functions */
    /* 0x10 */ struct S_relocateBlob_ret *unk_10; /* 5 functions */
    /* 0x14 */ s32 unk_14; /* 6 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 3 functions */
    /* 0x38 */ s32 unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 3 functions */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 3 functions; also u8 at 0x6B */
    /* 0x6C */ s32 unk_6C; /* 7 functions */
    /* 0x70 */ s32 unk_70; /* 4 functions */
    /* 0x74 */ f32 unk_74; /* 3 functions */
    /* 0x78 */ s32 unk_78; /* 7 functions */
    /* 0x7C */ s32 unk_7C; /* 4 functions */
    /* 0x80 */ s32 unk_80; /* 3 functions */
    /* 0x84 */ s32 unk_84; /* 3 functions */
    /* 0x88 */ s32 unk_88; /* 3 functions */
    /* 0x8C */ s32 unk_8C; /* 3 functions */
    /* 0x90 */ s32 unk_90; /* 3 functions */
} S_D_80075AA8; /* at least 0x94 bytes */
```

```c
typedef struct S_func_80268668_arg0 {
    /* 0x00 */ u16 unk_00; /* 16 functions; 7 read it as s8 */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 6 functions; 3 read it as f32 */
    /* 0x06 */ u16 unk_06; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ u8 unk_38[0xC];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x24];
    /* 0x6C */ struct S_func_80268668_arg0_6C *unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0xE];
    /* 0x7E */ u16 unk_7E; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x4];
    /* 0x88 */ struct S_func_80268668_arg0_88 *unk_88; /* 8 functions */
} S_func_80268668_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_D_80045930 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 16 functions */
    /* 0x0C */ struct S_effectMatrices *unk_0C; /* 4 functions */
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 2 functions */
    /* 0x12 */ u8 unk_12; /* 2 functions */
    /* 0x13 */ u8 unk_13; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ struct S_D_80044EB0 *unk_1C; /* 1 function */
    /* 0x20 */ struct S_effectMatrices *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ struct S_func_80282A24_arg0 *unk_30; /* 1 function */
    /* 0x34 */ struct S_effectMatrices *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0xC];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ struct S_effectMatrices *unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ struct S_func_8026199C_arg0 *unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0xC];
    /* 0x6C */ struct S_func_80287258_arg0 *unk_6C; /* 3 functions */
    /* 0x70 */ struct S_effectMatrices *unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0xC];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ struct S_effectMatrices *unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x84];
    /* 0x10C */ struct S_D_80044EB0 *unk_10C; /* 1 function */
    /* 0x110 */ struct S_effectMatrices *unk_110; /* 1 function */
    /* 0x114 */ u8 unk_114[0xC];
    /* 0x120 */ s32 unk_120; /* 2 functions */
    /* 0x124 */ struct S_effectMatrices *unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0xC];
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ struct S_effectMatrices *unk_138; /* 1 function */
    /* 0x13C */ u8 unk_13C[0xC];
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ struct S_effectMatrices *unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0xC];
    /* 0x15C */ s32 unk_15C; /* 2 functions */
    /* 0x160 */ struct S_effectMatrices *unk_160; /* 1 function */
    /* 0x164 */ u8 unk_164[0xC];
    /* 0x170 */ s32 unk_170; /* 1 function */
    /* 0x174 */ struct S_effectMatrices *unk_174; /* 1 function */
    /* 0x178 */ u8 unk_178[0xC];
    /* 0x184 */ s32 unk_184; /* 1 function */
    /* 0x188 */ struct S_effectMatrices *unk_188; /* 1 function */
} S_D_80045930; /* at least 0x18C bytes */
```

```c
typedef struct S_D_8007559C {
    /* 0x00 */ f32 unk_00; /* 11 functions */
    /* 0x04 */ f32 unk_04; /* 27 functions */
    /* 0x08 */ f32 unk_08; /* 28 functions */
    /* 0x0C */ f32 unk_0C; /* 11 functions */
    /* 0x10 */ f32 unk_10; /* 27 functions */
    /* 0x14 */ f32 unk_14; /* 28 functions */
    /* 0x18 */ f32 unk_18; /* 11 functions */
    /* 0x1C */ f32 unk_1C; /* 27 functions */
    /* 0x20 */ f32 unk_20; /* 28 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_D_8007559C_30 *unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_D_8007559C; /* at least 0x38 bytes */
```

```c
typedef struct S_pathNodes_0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 24 functions */
    /* 0x08 */ f32 unk_08; /* 24 functions */
    /* 0x0C */ f32 unk_0C; /* 24 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ s32 unk_24; /* 7 functions */
} S_pathNodes_0; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80261408_ret {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 26 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ struct S_func_80261408_ret_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ struct S_func_80261408_ret_18 *unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S_D_80044EB0 *unk_20; /* 1 function */
} S_func_80261408_ret; /* at least 0x24 bytes */
```

```c
typedef struct S_D_80036B9C {
    /* 0x00 */ u32 unk_00; /* 2 functions; 1 read it as s8; also u16 at 0x2 */
    /* 0x04 */ u8 unk_04; /* 16 functions */
    /* 0x05 */ u8 unk_05; /* 16 functions */
    /* 0x06 */ s16 unk_06; /* 1 function; also u8 at 0x7 */
    /* 0x08 */ struct S_func_802262A4_arg1 *unk_08; /* 3 functions; 1 read it as s16; also s16 at 0xA */
    /* 0x0C */ struct S_func_802262A4_arg1 *unk_0C; /* 5 functions; 1 read it as s8; also s8 at 0xD; also s8 at 0xE; also s8 at 0xF */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ u8 unk_16[0x1E];
    /* 0x34 */ u8 unk_34; /* 8 functions */
    /* 0x35 */ u8 unk_35; /* 8 functions */
    /* 0x36 */ u8 unk_36[0xE];
    /* 0x44 */ u8 unk_44; /* 1 function */
    /* 0x45 */ u8 unk_45; /* 1 function */
    /* 0x46 */ u8 unk_46[0xA1A];
    /* 0xA60 */ s32 unk_A60; /* 1 function */
} S_D_80036B9C; /* at least 0xA64 bytes */
```

```c
typedef struct S_D_8005EA0C {
    /* 0x00 */ s32 unk_00; /* 25 functions; also u16 at 0x2; also u8 at 0x3 */
} S_D_8005EA0C; /* at least 0x4 bytes */
```

```c
typedef struct S_func_802916D8_ret {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ f32 unk_24; /* 4 functions */
    /* 0x28 */ f32 unk_28; /* 4 functions */
    /* 0x2C */ f32 unk_2C; /* 4 functions */
    /* 0x30 */ u8 unk_30[0x14];
    /* 0x44 */ struct S_func_802916D8_ret_44 *unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 3 functions */
    /* 0x4C */ u8 unk_4C[0x2C];
    /* 0x78 */ f32 unk_78; /* 3 functions */
    /* 0x7C */ u8 unk_7C[0x2C];
    /* 0xA8 */ f32 unk_A8; /* 3 functions */
    /* 0xAC */ u8 unk_AC[0x34];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x18];
    /* 0x108 */ f32 unk_108; /* 3 functions */
    /* 0x10C */ u8 unk_10C[0x4];
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ s32 unk_114; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 2 functions */
    /* 0x11C */ u8 unk_11C[0x30];
    /* 0x14C */ f32 unk_14C; /* 9 functions */
    /* 0x150 */ u8 unk_150[0xBC];
    /* 0x20C */ f32 unk_20C; /* 9 functions */
} S_func_802916D8_ret; /* at least 0x210 bytes */
```

```c
typedef struct S_func_8010B764_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 4 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 5 functions */
    /* 0x2A */ s16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 4 functions */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ f32 unk_30; /* 4 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 4 functions */
    /* 0x3C */ struct S_D_8004ED60 *unk_3C; /* 2 functions */
    /* 0x40 */ s16 unk_40; /* 2 functions */
    /* 0x42 */ u8 unk_42[0x2];
    /* 0x44 */ struct S_D_8004ECB8 *unk_44; /* 2 functions */
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ s8 unk_4A; /* 1 function */
    /* 0x4B */ s8 unk_4B; /* 1 function */
    /* 0x4C */ s8 unk_4C; /* 1 function */
    /* 0x4D */ u8 unk_4D[0x1];
    /* 0x4E */ u16 unk_4E; /* 2 functions */
    /* 0x50 */ u16 unk_50; /* 2 functions */
    /* 0x52 */ s16 unk_52; /* 2 functions */
    /* 0x54 */ u16 unk_54; /* 3 functions */
    /* 0x56 */ u8 unk_56; /* 2 functions */
    /* 0x57 */ u8 unk_57; /* 2 functions */
    /* 0x58 */ s8 unk_58; /* 1 function */
    /* 0x59 */ s8 unk_59; /* 1 function */
    /* 0x5A */ s8 unk_5A; /* 1 function */
    /* 0x5B */ s8 unk_5B; /* 1 function */
    /* 0x5C */ u8 unk_5C; /* 1 function */
    /* 0x5D */ u8 unk_5D; /* 2 functions */
    /* 0x5E */ u8 unk_5E[0x2];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s8 unk_64; /* 2 functions */
    /* 0x65 */ u8 unk_65; /* 2 functions */
    /* 0x66 */ u8 unk_66; /* 5 functions */
    /* 0x67 */ u8 unk_67; /* 2 functions */
    /* 0x68 */ struct S_D_800313F8 *unk_68; /* 3 functions */
    /* 0x6C */ struct S_D_8003A4F4 *unk_6C; /* 1 function */
    /* 0x70 */ struct S_D_8003188C *unk_70; /* 3 functions */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x84];
    /* 0x104 */ struct S_updatePlayerSteering_arg0 *unk_104; /* 5 functions */
    /* 0x108 */ struct S_func_8010D0CC_ret *unk_108; /* 1 function */
    /* 0x10C */ struct S_func_8010D0CC_ret *unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ u8 unk_114[0x8];
    /* 0x11C */ struct S_func_8010D0CC_ret *unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 2 functions */
    /* 0x128 */ u8 unk_128; /* 1 function */
    /* 0x129 */ u8 unk_129[0x3];
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138; /* 4 functions */
    /* 0x139 */ u8 unk_139[0x5];
    /* 0x13E */ u16 unk_13E; /* 1 function */
    /* 0x140 */ u8 unk_140; /* 1 function */
    /* 0x141 */ u8 unk_141[0x3];
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ s32 unk_154; /* 1 function */
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ s32 unk_15C; /* 1 function */
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ s32 unk_164; /* 1 function */
} S_func_8010B764_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_sweepHitFlag {
    /* 0x00 */ f32 unk_00; /* 18 functions; also u8 at 0x3 */
} S_sweepHitFlag; /* at least 0x4 bytes */
```

```c
typedef struct S_cameraState {
    /* 0x00 */ struct S_cameraState_0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_cameraState_4 *unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x1C8];
    /* 0x1E8 */ f32 unk_1E8; /* 3 functions */
    /* 0x1EC */ f32 unk_1EC; /* 3 functions */
    /* 0x1F0 */ f32 unk_1F0; /* 3 functions */
    /* 0x1F4 */ f32 unk_1F4; /* 4 functions */
    /* 0x1F8 */ f32 unk_1F8; /* 4 functions */
    /* 0x1FC */ f32 unk_1FC; /* 4 functions */
    /* 0x200 */ f32 unk_200; /* 3 functions */
    /* 0x204 */ f32 unk_204; /* 3 functions */
    /* 0x208 */ f32 unk_208; /* 1 function */
    /* 0x20C */ f32 unk_20C; /* 4 functions */
    /* 0x210 */ f32 unk_210; /* 4 functions */
    /* 0x214 */ f32 unk_214; /* 2 functions */
    /* 0x218 */ u8 unk_218[0x34];
    /* 0x24C */ f32 unk_24C; /* 1 function */
    /* 0x250 */ u8 unk_250[0xA0];
    /* 0x2F0 */ f32 unk_2F0; /* 4 functions */
    /* 0x2F4 */ f32 unk_2F4; /* 4 functions */
    /* 0x2F8 */ f32 unk_2F8; /* 4 functions */
    /* 0x2FC */ f32 unk_2FC; /* 5 functions */
    /* 0x300 */ f32 unk_300; /* 5 functions */
    /* 0x304 */ f32 unk_304; /* 5 functions */
    /* 0x308 */ f32 unk_308; /* 2 functions */
    /* 0x30C */ f32 unk_30C; /* 2 functions */
    /* 0x310 */ f32 unk_310; /* 2 functions */
    /* 0x314 */ f32 unk_314; /* 3 functions */
    /* 0x318 */ f32 unk_318; /* 3 functions */
    /* 0x31C */ f32 unk_31C; /* 3 functions */
    /* 0x320 */ f32 unk_320; /* 2 functions */
    /* 0x324 */ f32 unk_324; /* 2 functions */
    /* 0x328 */ f32 unk_328; /* 2 functions */
    /* 0x32C */ f32 unk_32C; /* 2 functions */
    /* 0x330 */ f32 unk_330; /* 2 functions */
    /* 0x334 */ f32 unk_334; /* 2 functions */
    /* 0x338 */ f32 unk_338; /* 2 functions */
    /* 0x33C */ f32 unk_33C; /* 2 functions */
    /* 0x340 */ u8 unk_340[0x4];
    /* 0x344 */ s32 unk_344; /* 1 function */
    /* 0x348 */ u8 unk_348[0x8];
    /* 0x350 */ s32 unk_350; /* 2 functions */
    /* 0x354 */ u8 unk_354[0x4];
    /* 0x358 */ s32 unk_358; /* 1 function */
    /* 0x35C */ u8 unk_35C[0x4];
    /* 0x360 */ s32 unk_360; /* 1 function */
    /* 0x364 */ s32 unk_364; /* 1 function */
    /* 0x368 */ u8 unk_368[0x4];
    /* 0x36C */ struct S_cameraState_36C *unk_36C; /* 1 function */
    /* 0x370 */ s32 unk_370; /* 2 functions */
    /* 0x374 */ s32 unk_374; /* 1 function */
    /* 0x378 */ u8 unk_378[0x4];
    /* 0x37C */ s32 unk_37C; /* 2 functions */
    /* 0x380 */ u8 unk_380[0x4];
    /* 0x384 */ s32 unk_384; /* 1 function */
    /* 0x388 */ u8 unk_388; /* 4 functions */
} S_cameraState; /* at least 0x389 bytes */
```

```c
typedef struct S_frameDataBuffers {
    /* 0x00 */ s32 unk_00; /* 18 functions */
    /* 0x04 */ struct S_D_8002C120 *unk_04; /* 18 functions */
    /* 0x08 */ s32 unk_08; /* 9 functions */
    /* 0x0C */ struct S_D_8002C100 *unk_0C; /* 9 functions */
    /* 0x10 */ s32 unk_10; /* 5 functions */
    /* 0x14 */ struct S_frameDataBuffers_14 *unk_14; /* 5 functions */
    /* 0x18 */ s32 unk_18; /* 5 functions */
    /* 0x1C */ s32 unk_1C; /* 5 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0xFC8];
    /* 0x1000 */ s32 unk_1000; /* 1 function */
    /* 0x1004 */ s32 unk_1004; /* 1 function */
    /* 0x1008 */ s32 unk_1008; /* 1 function */
    /* 0x100C */ s32 unk_100C; /* 1 function */
    /* 0x1010 */ s32 unk_1010; /* 1 function */
    /* 0x1014 */ s32 unk_1014; /* 1 function */
} S_frameDataBuffers; /* at least 0x1018 bytes */
```

```c
typedef struct S_D_80058F4C {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 13 functions */
    /* 0x08 */ s32 unk_08; /* 13 functions */
    /* 0x0C */ s8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D[0x3F];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 7 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 3 functions; also u16 at 0x5E */
    /* 0x60 */ s32 unk_60; /* 11 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 11 functions */
    /* 0x65 */ u8 unk_65; /* 11 functions */
} S_D_80058F4C; /* at least 0x66 bytes */
```

```c
typedef struct S_initTextWindow_arg0 {
    /* 0x00 */ struct S_drawStaticTextLines_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_runTextLineAction_arg1 *unk_04; /* 8 functions */
    /* 0x08 */ struct S_runTextLineAction_arg1 *unk_08; /* 8 functions */
    /* 0x0C */ struct S_drawTextImages_arg1 *unk_0C; /* 3 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 2 functions */
    /* 0x15 */ s8 unk_15; /* 2 functions */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_initTextWindow_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_D_80030630 {
    /* 0x00 */ s16 unk_00; /* 13 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 12 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x57];
    /* 0x63 */ u8 unk_63; /* 1 function */
    /* 0x64 */ u8 unk_64[0x13F];
    /* 0x1A3 */ u8 unk_1A3; /* 1 function */
    /* 0x1A4 */ u8 unk_1A4[0xBF];
    /* 0x263 */ u8 unk_263; /* 2 functions */
    /* 0x264 */ u8 unk_264[0x7F];
    /* 0x2E3 */ u8 unk_2E3; /* 1 function */
} S_D_80030630; /* at least 0x2E4 bytes */
```

```c
typedef struct S_gTextWindow {
    /* 0x00 */ struct S_initTextWindow_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ struct S_initTextWindow_arg0 *unk_28; /* 9 functions */
    /* 0x2C */ struct S_initTextWindow_arg0 *unk_2C; /* 2 functions */
    /* 0x30 */ struct S_initTextWindow_arg0 *unk_30; /* 7 functions */
    /* 0x34 */ u16 unk_34; /* 5 functions */
    /* 0x36 */ u16 unk_36; /* 10 functions */
    /* 0x38 */ s16 unk_38; /* 5 functions */
} S_gTextWindow; /* at least 0x3A bytes */
```

```c
typedef struct S_effectSourcePoints {
    /* 0x00 */ f32 unk_00; /* 18 functions */
    /* 0x04 */ f32 unk_04; /* 18 functions */
    /* 0x08 */ f32 unk_08; /* 18 functions */
} S_effectSourcePoints; /* at least 0xC bytes */
```

```c
typedef struct S_D_8004A5A0 {
    /* 0x00 */ struct S_D_8004A5A0 *unk_00; /* 14 functions */
    /* 0x04 */ struct S_D_8004A5A0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 8 functions */
    /* 0x0C */ s32 unk_0C; /* 9 functions; 3 read it as s8 */
    /* 0x10 */ struct S_D_8004A5A0 *unk_10; /* 2 functions */
} S_D_8004A5A0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_8022B840_arg0 {
    /* 0x00 */ u8 unk_00; /* 6 functions; 1 read it as s32 */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ s16 unk_02; /* 1 function; also s8 at 0x3 */
    /* 0x04 */ u8 unk_04; /* 16 functions */
    /* 0x05 */ u8 unk_05; /* 16 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_func_8022B840_arg0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_8022B840_arg0 *unk_0C; /* 13 functions */
} S_func_8022B840_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_gPendingLockOnTargets {
    /* 0x00 */ struct S_D_80074E68 *unk_00; /* 16 functions */
    /* 0x04 */ struct S_D_80074E68 *unk_04; /* 7 functions */
    /* 0x08 */ struct S_D_80074E68 *unk_08; /* 2 functions */
} S_gPendingLockOnTargets; /* at least 0xC bytes */
```

```c
typedef struct S_func_8023EA30_arg1 {
    /* 0x00 */ f32 unk_00; /* 6 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 5 functions */
    /* 0x0C */ f32 unk_0C; /* 5 functions */
    /* 0x10 */ f32 unk_10; /* 5 functions */
    /* 0x14 */ f32 unk_14; /* 5 functions */
    /* 0x18 */ f32 unk_18; /* 5 functions */
    /* 0x1C */ f32 unk_1C; /* 5 functions */
    /* 0x20 */ f32 unk_20; /* 5 functions */
    /* 0x24 */ f32 unk_24; /* 9 functions */
    /* 0x28 */ f32 unk_28; /* 9 functions */
    /* 0x2C */ f32 unk_2C; /* 9 functions */
    /* 0x30 */ u8 unk_30[0x34];
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x78];
    /* 0xE8 */ f32 unk_E8; /* 1 function */
} S_func_8023EA30_arg1; /* at least 0xEC bytes */
```

```c
typedef struct S_gRotationMatrix {
    /* 0x00 */ f32 unk_00; /* 14 functions */
    /* 0x04 */ f32 unk_04; /* 14 functions */
    /* 0x08 */ f32 unk_08; /* 15 functions */
    /* 0x0C */ f32 unk_0C; /* 13 functions */
    /* 0x10 */ f32 unk_10; /* 14 functions */
    /* 0x14 */ f32 unk_14; /* 14 functions */
    /* 0x18 */ f32 unk_18; /* 14 functions */
    /* 0x1C */ f32 unk_1C; /* 14 functions */
    /* 0x20 */ f32 unk_20; /* 15 functions */
} S_gRotationMatrix; /* at least 0x24 bytes */
```

```c
typedef struct S_freeEffectNode_arg0 {
    /* 0x00 */ struct S_effectMatrices *unk_00; /* 8 functions */
    /* 0x04 */ struct S_func_8027368C_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_requestActorSoundNode_arg2 *unk_08; /* 8 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s8 unk_14; /* 3 functions; 1 read it as s32 */
    /* 0x15 */ u8 unk_15; /* 5 functions */
    /* 0x16 */ u8 unk_16; /* 6 functions */
    /* 0x17 */ u8 unk_17; /* 4 functions */
    /* 0x18 */ s8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19; /* 4 functions */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ struct S_func_802B798C_ret *unk_20; /* 10 functions */
    /* 0x24 */ struct S_freeEffectNode_arg0_24 *unk_24; /* 5 functions */
    /* 0x28 */ struct S_freeEffectNode_arg0 *unk_28; /* 6 functions */
    /* 0x2C */ struct S_freeEffectNode_arg0 *unk_2C; /* 2 functions */
} S_freeEffectNode_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_pendingSpawn {
    /* 0x00 */ u8 unk_00; /* 5 functions; 1 read it as s32 */
    /* 0x01 */ s8 unk_01; /* 5 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions; 1 read it as s16; also s16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 2 functions; 1 read it as s16 */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
} S_pendingSpawn; /* at least 0x34 bytes */
```

```c
typedef struct S_D_8004AD78 {
    /* 0x00 */ struct S_D_8004A5A0 *unk_00; /* 14 functions */
    /* 0x04 */ struct S_D_8004A5A0 *unk_04; /* 6 functions */
} S_D_8004AD78; /* at least 0x8 bytes */
```

```c
typedef struct S_gMenuState {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x12];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u16 unk_40; /* 1 function */
    /* 0x42 */ u8 unk_42; /* 1 function */
    /* 0x43 */ u8 unk_43[0x15];
    /* 0x58 */ s16 unk_58; /* 2 functions */
    /* 0x5A */ u8 unk_5A; /* 3 functions */
    /* 0x5B */ u8 unk_5B; /* 4 functions */
    /* 0x5C */ u8 unk_5C[0x384];
    /* 0x3E0 */ s32 unk_3E0; /* 2 functions */
    /* 0x3E4 */ s32 unk_3E4; /* 3 functions */
    /* 0x3E8 */ u8 unk_3E8; /* 3 functions */
    /* 0x3E9 */ u8 unk_3E9; /* 2 functions */
    /* 0x3EA */ u8 unk_3EA; /* 2 functions */
    /* 0x3EB */ u8 unk_3EB; /* 2 functions */
    /* 0x3EC */ u8 unk_3EC; /* 4 functions */
    /* 0x3ED */ u8 unk_3ED; /* 8 functions */
    /* 0x3EE */ u8 unk_3EE; /* 6 functions */
    /* 0x3EF */ u8 unk_3EF; /* 7 functions */
    /* 0x3F0 */ u8 unk_3F0; /* 2 functions */
    /* 0x3F1 */ u8 unk_3F1; /* 6 functions */
    /* 0x3F2 */ u8 unk_3F2; /* 6 functions */
    /* 0x3F3 */ u8 unk_3F3; /* 6 functions */
    /* 0x3F4 */ u8 unk_3F4; /* 6 functions */
    /* 0x3F5 */ u8 unk_3F5[0x1];
    /* 0x3F6 */ u16 unk_3F6; /* 4 functions */
    /* 0x3F8 */ u16 unk_3F8; /* 2 functions */
    /* 0x3FA */ u16 unk_3FA; /* 2 functions */
    /* 0x3FC */ u16 unk_3FC; /* 3 functions */
    /* 0x3FE */ u8 unk_3FE[0x2];
    /* 0x400 */ s32 unk_400; /* 2 functions */
} S_gMenuState; /* at least 0x404 bytes */
```

```c
typedef struct S_D_80030E40 {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 5 functions */
} S_D_80030E40; /* at least 0x18 bytes */
```

```c
typedef struct S_gSweepOffset {
    /* 0x00 */ f32 unk_00; /* 10 functions; 2 read it as s32 */
    /* 0x04 */ f32 unk_04; /* 11 functions; 2 read it as s32 */
    /* 0x08 */ f32 unk_08; /* 10 functions; 2 read it as s32 */
} S_gSweepOffset; /* at least 0xC bytes */
```

```c
typedef struct S_playerAimTarget {
    /* 0x00 */ f32 unk_00; /* 13 functions */
    /* 0x04 */ f32 unk_04; /* 13 functions */
    /* 0x08 */ f32 unk_08; /* 13 functions */
} S_playerAimTarget; /* at least 0xC bytes */
```

```c
typedef struct S_playerAimOrigin {
    /* 0x00 */ f32 unk_00; /* 13 functions */
    /* 0x04 */ f32 unk_04; /* 13 functions */
    /* 0x08 */ f32 unk_08; /* 13 functions */
} S_playerAimOrigin; /* at least 0xC bytes */
```

```c
typedef struct S_func_80116870_ret {
    /* 0x00 */ struct S_func_80116870_ret *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ struct S_func_80117370_arg0 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_D_8004F0F0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 9 functions */
    /* 0x12 */ s16 unk_12; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x3];
    /* 0x17 */ u8 unk_17; /* 1 function */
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
    /* 0x120 */ s32 unk_120; /* 2 functions */
    /* 0x124 */ s32 unk_124; /* 2 functions */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 3 functions */
    /* 0x138 */ f64 unk_138; /* 3 functions */
    /* 0x140 */ f64 unk_140; /* 3 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 3 functions */
    /* 0x158 */ f64 unk_158; /* 3 functions */
    /* 0x160 */ f64 unk_160; /* 3 functions */
    /* 0x168 */ f64 unk_168; /* 3 functions */
    /* 0x170 */ f64 unk_170; /* 3 functions */
    /* 0x178 */ f64 unk_178; /* 3 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
    /* 0x1B0 */ f64 unk_1B0; /* 3 functions */
    /* 0x1B8 */ f64 unk_1B8; /* 3 functions */
    /* 0x1C0 */ f64 unk_1C0; /* 3 functions */
    /* 0x1C8 */ f64 unk_1C8; /* 3 functions */
    /* 0x1D0 */ f64 unk_1D0; /* 3 functions */
    /* 0x1D8 */ f64 unk_1D8; /* 3 functions */
    /* 0x1E0 */ f64 unk_1E0; /* 3 functions */
    /* 0x1E8 */ f64 unk_1E8; /* 3 functions */
    /* 0x1F0 */ f64 unk_1F0; /* 3 functions */
    /* 0x1F8 */ f64 unk_1F8; /* 3 functions */
    /* 0x200 */ f64 unk_200; /* 3 functions */
    /* 0x208 */ f64 unk_208; /* 3 functions */
    /* 0x210 */ f64 unk_210; /* 3 functions */
    /* 0x218 */ f64 unk_218; /* 3 functions */
    /* 0x220 */ f64 unk_220; /* 3 functions */
    /* 0x228 */ f64 unk_228; /* 3 functions */
} S_func_80116870_ret; /* at least 0x230 bytes */
```

```c
typedef struct S_runSweepHandler_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_runSweepHandler_arg0_8 *unk_08; /* 3 functions */
    /* 0x0C */ u8 unk_0C[0x18];
    /* 0x24 */ f32 unk_24; /* 5 functions */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ s32 unk_44; /* 7 functions */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ u8 unk_50; /* 3 functions */
    /* 0x51 */ u8 unk_51[0x1];
    /* 0x52 */ s16 unk_52; /* 3 functions */
    /* 0x54 */ f32 unk_54; /* 8 functions */
    /* 0x58 */ f32 unk_58; /* 8 functions */
    /* 0x5C */ f32 unk_5C; /* 8 functions */
    /* 0x60 */ u8 unk_60[0xC];
    /* 0x6C */ f32 unk_6C; /* 5 functions */
    /* 0x70 */ f32 unk_70; /* 5 functions */
    /* 0x74 */ f32 unk_74; /* 5 functions */
} S_runSweepHandler_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_loadRelocatedBlob_ret {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u16 at 0x2 */
    /* 0x04 */ struct S_initTextWindow_arg0 *unk_04; /* 5 functions */
    /* 0x08 */ struct S_initTextWindow_arg0 *unk_08; /* 11 functions */
    /* 0x0C */ struct S_loadRelocatedBlob_ret_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_loadRelocatedBlob_ret_10 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_loadRelocatedBlob_ret_18 *unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_loadRelocatedBlob_ret; /* at least 0x34 bytes */
```

```c
typedef struct S_D_8007DB68 {
    /* 0x00 */ struct S_loadRelocatedBlob_ret *unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 5 functions; 2 read it as s16; also u8 at 0xF */
} S_D_8007DB68; /* at least 0x10 bytes */
```

```c
typedef struct S_runTextLineAction_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 7 functions */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x6];
    /* 0x28 */ struct S_func_802296C4_arg0 *unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_initTextWindow_arg0 *unk_30; /* 1 function */
    /* 0x34 */ struct S_runTextLineAction_arg1 *unk_34; /* 7 functions */
    /* 0x38 */ struct S_runTextLineAction_arg1 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x96];
    /* 0xD2 */ u16 unk_D2; /* 1 function */
} S_runTextLineAction_arg1; /* at least 0xD4 bytes */
```

```c
typedef struct S_D_8004DAEC {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ s32 unk_3C; /* 9 functions */
    /* 0x40 */ struct S_D_8004DAEC_40 *unk_40; /* 9 functions */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x14];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ u8 unk_62[0x1];
    /* 0x63 */ u8 unk_63; /* 1 function */
    /* 0x64 */ u8 unk_64[0x2];
    /* 0x66 */ s16 unk_66; /* 1 function */
} S_D_8004DAEC; /* at least 0x68 bytes */
```

```c
typedef struct S_func_80246834_arg0 {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ struct S_func_8023B104_arg0 *unk_10; /* 7 functions */
    /* 0x14 */ u16 unk_14; /* 3 functions */
    /* 0x16 */ u8 unk_16; /* 1 function */
} S_func_80246834_arg0; /* at least 0x17 bytes */
```

```c
typedef struct S_func_8022F7F8_arg0 {
    /* 0x00 */ struct S_D_8004AE48 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions; 3 read it as s16; also u16 at 0x6 */
    /* 0x08 */ struct S_func_8022F630_arg0 *unk_08; /* 3 functions */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ u16 unk_18; /* 3 functions */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 5 functions */
} S_func_8022F7F8_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_relocateBlob_ret {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x38];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_relocateBlob_ret; /* at least 0x4C bytes */
```

```c
typedef struct S_D_8005E9CC {
    /* 0x00 */ s32 unk_00; /* 11 functions; also u16 at 0x2; also u8 at 0x3 */
} S_D_8005E9CC; /* at least 0x4 bytes */
```

```c
typedef struct S_gPointBucketLast {
    /* 0x00 */ s32 unk_00; /* 11 functions; also u8 at 0x3 */
} S_gPointBucketLast; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80296C80_arg0 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ struct S_func_80296C80_arg0 *unk_3C; /* 8 functions */
    /* 0x40 */ struct S_func_80296C80_arg0 *unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ struct S_allocParticle_arg2 *unk_48; /* 3 functions */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 3 functions */
    /* 0x54 */ f32 unk_54; /* 4 functions */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ struct S_D_80044EB0 *unk_64; /* 3 functions */
    /* 0x68 */ u8 unk_68; /* 3 functions */
    /* 0x69 */ u8 unk_69; /* 3 functions */
    /* 0x6A */ u8 unk_6A; /* 3 functions */
    /* 0x6B */ u8 unk_6B[0x5];
    /* 0x70 */ s16 unk_70; /* 3 functions */
    /* 0x72 */ u8 unk_72; /* 4 functions */
    /* 0x73 */ s8 unk_73; /* 2 functions */
} S_func_80296C80_arg0; /* at least 0x74 bytes */
```

```c
typedef struct S_D_8004E0CC {
    /* 0x00 */ struct S_func_8010F160_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_func_80110A50_ret *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_func_80110A50_ret *unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_func_80110964_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_func_80110C1C_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_D_8004E0CC; /* at least 0x4C bytes */
```

```c
typedef struct S_D_80075F58 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 7 functions */
    /* 0x0A */ s16 unk_0A; /* 7 functions */
} S_D_80075F58; /* at least 0xC bytes */
```

```c
typedef struct S_func_8010FE60_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_func_8010FE60_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 8 functions */
    /* 0x20 */ u8 unk_20[0x24];
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_func_8010FE60_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_D_800619F0 {
    /* 0x00 */ u8 unk_00; /* 9 functions; 1 read it as s32 */
    /* 0x01 */ u8 unk_01; /* 9 functions */
    /* 0x02 */ u8 unk_02; /* 9 functions */
    /* 0x03 */ u8 unk_03; /* 9 functions */
} S_D_800619F0; /* at least 0x4 bytes */
```

```c
typedef struct S_gSweepContacts {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 10 functions */
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 8 functions */
    /* 0x08 */ struct S_computeSweepSurfaceFrame_arg0 *unk_08; /* 6 functions */
} S_gSweepContacts; /* at least 0xC bytes */
```

```c
typedef struct S_D_8007BE68 {
    /* 0x00 */ f32 unk_00; /* 9 functions */
    /* 0x04 */ f32 unk_04; /* 9 functions */
    /* 0x08 */ f32 unk_08; /* 10 functions */
} S_D_8007BE68; /* at least 0xC bytes */
```

```c
typedef struct S_D_8007BB10 {
    /* 0x00 */ f32 unk_00; /* 10 functions */
    /* 0x04 */ f32 unk_04; /* 10 functions */
    /* 0x08 */ f32 unk_08; /* 10 functions */
} S_D_8007BB10; /* at least 0xC bytes */
```

```c
typedef struct S_gDmaManager {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x8FF];
    /* 0x929 */ u8 unk_929; /* 1 function */
    /* 0x92A */ u8 unk_92A[0x8];
    /* 0x932 */ u8 unk_932; /* 2 functions */
    /* 0x933 */ u8 unk_933; /* 3 functions */
    /* 0x934 */ s32 unk_934; /* 1 function */
    /* 0x938 */ u8 unk_938[0xA40];
    /* 0x1378 */ struct S_D_8004BD48 *unk_1378; /* 3 functions */
    /* 0x137C */ u32 unk_137C; /* 1 function; 1 read it as s16 */
    /* 0x1380 */ u8 unk_1380[0x4];
    /* 0x1384 */ s32 unk_1384; /* 1 function */
    /* 0x1388 */ u8 unk_1388[0x4];
    /* 0x138C */ s32 unk_138C; /* 1 function */
    /* 0x1390 */ u8 unk_1390[0x1F0];
    /* 0x1580 */ u16 unk_1580; /* 3 functions */
    /* 0x1582 */ u8 unk_1582; /* 4 functions */
    /* 0x1583 */ u8 unk_1583; /* 4 functions */
    /* 0x1584 */ u8 unk_1584[0x78];
    /* 0x15FC */ s32 unk_15FC; /* 1 function */
    /* 0x1600 */ s16 unk_1600; /* 1 function */
    /* 0x1602 */ u16 unk_1602; /* 1 function */
    /* 0x1604 */ s32 unk_1604; /* 1 function */
    /* 0x1608 */ s32 unk_1608; /* 1 function */
    /* 0x160C */ s32 unk_160C; /* 1 function */
    /* 0x1610 */ u8 unk_1610[0x4];
    /* 0x1614 */ u16 unk_1614; /* 2 functions */
} S_gDmaManager; /* at least 0x1616 bytes */
```

```c
typedef struct S_D_8007E038 {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ s32 unk_10; /* 6 functions */
    /* 0x14 */ s32 unk_14; /* 6 functions */
    /* 0x18 */ s32 unk_18; /* 6 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 5 functions */
    /* 0x40 */ s32 unk_40; /* 5 functions */
} S_D_8007E038; /* at least 0x44 bytes */
```

```c
typedef struct S_D_80027720 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_D_800278A0 *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x2];
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_D_80027720; /* at least 0x3C bytes */
```

```c
typedef struct S_func_8010FE60_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_8010FE60_arg1_8 *unk_08; /* 8 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
    /* 0x1C */ struct S_func_8010FE60_arg1_1C *unk_1C; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
} S_func_8010FE60_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_D_8007E680 {
    /* 0x00 */ s32 unk_00; /* 6 functions; 2 read it as s8 */
    /* 0x04 */ s32 unk_04; /* 6 functions; 2 read it as s8; also s8 at 0x5; also s8 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 2 functions */
    /* 0x29 */ u8 unk_29[0x13];
    /* 0x3C */ s32 unk_3C; /* 4 functions */
} S_D_8007E680; /* at least 0x40 bytes */
```

```c
typedef struct S_regionClipFlags_0 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 7 functions; also u16 at 0xE */
} S_regionClipFlags_0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8002C2A0 {
    /* 0x00 */ struct S_effectGetHandle_ret *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x196];
    /* 0x1A2 */ s16 unk_1A2; /* 4 functions */
} S_D_8002C2A0; /* at least 0x1A4 bytes */
```

```c
typedef struct S_effectPartTexTable {
    /* 0x00 */ struct S_D_800755CC *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
} S_effectPartTexTable; /* at least 0xE bytes */
```

```c
typedef struct S_D_8007BEB8 {
    /* 0x00 */ f32 unk_00; /* 8 functions */
    /* 0x04 */ f32 unk_04; /* 8 functions */
    /* 0x08 */ f32 unk_08; /* 7 functions */
} S_D_8007BEB8; /* at least 0xC bytes */
```

```c
typedef struct S_D_8007BD50 {
    /* 0x00 */ f32 unk_00; /* 9 functions */
    /* 0x04 */ f32 unk_04; /* 9 functions */
    /* 0x08 */ f32 unk_08; /* 9 functions */
} S_D_8007BD50; /* at least 0xC bytes */
```

```c
typedef struct S_D_800707A8 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 4 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function; also u8 at 0x53 */
    /* 0x54 */ s32 unk_54; /* 1 function; also u8 at 0x57 */
    /* 0x58 */ s32 unk_58; /* 2 functions */
} S_D_800707A8; /* at least 0x5C bytes */
```

```c
typedef struct S_func_802A62E0_arg0 {
    /* 0x00 */ struct S_func_802A62E0_arg0 *unk_00; /* 7 functions */
    /* 0x04 */ struct S_func_802A62E0_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_spawnEffectNode_arg2 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ struct S_D_80044EB0 *unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49; /* 1 function */
    /* 0x4A */ u8 unk_4A; /* 1 function */
    /* 0x4B */ u8 unk_4B[0x1];
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ u8 unk_50; /* 4 functions */
    /* 0x51 */ s8 unk_51; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ u8 unk_60[0xC];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
} S_func_802A62E0_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_D_800453D8 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 4 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ struct S_D_800453D8_2C *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x18];
    /* 0x48 */ f32 unk_48; /* 3 functions */
    /* 0x4C */ f32 unk_4C; /* 3 functions */
    /* 0x50 */ f32 unk_50; /* 3 functions */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
} S_D_800453D8; /* at least 0x60 bytes */
```

```c
typedef struct S_updatePlayerSteering_arg0 {
    /* 0x00 */ struct S_updatePlayerSteering_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_func_8010D13C_ret *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_8010D13C_ret *unk_08; /* 2 functions */
    /* 0x0C */ struct S_D_80031460 *unk_0C; /* 5 functions */
    /* 0x10 */ u8 unk_10; /* 2 functions */
    /* 0x11 */ u8 unk_11; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ struct S_func_8010D0CC_ret *unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x24];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ struct S_func_8010D0CC_ret *unk_44; /* 1 function */
} S_updatePlayerSteering_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_collisionEntries {
    /* 0x00 */ s8 unk_00; /* 7 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_computeSweepSurfaceFrame_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 8 functions */
    /* 0x10 */ f32 unk_10; /* 8 functions */
    /* 0x14 */ f32 unk_14; /* 8 functions */
    /* 0x18 */ struct S_checkPlayerShotHit_arg0 *unk_18; /* 5 functions */
    /* 0x1C */ s32 unk_1C; /* 5 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
} S_collisionEntries; /* at least 0x24 bytes */
```

```c
typedef struct S_saveRequest {
    /* 0x00 */ s32 unk_00; /* 8 functions */
    /* 0x04 */ s8 unk_04; /* 3 functions */
    /* 0x05 */ s8 unk_05; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_saveRequest_14 *unk_14; /* 5 functions */
} S_saveRequest; /* at least 0x18 bytes */
```

```c
typedef struct S_D_8004AEB8 {
    /* 0x00 */ struct S_func_80105D98_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_func_80105D98_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_func_80105D98_arg0 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_func_80105D98_arg0 *unk_0C; /* 4 functions */
    /* 0x10 */ struct S_func_80105B78_arg0 *unk_10; /* 2 functions */
} S_D_8004AEB8; /* at least 0x14 bytes */
```

```c
typedef struct S_D_8004EC80 {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01[0x2];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_D_8004EC80; /* at least 0x5 bytes */
```

```c
typedef struct S_effectTargetTravel {
    /* 0x00 */ f32 unk_00; /* 8 functions */
    /* 0x04 */ f32 unk_04; /* 8 functions */
    /* 0x08 */ f32 unk_08; /* 8 functions */
} S_effectTargetTravel; /* at least 0xC bytes */
```

```c
typedef struct S_D_800755CC {
    /* 0x00 */ struct S_scaleRowsByFactor_arg0 *unk_00; /* 8 functions */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_D_800755CC; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80283840_ret {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x1F];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s16 unk_28; /* 2 functions */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0xE];
    /* 0x3C */ struct S_D_8004EC30 *unk_3C; /* 1 function */
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ u8 unk_42[0x2];
    /* 0x44 */ struct S_D_8004ECB8 *unk_44; /* 2 functions */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s8 unk_4A; /* 1 function */
    /* 0x4B */ s8 unk_4B; /* 1 function */
    /* 0x4C */ s8 unk_4C; /* 1 function */
    /* 0x4D */ u8 unk_4D[0x1];
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ u8 unk_50[0x2];
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u16 unk_54; /* 1 function */
    /* 0x56 */ u8 unk_56; /* 3 functions */
    /* 0x57 */ s8 unk_57; /* 3 functions */
    /* 0x58 */ u8 unk_58; /* 2 functions */
    /* 0x59 */ u8 unk_59; /* 2 functions */
    /* 0x5A */ u8 unk_5A; /* 2 functions */
    /* 0x5B */ u8 unk_5B; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x1];
    /* 0x5D */ s8 unk_5D; /* 1 function */
    /* 0x5E */ u8 unk_5E[0x7];
    /* 0x65 */ s8 unk_65; /* 1 function */
    /* 0x66 */ u8 unk_66; /* 1 function */
    /* 0x67 */ u8 unk_67[0x1];
    /* 0x68 */ struct S_D_80033140 *unk_68; /* 2 functions */
    /* 0x6C */ struct S_D_8003A4F4 *unk_6C; /* 1 function */
    /* 0x70 */ struct S_D_8003188C *unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x84];
    /* 0x104 */ struct S_updatePlayerSteering_arg0 *unk_104; /* 2 functions */
    /* 0x108 */ u8 unk_108[0x18];
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128; /* 1 function */
    /* 0x129 */ u8 unk_129[0x3];
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138; /* 1 function */
    /* 0x139 */ u8 unk_139[0x3];
    /* 0x13C */ u8 unk_13C; /* 1 function */
    /* 0x13D */ u8 unk_13D; /* 1 function */
    /* 0x13E */ u16 unk_13E; /* 1 function */
    /* 0x140 */ u16 unk_140; /* 1 function */
    /* 0x142 */ u8 unk_142; /* 3 functions */
    /* 0x143 */ u8 unk_143[0x1];
    /* 0x144 */ f32 unk_144; /* 1 function */
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
} S_func_80283840_ret; /* at least 0x150 bytes */
```

```c
typedef struct S_D_8002C120 {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 7 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ struct S_D_80036B9C *unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
} S_D_8002C120; /* at least 0xA0 bytes */
```

```c
typedef struct S_D_800278A0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_D_800278A0; /* at least 0x48 bytes */
```

```c
typedef struct S_gMusicState {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_gMusicState_8 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_func_8011B460_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 3 functions */
    /* 0x16 */ s16 unk_16; /* 2 functions */
    /* 0x18 */ s16 unk_18; /* 4 functions */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ s16 unk_20; /* 2 functions */
} S_gMusicState; /* at least 0x22 bytes */
```

```c
typedef struct S_D_80056A00 {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 2 functions; 2 read it as s16; also s16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 2 functions; 2 read it as s16; also s16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 2 functions; 2 read it as s16; also u8 at 0xE; also u8 at 0xF */
    /* 0x10 */ u8 unk_10; /* 4 functions */
    /* 0x11 */ u8 unk_11; /* 4 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ struct S_D_80056A00 *unk_14; /* 3 functions */
} S_D_80056A00; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8023B104_arg0 {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_8023B104_arg0_10 *unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_func_8023B104_arg0_24 *unk_24; /* 2 functions */
    /* 0x28 */ struct S_func_8023B104_arg0_28 *unk_28; /* 1 function */
} S_func_8023B104_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_D_8007BEF0_0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s8 unk_1C; /* 5 functions */
    /* 0x1D */ u8 unk_1D; /* 2 functions */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ struct S_D_80044EB0 *unk_20; /* 6 functions */
    /* 0x24 */ struct S_effectMatrices *unk_24; /* 3 functions */
} S_D_8007BEF0_0; /* at least 0x28 bytes */
```

```c
typedef struct S_D_80059794_0 {
    /* 0x00 */ u32 unk_00; /* 3 functions; 1 read it as s16; 3 read it as s8; also u8 at 0x1 */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21; /* 1 function */
    /* 0x22 */ u8 unk_22[0x3FDE];
    /* 0x4000 */ s32 unk_4000; /* 1 function */
    /* 0x4004 */ u8 unk_4004[0x7FC];
    /* 0x4800 */ u8 unk_4800; /* 1 function */
} S_D_80059794_0; /* at least 0x4801 bytes */
```

```c
typedef struct S_cacheSlots_0 {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u16 unk_02; /* 4 functions */
    /* 0x04 */ struct S_func_80230048_arg1 *unk_04; /* 4 functions */
} S_cacheSlots_0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8007BEA8 {
    /* 0x00 */ f32 unk_00; /* 7 functions */
    /* 0x04 */ f32 unk_04; /* 7 functions */
    /* 0x08 */ f32 unk_08; /* 7 functions */
} S_D_8007BEA8; /* at least 0xC bytes */
```

```c
typedef struct S_effectAnchorPos {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 6 functions; 1 read it as f32 */
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 6 functions; 1 read it as f32 */
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 6 functions; 1 read it as f32 */
} S_effectAnchorPos; /* at least 0xC bytes */
```

```c
typedef struct S_D_80058E08 {
    /* 0x00 */ s32 unk_00; /* 7 functions; also u16 at 0x2 */
} S_D_80058E08; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80075508 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
} S_D_80075508; /* at least 0x8 bytes */
```

```c
typedef struct S_scaleRowsByFactor_arg0 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ u8 unk_06[0x6];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_scaleRowsByFactor_arg0 *unk_18; /* 3 functions */
    /* 0x1C */ struct S_scaleRowsByFactor_arg0 *unk_1C; /* 1 function */
    /* 0x20 */ struct S_scaleRowsByFactor_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S_scaleRowsByFactor_arg0 *unk_24; /* 1 function */
    /* 0x28 */ struct S_scaleRowsByFactor_arg0 *unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u16 unk_32; /* 3 functions */
    /* 0x34 */ u16 unk_34; /* 1 function */
    /* 0x36 */ u16 unk_36; /* 1 function */
    /* 0x38 */ u16 unk_38; /* 1 function */
    /* 0x3A */ u16 unk_3A; /* 2 functions */
    /* 0x3C */ s16 unk_3C; /* 2 functions */
    /* 0x3E */ u8 unk_3E[0x2];
    /* 0x40 */ u32 unk_40; /* 1 function; also u16 at 0x42 */
    /* 0x44 */ s32 unk_44; /* 1 function; also s16 at 0x46 */
    /* 0x48 */ s32 unk_48; /* 1 function; also s16 at 0x4A */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
} S_scaleRowsByFactor_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_initObjectOnSweepSurface_arg0 {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 5 functions */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 6 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ f32 unk_4C; /* 3 functions */
    /* 0x50 */ f32 unk_50; /* 4 functions */
    /* 0x54 */ f32 unk_54; /* 5 functions */
    /* 0x58 */ f32 unk_58; /* 3 functions */
    /* 0x5C */ u8 unk_5C[0x10];
    /* 0x6C */ s32 unk_6C; /* 3 functions */
    /* 0x70 */ u8 unk_70[0x3];
    /* 0x73 */ s8 unk_73; /* 3 functions */
} S_initObjectOnSweepSurface_arg0; /* at least 0x74 bytes */
```

```c
typedef struct S_D_8006A4D0 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u16 unk_12; /* 2 functions */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 4 functions */
} S_D_8006A4D0; /* at least 0x1E bytes */
```

```c
typedef struct S_D_80075F80 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ s16 unk_0E; /* 2 functions */
    /* 0x10 */ u8 unk_10; /* 2 functions */
    /* 0x11 */ s8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 2 functions */
} S_D_80075F80; /* at least 0x13 bytes */
```

```c
typedef struct S_pulseState {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 5 functions */
    /* 0x2F */ u8 unk_2F[0x1];
    /* 0x30 */ u16 unk_30; /* 5 functions */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 3 functions */
    /* 0x40 */ f32 unk_40; /* 3 functions */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ f32 unk_48; /* 3 functions */
} S_pulseState; /* at least 0x4C bytes */
```

```c
typedef struct S_func_802296C4_arg0 {
    /* 0x00 */ struct S_func_802296C4_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_func_802296C4_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_802296C4_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_8002C100 {
    /* 0x00 */ u16 unk_00; /* 3 functions; 2 read it as s8 */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x70];
    /* 0x80 */ u16 unk_80; /* 1 function */
} S_D_8002C100; /* at least 0x82 bytes */
```

```c
typedef struct S_D_8002DC8C {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ struct S_D_80044EB0 *unk_14; /* 3 functions */
} S_D_8002DC8C; /* at least 0x18 bytes */
```

```c
typedef struct S_D_0021A15C {
    /* 0x00 */ u8 unk_00[0x3];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function; also u8 at 0x7 */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x79];
    /* 0x8D */ u8 unk_8D; /* 1 function */
} S_D_0021A15C; /* at least 0x8E bytes */
```

```c
typedef struct S_func_80105D98_arg0 {
    /* 0x00 */ struct S_func_80115C90_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_func_80105D98_arg0 *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 5 functions */
} S_func_80105D98_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_gTexBytesPerPixel {
    /* 0x00 */ f32 unk_00; /* 6 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_gTexBytesPerPixel; /* at least 0x10 bytes */
```

```c
typedef struct S_gPathNodeHeader {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 5 functions */
    /* 0x10 */ s32 unk_10; /* 5 functions */
} S_gPathNodeHeader; /* at least 0x14 bytes */
```

```c
typedef struct S_D_80030610 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 5 functions */
    /* 0x02 */ u8 unk_02[0x1D];
    /* 0x1F */ s8 unk_1F; /* 1 function */
} S_D_80030610; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800598A0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ struct S_D_800598A0_8 *unk_08; /* 2 functions */
} S_D_800598A0; /* at least 0xC bytes */
```

```c
typedef struct S_D_8005E9E4 {
    /* 0x00 */ u8 unk_00; /* 5 functions; 1 read it as s32 */
    /* 0x01 */ u8 unk_01; /* 5 functions */
    /* 0x02 */ u8 unk_02; /* 5 functions */
} S_D_8005E9E4; /* at least 0x3 bytes */
```

```c
typedef struct S_D_80074C48 {
    /* 0x00 */ s8 unk_00; /* 6 functions */
    /* 0x01 */ s8 unk_01; /* 5 functions */
    /* 0x02 */ s8 unk_02; /* 5 functions */
} S_D_80074C48; /* at least 0x3 bytes */
```

```c
typedef struct S_D_80045680 {
    /* 0x00 */ f32 unk_00; /* 6 functions */
    /* 0x04 */ f32 unk_04; /* 6 functions */
    /* 0x08 */ f32 unk_08; /* 6 functions */
} S_D_80045680; /* at least 0xC bytes */
```

```c
typedef struct S_D_8004DF10 {
    /* 0x00 */ f32 unk_00; /* 6 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
} S_D_8004DF10; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80036B10 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_D_80036B10; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80075500 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_D_80075500; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8004EC88 {
    /* 0x00 */ struct S_D_80074E68 *unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
} S_D_8004EC88; /* at least 0x8 bytes */
```

```c
typedef struct S_gSpiritMeshes_0 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x158];
    /* 0x170 */ f32 unk_170; /* 1 function */
    /* 0x174 */ f32 unk_174; /* 1 function */
    /* 0x178 */ f32 unk_178; /* 1 function */
    /* 0x17C */ u8 unk_17C[0x15C];
    /* 0x2D8 */ f32 unk_2D8; /* 2 functions */
    /* 0x2DC */ f32 unk_2DC; /* 2 functions */
    /* 0x2E0 */ f32 unk_2E0; /* 2 functions */
    /* 0x2E4 */ f32 unk_2E4; /* 2 functions */
    /* 0x2E8 */ f32 unk_2E8; /* 2 functions */
    /* 0x2EC */ f32 unk_2EC; /* 2 functions */
    /* 0x2F0 */ f32 unk_2F0; /* 2 functions */
    /* 0x2F4 */ f32 unk_2F4; /* 2 functions */
    /* 0x2F8 */ f32 unk_2F8; /* 2 functions */
    /* 0x2FC */ f32 unk_2FC; /* 2 functions */
    /* 0x300 */ f32 unk_300; /* 2 functions */
    /* 0x304 */ f32 unk_304; /* 2 functions */
    /* 0x308 */ u8 unk_308[0x1AF8];
    /* 0x1E00 */ f32 unk_1E00; /* 1 function */
    /* 0x1E04 */ u8 unk_1E04[0x4];
    /* 0x1E08 */ f32 unk_1E08; /* 1 function */
    /* 0x1E0C */ s32 unk_1E0C; /* 1 function */
    /* 0x1E10 */ s32 unk_1E10; /* 1 function */
    /* 0x1E14 */ s32 unk_1E14; /* 1 function */
    /* 0x1E18 */ s32 unk_1E18; /* 1 function */
    /* 0x1E1C */ u8 unk_1E1C[0x1DF0];
    /* 0x3C0C */ f32 unk_3C0C; /* 1 function */
} S_gSpiritMeshes_0; /* at least 0x3C10 bytes */
```

```c
typedef struct S_func_802B798C_ret {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8C];
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0xA8];
    /* 0x170 */ f32 unk_170; /* 1 function */
    /* 0x174 */ u8 unk_174[0x38];
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ s32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ s32 unk_1B8; /* 1 function */
    /* 0x1BC */ u8 unk_1BC; /* 1 function */
    /* 0x1BD */ s8 unk_1BD; /* 1 function */
    /* 0x1BE */ s8 unk_1BE; /* 1 function */
    /* 0x1BF */ s8 unk_1BF; /* 1 function */
} S_func_802B798C_ret; /* at least 0x1C0 bytes */
```

```c
typedef struct S_D_8006A9D8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_func_80246684_arg0 *unk_0C; /* 4 functions */
    /* 0x10 */ struct S_D_800707A8 *unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_D_8006A9D8; /* at least 0x38 bytes */
```

```c
typedef struct S_D_8001E430 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ struct S_func_80104460_ret *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ struct S_func_801046A0_arg1 *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ struct S_func_801046A0_arg3 *unk_28; /* 2 functions */
} S_D_8001E430; /* at least 0x2C bytes */
```

```c
typedef struct S_gBurstSpokeMatrix {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 5 functions */
    /* 0x10 */ f32 unk_10; /* 5 functions */
    /* 0x14 */ f32 unk_14; /* 4 functions */
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 4 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
} S_gBurstSpokeMatrix; /* at least 0x24 bytes */
```

```c
typedef struct S_gSlotPlacements {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ struct S_func_8023B104_arg0 *unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u16 unk_18; /* 3 functions */
} S_gSlotPlacements; /* at least 0x1A bytes */
```

```c
typedef struct S_func_80106848_ret {
    /* 0x00 */ struct S_func_80106848_ret *unk_00; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 3 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_mapObjectPages_arg3 *unk_10; /* 4 functions */
} S_func_80106848_ret; /* at least 0x14 bytes */
```

```c
typedef struct S_func_8023CD3C_arg0 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_func_8023CD3C_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_func_8023CD3C_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_func_8023CD3C_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_D_80044EB0 *unk_14; /* 1 function */
} S_func_8023CD3C_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_801046A0_arg3 {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_func_801046A0_arg3_4 *unk_04; /* 5 functions */
    /* 0x08 */ struct S_func_801046A0_arg2 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
} S_func_801046A0_arg3; /* at least 0x14 bytes */
```

```c
typedef struct S_gControllerState {
    /* 0x00 */ u8 unk_00[0x17D];
    /* 0x17D */ u8 unk_17D; /* 2 functions */
    /* 0x17E */ u8 unk_17E[0x12];
    /* 0x190 */ s8 unk_190; /* 2 functions */
    /* 0x191 */ s8 unk_191; /* 2 functions */
    /* 0x192 */ u8 unk_192[0x16];
    /* 0x1A8 */ s32 unk_1A8; /* 2 functions */
    /* 0x1AC */ u8 unk_1AC[0xC];
    /* 0x1B8 */ s32 unk_1B8; /* 1 function */
} S_gControllerState; /* at least 0x1BC bytes */
```

```c
typedef struct S_D_8004BD48 {
    /* 0x00 */ struct S_D_8004BD48_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_listRemove_ret *unk_04; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x1];
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_8004BD48; /* at least 0x10 bytes */
```

```c
typedef struct S_updateShatterFragments_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 5 functions */
    /* 0x0C */ struct S_updateShatterFragments_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 2 functions */
    /* 0x16 */ u16 unk_16; /* 1 function */
} S_updateShatterFragments_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_checkPlayerShotHit_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_checkPlayerShotHit_arg0_8 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_checkPlayerShotHit_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x6];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 4 functions */
} S_checkPlayerShotHit_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_802C1E7C_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_D_80074E68 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_func_802C1E7C_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x6];
    /* 0x16 */ s16 unk_16; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions */
} S_func_802C1E7C_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_8004EC20 {
    /* 0x00 */ s16 unk_00; /* 4 functions; also u8 at 0x1 */
    /* 0x02 */ u8 unk_02[0xA];
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_D_8004EC20; /* at least 0xE bytes */
```

```c
typedef struct S_D_80044FB8 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ struct S_D_80044FB8_24 *unk_24; /* 1 function */
} S_D_80044FB8; /* at least 0x28 bytes */
```

```c
typedef struct S_gIntensityTable {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01[0x4F];
    /* 0x50 */ u8 unk_50; /* 1 function */
} S_gIntensityTable; /* at least 0x51 bytes */
```

```c
typedef struct S_D_80044E84 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
} S_D_80044E84; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80247600_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 5 functions */
    /* 0x0C */ u8 unk_0C[0xA];
    /* 0x16 */ s16 unk_16; /* 1 function */
} S_func_80247600_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80059848 {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ u8 unk_04; /* 3 functions */
    /* 0x05 */ s8 unk_05; /* 2 functions */
    /* 0x06 */ s8 unk_06; /* 2 functions */
    /* 0x07 */ u8 unk_07[0x1];
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
} S_D_80059848; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8004E050 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_D_8004E050; /* at least 0x8 bytes */
```

```c
typedef struct S_func_802869E0_ret {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x1F];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s16 unk_28; /* 2 functions */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0xE];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xA];
    /* 0x4A */ s8 unk_4A; /* 1 function */
    /* 0x4B */ s8 unk_4B; /* 1 function */
    /* 0x4C */ s8 unk_4C; /* 1 function */
    /* 0x4D */ u8 unk_4D[0x9];
    /* 0x56 */ s8 unk_56; /* 1 function */
    /* 0x57 */ s8 unk_57; /* 1 function */
    /* 0x58 */ u8 unk_58[0x5];
    /* 0x5D */ s8 unk_5D; /* 1 function */
    /* 0x5E */ u8 unk_5E[0x7];
    /* 0x65 */ s8 unk_65; /* 1 function */
    /* 0x66 */ u8 unk_66; /* 1 function */
    /* 0x67 */ u8 unk_67[0x1];
    /* 0x68 */ struct S_D_80034758 *unk_68; /* 2 functions */
    /* 0x6C */ struct S_D_8003A4F4 *unk_6C; /* 1 function */
    /* 0x70 */ struct S_D_8003188C *unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x84];
    /* 0x104 */ struct S_updatePlayerSteering_arg0 *unk_104; /* 2 functions */
    /* 0x108 */ u8 unk_108[0x18];
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128; /* 1 function */
    /* 0x129 */ u8 unk_129[0x3];
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138; /* 1 function */
    /* 0x139 */ u8 unk_139[0x3];
    /* 0x13C */ u16 unk_13C; /* 1 function */
    /* 0x13E */ u8 unk_13E[0x2];
    /* 0x140 */ f32 unk_140; /* 1 function */
    /* 0x144 */ f32 unk_144; /* 1 function */
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ f32 unk_150; /* 1 function */
    /* 0x154 */ f32 unk_154; /* 1 function */
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ s32 unk_15C; /* 1 function */
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ u16 unk_170; /* 1 function */
} S_func_802869E0_ret; /* at least 0x172 bytes */
```

```c
typedef struct S_func_8022E6D0_arg3 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ f32 unk_4C; /* 3 functions */
    /* 0x50 */ f32 unk_50; /* 3 functions */
    /* 0x54 */ f32 unk_54; /* 3 functions */
    /* 0x58 */ f32 unk_58; /* 3 functions */
    /* 0x5C */ f32 unk_5C; /* 3 functions */
    /* 0x60 */ u8 unk_60[0x8];
    /* 0x68 */ u8 unk_68; /* 1 function */
    /* 0x69 */ u8 unk_69; /* 1 function */
    /* 0x6A */ u8 unk_6A; /* 1 function */
    /* 0x6B */ u8 unk_6B[0x1];
    /* 0x6C */ s32 unk_6C; /* 2 functions */
    /* 0x70 */ u8 unk_70[0x2];
    /* 0x72 */ u8 unk_72; /* 2 functions */
    /* 0x73 */ s8 unk_73; /* 1 function */
} S_func_8022E6D0_arg3; /* at least 0x74 bytes */
```

```c
typedef struct S_hasNearbyFlaggedObj_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_D_8002DDAC *unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ struct S_hasNearbyFlaggedObj_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ struct S_hasNearbyFlaggedObj_arg0_68 *unk_68; /* 3 functions */
    /* 0x6C */ struct S_hasNearbyFlaggedObj_arg0_6C *unk_6C; /* 2 functions */
    /* 0x70 */ u8 unk_70[0x1];
    /* 0x71 */ s8 unk_71; /* 1 function */
    /* 0x72 */ u8 unk_72[0x8];
    /* 0x7A */ s16 unk_7A; /* 3 functions; also u8 at 0x7B */
} S_hasNearbyFlaggedObj_arg0; /* at least 0x7C bytes */
```

```c
typedef struct S_spawnPuff_ret {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 4 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x14];
    /* 0x44 */ struct S_spawnPuff_ret_44 *unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x16];
    /* 0x72 */ u8 unk_72; /* 1 function */
    /* 0x73 */ s8 unk_73; /* 1 function */
} S_spawnPuff_ret; /* at least 0x74 bytes */
```

```c
typedef struct S_D_8006A660 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x14];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 2 functions */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ struct S_D_80044EB0 *unk_8C; /* 1 function */
    /* 0x90 */ struct S_computeSweepSurfaceFrame_arg0 *unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x4];
    /* 0x98 */ s32 unk_98; /* 1 function */
} S_D_8006A660; /* at least 0x9C bytes */
```

```c
typedef struct S_func_80110964_arg0 {
    /* 0x00 */ struct S_func_80110964_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_func_80110964_arg0_C *unk_0C; /* 1 function; also u16 at 0xE */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_80110964_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_8029706C_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x40];
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 3 functions */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x10];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72; /* 2 functions */
    /* 0x73 */ s8 unk_73; /* 2 functions */
} S_func_8029706C_arg1; /* at least 0x74 bytes */
```

```c
typedef struct S_D_00214C4C {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01; /* 4 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ u8 unk_04; /* 3 functions; 1 read it as s32 */
    /* 0x05 */ u8 unk_05[0x3];
    /* 0x08 */ s32 unk_08; /* 2 functions; also s8 at 0x9; also s8 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 2 functions; also s8 at 0xD; also s8 at 0xE */
} S_D_00214C4C; /* at least 0x10 bytes */
```

```c
typedef struct S_gKeyframeResult {
    /* 0x00 */ struct S_D_8002C100 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ s16 unk_0E; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
} S_gKeyframeResult; /* at least 0x16 bytes */
```

```c
typedef struct S_func_8023C43C_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30[0x41];
    /* 0x71 */ s8 unk_71; /* 2 functions */
    /* 0x72 */ u8 unk_72[0x8];
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 2 functions */
    /* 0x7E */ u8 unk_7E[0xA];
    /* 0x88 */ struct S_func_8023C43C_arg0 *unk_88; /* 4 functions */
} S_func_8023C43C_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_osSetTimer_arg0 {
    /* 0x00 */ struct S_osSetTimer_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_osSetTimer_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_osSetTimer_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_effectState {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_D_80044EB0 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_D_80044EB0 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_effectState; /* at least 0x20 bytes */
```

```c
typedef struct S_D_8004DB48 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8004DB48; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8000031C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 1 function; also u8 at 0x7 */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 3 functions */
} S_D_8000031C; /* at least 0xB bytes */
```

```c
typedef struct S_runReverbFilter_arg0 {
    /* 0x00 */ struct S_runReverbFilter_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S_buildReverbDelayCmds_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_runReverbFilter_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_func_8021E744_arg0 {
    /* 0x00 */ u32 unk_00; /* 1 function; 1 read it as s16; also u16 at 0x2 */
    /* 0x04 */ u8 unk_04; /* 2 functions */
    /* 0x05 */ u8 unk_05; /* 2 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_func_8021E744_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_8021E744_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80246684_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ struct S_D_800707A8 *unk_14; /* 1 function */
    /* 0x18 */ struct S_D_800707A8 *unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x50];
    /* 0x6C */ struct S_effectMatrices *unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA];
    /* 0x7A */ s16 unk_7A; /* 2 functions */
    /* 0x7C */ u8 unk_7C[0x8];
    /* 0x84 */ struct S_func_80246684_arg0_84 *unk_84; /* 3 functions */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_func_80246684_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_drawTrailSegment_arg0 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_drawTrailSegment_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_8022F630_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_func_8022F630_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_D_8005EA70 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
} S_D_8005EA70; /* at least 0x10 bytes */
```

```c
typedef struct S_fragScroll {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C; /* 3 functions */
} S_fragScroll; /* at least 0xD bytes */
```

```c
typedef struct S_func_8026A828_ret {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_8026A828_ret_8 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_gSlotPlacements *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s16 unk_14; /* 1 function */
} S_func_8026A828_ret; /* at least 0x16 bytes */
```

```c
typedef struct S_levelSelectEntries {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_levelSelectEntries; /* at least 0x8 bytes */
```

```c
typedef struct S_fragChannels {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ struct S_D_8007D100 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_fragChannels; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8001E5B0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_8001E5B0; /* at least 0xC bytes */
```

```c
typedef struct S_D_8004E120 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_D_8004E130 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_D_8004E130 *unk_08; /* 3 functions */
} S_D_8004E120; /* at least 0xC bytes */
```

```c
typedef struct S_func_802367B4_ret {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
} S_func_802367B4_ret; /* at least 0x6 bytes */
```

```c
typedef struct S_D_80059890_0 {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_D_80059890_0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80069730 {
    /* 0x00 */ u8 unk_00; /* 3 functions; 1 read it as s32 */
    /* 0x01 */ u8 unk_01; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
} S_D_80069730; /* at least 0x3 bytes */
```

```c
typedef struct S_func_8025DD0C_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ struct S_func_8025DD0C_arg0_28 *unk_28; /* 3 functions */
    /* 0x2C */ u8 unk_2C[0xE];
    /* 0x3A */ u16 unk_3A; /* 3 functions */
    /* 0x3C */ u16 unk_3C; /* 2 functions */
} S_func_8025DD0C_arg0; /* at least 0x3E bytes */
```

```c
typedef struct S_D_8007D100 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_D_80045930 *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_func_802D5C90_arg1 *unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_8007D100; /* at least 0x18 bytes */
```

```c
typedef struct S_D_8004AE00 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8004AE00; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80115C90_arg0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_func_80115C90_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8004DF42 {
    /* 0x00 */ s8 unk_00; /* 4 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
} S_D_8004DF42; /* at least 0x2 bytes */
```

```c
typedef struct S_pathPendingGoal {
    /* 0x00 */ s32 unk_00; /* 4 functions; also s16 at 0x2 */
} S_pathPendingGoal; /* at least 0x4 bytes */
```

```c
typedef struct S_drawWrappedText_arg0 {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_drawWrappedText_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_paletteIndexMap {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0x1F];
    /* 0x20 */ s8 unk_20; /* 1 function */
} S_paletteIndexMap; /* at least 0x21 bytes */
```

```c
typedef struct S_D_8002D180 {
    /* 0x00 */ struct S_drawWrappedText_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8002D180; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8022F9D8_arg0 {
    /* 0x00 */ u8 unk_00[0x6];
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ struct S_func_8022F9D8_arg0_8 *unk_08; /* 4 functions */
} S_func_8022F9D8_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_savedShades {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 4 functions */
} S_savedShades; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80075F68 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0xF];
    /* 0x10 */ s8 unk_10; /* 2 functions */
} S_D_80075F68; /* at least 0x11 bytes */
```

```c
typedef struct S_D_8007BF30 {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8007BF30; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800321A8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_D_800321A8_2C *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x1];
    /* 0x45 */ u8 unk_45; /* 1 function */
    /* 0x46 */ u8 unk_46[0x2];
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_D_800321A8; /* at least 0x64 bytes */
```

```c
typedef struct S_func_8023D030_arg2 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s16 unk_3C; /* 1 function */
} S_func_8023D030_arg2; /* at least 0x3E bytes */
```

```c
typedef struct S_func_8029E488_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x1C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s8 unk_68; /* 1 function */
    /* 0x69 */ s8 unk_69; /* 1 function */
    /* 0x6A */ s8 unk_6A; /* 1 function */
    /* 0x6B */ u8 unk_6B[0x5];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72; /* 1 function */
    /* 0x73 */ s8 unk_73; /* 1 function */
} S_func_8029E488_arg0; /* at least 0x74 bytes */
```

```c
typedef struct S_gSwirlEffect_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x3FC];
    /* 0x400 */ s32 unk_400; /* 1 function */
    /* 0x404 */ u8 unk_404[0x3FC];
    /* 0x800 */ f32 unk_800; /* 2 functions */
    /* 0x804 */ f32 unk_804; /* 2 functions */
    /* 0x808 */ f32 unk_808; /* 2 functions */
    /* 0x80C */ u8 unk_80C[0xBF4];
    /* 0x1400 */ f32 unk_1400; /* 2 functions */
    /* 0x1404 */ f32 unk_1404; /* 2 functions */
    /* 0x1408 */ f32 unk_1408; /* 2 functions */
    /* 0x140C */ u8 unk_140C[0xBF4];
    /* 0x2000 */ struct S_D_80044EB0 *unk_2000; /* 1 function */
    /* 0x2004 */ struct S_D_80044EB0 *unk_2004; /* 1 function */
    /* 0x2008 */ struct S_D_80044EB0 *unk_2008; /* 1 function */
    /* 0x200C */ s32 unk_200C; /* 2 functions */
    /* 0x2010 */ f32 unk_2010; /* 1 function */
    /* 0x2014 */ s32 unk_2014; /* 2 functions */
    /* 0x2018 */ s32 unk_2018; /* 1 function */
} S_gSwirlEffect_0; /* at least 0x201C bytes */
```

```c
typedef struct S_gSwirlEffectAlt_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x3FC];
    /* 0x400 */ s32 unk_400; /* 1 function */
    /* 0x404 */ u8 unk_404[0x3FC];
    /* 0x800 */ f32 unk_800; /* 2 functions */
    /* 0x804 */ f32 unk_804; /* 2 functions */
    /* 0x808 */ f32 unk_808; /* 2 functions */
    /* 0x80C */ u8 unk_80C[0xBF4];
    /* 0x1400 */ f32 unk_1400; /* 2 functions */
    /* 0x1404 */ f32 unk_1404; /* 2 functions */
    /* 0x1408 */ f32 unk_1408; /* 2 functions */
    /* 0x140C */ u8 unk_140C[0xBF4];
    /* 0x2000 */ struct S_D_80044EB0 *unk_2000; /* 1 function */
    /* 0x2004 */ struct S_D_80044EB0 *unk_2004; /* 1 function */
    /* 0x2008 */ struct S_D_80044EB0 *unk_2008; /* 1 function */
    /* 0x200C */ s32 unk_200C; /* 2 functions */
    /* 0x2010 */ f32 unk_2010; /* 1 function */
    /* 0x2014 */ s32 unk_2014; /* 2 functions */
    /* 0x2018 */ s32 unk_2018; /* 1 function */
} S_gSwirlEffectAlt_0; /* at least 0x201C bytes */
```

```c
typedef struct S_func_802383C0_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ f32 unk_60; /* 2 functions */
    /* 0x64 */ struct S_func_802383C0_arg0_64 *unk_64; /* 3 functions */
    /* 0x68 */ u8 unk_68[0x16];
    /* 0x7E */ u16 unk_7E; /* 2 functions */
} S_func_802383C0_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_func_80250C2C_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ u8 unk_30[0x14];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x20];
    /* 0x68 */ struct S_func_80250C2C_arg0_68 *unk_68; /* 1 function */
    /* 0x6C */ struct S_func_80250C2C_arg1 *unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x1];
    /* 0x71 */ s8 unk_71; /* 1 function */
    /* 0x72 */ u8 unk_72[0x8];
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x2C];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
} S_func_80250C2C_arg0; /* at least 0xB8 bytes */
```

```c
typedef struct S_func_802A7D38_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_func_802A7D38_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x20];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x1C];
    /* 0x50 */ u8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51[0x1];
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ u8 unk_60[0xC];
    /* 0x6C */ f32 unk_6C; /* 2 functions */
    /* 0x70 */ f32 unk_70; /* 2 functions */
    /* 0x74 */ f32 unk_74; /* 2 functions */
    /* 0x78 */ u8 unk_78[0x14];
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ f32 unk_98; /* 1 function */
} S_func_802A7D38_arg0; /* at least 0x9C bytes */
```

```c
typedef struct S_buildReverbDelayCmds_arg1 {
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
    /* 0x20 */ struct S_func_80112F9C_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S_buildReverbDelayCmds_arg1_24 *unk_24; /* 2 functions */
} S_buildReverbDelayCmds_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_D_8007C2A0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0xC];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_8007C2A0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_8010F160_arg0 {
    /* 0x00 */ struct S_func_8010F160_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_func_8010F160_arg0 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_func_80110A50_ret *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x24];
    /* 0x38 */ struct S_D_8004E0CC *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ struct S_func_8010F160_arg0_40 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_func_8010F160_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_stepFacePlanes {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ struct S_stepFacePlanes_10 *unk_10; /* 3 functions */
    /* 0x14 */ struct S_stepFacePlanes_14 *unk_14; /* 3 functions */
    /* 0x18 */ struct S_stepFacePlanes_18 *unk_18; /* 3 functions */
    /* 0x1C */ struct S_stepFacePlanes_1C *unk_1C; /* 3 functions */
    /* 0x20 */ struct S_stepFacePlanes_20 *unk_20; /* 3 functions */
    /* 0x24 */ struct S_stepFacePlanes_24 *unk_24; /* 3 functions */
} S_stepFacePlanes; /* at least 0x28 bytes */
```

```c
typedef struct S_func_8024727C_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ u8 unk_34[0x30];
    /* 0x64 */ struct S_func_8025DD0C_arg0 *unk_64; /* 2 functions */
    /* 0x68 */ u8 unk_68[0x8];
    /* 0x70 */ u8 unk_70; /* 1 function */
    /* 0x71 */ u8 unk_71[0xF];
    /* 0x80 */ struct S_D_80036B9C *unk_80; /* 2 functions */
} S_func_8024727C_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_func_80250C2C_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x1C];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x54];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
} S_func_80250C2C_arg1; /* at least 0x94 bytes */
```

```c
typedef struct S_func_802A381C_arg0 {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x38];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 3 functions */
    /* 0x58 */ u8 unk_58[0x18];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ s8 unk_72; /* 1 function */
    /* 0x73 */ s8 unk_73; /* 1 function */
} S_func_802A381C_arg0; /* at least 0x74 bytes */
```

```c
typedef struct S_func_802B3330_arg0 {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ u8 unk_34[0x1C];
    /* 0x50 */ u8 unk_50; /* 1 function */
    /* 0x51 */ s8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52[0x2];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
} S_func_802B3330_arg0; /* at least 0x68 bytes */
```

```c
typedef struct S_D_8004DAE0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_8004DA70 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x54];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0xB4];
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ u8 unk_128; /* 1 function */
    /* 0x129 */ u8 unk_129[0x273];
    /* 0x39C */ s32 unk_39C; /* 1 function */
} S_D_8004DAE0; /* at least 0x3A0 bytes */
```

```c
typedef struct S_paletteCycles {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ u16 unk_0A; /* 2 functions */
} S_paletteCycles; /* at least 0xC bytes */
```

```c
typedef struct S_D_8004B44C {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_80106848_ret *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function; also u16 at 0xE */
    /* 0x10 */ struct S_listAppend_arg1 *unk_10; /* 1 function */
    /* 0x14 */ struct S_D_8004B44C_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_mapObjectPages_arg3 *unk_18; /* 1 function */
} S_D_8004B44C; /* at least 0x1C bytes */
```

```c
typedef struct S_audioManagerInit_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_audioManagerInit_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_800512D8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8011B460_arg0 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_func_8011B460_arg0 *unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
} S_D_800512D8; /* at least 0x1A bytes */
```

```c
typedef struct S_gSpiritColor {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x3];
    /* 0x07 */ s8 unk_07; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x3];
    /* 0x0B */ s8 unk_0B; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x3];
    /* 0x0F */ s8 unk_0F; /* 2 functions */
} S_gSpiritColor; /* at least 0x10 bytes */
```

```c
typedef struct S_spawnEffectNode_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_spawnEffectNode_arg2_8 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_spawnEffectNode_arg2; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80061990 {
    /* 0x00 */ struct S_D_80061990 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_80061990 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s16 unk_14; /* 2 functions */
    /* 0x16 */ u16 unk_16; /* 2 functions */
} S_D_80061990; /* at least 0x18 bytes */
```

```c
typedef struct S_requestActorSoundNode_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x18];
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
} S_requestActorSoundNode_arg2; /* at least 0x30 bytes */
```

```c
typedef struct S_listAppend_arg1 {
    /* 0x00 */ struct S_listAppend_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_listAppend_arg1 *unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
} S_listAppend_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_D_8004E130 {
    /* 0x00 */ struct S_D_8004E130 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_8004E130 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_D_8004E130; /* at least 0x14 bytes */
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
typedef struct S_effectColor {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
} S_effectColor; /* at least 0x4 bytes */
```

```c
typedef struct S_gSwirlColor {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
} S_gSwirlColor; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8004CA1C {
    /* 0x00 */ struct S_func_80106848_ret *unk_00; /* 3 functions */
    /* 0x04 */ u16 unk_04; /* 3 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
} S_D_8004CA1C; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80059410 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_D_80059410; /* at least 0xC bytes */
```

```c
typedef struct S_D_8005E9B0 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_D_8005E9B0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8023A208_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_8023A208_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s16 unk_14; /* 2 functions */
} S_func_8023A208_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_D_00200468 {
    /* 0x00 */ struct S_D_00200468_0 *unk_00; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_D_800755CC *unk_08; /* 1 function */
} S_D_00200468; /* at least 0xC bytes */
```

```c
typedef struct S_D_8007B220 {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 3 functions */
} S_D_8007B220; /* at least 0xC bytes */
```

```c
typedef struct S_D_002169F0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
} S_D_002169F0; /* at least 0xC bytes */
```

```c
typedef struct S_D_8007BDA8 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_computeSweepSurfaceFrame_arg0 *unk_08; /* 2 functions; 1 read it as f32 */
} S_D_8007BDA8; /* at least 0xC bytes */
```

```c
typedef struct S_D_80045640 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 3 functions */
} S_D_80045640; /* at least 0x6 bytes */
```

```c
typedef struct S_D_80050438 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80050438; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80059200 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x1FC];
    /* 0x1FE */ s16 unk_1FE; /* 1 function */
} S_D_80059200; /* at least 0x200 bytes */
```

```c
typedef struct S_streamBuffers {
    /* 0x00 */ struct S_streamBuffers_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_streamBuffers; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80075B40 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_D_80075B40; /* at least 0x4 bytes */
```

```c
typedef struct S_func_8024F654_arg0 {
    /* 0x00 */ u8 unk_00[0x6C];
    /* 0x6C */ struct S_func_8024F654_arg0_6C *unk_6C; /* 2 functions */
    /* 0x70 */ u8 unk_70[0xE];
    /* 0x7E */ u16 unk_7E; /* 1 function */
} S_func_8024F654_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_D_80074C3A {
    /* 0x00 */ s8 unk_00; /* 3 functions */
    /* 0x01 */ s8 unk_01; /* 3 functions */
} S_D_80074C3A; /* at least 0x2 bytes */
```

```c
typedef struct S_D_80074C50 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_D_80074C50; /* at least 0x8 bytes */
```

```c
typedef struct S_func_8026DC18_arg1 {
    /* 0x00 */ struct S_func_8026DC18_arg1_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x28];
    /* 0x2C */ s16 unk_2C; /* 1 function */
} S_func_8026DC18_arg1; /* at least 0x2E bytes */
```

```c
typedef struct S_func_8027368C_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 3 functions */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s16 unk_14; /* 1 function */
} S_func_8027368C_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_D_002177EC {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_802A7D38_ret *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x31C];
    /* 0x328 */ struct S_D_002177EC_328 *unk_328; /* 1 function */
} S_D_002177EC; /* at least 0x32C bytes */
```

```c
typedef struct S_entityCapacity {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u16 at 0x2 */
} S_entityCapacity; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8007BEF8 {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8007BEF8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8007BF00 {
    /* 0x00 */ struct S_computeSweepSurfaceFrame_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8007BF00; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8007BF08 {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8007BF08; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8007BF10 {
    /* 0x00 */ struct S_func_80268668_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8007BF10; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8007BF18 {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8007BF18; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8007BF28 {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8007BF28; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8007DA70 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x48];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_D_8007DA70; /* at least 0x50 bytes */
```

```c
typedef struct S_D_80045C80 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_802D5C90_arg1 *unk_04; /* 2 functions */
} S_D_80045C80; /* at least 0x8 bytes */
```

```c
typedef struct S_func_8026199C_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ struct S_func_8026199C_arg0_64 *unk_64; /* 2 functions */
    /* 0x68 */ struct S_func_80246834_arg0 *unk_68; /* 1 function */
    /* 0x6C */ struct S_func_8026199C_arg0_6C *unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x1];
    /* 0x71 */ s8 unk_71; /* 1 function */
    /* 0x72 */ s16 unk_72; /* 1 function */
    /* 0x74 */ u8 unk_74[0x6];
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ struct S_D_80036B9C *unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ struct S_spawnObjectFromDef_ret *unk_88; /* 1 function */
} S_func_8026199C_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_8023A208_arg0_8 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_func_8023A208_arg0_8 *unk_18; /* 1 function */
    /* 0x1C */ struct S_func_8023A208_arg0_8 *unk_1C; /* 1 function */
    /* 0x20 */ struct S_func_8023A208_arg0_8 *unk_20; /* 1 function */
    /* 0x24 */ struct S_func_8023A208_arg0_8 *unk_24; /* 1 function */
    /* 0x28 */ struct S_func_8023A208_arg0_8 *unk_28; /* 1 function */
    /* 0x2C */ struct S_type3166 *unk_2C; /* 1 function */
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ u16 unk_34; /* 1 function */
    /* 0x36 */ u16 unk_36; /* 1 function */
    /* 0x38 */ u16 unk_38; /* 1 function */
    /* 0x3A */ u16 unk_3A; /* 1 function */
    /* 0x3C */ s16 unk_3C; /* 2 functions */
    /* 0x3E */ u8 unk_3E[0x2];
    /* 0x40 */ u32 unk_40; /* 1 function; 1 read it as s16; also u16 at 0x42 */
    /* 0x44 */ s32 unk_44; /* 1 function; 1 read it as s16; also s16 at 0x46 */
    /* 0x48 */ s32 unk_48; /* 1 function; 1 read it as s16; also s16 at 0x4A */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
} S_func_8023A208_arg0_8; /* at least 0x54 bytes */
```

```c
typedef struct S_activeLights_0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07[0x1];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x1];
    /* 0x10 */ s8 unk_10; /* 2 functions */
    /* 0x11 */ s8 unk_11; /* 2 functions */
    /* 0x12 */ s8 unk_12; /* 2 functions */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ s8 unk_19; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ u8 unk_1B[0x1];
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ u8 unk_1F[0x1];
    /* 0x20 */ s8 unk_20; /* 1 function */
    /* 0x21 */ s8 unk_21; /* 1 function */
    /* 0x22 */ s8 unk_22; /* 1 function */
} S_activeLights_0; /* at least 0x23 bytes */
```

```c
typedef struct S_func_80111470_arg0 {
    /* 0x00 */ struct S_func_80111470_arg0_0 *unk_00; /* 2 functions */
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
    /* 0x3C */ struct S_func_80110964_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_func_80111470_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_updateEffectParticle_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_updateEffectParticle_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_updateEffectParticle_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x20];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x10];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ u8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51[0x3];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0xC];
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
} S_updateEffectParticle_arg0; /* at least 0x9C bytes */
```

```c
typedef struct S_func_802A16D4_ret {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x14];
    /* 0x44 */ struct S_func_802A16D4_ret_44 *unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x10];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x3];
    /* 0x73 */ s8 unk_73; /* 1 function */
} S_func_802A16D4_ret; /* at least 0x74 bytes */
```

```c
typedef struct S_func_802AAD2C_ret {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S_D_80074E68 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ s8 unk_48; /* 1 function */
    /* 0x49 */ s8 unk_49; /* 1 function */
    /* 0x4A */ s8 unk_4A; /* 1 function */
    /* 0x4B */ u8 unk_4B[0x3];
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ u8 unk_50; /* 2 functions */
    /* 0x51 */ s8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52[0x2];
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ f32 unk_60; /* 2 functions */
    /* 0x64 */ f32 unk_64; /* 2 functions */
    /* 0x68 */ f32 unk_68; /* 2 functions */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
} S_func_802AAD2C_ret; /* at least 0x78 bytes */
```

```c
typedef struct S_D_8004F0F0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_D_8004F0F0 *unk_0C; /* 2 functions */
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
} S_D_8004F0F0; /* at least 0x130 bytes */
```

```c
typedef struct S_D_800569C4_0 {
    /* 0x00 */ struct S_D_800569C4_0 *unk_00; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ u8 unk_1D; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21; /* 1 function */
    /* 0x22 */ u8 unk_22; /* 1 function */
    /* 0x23 */ u8 unk_23; /* 1 function */
} S_D_800569C4_0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_80072CB8 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u16 unk_12; /* 2 functions */
    /* 0x14 */ struct S_D_80072CB8_14 *unk_14; /* 2 functions */
    /* 0x18 */ struct S_D_80072CB8_18 *unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ struct S_D_80072CB8_20 *unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ struct S_D_80072CB8_28 *unk_28; /* 2 functions */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ u16 unk_30; /* 2 functions */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ u8 unk_34[0x2];
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ u16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function; also s8 at 0x3E */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_D_80072CB8; /* at least 0x50 bytes */
```

```c
typedef struct S_formatConversion_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions; also u16 at 0x6 */
    /* 0x08 */ struct S_formatConversion_arg0_C *unk_08; /* 2 functions */
    /* 0x0C */ struct S_formatConversion_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function; also u16 at 0x2E */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ u8 unk_34; /* 1 function */
} S_formatConversion_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_D_80058E20 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
} S_D_80058E20; /* at least 0x40 bytes */
```

```c
typedef struct S_frameTasks {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_frameDataBuffers *unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x28];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x38];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_frameTasks; /* at least 0xB0 bytes */
```

```c
typedef struct S_emitAdpcmLoadCmds_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_emitAdpcmLoadCmds_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function; also u16 at 0x3E */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_emitAdpcmLoadCmds_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_8024136C_arg1 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ f32 unk_60; /* 2 functions */
    /* 0x64 */ struct S_D_80044EB0 *unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x16];
    /* 0x7E */ u16 unk_7E; /* 1 function */
} S_func_8024136C_arg1; /* at least 0x80 bytes */
```

```c
typedef struct S_func_80254770_arg0 {
    /* 0x00 */ u8 unk_00[0x48];
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function; also s8 at 0x71 */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
} S_func_80254770_arg0; /* at least 0x7E bytes */
```

```c
typedef struct S_drawSpiritTrail_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x14];
    /* 0x44 */ struct S_drawSpiritTrail_arg0_44 *unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x17];
    /* 0x73 */ s8 unk_73; /* 2 functions */
} S_drawSpiritTrail_arg0; /* at least 0x74 bytes */
```

```c
typedef struct S_D_8004DA40 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
} S_D_8004DA40; /* at least 0x30 bytes */
```

```c
typedef struct S_D_8004F0A0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_8004F0A0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_8029EB04_ret {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x14];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72[0x1];
    /* 0x73 */ s8 unk_73; /* 1 function */
} S_func_8029EB04_ret; /* at least 0x74 bytes */
```

```c
typedef struct S_func_8029F644_ret {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x40];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x8];
    /* 0x68 */ s8 unk_68; /* 1 function */
    /* 0x69 */ s8 unk_69; /* 1 function */
    /* 0x6A */ s8 unk_6A; /* 1 function */
    /* 0x6B */ u8 unk_6B[0x5];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72[0x1];
    /* 0x73 */ s8 unk_73; /* 1 function */
} S_func_8029F644_ret; /* at least 0x74 bytes */
```

```c
typedef struct S_D_8003374C {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
} S_D_8003374C; /* at least 0x38 bytes */
```

```c
typedef struct S_func_8023CEE0_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x4];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x4];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x2];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ struct S_func_8023CEE0_arg1_30 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_func_8022F9D8_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x6];
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ struct S_func_8023D030_arg2 *unk_40; /* 1 function */
    /* 0x44 */ struct S_func_8023D030_arg3 *unk_44; /* 1 function */
    /* 0x48 */ struct S_func_8023CEE0_arg1_48 *unk_48; /* 1 function */
} S_func_8023CEE0_arg1; /* at least 0x4C bytes */
```

```c
typedef struct S_func_80297748_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x14];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_func_80297748_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_updateSparkParticle_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_updateSparkParticle_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x19];
    /* 0x51 */ s8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52[0x2];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0xC];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
} S_updateSparkParticle_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_func_802AF0B8_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_802AF0B8_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_802AF0B8_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x1D];
    /* 0x51 */ u8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52[0x2];
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ u8 unk_60[0x28];
    /* 0x88 */ f32 unk_88; /* 1 function */
} S_func_802AF0B8_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_802B1DD8_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_802B1DD8_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_802B1DD8_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x20];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x10];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x8];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
} S_func_802B1DD8_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_func_80119FE4_arg0 {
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
} S_func_80119FE4_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_D_8002DBF0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ f32 unk_3C; /* 2 functions */
} S_D_8002DBF0; /* at least 0x40 bytes */
```

```c
typedef struct S_updateGlowParticle_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x18];
    /* 0x44 */ struct S_updateGlowParticle_arg1_44 *unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x1B];
    /* 0x73 */ s8 unk_73; /* 2 functions */
} S_updateGlowParticle_arg1; /* at least 0x74 bytes */
```

```c
typedef struct S_D_8002D360 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
} S_D_8002D360; /* at least 0x24 bytes */
```

```c
typedef struct S_func_80261CFC_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
} S_func_80261CFC_arg0; /* at least 0x26 bytes */
```

```c
typedef struct S_func_80261428_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s16 unk_24; /* 1 function */
} S_func_80261428_arg1; /* at least 0x26 bytes */
```

```c
typedef struct S_func_802AFD70_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_func_802AFD70_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_updateActorGlowEffect_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_updateActorGlowEffect_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x1D];
    /* 0x51 */ s8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52[0x2];
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ u8 unk_60[0x28];
    /* 0x88 */ f32 unk_88; /* 1 function */
} S_updateActorGlowEffect_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_D_8004568C {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
} S_D_8004568C; /* at least 0x24 bytes */
```

```c
typedef struct S_D_80075B48 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x1D0];
    /* 0x1E0 */ s32 unk_1E0; /* 2 functions */
    /* 0x1E4 */ s32 unk_1E4; /* 2 functions */
    /* 0x1E8 */ s32 unk_1E8; /* 2 functions */
    /* 0x1EC */ f32 unk_1EC; /* 2 functions */
} S_D_80075B48; /* at least 0x1F0 bytes */
```

```c
typedef struct S_sndStartVoiceInSlot_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_sndStartVoiceInSlot_arg1; /* at least 0x14 bytes */
```

```c
typedef struct S_D_80069758 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
} S_D_80069758; /* at least 0x1C bytes */
```

```c
typedef struct S_func_8024423C_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_func_8024423C_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_func_8024423C_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_func_8024423C_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_D_8007B370 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x3];
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08[0x3];
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x3];
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_D_8007B370; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8029A6B8_ret {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x1C];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x24];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x1A];
    /* 0x72 */ u8 unk_72; /* 1 function */
} S_func_8029A6B8_ret; /* at least 0x73 bytes */
```

```c
typedef struct S_D_8004A510 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_D_8004A5A0 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x3C];
    /* 0x48 */ struct S_D_8004AD7C_0 *unk_48; /* 2 functions */
    /* 0x4C */ u8 unk_4C[0x3C];
    /* 0x88 */ s32 unk_88; /* 2 functions */
} S_D_8004A510; /* at least 0x8C bytes */
```

```c
typedef struct S_D_800596F0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_D_800596F0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80073330 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_D_80044EB0 *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_D_80044EB0 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_D_80044EB0 *unk_14; /* 1 function */
} S_D_80073330; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8026199C_arg0_64 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ struct S_type5509 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0xA];
    /* 0x3C */ u16 unk_3C; /* 1 function */
} S_func_8026199C_arg0_64; /* at least 0x3E bytes */
```

```c
typedef struct S_spawnParticle_ret {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x14];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
} S_spawnParticle_ret; /* at least 0x60 bytes */
```

```c
typedef struct S_func_802A51A8_ret {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x10];
    /* 0x68 */ s8 unk_68; /* 1 function */
    /* 0x69 */ s8 unk_69; /* 1 function */
    /* 0x6A */ s8 unk_6A; /* 1 function */
    /* 0x6B */ u8 unk_6B[0x5];
    /* 0x70 */ s16 unk_70; /* 1 function */
} S_func_802A51A8_ret; /* at least 0x72 bytes */
```

```c
typedef struct S_triggerObjectEffectRing_arg0 {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x1D];
    /* 0x51 */ s8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52[0x2];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_triggerObjectEffectRing_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_D_8004E070 {
    /* 0x00 */ struct S_func_80110784_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_D_8004E070_10 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_D_8004E070; /* at least 0x1C bytes */
```

```c
typedef struct S_D_8004B278 {
    /* 0x00 */ struct S_D_8004B278_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_D_8004B278_14 *unk_14; /* 1 function */
} S_D_8004B278; /* at least 0x18 bytes */
```

```c
typedef struct S_gTextScroll {
    /* 0x00 */ struct S_func_80228CA0_arg1 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80228CA0_arg1 *unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10; /* 2 functions */
} S_gTextScroll; /* at least 0x11 bytes */
```

```c
typedef struct S_D_800597C8 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_800597C8; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8004DAD8_0 {
    /* 0x00 */ struct S_D_8004DAD8_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u16 unk_0A; /* 1 function */
} S_D_8004DAD8_0; /* at least 0xC bytes */
```

```c
typedef struct S_D_800286B0 {
    /* 0x00 */ struct S_func_8011ACD8_arg3 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_800286B0_4 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_800286B0_8 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_800286B0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80061A04 {
    /* 0x00 */ s32 unk_00; /* 1 function; 1 read it as s8; also u8 at 0x1; also u8 at 0x2; also u8 at 0x3 */
} S_D_80061A04; /* at least 0x4 bytes */
```

```c
typedef struct S_func_8023E928_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
} S_func_8023E928_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80074E18 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
    /* 0x04 */ u8 unk_04; /* 2 functions */
} S_D_80074E18; /* at least 0x5 bytes */
```

```c
typedef struct S_layerVectors {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 2 functions */
} S_layerVectors; /* at least 0x1C bytes */
```

```c
typedef struct S_D_8007B350 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
} S_D_8007B350; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8007BAB4 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
} S_D_8007BAB4; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8007BAB0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_8007BAB0; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8007BF48 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8007BF48; /* at least 0x10 bytes */
```

```c
typedef struct S_D_00218F8C {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_D_00218F8C; /* at least 0xA bytes */
```

```c
typedef struct S_D_00218D74 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_D_00218D74; /* at least 0xA bytes */
```

```c
typedef struct S_func_802D5C90_arg1 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x4];
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
} S_func_802D5C90_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80075B14 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_80075B14; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8003188C {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_D_8003188C; /* at least 0x4 bytes */
```

```c
typedef struct S_func_8010EA80_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_func_8010EA80_arg0; /* at least 0xC bytes */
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
typedef struct S_func_80110C1C_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
} S_func_80110C1C_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_8004EDF0 {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x37];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_8004EDF0; /* at least 0x40 bytes */
```

```c
typedef struct S_D_8002D270 {
    /* 0x00 */ struct S_D_8002D270_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 2 functions */
} S_D_8002D270; /* at least 0xC bytes */
```

```c
typedef struct S_D_8005E8F8 {
    /* 0x00 */ f32 unk_00; /* 1 function; 1 read it as s32 */
    /* 0x04 */ f32 unk_04; /* 1 function; 1 read it as s32 */
    /* 0x08 */ f32 unk_08; /* 1 function; 1 read it as s32 */
} S_D_8005E8F8; /* at least 0xC bytes */
```

```c
typedef struct S_sweepSegmentAgainstMesh_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_sweepSegmentAgainstMesh_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_sweepSegmentAgainstMesh_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_sweepSegmentAgainstMesh_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_D_8006A99C {
    /* 0x00 */ s32 unk_00; /* 1 function; 1 read it as s8; also u8 at 0x1; also u8 at 0x2 */
} S_D_8006A99C; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80246684_arg0_84 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_type3787 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s16 unk_14; /* 2 functions */
} S_func_80246684_arg0_84; /* at least 0x16 bytes */
```

```c
typedef struct S_D_8002DB80 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xA];
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
} S_D_8002DB80; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80073350 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_80073350; /* at least 0xC bytes */
```

```c
typedef struct S_D_80073318 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_80073318; /* at least 0xC bytes */
```

```c
typedef struct S_gFragVelocities {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_gFragVelocities; /* at least 0xC bytes */
```

```c
typedef struct S_func_8024C030_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_8024C030_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s16 unk_14; /* 2 functions */
    /* 0x16 */ s16 unk_16; /* 1 function */
} S_func_8024C030_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80073370 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_80073370; /* at least 0xC bytes */
```

```c
typedef struct S_D_80073380 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_80073380; /* at least 0xC bytes */
```

```c
typedef struct S_D_80075198 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_80075198; /* at least 0xC bytes */
```

```c
typedef struct S_D_80036B84 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_80036B84; /* at least 0xC bytes */
```

```c
typedef struct S_D_80030F78 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_80030F78; /* at least 0xC bytes */
```

```c
typedef struct S_D_80030F84 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_80030F84; /* at least 0xC bytes */
```

```c
typedef struct S_D_002142E8 {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 2 functions */
} S_D_002142E8; /* at least 0xC bytes */
```

```c
typedef struct S_D_002142F4 {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_80268668_arg0 *unk_08; /* 2 functions */
} S_D_002142F4; /* at least 0xC bytes */
```

```c
typedef struct S_func_80287258_arg0 {
    /* 0x00 */ u8 unk_00[0x64];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x18];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x4];
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_func_80287258_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_gSwirlOrigin {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 2 functions */
} S_gSwirlOrigin; /* at least 0xC bytes */
```

```c
typedef struct S_D_80036B28 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
} S_D_80036B28; /* at least 0x3 bytes */
```

```c
typedef struct S_D_8007B1B0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_8007B1B0; /* at least 0xC bytes */
```

```c
typedef struct S_D_8007BAE8 {
    /* 0x00 */ f32 unk_00; /* 1 function; 1 read it as s32 */
    /* 0x04 */ f32 unk_04; /* 1 function; 1 read it as s32 */
    /* 0x08 */ f32 unk_08; /* 1 function; 1 read it as s32 */
} S_D_8007BAE8; /* at least 0xC bytes */
```

```c
typedef struct S_D_8007BBC0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_8007BBC0; /* at least 0xC bytes */
```

```c
typedef struct S_D_00217EB8 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_00217EB8; /* at least 0xC bytes */
```

```c
typedef struct S_D_8007BE64 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
} S_D_8007BE64; /* at least 0x3 bytes */
```

```c
typedef struct S_D_8007BE38 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_8007BE38; /* at least 0xC bytes */
```

```c
typedef struct S_D_8007BED8 {
    /* 0x00 */ f32 unk_00; /* 1 function; 1 read it as s32 */
    /* 0x04 */ f32 unk_04; /* 1 function; 1 read it as s32 */
    /* 0x08 */ f32 unk_08; /* 1 function; 1 read it as s32 */
} S_D_8007BED8; /* at least 0xC bytes */
```

```c
typedef struct S_D_00218414 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_00218414; /* at least 0xC bytes */
```

```c
typedef struct S_D_00218584 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_00218584; /* at least 0xC bytes */
```

```c
typedef struct S_D_8007C330 {
    /* 0x00 */ struct S_D_80044EB0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_80044EB0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_80044EB0 *unk_08; /* 2 functions */
} S_D_8007C330; /* at least 0xC bytes */
```

```c
typedef struct S_func_801046A0_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_801046A0_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8004AE10 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8004AE10; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8004AE90 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8004AE90; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8004C798 {
    /* 0x00 */ struct S_listAppend_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_listAppend_arg1 *unk_04; /* 2 functions */
} S_D_8004C798; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8001E598 {
    /* 0x00 */ struct S_D_8001E598_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x9];
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S_D_8001E598; /* at least 0xE bytes */
```

```c
typedef struct S_D_80031460 {
    /* 0x00 */ struct S_func_8010D13C_ret *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_80031460; /* at least 0xC bytes */
```

```c
typedef struct S_D_800313F8 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_D_800313F8; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80058FB4 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_80058FB4; /* at least 0xC bytes */
```

```c
typedef struct S_emitNodeDisplayList_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_emitNodeDisplayList_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800590E0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_D_800590E0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_80228CA0_arg1 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_func_80228CA0_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_D_8005EA04 {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u16 at 0x2 */
} S_D_8005EA04; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8005E9D0 {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u16 at 0x2 */
} S_D_8005E9D0; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8005EA00 {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u16 at 0x2 */
} S_D_8005EA00; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8005E9E8 {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u16 at 0x2 */
} S_D_8005E9E8; /* at least 0x4 bytes */
```

```c
typedef struct S_sweepHitProbe {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u16 at 0x2 */
} S_sweepHitProbe; /* at least 0x4 bytes */
```

```c
typedef struct S_sweepHitIndex {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u16 at 0x2 */
} S_sweepHitIndex; /* at least 0x4 bytes */
```

```c
typedef struct S_func_802473F0_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_8024727C_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s16 unk_14; /* 2 functions */
} S_func_802473F0_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_func_80247948_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_80247948_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_func_80247948_arg0_C *unk_0C; /* 1 function */
} S_func_80247948_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_onTargetHit_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_onTargetHit_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_onTargetHit_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_8024AB48_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_8024AB48_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s16 unk_14; /* 2 functions */
} S_func_8024AB48_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_updateStepper_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_hasNearbyFlaggedObj_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s16 unk_14; /* 1 function */
} S_updateStepper_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_liftSfxTable {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 2 functions */
} S_liftSfxTable; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80073348 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_D_80073348; /* at least 0x8 bytes */
```

```c
typedef struct S_gSparkEffects {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_gSparkEffects; /* at least 0x14 bytes */
```

```c
typedef struct S_func_8025BF58_arg0 {
    /* 0x00 */ struct S_func_8025BF58_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_func_8023C43C_arg0 *unk_08; /* 1 function */
} S_func_8025BF58_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8026DC18_arg1_0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_type5992 *unk_04; /* 2 functions */
} S_func_8026DC18_arg1_0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8007B388 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_8007B388; /* at least 0x8 bytes */
```

```c
typedef struct S_func_802A7D38_ret {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x14];
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_func_802A7D38_ret; /* at least 0x20 bytes */
```

```c
typedef struct S_freeEffectNode_arg0_24 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
} S_freeEffectNode_arg0_24; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80036E30 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80036E30; /* at least 0x8 bytes */
```

```c
typedef struct S_gLockOnTargets {
    /* 0x00 */ struct S_D_80074E68 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_80074E68 *unk_04; /* 2 functions */
} S_gLockOnTargets; /* at least 0x8 bytes */
```

```c
typedef struct S_aimCameraAtActor_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_aimCameraAtActor_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s16 unk_14; /* 2 functions */
} S_aimCameraAtActor_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_D_8007BF20 {
    /* 0x00 */ struct S_readEntityTable_arg2 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8007BF20; /* at least 0x8 bytes */
```

```c
typedef struct S_D_002188A0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_002188A0; /* at least 0x8 bytes */
```

```c
typedef struct S_type6843 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
    /* 0x58 */ s16 unk_58; /* 1 function */
    /* 0x5A */ s16 unk_5A; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ s16 unk_66; /* 1 function */
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ s16 unk_6A; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ s16 unk_72; /* 1 function */
    /* 0x74 */ s16 unk_74; /* 1 function */
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
} S_type6843; /* at least 0x80 bytes */
```

```c
typedef struct S_type8329 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
    /* 0x58 */ s16 unk_58; /* 1 function */
    /* 0x5A */ s16 unk_5A; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ s16 unk_66; /* 1 function */
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ s16 unk_6A; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ s16 unk_72; /* 1 function */
    /* 0x74 */ s16 unk_74; /* 1 function */
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
} S_type8329; /* at least 0x80 bytes */
```

```c
typedef struct S_type8314 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x6];
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x6];
    /* 0x56 */ s16 unk_56; /* 1 function */
    /* 0x58 */ s16 unk_58; /* 1 function */
    /* 0x5A */ s16 unk_5A; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x6];
    /* 0x66 */ s16 unk_66; /* 1 function */
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ s16 unk_6A; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x6];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
} S_type8314; /* at least 0x80 bytes */
```

```c
typedef struct S_type7490 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_type7490; /* at least 0x40 bytes */
```

```c
typedef struct S_type7552 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_type7552; /* at least 0x40 bytes */
```

```c
typedef struct S_type7847 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_type7847; /* at least 0x40 bytes */
```

```c
typedef struct S_type7913 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_type7913; /* at least 0x40 bytes */
```

```c
typedef struct S_type8215 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_type8215; /* at least 0x40 bytes */
```

```c
typedef struct S_gfxLoadTexTile_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x34];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x34];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
} S_gfxLoadTexTile_arg0; /* at least 0xE0 bytes */
```

```c
typedef struct S_type6847 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type6847; /* at least 0x40 bytes */
```

```c
typedef struct S_type6872 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type6872; /* at least 0x40 bytes */
```

```c
typedef struct S_type7035 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type7035; /* at least 0x40 bytes */
```

```c
typedef struct S_type7057 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type7057; /* at least 0x40 bytes */
```

```c
typedef struct S_type7082 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type7082; /* at least 0x40 bytes */
```

```c
typedef struct S_type7252 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type7252; /* at least 0x40 bytes */
```

```c
typedef struct S_type7380 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type7380; /* at least 0x40 bytes */
```

```c
typedef struct S_type7388 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type7388; /* at least 0x40 bytes */
```

```c
typedef struct S_type8272 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type8272; /* at least 0x40 bytes */
```

```c
typedef struct S_type8330 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type8330; /* at least 0x40 bytes */
```

```c
typedef struct S_runSweepMove_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_runSweepMove_arg0_2C *unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_runSweepMove_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_readEntityTable_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_readEntityTable_arg2 *unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ struct S_readEntityTable_arg2 *unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ s16 unk_54; /* 1 function */
} S_readEntityTable_arg0; /* at least 0x56 bytes */
```
