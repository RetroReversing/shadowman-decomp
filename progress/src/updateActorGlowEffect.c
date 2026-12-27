s32 drawObjectModel();
s32 setupObjectLighting();
s32 pushMatrixStack();
s32 popMatrixStack();
s32 concatTransforms();
s32 applyActorScale();
s32 setRippleEntryValues();
s32 effectGetHandle();
void *effectSampleTexture(s32, f32);
s32 drawEffectGlowBillboard();
extern s32 gGlowEffectHandle;
extern s32 stepHeightState;

typedef struct { s32 x, y, z; } Vec3i;
typedef struct {
    f32 m28;
    f32 m2C;
    f32 m30;
    Vec3i m34;
    f32 m40;
} Sub;

typedef struct {
    u8 sp10[0x18];
    Sub sp28;
    u8 sp44[0x30];
    void *sp74;
    s32 sp78[2];
    u8 sp80;
    u8 pad81[0xF];
    s32 sp90;
    u8 pad94[0xC];
    f32 spA0[12];
    u8 spD0[0x30];
} Stack;

/* Updates an actor's glow effect: for kind 3 it spawns the glow handle, fills the glow texture's alpha from the actor's scale, and draws two scaled glow passes; then it runs the actor's attached effect list. */
void updateActorGlowEffect(s8 *arg0) {
    Stack fx;
    f32 scaled;
    f32 limitA;
    f32 scaleA;
    f32 scaleB;
    f32 limitB;
    u32 level;
    u32 idx;
    u8 *pixels;
    u8 *texture;
    u32 j;
    s32 *list;
    s32 *listCur;
    float temp;

    if (arg0[0x51] == 3) {
        fx.sp90 = effectGetHandle(0x28);
        if (fx.sp90 == 0) {
            return;
        }
        fx.sp28.m34 = *(Vec3i *)(arg0 + 0x54);
        temp = 0.0f;
        fx.sp28.m30 = temp;
        fx.sp28.m28 = temp;
        fx.sp28.m2C = *(f32 *)(arg0 + 0x88);
        fx.sp28.m40 = *(f32 *)0x216814;
        fx.sp74 = effectSampleTexture(0x12, temp);
        fx.sp78[1] = 0;
        fx.sp78[0] = 0;
        fx.sp80 = 0xFF;
        scaled = *(f32 *)(arg0 + 0x30) * *(f32 *)0x216818;
        limitA = *(f32 *)0x21681C;
        if (!(limitA <= scaled)) {
            level = (s32)scaled;
        } else {
            level = (s32)(scaled - limitA) | 0x80000000;
        }
        fx.sp80 = level;
        if (fx.sp90 == 0 || fx.sp74 == NULL) {
            return;
        }
        setRippleEntryValues(fx.sp10, 0);
        texture = fx.sp74;
        pixels = *(u8 **)(texture + 0x28);
        idx = 0;
        if (*(u16 *)(texture + 0x3A) != 0) {
            u32 levelA;
            pixels += 5;
            scaleA = *(f32 *)0x216820;
            limitB = *(f32 *)0x216824;
            do {
                pixels[idx * 8 + 2] = 0xFF;
                scaled = (*(f32 *)(arg0 + 0x30) / *(f32 *)(arg0 + 0x2C)) * scaleA;
                if (!(limitB <= scaled)) {
                    levelA = (s32)scaled;
                    pixels[idx * 8 + -1] = levelA;
                } else {
                    levelA = (s32)(scaled - limitB) | 0x80000000;
                    pixels[idx * 8 + -1] = levelA;
                }
                pixels[idx * 8 + 1] = levelA;
                pixels[idx * 8] = levelA;
                idx++;
            } while (idx < *(u16 *)(texture + 0x3A));
        }
        fx.spA0[1] = fx.spA0[2] = fx.spA0[3] = 0.0f;
        fx.spA0[5] = fx.spA0[6] = fx.spA0[7] = 0.0f;
        fx.spA0[9] = fx.spA0[10] = fx.spA0[11] = 0.0f;
        fx.spA0[0] = fx.spA0[4] = fx.spA0[8] = *(f32 *)(arg0 + 0x20);
        fx.sp90 = effectGetHandle(0x28);
        if (fx.sp90 == 0) {
            return;
        }
        pushMatrixStack(stepHeightState + 0x3C);
        applyActorScale(fx.sp10);
        concatTransforms(fx.sp44, fx.spA0, fx.spD0);
        concatTransforms(stepHeightState + 0x3C, fx.spD0, stepHeightState + 0x3C);
        setupObjectLighting(fx.sp10);
        gGlowEffectHandle = fx.sp90;
        drawObjectModel(fx.sp10, 1);
        popMatrixStack(stepHeightState + 0x3C);
        fx.sp28.m2C = -*(f32 *)(arg0 + 0x88) * *(f32 *)0x216828;
        scaleB = *(f32 *)0x21682C;
        fx.spA0[0] = *(f32 *)(arg0 + 0x20) * scaleB;
        fx.spA0[4] = *(f32 *)(arg0 + 0x20) * scaleB;
        fx.spA0[8] = *(f32 *)(arg0 + 0x20) * scaleB;
        pushMatrixStack(stepHeightState + 0x3C);
        applyActorScale(fx.sp10);
        concatTransforms(fx.sp44, fx.spA0, fx.spD0);
        concatTransforms(stepHeightState + 0x3C, fx.spD0, stepHeightState + 0x3C);
        setupObjectLighting(fx.sp10);
        gGlowEffectHandle = fx.sp90;
        drawObjectModel(fx.sp10, 1);
        popMatrixStack(stepHeightState + 0x3C);
    }
    list = *(s32 **)(arg0 + 0xC);
    if (list != NULL) {
        j = 0;
        listCur = list;
        do {
            if (listCur[0xC] != 0) {
                drawEffectGlowBillboard(listCur[0xC], arg0);
            }
            j++;
            listCur++;
        } while (j < 0xA);
    }
}
