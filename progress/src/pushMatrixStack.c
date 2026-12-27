extern s32 gMatrixStackDepth;
extern f32 gMatrixStack[][64];

/* Copies the 12 floats of a 3x4 matrix into the current matrix-stack slot and advances the stack depth. */ void pushMatrixStack(f32 *matrix) {
    s32 index;
    for (index = 0; index < 12; index++) {
        gMatrixStack[index][gMatrixStackDepth] = matrix[index];
    }
    gMatrixStackDepth++;
}
