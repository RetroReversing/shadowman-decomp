typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u32 count;
    f32 timer;
    Vec3f rot[15];
    Vec3f vel[15];
    f32 height[15];
    f32 unk1AC;
    Vec3f pos;
    u8 flags[4];
} Ring;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[5];
    u8 unk15;
    u8 pad16[3];
    u8 unk19;
    u8 pad1A[6];
    Ring *ring;
} RingObj;

typedef struct {
    u8 pad0[0x3E];
    s16 count;
} Model;

typedef struct {
    u8 pad0[0x3F];
    u8 unk3F;
    u8 kind;
    u8 unk41;
    u8 pad42[2];
    s32 flags;
    u8 pad48[0xC4];
    Model *model;
} RingActor;

typedef struct {
    Vec3f pos;
    u8 padC[0x18];
    Vec3f unk24;
} RingArg;

typedef struct {
    u8 pad0[0x38];
    f32 unk38;
    u8 pad3C[0xA];
    u16 unk46;
    u8 pad48[0x24];
} KindInfo;

extern KindInfo D_00212078[];
extern s32 *gGlowEffectHandle;
extern s32 D_80036B9C[];
extern f32 D_800373B8[];
extern RingActor *gPlayerActor;
extern f32 effectAmountRate;
extern u8 objectUpdatesPaused;

s32 randomInt(void);
void memsetBytes(void *, s32, s32);
s32 allocTrailVertices(s32);
void allocEffectSlot(s32, s32, s32, s32, s32, s32 *);
void fillSpriteRecord(s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32 *);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void mtxFromAngles(Vec3f *, f32 *);
void transformPointByMatrix(Model *, u32, Vec3f *, Vec3f *);
void spawnGlowParticle(Vec3f *, Vec3f *);
void spawnEffectParticle(s32, s32, Vec3f *, Vec3f *, Vec3f *, Vec3f *, f32, f32);
void spawnParticleAt(Vec3f *, Vec3f *, f32, f32);
void spawnSplashParticle(Vec3f *, f32, s32);
void spawnDebrisCloud(Vec3f *, f32);
void playSpiritSound(Vec3f *, s32);
void freeEffectNode(RingObj *, s32);
void func_802BA2B0(s32, s32, s32);

static inline void xform(Vec3f *in, Vec3f *out, f32 *m)
{
  f32 x = in->x;
  f32 y = in->y;
  f32 z = in->z;
  out->x = x * m[0] + y * m[1] + z * m[2];
  out->y = x * m[3] + y * m[4] + z * m[5];
  out->z = x * m[6] + y * m[7] + z * m[8];
}

