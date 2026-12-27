extern void *D_8007B0B8;
extern s32 stepHeightState;
extern s32 gPlayerMotion;
extern s32 gGlowEffectHandle;
extern void *D_80045A40;
s32 drawObjectModel(void *, s32);
s32 setupObjectLighting(void *);
s32 pushMatrixStack(s32);
s32 popMatrixStack(s32);
s32 concatTransforms(f32 *, f32 *, f32 *);
s32 buildObjectPoseMatrixAlt(s32, f32 *, s32);
typedef struct {
    u8 pad0[0x18];
    s32 rot[3];
    f32 pos[3];
    f32 scale;
    f32 mtx[12];
    void *model;
    u8 pad68[0x18];
    s32 glow;
} LinkedObject;

void drawLinkedObject(void) {
    f32 poseMtx[12];
    LinkedObject *obj;
    f32 *worldMtx;
    f32 *stackMtx;

    if (D_8007B0B8 != NULL) {
        obj = *(LinkedObject **)((s8 *)D_8007B0B8 + 8);
        obj->rot[0] = 0;
        obj->rot[1] = 0;
        obj->rot[2] = 0;
        buildObjectPoseMatrixAlt((s32)obj + 0x18, poseMtx, gPlayerMotion + 0x24);
        obj->pos[0] = *(f32 *)0x214300;
        obj->pos[1] = *(f32 *)0x214308;
        obj->pos[2] = *(f32 *)0x214304;
        poseMtx[9] = obj->pos[0];
        poseMtx[10] = obj->pos[1];
        poseMtx[11] = obj->pos[2];
        if (obj->scale != *(f32 *)0x21430C) {
            poseMtx[0] *= obj->scale;
            poseMtx[4] *= obj->scale;
            poseMtx[8] *= obj->scale;
        }
        worldMtx = obj->mtx;
        concatTransforms((f32 *)(*(s32 *)((s8 *)D_80045A40 + 0x40) + 0x340), poseMtx, worldMtx);
        if (*(u16 *)((s8 *)obj->model + 0x3C) & 8) {
            setupObjectLighting(obj);
        }
        pushMatrixStack(stepHeightState + 0x3C);
        stackMtx = (f32 *)(stepHeightState + 0x3C);
        concatTransforms(stackMtx, worldMtx, stackMtx);
        gGlowEffectHandle = obj->glow;
        drawObjectModel(obj, 1);
        popMatrixStack(stepHeightState + 0x3C);
    }
}
