extern struct { f32 a; f32 b; } D_8007DB88;
extern f32 D_8002D200;
extern f32 D_8002D204;
f32 cosRadians(f32);
f32 sinRadians(f32);
void queueSprite(f32, f32, f32, f32, f32, f32, s16, s16, s32, s32, u16, u16, u8, u8, u8, u8);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
typedef struct { u8 pad0[4]; u8 w; u8 h; u8 pad6[6]; s32 data; } GlowTexture;
GlowTexture *effectGetHandle(s32);
extern GlowTexture *glowTexture;
extern s32 D_8005276C;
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
  glowTexture = effectGetHandle(o->tex);
  if (glowTexture != NULL) {
    remaining = o->left;
    if (remaining > 100.0f) {
      remaining -= 100.0f;
      alpha = 80.0f - remaining * 0.79999995f;
    } else {
      alpha = remaining * 0.79999995f;
    }
    orbitRadius = o->left / o->total * 16.0f;
    orbitX = o->x - sinRadians((f32)(D_8005276C * 4) * 0.017453294f) * orbitRadius;
    orbitY = o->y + cosRadians((f32)(D_8005276C * 4) * 0.017453294f) * orbitRadius;
    scaleX = D_8002D200 + (f32)(0xA0 / glowTexture->w);
    scaleY = D_8002D204 + (f32)(0xA0 / glowTexture->h);
    queueSprite(orbitX - (f32)(glowTexture->w >> 1), orbitY - (f32)(glowTexture->h >> 1), orbitX, orbitY, scaleX, scaleY, glowTexture->w, glowTexture->h, glowTexture->data, 0, 0, 3, 0xFF, 0xFF, 0xFF, alpha);
    if (o->left < 200.0f) {
      pulseX = randomFloatUpTo(0.0625f);
      pulseY = randomFloatUpTo(0.083333336f);
    } else {
      pulseX = pulseY = 0.0f;
    }
    queueSprite(orbitX - (f32)(glowTexture->w >> 1), orbitY - (f32)(glowTexture->h >> 1), orbitX, orbitY, scaleX + pulseX, scaleY + pulseY, glowTexture->w, glowTexture->h, glowTexture->data, 0, 0, 3, 0xFF, 0xFF, 0xFF, 0x14);
  }
}
