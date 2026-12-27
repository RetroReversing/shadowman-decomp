typedef struct { u8 r, g, b, a; } Color;
typedef struct { f32 x, y, z; } Vec;
typedef struct {
    f32 x, y, z;
    f32 baseX, baseY, baseZ;
    u8 pad18[0x38];
    f32 duration;
    f32 time;
    u8 pad58[0x14];
    s32 texture;
} Overlay;
f32 sinRadians(f32);
f64 approxCos(f64);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void drawGlowSprite(f32, f32, f32, f32, s32, s32, Color *);
s32 effectGetHandle(s32);
extern s32 gGlowEffectHandle;
extern f32 gSpriteScaleX;
extern f32 spriteScrollScale;
extern s32 gFrameCounter;
extern Color gSpiritColor[4];
extern f32 D_8007DB88[2];

/* Animates a spirit glow overlay: drifts its center, fades it in and out over its duration, and draws two orbiting halo quads. */ void updateSpiritGlow(Overlay *o) {
    f32 a, w, h, radius, dx, dy, x, y;
    u8 alpha;

    o->x = o->baseX + randomFloatRange(4.5f);
    o->y = o->baseY + randomFloatRange(4.5f);
    o->time -= D_8007DB88[1];
    if (o->time <= 0.0f) {
        o->time = 0.0f;
    }
    gGlowEffectHandle = effectGetHandle(o->texture);
    if (gGlowEffectHandle) {
        w = gSpriteScaleX * 160.0f;
        h = spriteScrollScale * 160.0f;
        if (o->time < 100.0f) {
            alpha = o->time * 0.79999995f;
        } else if (o->duration - o->time < 100.0f) {
            alpha = (o->duration - o->time) * 0.79999995f;
        } else {
            alpha = 80;
        }
        radius = o->time / o->duration * 16.0f;
        gSpiritColor[0].a = gSpiritColor[1].a = gSpiritColor[2].a = gSpiritColor[3].a = alpha;
        { f32 x; f64 y2;
        a = gFrameCounter * 4;
        a *= 0.017453294f;
        x = o->x - sinRadians(a) * radius;
        y2 = o->y;
        a = gFrameCounter * 4;
        a *= 0.017453294f;
        y2 = y2 + approxCos(a) * radius;
        drawGlowSprite(x, y2, w, h, 0, 0x86, gSpiritColor); }
        gSpiritColor[0].a = gSpiritColor[1].a = gSpiritColor[2].a = gSpiritColor[3].a = 20;
        if (o->time < o->duration) {
            dx = randomFloatUpTo(20.0f);
            dy = randomFloatUpTo(20.0f);
        } else {
            dx = dy = 0.0f;
        }
        { f32 x; f64 y2;
        a = gFrameCounter * 4;
        a *= 0.017453294f;
        x = o->x + sinRadians(a) * radius;
        y2 = o->y;
        a = gFrameCounter * 4;
        a *= 0.017453294f;
        y2 = y2 - approxCos(a) * radius;
        drawGlowSprite(x, y2, w + dx, h + dy, 0, 6, gSpiritColor); }
    }
}
