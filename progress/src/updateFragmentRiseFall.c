typedef struct { s32 w[3]; } Words3;
/* Runs the rise-and-fall bob state for a fragment: rests, rises to its peak, then falls back. */ void updateFragmentRiseFall(void *entry) {
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s32 stage;
    void *state;
    void *object;
    object = *(void **)((s8 *)entry + 8);
    state = *(void **)((s8 *)object + 0x6C);
    stage = *(s32 *)state;
    switch (stage) {
    case 0:
        *(Words3 *)((s8 *)state + 4) = *(Words3 *)((s8 *)object + 0x24);
        if (*(s16 *)((s8 *)object + 0x7A) == 0) {
            *(s32 *)state = 1;
        } else {
            *(f32 *)((s8 *)state + 4) = *(f32 *)((s8 *)state + 4) - *(f32 *)0x20388C;
            *(s32 *)state = 2;
        }
        *(f32 *)((s8 *)state + 16) = 0.0f;
        *(s16 *)((s8 *)object + 0x7A) = 0;
        queuePointEffect((s8 *)object + 0x24, 0x7F, -1);
        return;
    case 1:
        temp_fv0 = *(f32 *)((s8 *)state + 16) + (gMotionStep * *(f32 *)0x203890);
        temp_fs0 = *(f32 *)0x203894;
        *(f32 *)((s8 *)state + 16) = temp_fv0;
        if (temp_fs0 < temp_fv0) {
            playPositionalSound(0x1D2, (s8 *)object + 0x24, 0);
            *(f32 *)((s8 *)state + 16) = temp_fs0;
            *(s32 *)state = 2;
        }
        *(f32 *)((s8 *)object + 0x24) = *(f32 *)((s8 *)state + 4) + *(f32 *)((s8 *)state + 16);
        return;
    case 2:
        temp_fv0_2 = *(f32 *)((s8 *)state + 16) - (gMotionStep * *(f32 *)0x203898);
        *(f32 *)((s8 *)state + 16) = temp_fv0_2;
        if (temp_fv0_2 < 0.0f) {
            playPositionalSound(0x1D2, (s8 *)object + 0x24, 0);
            *(f32 *)((s8 *)state + 16) = 0.0f;
            *(s32 *)state = 1;
        }
        *(f32 *)((s8 *)object + 0x24) = *(f32 *)((s8 *)state + 4) + *(f32 *)((s8 *)state + 16);
        return;
    }
}
