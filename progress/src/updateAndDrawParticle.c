extern float D_8007DB88[2];
#define effectAmountRate D_8007DB88[1]
s32 buildRotationMatrix();
s32 drawEffectObject();
s32 effectGetHandle();
s32 effectSampleTexture();
typedef struct { s32 a, b, c; } Words3;
typedef struct { s8 p[8]; s32 field; s8 q[4]; } Rec16;
extern Rec16 effectPartTexTable[];
typedef struct {
    s8 pad0[0x18];
    f32 f18, f1C, f20;
    Words3 w24;
    f32 f30;
    s32 x34;
    s8 pad38[0x2C];
    s32 x64, x68, x6C;
    u8 x70;
    s8 pad71[0xF];
    s32 x80;
    s8 pad84[0xC];
} Frame;

/* Decrements the particle's countdown at +0x54 (clamped at zero) and, while its texture handle is valid, submits it to the effect draw path with its position, size, rotation and an opaque alpha. */ void updateAndDrawParticle(void *particle) {
    Frame drawObj;
    f32 remaining;
    s32 texHandle;

    remaining = *(f32 *)((s8 *)particle + 0x54) - effectAmountRate;
    *(f32 *)((s8 *)particle + 0x54) = remaining;
    if (remaining <= 0.0f) {
        *(f32 *)((s8 *)particle + 0x54) = 0.0f;
    }
    texHandle = effectGetHandle(effectPartTexTable[*(s32 *)((s8 *)particle + 0x6C)].field);
    drawObj.x80 = texHandle;
    if (texHandle != 0) {
        drawObj.w24 = *(Words3 *)particle;
        drawObj.f20 = 0.0f;
        drawObj.f1C = 0.0f;
        drawObj.f18 = 0.0f;
        drawObj.f30 = *(f32 *)((s8 *)particle + 0x4C);
        drawObj.x70 = 0xFF;
        drawObj.x64 = effectSampleTexture(*(s32 *)((s8 *)particle + 0x6C), *(s32 *)((s8 *)particle + 0x58));
        drawObj.x6C = 0;
        drawObj.x68 = 0;
        buildRotationMatrix((s8 *)particle + 0x24, &drawObj.x34);
        drawEffectObject(&drawObj, 2, 6, 0);
    }
}
