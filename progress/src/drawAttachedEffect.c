typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0x54];
    Vec3 pos;
    u8 pad60[0x6C - 0x60];
    u8 direction[4];
} AttachedSource;

typedef struct {
    u8 pad00[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    Vec3 pos;
    f32 scale;
    u8 matrix[0x30];
    s32 texture;
    s32 unk68;
    s32 unk6C;
    u8 alpha;
    u8 pad71[0xF];
    s32 glowHandle;
    u8 pad84[0xC];
} TempEffect;

extern s32 gObjectEffectSlot;
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
f32 effectRampScale(void *, f32, f32);
void makeDirectionMatrix(void *, void *);
void drawEffectObject(void *, s32, s32, s32);

/* Draws a short-lived effect object at an object's position and direction, if its effect slot can be claimed. Its scale ramps with the object's remaining life. */
void drawAttachedEffect(AttachedSource *source) {
    TempEffect fx;

    fx.glowHandle = effectGetHandle(gObjectEffectSlot);
    if (fx.glowHandle != 0) {
        fx.pos = source->pos;
        fx.texture = effectSampleTexture(0x17, 0.0f);
        fx.unk20 = 0.0f;
        fx.unk18 = 0.0f;
        fx.unk1C = *(f32 *)0x2168B8;
        fx.unk6C = 0;
        fx.unk68 = 0;
        fx.alpha = 0xFF;
        fx.scale = effectRampScale(source, 0.45f, 0.85f);
        makeDirectionMatrix(source->direction, fx.matrix);
        drawEffectObject(&fx, 2, 6, -1);
    }
}
