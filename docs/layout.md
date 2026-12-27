# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 100 bytes |  | 0 | 0 |
| `main` | `0x00001064` | `0x80000464` | 204 bytes |  | 0 | 0 |
| `code_80103060` | `0x00003C60` | `0x80103060` | 111,520 bytes |  | 468: `func_80103060`, `func_80103170`, [func\_80103210](../src/code_80103060_003E10/func_80103210.c "[[func_80103210]]"), [func\_80103298](../src/code_80103060_003E98/func_80103298.c "[[func_80103298]]"), [func\_801032CC](../src/code_80103060_003ECC/func_801032CC.c "[[func_801032CC]]"), … | 415 |
| `code_8021D4C0` | `0x01E0D0A0` | `0x8021D4C0` | 231,808 bytes |  | 708: [func\_8021D4C0](../src/code_8021D4C0/func_8021D4C0.c "[[func_8021D4C0]]"), [func\_8021D4DC](../src/code_8021D4C0_1E0D0BC/func_8021D4DC.c "[[func_8021D4DC]]"), [func\_8021D53C](../src/code_8021D4C0_1E0D11C/func_8021D53C.c "[[func_8021D53C]]"), [func\_8021D5A0](../progress/src/func_8021D5A0.c "[[func_8021D5A0]]"), [func\_8021DCC4](../src/code_8021D4C0_1E0D8A4/func_8021DCC4.c "[[func_8021DCC4]]"), … | 707 |
| `code_80255E40` | `0x01E45A20` | `0x80255E40` | 92,956 bytes |  | 268: `func_80255E40`, `func_80255F0C`, `func_80255FC0`, [updateArmSwingMotion](../progress/src/updateArmSwingMotion.c "[[updateArmSwingMotion]]"), `func_802566A8`, … | 268 |
| `code_8026C95C` | `0x01E5C53C` | `0x8026C95C` | 163,416 bytes |  | 372: [emitRippleEffect](../progress/src/emitRippleEffect.c "[[emitRippleEffect]]"), [func\_8026CB44](../src/code_8026C95C_1E5C724/func_8026CB44.c "[[func_8026CB44]]"), [updateRippleVertices](../progress/src/updateRippleVertices.c "[[updateRippleVertices]]"), [animateWaterVertices](../progress/src/animateWaterVertices.c "[[animateWaterVertices]]"), [func\_8026D244](../src/code_8026C95C_1E5CE24/func_8026D244.c "[[func_8026D244]]"), … | 368 |
| `code_802947B4` | `0x01E84394` | `0x802947B4` | 151,520 bytes |  | 352: [func\_802947B4](../src/code_802947B4/func_802947B4.c "[[func_802947B4]]"), [effectDrawSwirl](../progress/src/effectDrawSwirl.c "[[effectDrawSwirl]]"), [ensureSwirlEffect](../progress/src/ensureSwirlEffect.c "[[ensureSwirlEffect]]"), [updateSwirlEffect](../progress/src/updateSwirlEffect.c "[[updateSwirlEffect]]"), [func\_80295D78](../src/code_802947B4_1E85958/func_80295D78.c "[[func_80295D78]]"), … | 352 |
| `code_802B9794` | `0x01EA9374` | `0x802B9794` | 23,764 bytes |  | 67: [emitModelSparkles](../progress/src/emitModelSparkles.c "[[emitModelSparkles]]"), [updateEffectAnchors](../progress/src/updateEffectAnchors.c "[[updateEffectAnchors]]"), [emitDecayingModelSparks](../progress/src/emitDecayingModelSparks.c "[[emitDecayingModelSparks]]"), [spawnHitSparkEffects](../progress/src/spawnHitSparkEffects.c "[[spawnHitSparkEffects]]"), [emitBurstSparks](../progress/src/emitBurstSparks.c "[[emitBurstSparks]]"), … | 67 |
| `code_802BF468` | `0x01EAF048` | `0x802BF468` | 70,060 bytes |  | 204: [updateTargetImageBank](../progress/src/updateTargetImageBank.c "[[updateTargetImageBank]]"), [updateGlowObject](../progress/src/updateGlowObject.c "[[updateGlowObject]]"), `func_802BF78C`, `func_802BF8EC`, [func\_802BFA74](../src/code_802BF468/func_802BFA74.c "[[func_802BFA74]]"), … | 202 |
| `code_802D0614` | `0x01EC01F4` | `0x802D0614` | 25,612 bytes |  | 138: [loadEntityRecord](../progress/src/loadEntityRecord.c "[[loadEntityRecord]]"), `func_802D0850`, [recycleEffectPointSlot](../progress/src/recycleEffectPointSlot.c "[[recycleEffectPointSlot]]"), [modelSlotRequest](../progress/src/modelSlotRequest.c "[[modelSlotRequest]]"), `func_802D0FFC`, … | 137 |
| `code_802D7DD0` | `0x01EC79B0` | `0x802D7DD0` | 28,704 bytes |  | 77: [drawTextScreenFrame](../progress/src/drawTextScreenFrame.c "[[drawTextScreenFrame]]"), `func_802D8010`, [initGameplayScene](../progress/src/initGameplayScene.c "[[initGameplayScene]]"), `func_802D8510`, [writeSaveFile](../progress/src/writeSaveFile.c "[[writeSaveFile]]"), … | 76 |
