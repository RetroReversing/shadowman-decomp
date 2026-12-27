/* Returns the smallest unsigned difference in degrees between two angles, wrapping both into 0..359 first. */ s32 angleDifferenceDeg(s32 angleA, s32 angleB) {
    s32 diff;
    if (angleA < 0) {
        do { angleA += 360; } while (angleA < 0);
    }
    angleA = angleA % 360;
    if (angleB < 0) {
        do { angleB += 360; } while (angleB < 0);
    }
    angleB = angleB % 360;
    diff = __builtin_abs(angleA - angleB);
    if (diff >= 181) {
        diff = __builtin_abs(diff - 360);
    }
    return diff;
}