void func_802B87E8(RingObj *arg0, RingActor *arg1, RingArg *arg2)
{
  Vec3f sp30;
  Vec3f sp40;
  Vec3f sp50;
  Vec3f sp60;
  Vec3f sp70;
  Vec3f sp80;
  Vec3f sp90;
  Vec3f spA0[5];
  Vec3f spE0[5];
  Vec3f sp120;
  f32 sp130[12];
  u8 sp160[5][4];
  Vec3f sp178;
  Vec3f sp188;
  Ring *ring;
  u32 i;
  u32 ic;
  u32 j;
  u32 n;
  u32 m;
  u32 k;
  s32 dl;
  s32 obj;
  s32 obj_c;
  Model *model;
  f32 lim;
  f32 a;
  f32 b;
  f32 c;
  f32 t;
  f32 t2;
  f32 b3;
  f32 a3;
  f32 c2;
  f32 b2;
  f32 a2;
  f32 b1;
  f32 a1;
  f32 cc;
  f32 lm;
  f32 x;
  f32 y;
  f32 z;
  Vec3f *p;
  f64 d;
  u32 u;
  if (arg0->ring != NULL)
  {
    ring = arg0->ring;
    if (ring->count == 0)
    {
      a1 = 1.25f;
      b1 = 0.25f;
      ring->timer = 40.0f;
      ring->count++;
      for (k = 0; k < 15; k++)
      {
        ring->rot[k].x = randomInt() % 360;
        ring->rot[k].y = randomInt() % 360;
        ring->rot[k].z = randomInt() % 360;
        ring->vel[k].x = randomFloatRange(a1) + b1;
        ring->vel[k].y = randomFloatRange(a1) + b1;
        ring->vel[k].z = randomFloatRange(a1) + b1;
        ring->height[k] = 0;
      }
      if (arg1->kind == 0x19)
      {
        playSpiritSound(&arg2->unk24, 0x4A);
      }
    }
    ring->pos = arg2->unk24;
    ring->pos.y += D_00212078[arg1->kind].unk38;
    if (arg0->unk19 == 0 && ring->timer <= 0.0f)
    {
      if (ring->count != 0)
      {
        if (ring->count < 15)
        {
          ring->count++;
          ring->timer = 40 / ring->count;
        }
      }
    }
    if (arg0->unk15 == 1)
    {
      if (arg0->unk19 == 0)
      {
        ring->timer = 0;
        ring->unk1AC = 0.5f;
        ring->flags[0] = 0;
        ring->flags[1] = 0;
        ring->flags[2] = 0;
        ring->flags[3] = 0;
        arg0->unk19 = 1;
      }
      if (arg0->unk15 == 1 && arg0->unk19 == 1 && ring->flags[0] == 0)
      {
        memsetBytes(&sp60, 0, 12);
        gPlayerActor = arg1;
        arg1->flags |= 0x10;
        ring->flags[0] = 1;
        model = arg1->model;
        if (model == NULL)
        {
          lim = 12.0f;
          m = (u16)(D_00212078[arg1->kind].unk46 / 12);
          if (m < 13)
          {
            lim = (s32)m;
          }
          a2 = 28.0f;
          b2 = 360.0f;
          c2 = 0.4f;
          for (i = 0; (f32)i < lim; i++)
          {
            sp30.x = randomFloatRange(a2);
            sp30.y = randomFloatUpTo(15.0f) + 5.0f;
            sp30.z = randomFloatRange(a2);
            sp40.x = randomFloatUpTo(b2);
            sp40.y = randomFloatUpTo(b2);
            sp40.z = randomFloatUpTo(b2);
            sp50.x = randomFloatRange(c2);
            sp50.y = randomFloatRange(c2);
            sp50.z = randomFloatRange(c2);
            obj = randomInt();
            obj %= 3;
            t = randomFloatUpTo(1.5f) + 0.5f;
            spawnEffectParticle(13, obj, &ring->pos, &sp30, &sp40, &sp50, t, randomInt() % 50 + 100);
          }
        }
        else
        {
          lim = D_00212078[arg1->kind].unk46 * 0.083333336f;
          if (lim < 1.0f)
          {
            lim = 1.0f;
          }
          u = lim;
          n = u;
          if (model->count != 0)
          {
            n /= (u32)model->count;
          }
          if (n == 0)
          {
            n = 1;
          }
          n = (n >= 3) ? 2 : n;
          i = 0;
          if (model->count != 0)
          {
            a3 = 15.0f;
            b3 = 0.4f;
            do
            {
              for (j = 0; j < n; j++)
              {
                transformPointByMatrix(model, i, &sp60, &sp70);
                sp30.x = randomFloatRange(a3);
                sp30.y = randomFloatUpTo(5.5f) + 2.5f;
                sp30.z = randomFloatRange(a3);
                sp40.x = randomInt() % 360;
                sp40.y = randomInt() % 360;
                sp40.z = randomInt() % 360;
                sp50.x = randomFloatRange(b3);
                sp50.y = randomFloatRange(b3);
                sp50.z = randomFloatRange(b3);
                obj_c = randomInt();
                obj_c %= 3;
                t = randomFloatUpTo(1.5f) + 0.5f;
                spawnEffectParticle(13, obj_c, &sp70, &sp30, &sp40, &sp50, t, randomInt() % 50 + 100);
              }
              sp30.x = sp30.y = sp30.z = 0.0f;
              sp30.y = randomFloatUpTo(0.6f) + 0.15f;
              t = randomFloatUpTo(4.5f) + 3.0f;
              spawnParticleAt(&sp70, &sp30, t, randomFloatUpTo(200.0f) + 180.0f);
              i++;
            }
            while (i < model->count);
          }
        }
        playSpiritSound(&arg2->unk24, 0x28);
        switch (arg0->unkC)
        {
          case 5:
          spawnSplashParticle(&ring->pos, 100.0f, arg1->unk3F);
          break;
          case 6:
          spawnDebrisCloud(&ring->pos, arg1->unk41);
          break;
        }
      }
    }
    if (ring->timer > 0.0f)
    {
      ring->timer -= effectAmountRate;
    }
    if (ring->count != 0 && objectUpdatesPaused == 0)
    {
      gGlowEffectHandle = D_80036B9C;
      spA0[1].x = 0.0f;
      spA0[3].x = 0.0f;
      cc = 5.0f;
      ic = 0;
      if (ring->count != 0)
      {
        do
        {
          dl = allocTrailVertices(5);
          if (dl == 0)
          {
            break;
          }
          model = arg1->model;
          if (model != NULL)
          {
            memsetBytes(&sp178, 0, 12);
            transformPointByMatrix(model, 0, &sp178, &sp120);
          }
          else
          {
            sp120 = arg2->pos;
          }
          sp80.x = sp80.y = sp80.z = 0.0f;
          sp90 = sp80;
          sp90.y += ring->height[ic];
          sp160[0][0] = 0xFF;
          sp160[0][1] = 0xFF;
          sp160[0][2] = 0xFF;
          sp160[1][0] = 0x43;
          sp160[1][1] = 0xFF;
          sp160[1][2] = 0xF9;
          sp160[2][0] = 0;
          sp160[2][1] = 0xFF;
          sp160[2][2] = 0xEA;
          sp160[3][0] = 0x43;
          sp160[3][1] = 0xFF;
          sp160[3][2] = 0xF8;
          sp160[4][0] = 0xFF;
          sp160[4][1] = 0xFF;
          sp160[4][2] = 0xFF;
          if (arg0->unk15 == 1 && arg0->unk19 == 1)
          {
            f32 s;
            f32 e;
            s = ring->timer * 0.5f;
            if (s < 0.0f)
            {
              s = 0.0f;
            }
            e = s * 190.0f;
            sp160[0][3] = (u32)e;
            sp160[1][3] = 0;
            sp160[2][3] = 0;
            sp160[3][3] = 0;
            e = s * 190.0f;
            sp160[4][3] = (u32)e;
            e = 10.0f - s * 20.0f;
            spA0[1].x -= e;
            spA0[3].x += e;
            sp90.y += 50.0f - s * 100.0f;
          }
          else
          {
            sp160[0][3] = 0xBE;
            sp160[1][3] = 0;
            sp160[2][3] = 0;
            sp160[3][3] = 0;
            sp160[4][3] = 0xBE;
          }
          spA0[0] = sp80;
          spA0[0].x -= cc;
          spA0[1] = sp90;
          spA0[1].x = spA0[1].x - cc - 10.0f;
          spA0[1].y -= sp90.y * 0.2f;
          spA0[2] = sp90;
          spA0[3] = sp90;
          spA0[3].x = spA0[3].x + cc + 10.0f;
          spA0[3].y -= sp90.y * 0.2f;
          spA0[4] = sp80;
          spA0[4].x += cc;
          mtxFromAngles(&ring->rot[ic], sp130);
          for (j = 0; j < 5; j++)
          {
            xform(&spA0[j], &spE0[j], sp130);
            p = &spE0[j];
            p->x += sp120.x;
            p->y += sp120.y;
            p->z += sp120.z;
            fillSpriteRecord(dl + j * 16, p->x, p->y, p->z, 0, 0, 0, sp160[j][0], sp160[j][1], sp160[j][2], sp160[j][3], gGlowEffectHandle);
          }
          if (gGlowEffectHandle != NULL)
          {
            allocEffectSlot(dl, 0, 0, 5, 0, gGlowEffectHandle);
          }
          if (ring->height[ic] < (D_800373B8[(ic + 1) % 3]))
          {
            ring->height[ic] += ((D_800373B8[(ic + 1) % 3]) - ring->height[ic]) * 0.16666667f;
          }
          ring->rot[ic].x += ring->vel[ic].x;
          ring->rot[ic].y += ring->vel[ic].y;
          ring->rot[ic].z += ring->vel[ic].z;
          ic++;
        }
        while (ic < ring->count);
      }
      if (randomInt() % 10 >= 4)
      {
        a = 6.0f;
        sp188.x = randomFloatRange(a);
        sp188.y = randomFloatRange(a);
        sp188.z = randomFloatRange(a);
        spawnGlowParticle(&sp120, &sp188);
      }
    }
    if (arg0->unk15 == 1 && arg0->unk19 == 1 && ring->timer <= 0.0f)
    {
      freeEffectNode(arg0, 0);
    }
  }
  else
  {
    func_802BA2B0(4, arg0->unk0, arg0->unk8);
  }
}

