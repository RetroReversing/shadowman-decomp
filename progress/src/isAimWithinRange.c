f32 angularDistanceDegrees(f32, f32);
extern f32 lockOnAimYaw;

/* Returns 1 when the aim yaw is within maxDelta degrees of baseAngle plus angleOffset plus 180 (wrapped to 0-359), else 0. */ s32 isAimWithinRange(f32 baseAngle, f32 angleOffset, f32 maxDelta) {
    f32 sumAngleF;
    s32 wrappedAngle;
    s32 sumAngleInt;
    s32 result;
    f32 sumAngle;
    s32 unusedQuotient;

    sumAngle = baseAngle + *(f32 *)0x101F54 + angleOffset;
    sumAngleF = sumAngle;
    sumAngleInt = (s32) sumAngleF;
    unusedQuotient = sumAngleInt / 360;
    do { wrappedAngle = sumAngleInt % 360; } while (0);
    result = (!(angularDistanceDegrees((f32) wrappedAngle, lockOnAimYaw) <= maxDelta)) ? 0 : 1;
    return result;
}
