typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V17;
typedef struct 
{
  u32 count;
  s32 head;
  V17 pts[12];
} T17;
typedef struct 
{
  V17 pos;
  u8 padC[0xC];
  V17 vel;
  u8 pad24[0x20];
  T17 *trail;
  u8 pad48[0xC];
  f32 timer;
} O17;
typedef struct 
{
  u8 pad0[0x14];
  f32 dt;
} G17;
extern G17 pendingLevel;
extern s32 gGlowEffectHandle;
extern char gGlowSpriteAttrs[];
s32 randomInt();
s32 effectGetHandle();
void spawnSparkle(O17 *, V17 *, f32, f32, s32);
void drawTrailSegment(V17 *, V17 *, f32, s32, s32, s32, s32, char *);
/* Moves a spark with its velocity, throws sparkles behind it, and records its position in the trail ring buffer; draws the trail when the glow texture is loaded. */ void updateSparkTrail(O17 *obj)
{
  T17 *t = obj->trail;
  V17 backward;
  obj->timer -= pendingLevel.dt;
  if (obj->timer <= 0.0f)
  {
    obj->timer = 0.0f;
  }
  obj->pos.x += obj->vel.x * pendingLevel.dt;
  obj->pos.y += obj->vel.y * pendingLevel.dt;
  obj->pos.z += obj->vel.z * pendingLevel.dt;
  backward.x = -obj->vel.x;
  backward.y = -obj->vel.y;
  backward.z = -obj->vel.z;
  spawnSparkle(obj, &backward, 0.8f, 30.0f, 2);
  if (t != NULL)
  {
    if ((t->head--) == 0)
    {
      t->head = 11;
 } do { t->pts[t->head] = obj->pos; if ((++t->count) > 12) { t->count = 12; } } while (0); if ((gGlowEffectHandle = effectGetHandle(0x26)) != 0) { s32 idx = t->head; u32 i; i = 0;
if (i < (t->count - 1)) {
do { s32 type = 0; V17 *p; s32 n; f64 d; if (i != 0) { type = 3; if (i != (t->count - 1)) { type = (randomInt() % 2) + 1; } } p = &t->pts[idx]; if ((++idx) == 12) { idx = 0; } n = 0x30 - ((i * 0x30) / t->count); d = n; if (n < 0) { d += *((f64 *) 0x215F90);
        }
        drawTrailSegment(p, &t->pts[idx], (f32) d, type, 0xFF, 0x46, 0, gGlowSpriteAttrs);
i++;
} while (i < (t->count - 1));
}

    }
  }
}
