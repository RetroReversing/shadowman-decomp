extern void **gPointListC;
extern void **gPointListA;
extern void **gPointListB;
extern void *gPointListD;
extern void ***gPointBuckets;
extern s32 gPointGroupTable;
extern volatile s32 gPointBucketLast;

s32 findNearbyTargetPoint(void *arg0, void **arg1) {
    void **var_t0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1f;
    f32 var_ft1;
    f64 temp_ft0f;
    s32 temp_v1_3;
    s32 var_t1;
    void *temp_a2;
    
    
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_4;
    void *var_a3;
    void *var_v0;

    var_ft1 = 0.0f;
    if (gPointListA != NULL) {
        var_v0 = *gPointListA;
        if (var_v0 != NULL) {
            temp_fv1 = *(f32 *)0x202948;
loop_3:
            temp_v1 = *(void **)((s8 *)var_v0 + 8);
            do { if ((temp_v1 != NULL) && (fabsf(*(f32 *)((s8 *)temp_v1 + 0) - *(f32 *)((s8 *)arg0 + 0x20)) < temp_fv1) && (fabsf(*(f32 *)((s8 *)temp_v1 + 4) - *(f32 *)((s8 *)arg0 + 0x24)) < temp_fv1)) {
                if (fabsf(*(f32 *)((s8 *)temp_v1 + 8) - *(f32 *)((s8 *)arg0 + 0x28)) < temp_fv1) {
                    *arg1 = temp_v1;
                    return 4;
                }
            }
            var_v0 = *(void **)var_v0; } while (0);
            if (var_v0 != NULL) {
                goto loop_3;
            }
        }
    }
    var_a3 = NULL;
    if (gPointListB != NULL) {
        var_v0 = *gPointListB;
        if (var_v0 != NULL) {
            temp_fv1_2 = *(f32 *)0x20294C;
do {
            temp_v1_2 = *(void **)((s8 *)var_v0 + 8);
            if ((temp_v1_2 != NULL) && (fabsf(*(f32 *)((s8 *)temp_v1_2 + 0) - *(f32 *)((s8 *)arg0 + 0x20)) < temp_fv1_2) && (fabsf(*(f32 *)((s8 *)temp_v1_2 + 4) - *(f32 *)((s8 *)arg0 + 0x24)) < temp_fv1_2)) {
                if (fabsf(*(f32 *)((s8 *)temp_v1_2 + 8) - *(f32 *)((s8 *)arg0 + 0x28)) < temp_fv1_2) {
                    *arg1 = temp_v1_2;
                    return 5;
                }
            }
            var_v0 = *(void **)var_v0;
            if (var_v0 == NULL) {
                var_a3 = NULL;
                break;
            }
            } while (1);
        }
    }
    var_t1 = (s32)var_a3;
    if (gPointBucketLast >= 0) {
        temp_ft0f = *(f64 *)0x202950;
        var_t0 = (void **)gPointBuckets;
        do {
            var_v0 = *var_t0;
            do {
                var_v0 = *(void **)var_v0;
                if (var_v0 == NULL)
                    break;
                temp_v1_3 = *(s32 *)((s8 *)var_v0 + 0x18);
                temp_a2 = *(void **)((s8 *)var_v0 + 8);
                if (((temp_v1_3 == 2) || (temp_v1_3 == 0x20000) || (temp_v1_3 == 0x2000)) && (temp_a2 != NULL)) {
                    temp_ft0 = *(f32 *)((s8 *)temp_a2 + 0x24) - *(f32 *)((s8 *)arg0 + 0x20);
                    temp_fv1f = *(f32 *)((s8 *)temp_a2 + 0x28) - *(f32 *)((s8 *)arg0 + 0x24);
                    temp_fv1_3 = *(f32 *)((s8 *)temp_a2 + 0x2C) - *(f32 *)((s8 *)arg0 + 0x28);
                    if ((fabs((f64) temp_ft0) < temp_ft0f) && (fabs((f64) temp_fv1f) < temp_ft0f) && (fabs((f64) temp_fv1_3) < temp_ft0f) && ((temp_fv0 = (temp_ft0 * temp_ft0) + (temp_fv1f * temp_fv1f) + (temp_fv1_3 * temp_fv1_3), (var_a3 == NULL)) || (temp_fv0 < var_ft1))) {
                        var_a3 = temp_a2;
                        var_ft1 = temp_fv0;
                    }
                }
            } while (1);
            if (gPointBucketLast < ++var_t1)
                break;
            var_t0 += 1;
        } while (1);
    }
    if (var_a3 != NULL) {
        *arg1 = var_a3;
        return 1;
    }
    var_v0 = ((void ***)gPointGroupTable)[*(s32 *)((s8 *)arg0 + 0x2C)][0];
    if (var_v0 != NULL) {
        temp_fv1_4 = *(f32 *)0x202958;
do {
        temp_a2 = *(void **)((s8 *)var_v0 + 8);
        if ((temp_a2 != NULL) && (fabsf(*(f32 *)((s8 *)temp_a2 + 0x24) - *(f32 *)((s8 *)arg0 + 0x20)) < temp_fv1_4) && (fabsf(*(f32 *)((s8 *)temp_a2 + 0x28) - *(f32 *)((s8 *)arg0 + 0x24)) < temp_fv1_4)) {
            if (fabsf(*(f32 *)((s8 *)temp_a2 + 0x2C) - *(f32 *)((s8 *)arg0 + 0x28)) < temp_fv1_4) {
                *arg1 = temp_a2;
                return 2;
            }
        }
        var_v0 = *(void **)var_v0;
        } while (var_v0 != NULL);
    }
    if (gPointListC != NULL) {
        var_v0 = *gPointListC;
        if (var_v0 != NULL) {
            temp_fv1_5 = *(f32 *)0x20295C;
do {
            temp_v1_4 = *(void **)((s8 *)var_v0 + 8);
            if ((temp_v1_4 != NULL) && (fabsf(*(f32 *)((s8 *)temp_v1_4 + 0) - *(f32 *)((s8 *)arg0 + 0x20)) < temp_fv1_5) && (fabsf(*(f32 *)((s8 *)temp_v1_4 + 4) - *(f32 *)((s8 *)arg0 + 0x24)) < temp_fv1_5)) {
                if (fabsf(*(f32 *)((s8 *)temp_v1_4 + 8) - *(f32 *)((s8 *)arg0 + 0x28)) < temp_fv1_5) {
                    *arg1 = temp_v1_4;
                    return 3;
                }
            }
            var_v0 = *(void **)var_v0;
            } while (var_v0 != NULL);
        }
    }
    var_v0 = gPointListD;
    if (var_v0 != NULL) {
        temp_fv1_6 = *(f32 *)0x202960;
do {
        temp_a2 = *(void **)((s8 *)var_v0 + 8);
        if ((temp_a2 != NULL) && (fabsf(*(f32 *)((s8 *)temp_a2 + 0x24) - *(f32 *)((s8 *)arg0 + 0x20)) < temp_fv1_6) && (fabsf(*(f32 *)((s8 *)temp_a2 + 0x28) - *(f32 *)((s8 *)arg0 + 0x24)) < temp_fv1_6)) {
            if (fabsf(*(f32 *)((s8 *)temp_a2 + 0x2C) - *(f32 *)((s8 *)arg0 + 0x28)) < temp_fv1_6) {
                *arg1 = temp_a2;
                return 1;
            }
        }
        var_v0 = *(void **)var_v0;
        } while (var_v0 != NULL);
    }
    return 0;
}


