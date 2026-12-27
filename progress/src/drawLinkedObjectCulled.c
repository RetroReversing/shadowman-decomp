extern s32 gGlowEffectHandle;
extern f32 gRegionCollapseRadius;
extern s32 stepHeightState;
extern s32 D_80072BE4;
extern s32 gUpdateFlags;
extern s32 D_800752D0;
extern s32 animSlotIndices;
extern u8 D_8007BDF8;
extern s32 gLastHitPosition;
/* Draws the object linked from arg0 when the active flags allow it and it lies outside the spawn trigger distance from the current effect matrix origin. */
void drawLinkedObjectCulled(void *arg0) {
    s32 *effectBase;
    void * __repair_hoisted;

    s32 *stepBase;
    char sp10[0x30];
    s32 *stackMtx;
    f32 dx;
    f32 dy;
    f32 dz;
    void *obj;
    void *slot;

    if ((gUpdateFlags & 2) && ((*(s16 *)((s8 *)(effectBase = &animSlotIndices) + 4)) != 0xB0) && (D_8007BDF8 != 0) && (D_800752D0 == 0) && ((obj = (__repair_hoisted = (*(void **)((s8 *)arg0 + 8))), !(gRegionCollapseRadius > 0.0f)) || (slot = (D_80072BE4 << 6) + (*(s32 *)((s8 *)effectBase + 0x40)), dx = (*(f32 *)((s8 *)slot + 0x24)) - (*(f32 *)((s8 *)&gLastHitPosition + 0)), dy = (*(f32 *)((s8 *)slot + 0x28)) - (*(f32 *)((s8 *)&gLastHitPosition + 4)), dz = (*(f32 *)((s8 *)slot + 0x2C)) - (*(f32 *)((s8 *)&gLastHitPosition + 8)), !(((dx * dx) + (dy * dy) + (dz * dz)) < gRegionCollapseRadius)))) {
        stepBase = &stepHeightState;
        pushMatrixStack((*stepBase) + 0x3C);
        updateObjectMotion(obj);
        applyActorScale(obj);
        concatTransforms((*(s32 *)((s8 *)effectBase + 0x40)) + (D_80072BE4 << 6), obj + 0x34, sp10);
        stackMtx = (*stepBase) + 0x3C;
        concatTransforms(stackMtx, sp10, stackMtx);
        gGlowEffectHandle = (*(s32 *)((s8 *)obj + 0x80));
        drawObjectModel(obj, 1);
        do { popMatrixStack((*stepBase) + 0x3C); } while (0);
    }
}
