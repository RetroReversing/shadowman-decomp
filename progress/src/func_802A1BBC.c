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

void func_802A1BBC(void *arg0) {
    Frame sp10;
    f32 temp_fv0;
    s32 temp_v0;

    temp_fv0 = *(f32 *)((s8 *)arg0 + 0x54) - effectAmountRate;
    *(f32 *)((s8 *)arg0 + 0x54) = temp_fv0;
    if (temp_fv0 <= 0.0f) {
        *(f32 *)((s8 *)arg0 + 0x54) = 0.0f;
    }
    temp_v0 = effectGetHandle(effectPartTexTable[*(s32 *)((s8 *)arg0 + 0x6C)].field);
    sp10.x80 = temp_v0;
    if (temp_v0 != 0) {
        sp10.w24 = *(Words3 *)arg0;
        sp10.f20 = 0.0f;
        sp10.f1C = 0.0f;
        sp10.f18 = 0.0f;
        sp10.f30 = *(f32 *)((s8 *)arg0 + 0x4C);
        sp10.x70 = 0xFF;
        sp10.x64 = effectSampleTexture(*(s32 *)((s8 *)arg0 + 0x6C), *(s32 *)((s8 *)arg0 + 0x58));
        sp10.x6C = 0;
        sp10.x68 = 0;
        buildRotationMatrix((s8 *)arg0 + 0x24, &sp10.x34);
        drawEffectObject(&sp10, 2, 6, 0);
    }
}
