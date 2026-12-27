s32 sphereOverlapsTriangle();

/* Quick bounding-sphere check before the full triangle test: returns 0 when the record's center is farther from the sphere center than the record radius plus the sphere radius, otherwise tests the sphere against the record's triangle. */
s32 spherePolyBoundsTest(u8 *record, f32 *center, f32 radius) {
    f32 delta[3];
    f32 distSq[2];
    f32 limitSq;
    s16 *recCenter;

    limitSq = (f32)*(u16 *)(record + 0x10) + radius;
    limitSq = limitSq * limitSq;
    recCenter = (s16 *)(record + 0xA);
    delta[0] = (f32)recCenter[0] - center[0];
    delta[1] = (f32)recCenter[1] - center[1];
    delta[2] = (f32)recCenter[2] - center[2];
    distSq[0] = delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2];
    if (limitSq < distSq[0]) {
        return 0;
    }
    return sphereOverlapsTriangle(record, center);
}
