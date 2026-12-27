extern s32 mtxMulPoint(f32, f32, f32, f32 *, void *);
extern u8 *stepHeightState;

/* Classifies a point against the step-height probe box: returns 1 when it misses, 2 when it hits a side, and 4 when it is above the box. */ s32 classifyStepHeightPoint(f32 *point) {
    f32 local[3];
    f32 radius;
    f32 aspect;
    f32 extent;
    s32 result;
    result = 1;
    mtxMulPoint(point[0] - ((f32 *)stepHeightState)[0], point[1] - ((f32 *)stepHeightState)[1], point[2] - ((f32 *)stepHeightState)[2], local, stepHeightState + 0x3C);
    radius = point[3];
    if (local[2] + radius <= 0.0f) {
        return 1;
    }
    extent = radius * *(f32 *)0x202290;
    if (local[2] < fabs(local[0]) - extent) {
        return 1;
    }
    aspect = *(f32 *)(stepHeightState + 0xCC) / *(f32 *)(stepHeightState + 0xD0);
    if (local[2] < fabs(local[1]) - extent * aspect) {
        return 1;
    }
    if (local[2] < fabs(local[0]) + extent) {
        return 2;
    }
    if (local[2] < fabs(local[1]) + extent * aspect) {
        return 2;
    }
    return 4;
}
