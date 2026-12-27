typedef struct { f32 x, y, z; } V2F4;
typedef struct { u8 pad0[0x20]; V2F4 col; f32 alpha; } E2F4;
typedef struct { u8 pad0[0x1C]; u16 flags; u8 pad1E[0x26]; E2F4 *entries; } G2F4;
typedef struct { u8 pad0[0x110]; V2F4 col; } C2F4;
extern s32 gFragDecaySteps;
extern G2F4 animSlotIndices;
extern C2F4 *D_8007555C;
extern s32 gLevelTargetReady;
extern s32 D_8007BDF0;
extern s32 D_8007BE2C;
f64 fabs(f64);

/* Fades fragment slot 3: when the fragment is active it decays alpha toward zero and clears its colour once nearly invisible; otherwise it fades alpha toward a target and copies colour from slot 5. */ void updateFragmentFade(void) {
    s32 step;
    s32 slot = 3;

    if (gLevelTargetReady != 0 || D_8007BDF0 == 0 || D_8007BDF0 != D_8007BE2C || (animSlotIndices.flags & 0x400)) {
        if (animSlotIndices.entries[slot].alpha != 0.0f) {
            for (step = 0; step < gFragDecaySteps; step++) {
                animSlotIndices.entries[slot].alpha -= animSlotIndices.entries[slot].alpha * *(f32 *)0x218018;
            }
            if (fabs(animSlotIndices.entries[slot].alpha) < *(f64 *)0x218020) {
                animSlotIndices.entries[slot].alpha = 0.0f;
                animSlotIndices.entries[slot].col.x = 0.0f;
                animSlotIndices.entries[slot].col.y = 0.0f;
                animSlotIndices.entries[slot].col.z = 0.0f;
            }
        }
    } else {
        for (step = 0; step < gFragDecaySteps; step++) {
            animSlotIndices.entries[slot].alpha += (*(f32 *)0x218028 - animSlotIndices.entries[slot].alpha) * *(f32 *)0x21802C;
        }
        ((E2F4 *)D_8007555C)[slot].col = ((E2F4 *)D_8007555C)[5].col;
    }
}
