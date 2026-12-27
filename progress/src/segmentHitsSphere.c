typedef struct { f32 x, y, z; } Vec1504;

/* Returns 1 if the segment from segStart to segEnd, thickened by segRadius, touches the sphere at center with sphereRadius. */ s32 segmentHitsSphere(Vec1504 *segStart, Vec1504 *segEnd, f32 segRadius, Vec1504 *center, f32 sphereRadius) {
    f32 radiusSumSq;
    f32 abx, aby, abz;
    f32 dx, dy, dz;
    f32 segLenSq;
    f32 segParam;

    radiusSumSq = sphereRadius + segRadius;
    radiusSumSq *= radiusSumSq;
    aby = segEnd->y - segStart->y;
    abz = segEnd->z - segStart->z;
    dy = center->y - segEnd->y;
    dz = center->z - segEnd->z;
    dx = center->x - segEnd->x;
    abx = segEnd->x - segStart->x;
    segLenSq = abx * abx + aby * aby + abz * abz;
    if (dx * dx + dy * dy + dz * dz < radiusSumSq) {
        return 1;
    }
    dx = center->x - segStart->x;
    dy = center->y - segStart->y;
    dz = center->z - segStart->z;
    if (dx * dx + dy * dy + dz * dz < radiusSumSq) {
        return 1;
    }
    if (segLenSq == 0.0f) {
        segParam = dx * abx + dy * aby + dz * abz;
    } else {
        segParam = (dx * abx + dy * aby + dz * abz) / segLenSq;
    }
    if (segParam < 0.0f || segParam > *(f32 *)0x20279C) {
        return 0;
    }
    dx = segStart->x + abx * segParam;
    dy = segStart->y + aby * segParam;
    dz = segStart->z + abz * segParam;
    dx = center->x - dx;
    dy = center->y - dy;
    dz = center->z - dz;
    return dx * dx + dy * dy + dz * dz < radiusSumSq;
}
