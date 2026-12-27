extern s32 mtxMulPoint(f32, f32, s32, f32 *, void *);
extern void spawnRandomParticleBurst(f32 *);
extern f32 gEffectPosOffset[3];
extern f32 gEffectBaseAngles[3];

/* Copies the base position and angles into the effect record, transforms the record's matrix by the scale pair, and spawns a particle burst at the offset point. */
void spawnEffectBurst(void *arg0) {
    f32 burstPos[3];
    char *rec = *(char **)((char *)arg0 + 8);
    f32 scaleA = *(f32 *)0x2031A4;
    f32 scaleB = *(f32 *)0x2031A8;

    *(f32 *)(rec + 0x24) = gEffectPosOffset[0];
    *(f32 *)(rec + 0x28) = gEffectPosOffset[1];
    *(f32 *)(rec + 0x2C) = gEffectPosOffset[2];
    *(f32 *)(rec + 0x18) = gEffectBaseAngles[0];
    *(f32 *)(rec + 0x1C) = gEffectBaseAngles[1];
    *(f32 *)(rec + 0x20) = gEffectBaseAngles[2];
    mtxMulPoint(scaleA, scaleB, 0, burstPos, rec + 0x34);
    burstPos[0] += gEffectPosOffset[0];
    burstPos[1] += gEffectPosOffset[1];
    burstPos[2] += gEffectPosOffset[2];
    spawnRandomParticleBurst(burstPos);
}
