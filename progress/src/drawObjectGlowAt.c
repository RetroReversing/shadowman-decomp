typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0x54];
    Vec3 pos;
    u8 pad60[0x6C - 0x60];
    u8 dir[4];
} GlowObject;

typedef struct {
    u8 pad0[0x18];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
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
} GlowEffect;

extern s32 gObjectEffectSlot;
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
f32 effectRampScale(void *, f32, f32);
void makeDirectionMatrix(void *, void *);
void drawEffectObject(void *, s32, s32, s32);

/* Draws the glow for an object that has an effect slot: the glow sits at the object's position and direction, and its scale ramps with the object's timer. */
void drawObjectGlowAt(GlowObject *obj) {
    GlowEffect effect;

    effect.glowHandle = effectGetHandle(gObjectEffectSlot);
    if (effect.glowHandle != 0) {
        effect.pos = obj->pos;
        effect.texture = effectSampleTexture(0x17, 0.0f);
        effect.rotZ = 0.0f;
        effect.rotX = 0.0f;
        effect.rotY = *(f32 *)0x21697C;
        effect.unk6C = 0;
        effect.unk68 = 0;
        effect.alpha = 0xFF;
        effect.scale = effectRampScale(obj, 1.0f, 0.95f);
        makeDirectionMatrix(obj->dir, effect.matrix);
        drawEffectObject(&effect, 2, 6, -1);
    }
}
