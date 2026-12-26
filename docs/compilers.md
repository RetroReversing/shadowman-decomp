# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 2,311: [func\_80103060](../src/code_80103060/func_80103060.c "[[func_80103060]]"), [func\_80103170](../src/code_80103060_003D70/func_80103170.c "[[func_80103170]]"), [func\_80103210](../src/code_80103060_003E10/func_80103210.c "[[func_80103210]]"), [func\_80103298](../src/code_80103060_003E98/func_80103298.c "[[func_80103298]]"), [func\_801032CC](../src/code_80103060_003ECC/func_801032CC.c "[[func_801032CC]]"), … | 2,251 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -mno-check-zero-division` | 74: [func\_80105730](../src/code_80103060_006330/func_80105730.c "[[func_80105730]]"), [loadEntitySpawnList](../progress/src/loadEntitySpawnList.c "[[loadEntitySpawnList]]"), [pickMotionEntry](../progress/src/pickMotionEntry.c "[[pickMotionEntry]]"), [strToLong](../progress/src/strToLong.c "[[strToLong]]"), [strToUnsignedLong](../progress/src/strToUnsignedLong.c "[[strToUnsignedLong]]"), … | 74 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -ffast-math` | 59: `func_801038FC`, [updateWalkerSteering](../progress/src/updateWalkerSteering.c "[[updateWalkerSteering]]"), `func_8010C5E8`, [sweepPlayerMove](../progress/src/sweepPlayerMove.c "[[sweepPlayerMove]]"), `func_8011B5E0`, … | 58 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 56: [func\_80104CFC](../src/code_80103060_0058FC/func_80104CFC.c "[[func_80104CFC]]"), [func\_801102D0](../src/code_80103060_010ED0/func_801102D0.c "[[func_801102D0]]"), [func\_80110A50](../src/code_80103060_011650/func_80110A50.c "[[func_80110A50]]"), [alLoadNew](../src/code_80103060_011CE4/alLoadNew.c "[[alLoadNew]]"), [func\_8011124C](../src/code_80103060_011E4C/func_8011124C.c "[[func_8011124C]]"), … | 56 |
| SN64 GCC 2.7.2 (0004) | `-G0 -mips3 -O1 -mgas -meb -mhard-float` | 30: [findPageTableEntry](../progress/src/findPageTableEntry.c "[[findPageTableEntry]]"), [func\_80108CDC](../src/code_80103060_0098DC/func_80108CDC.c "[[func_80108CDC]]"), [func\_80108D10](../src/code_80103060_0098DC/func_80108D10.c "[[func_80108D10]]"), [func\_801120F4](../src/code_80103060_012BC8/func_801120F4.c "[[func_801120F4]]"), [func\_801131C0](../src/code_80103060_013DC0/func_801131C0.c "[[func_801131C0]]"), … | 30 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 24: [allocZeroed](../progress/src/allocZeroed.c "[[allocZeroed]]"), [func\_8010AB08](../src/code_80103060_00A678/func_8010AB08.c "[[func_8010AB08]]"), [func\_8010D0CC](../src/code_80103060_00DCCC/func_8010D0CC.c "[[func_8010D0CC]]"), [func\_8010EFB0](../src/code_80103060_00FBB0/func_8010EFB0.c "[[func_8010EFB0]]"), [func\_8010EFE0](../src/code_80103060_00FBE0/func_8010EFE0.c "[[func_8010EFE0]]"), … | 24 |
| GCC 2.8.1 (PM matching) | `-G0 -mips3 -mgp32 -mfp32 -O2` | 12: [releaseSndVoice](../progress/src/releaseSndVoice.c "[[releaseSndVoice]]"), [allocVertexScratch](../progress/src/allocVertexScratch.c "[[allocVertexScratch]]"), [func\_8022B80C](../src/code_8021D4C0_1E1B3EC/func_8022B80C.c "[[func_8022B80C]]"), [func\_80230D88](../src/code_8021D4C0_1E2093C/func_80230D88.c "[[func_80230D88]]"), `func_80249A30`, … | 12 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -mno-split-addresses` | 12: [sinRadians](../progress/src/sinRadians.c "[[sinRadians]]"), [func\_80115764](../src/code_80103060_016364/func_80115764.c "[[func_80115764]]"), [func\_801158E0](../src/code_80103060_0164E0/func_801158E0.c "[[func_801158E0]]"), [func\_80115D60](../src/code_80103060_016960/func_80115D60.c "[[func_80115D60]]"), `func_80115EA4`, … | 12 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -g` | 12: [func\_80113D60](../src/code_80103060_0147E0/func_80113D60.c "[[func_80113D60]]"), [func\_80115C50](../src/code_80103060_016850/func_80115C50.c "[[func_80115C50]]"), [func\_80115CE0](../src/code_80103060_0168DC/func_80115CE0.c "[[func_80115CE0]]"), [func\_80116190](../src/code_80103060_016D90/func_80116190.c "[[func_80116190]]"), [func\_80116870](../src/code_80103060_017470/func_80116870.c "[[func_80116870]]"), … | 12 |
| SN64 GCC 2.7.2 (0004) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 11: [func\_80296840](../src/code_802947B4_1E86420/func_80296840.c "[[func_80296840]]"), [func\_802BA52C](../src/code_802B9794/func_802BA52C.c "[[func_802BA52C]]"), [func\_802BA7A0](../src/code_802B9794/func_802BA7A0.c "[[func_802BA7A0]]"), [func\_802D42B0](../src/code_802D0614_1EC3E90/func_802D42B0.c "[[func_802D42B0]]"), [func\_802D43F4](../src/code_802D0614_1EC3FD4/func_802D43F4.c "[[func_802D43F4]]"), … | 11 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -mno-split-addresses -fforce-addr` | 8: [initControllerPak](../progress/src/initControllerPak.c "[[initControllerPak]]"), `func_80116010`, [formatPrintf](../progress/src/formatPrintf.c "[[formatPrintf]]"), [readStreamBits](../progress/src/readStreamBits.c "[[readStreamBits]]"), [huffDecodeSymbols](../progress/src/huffDecodeSymbols.c "[[huffDecodeSymbols]]"), … | 8 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O1 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 6: [func\_8023F2B0](../src/code_8021D4C0_1E2EE90/func_8023F2B0.c "[[func_8023F2B0]]"), [func\_80241A24](../src/code_8021D4C0_1E31604/func_80241A24.c "[[func_80241A24]]"), [func\_80245D04](../src/code_8021D4C0_1E358E4/func_80245D04.c "[[func_80245D04]]"), [func\_802494AC](../src/code_8021D4C0_1E3908C/func_802494AC.c "[[func_802494AC]]"), [func\_8024F12C](../src/code_8021D4C0_1E3ED0C/func_8024F12C.c "[[func_8024F12C]]"), … | 6 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -fno-expensive-optimizations` | 5: [func\_802617E0](../src/code_80255E40/func_802617E0.c "[[func_802617E0]]"), `func_8026E0BC`, [updateParticleSprite](../progress/src/updateParticleSprite.c "[[updateParticleSprite]]"), [updateFallingTargetEffect](../progress/src/updateFallingTargetEffect.c "[[updateFallingTargetEffect]]"), `func_802ACD90` | 5 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns` | 4: [func\_801101B0](../src/code_80103060_010DB0/func_801101B0.c "[[func_801101B0]]"), [func\_80115670](../src/code_80103060_016270/func_80115670.c "[[func_80115670]]"), [func\_80221990](../src/code_8021D4C0_1E11570/func_80221990.c "[[func_80221990]]"), [func\_8022E66C](../src/code_8021D4C0_1E1DA90/func_8022E66C.c "[[func_8022E66C]]") | 4 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -ffast-math -fno-schedule-insns` | 3: `func_80243F34`, [spawnParticleEffect](../progress/src/spawnParticleEffect.c "[[spawnParticleEffect]]"), `func_802D1544` | 3 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-expensive-optimizations` | 2: [unpReadHuffTable](../progress/src/unpReadHuffTable.c "[[unpReadHuffTable]]"), [loadRecordTable](../progress/src/loadRecordTable.c "[[loadRecordTable]]") | 2 |
| SN64 GCC 2.8.1 | `-G4 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 2: `func_80110784`, `func_80113D80` | 2 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -mno-split-addresses -fforce-addr -ffast-math` | 2: [initFxPreset](../progress/src/initFxPreset.c "[[initFxPreset]]"), [setDelayFilterParam](../progress/src/setDelayFilterParam.c "[[setDelayFilterParam]]") | 2 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 2: [processEnvMixer](../progress/src/processEnvMixer.c "[[processEnvMixer]]"), [func\_802DAE88](../src/code_802D7DD0/func_802DAE88.c "[[func_802DAE88]]") | 2 |
| GCC 2.8.1 (PM matching) | `-G0 -mips3 -mgp32 -mfp32 -O1` | 2: [randomInt](../progress/src/randomInt.c "[[randomInt]]"), `__osSiRawStartDma` | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mgp32 -mfp32 -mno-split-addresses` | 2: [formatConversion](../progress/src/formatConversion.c "[[formatConversion]]"), [formatIntDigits](../progress/src/formatIntDigits.c "[[formatIntDigits]]") | 2 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -ffast-math -fno-strength-reduce` | 2: [func\_80241DC0](../src/code_8021D4C0_1E319A0/func_80241DC0.c "[[func_80241DC0]]"), `func_802A1CA4` | 2 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O3 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 2: [func\_802430C4](../src/code_8021D4C0_1E32CA4/func_802430C4.c "[[func_802430C4]]"), [func\_80243130](../src/code_8021D4C0_1E32D10/func_80243130.c "[[func_80243130]]") | 2 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -ffast-math -fno-expensive-optimizations` | 2: [func\_80268FE4](../src/code_80255E40/func_80268FE4.c "[[func_80268FE4]]"), [func\_802D3CC4](../src/code_802D0614_1EC38A4/func_802D3CC4.c "[[func_802D3CC4]]") | 2 |
| SN64 GCC 2.8.1 | `-G8 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -ffast-math` | 1: `func_8010EA80` | 1 |
| SN64 GCC 2.8.1 | `-G8 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 1: [func\_8010F800](../src/code_80103060_010400/func_8010F800.c "[[func_8010F800]]") | 1 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 1: [func\_80112470](../progress/src/func_80112470.c "[[func_80112470]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -ffast-math -fno-cse-follow-jumps -fno-cse-skip-blocks` | 1: [computeModelBounds](../progress/src/computeModelBounds.c "[[computeModelBounds]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -ffast-math -fno-schedule-insns2` | 1: [updateLiftMotion](../progress/src/updateLiftMotion.c "[[updateLiftMotion]]") | 1 |
| IDO 7.1 | `-O2 -G 0 -mips2 -32 -non_shared -Xcpluscomm -Wab,-r4300_mul -DNON_MATCHING` | 1: [func\_8026F8E8](../src/code_8026C95C_1E5F4C8/func_8026F8E8.c "[[func_8026F8E8]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -g` | 1: [func\_802727A0](../progress/src/func_802727A0.c "[[func_802727A0]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -fno-schedule-insns2` | 1: [updateSweepHitState](../progress/src/updateSweepHitState.c "[[updateSweepHitState]]") | 1 |
| SN64 GCC 2.8.1 | `-O2 -mno-split-addresses` | 1: [func\_802DDB08](../src/code_802D7DD0/func_802DDB08.c "[[func_802DDB08]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| GCC 2.8.1 (PM matching) -G0 | $gp-relative |
| GCC 2.8.1 + SN ASN64 2.56 -G0 | $gp-relative, nop after return |
| KMC GCC 2.7.2 -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0001) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0004) -G0 | $gp-relative |
| SN64 GCC 2.8.1 -G0 | $gp-relative |
