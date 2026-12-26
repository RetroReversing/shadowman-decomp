f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *spawnEffect(s32, f32 *, void *, f32, f32, s32);
void *func_802A1FCC(f32, s32, s32, s32);
void playTableSound(void *, s32);
void runSweepHandler(void *, void *);
void updateSweepHitState(s32, void *, void *);
extern s32 effectSourcePoints;
extern s32 D_8007BD38;
extern s32 D_8007BD3C;
typedef f32 (*Atan2Fn)(f32, f32);
typedef struct 
{
  u8 pad0[0x1C];
  f32 *verts;
} ModelA;
typedef struct 
{
  u8 pad0[8];
  u16 idx;
} ModelB;
typedef struct 
{
  ModelA *a;
  ModelB *b;
  s32 *c;
} Arg2;
typedef struct 
{
  u8 pad0[0x2C];
  f32 unk_2C;
  f32 unk_30;
  u8 pad34[0x1D];
  s8 state;
  u8 pad52[2];
  f32 x;
  f32 y;
  f32 z;
  u8 pad60[0x24];
  f32 unk_84;
  f32 unk_88;
  s32 unk_8C;
} Obj;
void func_802AE4E0(Obj *obj, s32 msg, Arg2 *arg2)
{
  f32 pos[3];
  u32 i;
  f32 *v;
  if (obj->state == 1) {
    if (msg == 2) {
      runSweepHandler(obj, arg2);
    } else if (msg == 1) {
      updateSweepHitState(arg2->c[0x6C / 4], arg2->c, obj);
      playTableSound(obj, 6);
      pos[0] = obj->x;
      pos[1] = obj->y;
      pos[2] = obj->z;
      spawnEffect(0x29, pos, &effectSourcePoints, 8.0f, randomFloatUpTo(0.15f) + 0.15f, 1);
      for (i = 0; i < 6; i++) {
        pos[0] = obj->x + randomFloatRange(75.0f);
        pos[1] = obj->y + randomFloatRange(75.0f);
        pos[2] = obj->z + randomFloatRange(75.0f);
        spawnEffect(0x29, pos, &effectSourcePoints, randomFloatUpTo(4.0f) + 2.0f, randomFloatUpTo(0.45f) + 0.15f, 1);
      }
      func_802A1FCC(40.0f, D_8007BD38, D_8007BD3C, 1);
      obj->unk_30 = obj->unk_2C = 0.0f;
    } else if (msg == 0) {
      v = &arg2->a->verts[arg2->b->idx * 4];
      obj->unk_84 = ((Atan2Fn) sqrtf)(__builtin_sqrtf((v[0] * v[0]) + (v[2] * v[2])), -v[1]);
      obj->unk_88 = ((Atan2Fn) sqrtf)(-v[0], -v[2]);
      obj->unk_8C = 0;
      obj->state = 2;
      obj->unk_30 = obj->unk_2C = 25.0f;
      for (i = 0; i < 6; i++) {
        pos[0] = obj->x + randomFloatRange(50.0f);
        pos[1] = obj->y + randomFloatRange(50.0f);
        pos[2] = obj->z + randomFloatRange(50.0f);
        spawnEffect(0x29, pos, &effectSourcePoints, randomFloatUpTo(3.0f) + 1.5f, randomFloatUpTo(0.45f) + 0.15f, 1);
      }
    }
  }
}
