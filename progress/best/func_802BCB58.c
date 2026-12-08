#define __builtin_sqrtf __builtin_fabsf  
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V2BCB58;
typedef struct 
{
  u8 pad0[0x20];
  V2BCB58 vel;
  f32 f2C;
} E2BCB58;
typedef struct 
{
  u8 pad0[0x44];
  E2BCB58 *ents;
} W2BCB58;
typedef struct 
{
  u8 pad0[0x24];
  V2BCB58 pos;
} P2BCB58;
f32 func_8011B7E0(f32, f32);
s32 func_8011BA20(void *, s32, s32);
extern s32 D_800458F0;
extern s32 D_80052770[];
extern E2BCB58 *D_8007555C;
extern W2BCB58 D_80075518;
extern P2BCB58 D_80075568;
extern V2BCB58 *D_8007BDF0;
extern V2BCB58 *D_8007BE2C;
void func_802BCB58(void)
{
  V2BCB58 v;
  V2BCB58 d;
  f32 t;
  f32 k;
  s32 i;
  s32 n;
  s32 j;
  E2BCB58 *e;
  V2BCB58 *p;
  func_8011BA20(&v, 0, 0xC);
  i = 5;
  if (((D_8007BDF0 == NULL) || (D_8007BDF0 != D_8007BE2C)) || (D_800458F0 != 0))
  {
    e = &D_80075518.ents[i];
    if (e->f2C != 0.0f)
    {
      e->f2C = e->f2C - (e->f2C * (*((f32 *) 0x218084)));
      e = &D_80075518.ents[i];
      if (__builtin_fabsf(e->f2C) < (*((f32 *) 0x218088)))
      {
        e->f2C = 0.0f;
        D_80075518.ents[i].vel.x = 0.0f;
        D_80075518.ents[i].vel.y = 0.0f;
        do
        {
          D_80075518.ents[i].vel.z = 0.0f;
        }
        while (0);
        p = D_8007BDF0;
        goto set;
      }
    }
    else
    {
      p = D_8007BDF0;
      if (p != NULL)
      {
        set:
        D_8007BE2C = p;

      }
    }
  }
  else
  {
    d.x = D_8007BDF0->x - D_80075568.pos.x;
    d.y = D_8007BDF0->y - D_80075568.pos.y;
    d.z = D_8007BDF0->z - D_80075568.pos.z;
    t = __builtin_sqrtf((d.x * d.x) + (d.z * d.z));
    if (t != 0.0f)
    {
      k = *((f32 *) 0x21808C);
      v.x = func_8011B7E0(-d.y, t) * k;
      if (d.z != 0.0f)
      {
        v.y = func_8011B7E0(d.x, d.z) * k;
      }
      else
      {
        v.y = (f32) ((((f64) (d.x * (*((f32 *) 0x218090)))) / __builtin_fabs((f64) d.x)) * (*((f64 *) 0x218098)));
      }
      if (v.y < (*((f32 *) 0x2180A0)))
      {
        v.y += *((f32 *) 0x2180A4);
      }
      if (v.y > (*((f32 *) 0x2180A8)))
      {
        v.y -= *((f32 *) 0x2180AC);
      }
      n = D_80052770[1];
      j = 0;
      if (n > 0)
      {
        do
        {
          f32 f = D_80075518.ents[i].f2C;
          j++;
          D_80075518.ents[i].f2C = f + (((*((f32 *) 0x2180B0)) - f) * (*((f32 *) 0x2180B4)));
        }
        while (j < n);
      }
      D_8007555C[i].vel = v;
    }
  }
}

