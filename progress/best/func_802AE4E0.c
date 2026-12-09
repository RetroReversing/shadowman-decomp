f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void *func_80299D50(s32, f32 *, void *, f32, f32, s32);
void *func_802A1FCC(f32, s32, s32, s32);
void func_802A6508(void *, s32);
void func_802A6588(void *, void *);
void func_802BA1E4(s32, void *, void *);
extern s32 D_80036B1C;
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
  f32 r;
f32 __repair_phase_r;
  f32 s;
f32 __repair_phase_s;
  f32 t;
f32 __repair_phase_t;
  f32 u;
  u32 i;
  f32 *v;
  if (obj->state == 1)
  {
    if (msg == 2)
    {
      func_802A6588(obj, arg2);
      return;
    }
    if (msg == 1)
    {
      s32 *p = arg2->c;
      r = *((f32 *) 0x216714);
      s = *((f32 *) 0x216718);
      func_802BA1E4(p[0x6C / 4], p, obj);
 { func_802A6508(obj, 6); }
      { f32 *t1 = pos; t1[0] = obj->x; }
      t = *((f32 *) 0x21671C);
      pos[2] = obj->z;
      pos[1] = obj->y;
      func_80299D50(0x29, pos, &D_80036B1C, 8.0f, func_8022EC3C(t) + t, msg);
      for (i = 0; i < 6; i++)
      {
        pos[0] = obj->x + func_8022EBE8(r);
        pos[1] = obj->y + func_8022EBE8(r);
        pos[2] = obj->z + func_8022EBE8(r);
        func_80299D50(0x29, pos, &D_80036B1C, func_8022EC3C(*((f32 *) 0x216720)) + s, func_8022EC3C(*((f32 *) 0x216724)) + t, 1);
      }

      func_802A1FCC(*((f32 *) 0x216728), D_8007BD38, D_8007BD3C, 1);
      obj->unk_30 = (obj->unk_2C = 0.0f);
      return;
    }
    if (msg == 0)
    {
      v = &arg2->a->verts[arg2->b->idx * 4];
      __repair_phase_r = *((f32 *) 0x21672C);
      __repair_phase_s = *((f32 *) 0x216730);
      __repair_phase_t = *((f32 *) 0x216734);
      obj->unk_84 = ((Atan2Fn) sqrtf)(__builtin_fabsf((v[0] * v[0]) + (v[2] * v[2])), -v[1]);
      obj->unk_88 = ((Atan2Fn) sqrtf)(-v[0], -v[2]);
      u = *((f32 *) 0x216738);
      obj->unk_8C = 0;
      obj->state = 2;
      obj->unk_2C = u;
      obj->unk_30 = u;
      for (i = 0; i < 6; i++)
      {
        pos[0] = obj->x + func_8022EBE8(__repair_phase_r);
        pos[1] = obj->y + func_8022EBE8(__repair_phase_r);
        pos[2] = obj->z + func_8022EBE8(__repair_phase_r);
        func_80299D50(0x29, pos, &D_80036B1C, func_8022EC3C(*((f32 *) 0x21673C)) + __repair_phase_s, func_8022EC3C(*((f32 *) 0x216740)) + __repair_phase_t, 1);
      }

    }
  }
}
