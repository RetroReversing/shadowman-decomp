extern struct { f32 a; f32 b; } D_8007DB88;
extern f32 gSpriteScaleX;
extern f32 spriteScrollScale;
f32 cosRadians(f32);
f32 sinRadians(f32);
void queueSprite(f32, f32, f32, f32, f32, f32, s16, s16, s32, s32, u16, u16, u8, u8, u8, u8);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
typedef struct { u8 pad0[4]; u8 w; u8 h; u8 pad6[6]; s32 data; } GlowTexture;
GlowTexture *effectGetHandle(s32);
extern GlowTexture *gGlowEffectHandle;
extern s32 gFrameCounter;
typedef struct { f32 x, y; u8 pad8[4]; f32 cx, cy; u8 pad14[0x3C]; f32 total; f32 left; u8 pad58[0x14]; s32 tex; } GlowHalo;

/* Jitters a glow halo's position, fades it out over its lifetime, and queues two sprite draws (the glow and a faint pulsing overlay) around its orbit point. */
void updateGlowHalo(GlowHalo *o)
{
  u32 alpha;
  f32 remaining, orbitRadius, orbitX, orbitY, scaleX, scaleY, pulseX, pulseY;

  o->x = o->cx + randomFloatRange(4.5f);
  o->y = o->cy + randomFloatRange(4.5f);
  o->left -= D_8007DB88.b;
  if (o->left <= 0.0f) {
    o->left = 0.0f;
  }
  gGlowEffectHandle = effectGetHandle(o->tex);
  if (gGlowEffectHandle != NULL) {
    remaining = o->left;
    if (remaining > 100.0f) {
      remaining -= 100.0f;
      alpha = 80.0f - remaining * 0.79999995f;
    } else {
      alpha = remaining * 0.79999995f;
    }
    orbitRadius = o->left / o->total * 16.0f;
    orbitX = o->x - sinRadians((f32)(gFrameCounter * 4) * 0.017453294f) * orbitRadius;
    orbitY = o->y + cosRadians((f32)(gFrameCounter * 4) * 0.017453294f) * orbitRadius;
    scaleX = gSpriteScaleX + (f32)(0xA0 / gGlowEffectHandle->w);
    scaleY = spriteScrollScale + (f32)(0xA0 / gGlowEffectHandle->h);
    queueSprite(orbitX - (f32)(gGlowEffectHandle->w >> 1), orbitY - (f32)(gGlowEffectHandle->h >> 1), orbitX, orbitY, scaleX, scaleY, gGlowEffectHandle->w, gGlowEffectHandle->h, gGlowEffectHandle->data, 0, 0, 3, 0xFF, 0xFF, 0xFF, alpha);
    if (o->left < 200.0f) {
      pulseX = randomFloatUpTo(0.0625f);
      pulseY = randomFloatUpTo(0.083333336f);
    } else {
      pulseX = pulseY = 0.0f;
    }
    queueSprite(orbitX - (f32)(gGlowEffectHandle->w >> 1), orbitY - (f32)(gGlowEffectHandle->h >> 1), orbitX, orbitY, scaleX + pulseX, scaleY + pulseY, gGlowEffectHandle->w, gGlowEffectHandle->h, gGlowEffectHandle->data, 0, 0, 3, 0xFF, 0xFF, 0xFF, 0x14);
  }
}
