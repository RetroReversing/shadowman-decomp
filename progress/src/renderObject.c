s32 drawObjectModel(void *, s32);
s32 setupObjectLighting(void);
s32 pushMatrixStack(s32);
s32 popMatrixStack(s32);
s32 concatTransforms(s32, void *, s32);
s32 updateObjectAnchorPoint(void *);
extern s32 gGlowEffectHandle;
extern s32 stepHeightState;

/* Draws one object: sets up its lighting when flagged, pushes the step-height matrix, combines the object's transform into it, updates its anchor, latches its glow handle, draws the model in the layer its flag selects, then pops the matrix. */ void renderObject(void *obj) {
    s32 temp_a0;
    
    s32 layerBit;

    if (*(u16 *)((char *)(*(void **)((char *)obj + 0x64)) + 0x3C) & 8) {
        setupObjectLighting();
    }
    pushMatrixStack(stepHeightState + 0x3C);
    temp_a0 = stepHeightState;
    temp_a0 += 0x3C;
    concatTransforms(temp_a0, (char *)obj + 0x34, temp_a0);
    updateObjectAnchorPoint(obj);
    layerBit = *(u16 *)((char *)obj + 0x78) & 2;
    temp_a0 = *(s32 *)((char *)obj + 0x80);
    gGlowEffectHandle = temp_a0;
    if (layerBit) {
        drawObjectModel(obj, 1);
    } else {
        drawObjectModel(obj, 0);
    }
    popMatrixStack(stepHeightState + 0x3C);
}
