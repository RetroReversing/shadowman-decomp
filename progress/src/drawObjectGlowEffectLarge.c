typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec802B167C;

typedef struct {
    u8 pad0[0x54];
    Vec802B167C pos;
    u8 pad60[0x6C - 0x60];
    u8 unk6C[4];
} Obj802B167C;

typedef struct {
    u8 unk0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    Vec802B167C unk24;
    f32 unk30;
    u8 unk34[0x30];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 unk80;
    u8 pad84[0xC];
} Fx802B167C;

extern s32 gObjectEffectSlot;
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
f32 effectRampScale(void *, f32, f32);
void makeDirectionMatrix(void *, void *);
void drawEffectObject(void *, s32, s32, s32);

/* Same as drawObjectGlowEffect but larger: the scale ramps between 1.0 and 0.95, and the constant at 0x216964 sets the y offset. Does nothing if the effect slot has no handle. */
void drawObjectGlowEffectLarge(Obj802B167C *arg0) {
    Fx802B167C effect;

    effect.unk80 = effectGetHandle(gObjectEffectSlot);
    if (effect.unk80 != 0) {
        effect.unk24 = arg0->pos;
        effect.unk64 = effectSampleTexture(0x17, 0.0f);
        effect.unk20 = 0.0f;
        effect.unk18 = 0.0f;
        effect.unk1C = *(f32 *)0x216964;
        effect.unk6C = 0;
        effect.unk68 = 0;
        effect.unk70 = 0xFF;
        effect.unk30 = effectRampScale(arg0, 1.0f, 0.95f);
        makeDirectionMatrix(arg0->unk6C, effect.unk34);
        drawEffectObject(&effect, 2, 6, -1);
    }
}
