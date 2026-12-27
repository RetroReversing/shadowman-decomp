extern f64 approxSin(f64);
extern f32 randomFloatUpTo(f32);
extern s32 gFrameCounter;
extern f32 pendingLevel[];

/* Moves a glow billboard's X and Z offsets by a sine sway driven by the frame counter, scaled by a random amplitude and the pending level value. */ void applyGlowSwayOffset(f32 *offset, f32 phaseBase)
{
    f32 timeTerm = (f32)gFrameCounter;
    f32 randomAmp = randomFloatUpTo(*(f32 *)0x215904);
    f32 swayScale;
    f64 swayPhase;
    f64 baseX;
    f64 swayX;

    phaseBase = phaseBase * *(f32 *)0x215908;
    timeTerm = timeTerm * *(f32 *)0x21590C;
    phaseBase += timeTerm;
    swayScale = randomAmp + *(f32 *)0x215910;
    baseX = offset[0];
    swayPhase = phaseBase;
    swayX = approxSin(swayPhase);
    swayX *= swayScale;
    swayX *= pendingLevel[5];
    offset[0] = baseX + swayX;
    {
        f64 baseZ = offset[2];
        f64 swayZ = approxSin(swayPhase);
        swayZ *= swayScale;
        swayZ *= pendingLevel[5];
        offset[2] = baseZ + swayZ;
    }
}
