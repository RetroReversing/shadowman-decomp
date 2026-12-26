typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  f32 m[3][3];
  Vec3 t;
} Mtx34;
typedef struct 
{
  u8 data[0x18];
} Handle;
typedef struct 
{
  Vec3 pos;
  Vec3 rot;
  f32 scale;
  Mtx34 mtx;
  s32 anim;
  s32 unk50;
  s32 unk54;
  u8 unk58;
  u8 pad59[0xF];
  s32 prev;
  u8 pad6C[0xC];
} Work;
s8 *memsetBytes(s8 *, s8, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
void updateRippleVertices(Handle *, u8, s32, s32, f32);
void func_8026CB44(Handle *, u16);
void func_802397D0(void *);
void mtxFromAngles(Work *, Mtx34 *);
void func_802398C8(void *, void *, void *);
void func_802383C0(Handle *);
void func_802244AC(Handle *, s32);
void func_8023981C(void *);
extern s32 glowTexture;
extern u8 *stepHeightState;
extern u8 *cameraTargets;
void func_8026C95C(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, Vec3 *arg5, f32 *arg6, unsigned char arg7, s32 arg8, volatile s32 arg9, volatile s32 arg10, volatile f32 arg11)
{
  Handle handle;
  Work work;
  Mtx34 tmp;
  Mtx34 scale;
  u8 *p;
  memsetBytes((s8 *)&scale, 0, 0x30);
  work.pos = *arg5;
  work.rot.x = 0;
  work.rot.y = 0;
  work.rot.z = 0;
  work.unk50 = 0;
  work.unk54 = 0;
  work.scale = *((f32 *) 0x20E490);
  work.unk58 = arg7;
  work.prev = effectGetHandle(arg2);
  {
    f64 d = (s32) arg1;
    loop_goto_1:
    {
      if (((s32) arg1) < 0)
      {
        d += *((f64 *) 0x20E498);
      }
    }
    if (0)
    {
        goto loop_goto_1;
    }
    arg8 = effectSampleTexture(arg0, (f32) d);
  }
  { s32 a = arg9; s32 b = arg10; f32 f = arg11; work.anim = arg8; updateRippleVertices(&handle, arg7, a, b, f); }
  func_8026CB44(&handle, arg3);
  scale.m[0][0] = arg6[0];
  scale.m[1][1] = arg6[1];
  scale.m[2][2] = arg6[2];
  func_802397D0(stepHeightState + 0x3C);
  mtxFromAngles(&work, &work.mtx);
  work.mtx.t.x = work.rot.x;
  work.mtx.t.y = work.rot.y;
  work.mtx.t.z = work.rot.z;
  func_802398C8(cameraTargets + (arg4 << 6), &work.mtx, &tmp);
  func_802398C8(&tmp, &scale, &tmp);
  p = stepHeightState + 0x3C;
  func_802398C8(p, &tmp, p);
  func_802383C0(&handle);
  glowTexture = work.prev;
  func_802244AC(&handle, 1);
  func_8023981C(stepHeightState + 0x3C);
}



