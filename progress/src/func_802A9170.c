f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 func_8029BC3C(f32 *, f32 *, f32, f32, f32, s32, f32, f32, s32);
s32 makeDirectionMatrix(void *, f32 *);
s32 releaseProjectile(void *);
s32 updateCollisionOwner();
typedef struct { f32 f0; f32 dt; } Clock;
extern Clock D_8007DB88;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x33]; u8 flags; u8 pad34[0x1C]; } Rec50;
typedef struct { u8 pad[8]; Rec50 *recs; } Tab;
typedef struct
{
  u8 pad_0[0x8];
  Tab *f8;
  u8 pad_C[0x24];
  f32 f30;
  u8 pad_34[0x10];
  s32 f44;
  u8 pad_48[0xC];
  Vec3 pos;
  f32 f60;
  u8 pad_64[0x8];
  Vec3 dir;
} Obj;
void func_802A9170(Obj *arg0)
{
  Vec3 off;
  Vec3 vel;
  Vec3 out;
  f32 mtx[12];
  u32 i;
  f32 r;

  updateCollisionOwner();
  if (arg0->f8->recs[arg0->f44].flags & 1) arg0->dir.y -= D_8007DB88.dt * 0.9f;
  arg0->f60 += D_8007DB88.dt * 0.75f;
  if (arg0->f60 > 3.0f) arg0->f60 = 0.0f;
  makeDirectionMatrix(&arg0->dir, mtx);
  vel = arg0->dir;
  vel.x *= 0.1f;
  vel.y *= 0.1f;
  vel.z *= 0.1f;
  for (i = 0; i < 3; i++) {
    off.x = randomFloatRange(20.0f);
    off.y = randomFloatRange(2.0f);
    off.z = randomFloatRange(4.0f) + 5.0f;
    if (off.x < 0.0f) off.x -= 22.0f;
    else if (off.x > 0.0f) off.x += 22.0f;
    {
      Vec3 *v = &off;
      f32 x = v->x, y = v->y, z = v->z;
      out.x = x * mtx[0] + y * mtx[1] + z * mtx[2];
      out.y = x * mtx[3] + y * mtx[4] + z * mtx[5];
      out.z = x * mtx[6] + y * mtx[7] + z * mtx[8];
    }
    out.x += arg0->pos.x;
    out.y += arg0->pos.y;
    out.z += arg0->pos.z;
    r = randomFloatUpTo(10.0f) + 10.0f;
    func_8029BC3C(&out, &vel, 0.96f, r, randomFloatUpTo(5.0f) + 2.0f, 7, 3.0f, 80.0f, 1);
  }
  arg0->f30 -= D_8007DB88.dt;
  if (arg0->f30 <= 0.0f) arg0->f30 = 0.0f;
  if (arg0->f30 <= 0.0f) releaseProjectile(arg0);
}
