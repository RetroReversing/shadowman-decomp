#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  u8 pad0[0x40];
  u8 type;
  u8 pad41[0x2F];
  f32 pos[3];
  u8 pad7C[0x16];
  u16 unk92;
  u8 pad94[8];
  u16 timer;
  u8 pad9E[0x12];
  f32 target[3];
  f32 vel;
} P_810D0;
typedef struct 
{
  u8 pad0[0x30];
  f32 height;
  u8 pad34[0x38];
} T_810D0;
typedef struct 
{
  u8 pad0[0x1C];
  f32 y;
} O_810D0;
extern P_810D0 *D_8007AFF8;
extern u16 D_80052776;
extern O_810D0 *D_8006A4FC;
extern T_810D0 D_212078[];
f32 func_80271DE0(f32, f32, f32);
void func_80270090(s32);
void func_80280FB4(s32);
inline static float inline_fn(float arg0)
{
  return arg0;
}

void func_802810D0(void)
{
  f32 a;
  f32 b;
  f32 range;
  f32 offset_1;
  f32 offset_2;
  f32 limit;
  f32 diff;
  f32 dist;
  f32 temp;
  f32 temp2;
  D_8007AFF8->timer -= D_80052776;
  if (((s16) D_8007AFF8->timer) <= 0)
  {
    P_810D0 *q = D_8007AFF8;
    range = *((f32 *) 0x214ADC);
    offset_1 = *((f32 *) 0x214AE0);
    temp = D_212078[q->type].height + offset_1;
    q->timer = 6;
    a = func_80271DE0(*((f32 *) 0x214AD8), temp, range);
    if (a == 0.0f)
    {
      a = *((f32 *) 0x214AE4);
    }
    offset_2 = inline_fn(D_212078[D_8007AFF8->type].height + offset_1);
    limit = *((f32 *) 0x214AE8);
    b = func_80271DE0(limit, offset_2, range);
    do { if (b == 0.0f)
    {
      b = limit;
    } } while (0);
    if ((a < limit) || (b < limit))
    {
      diff = a - b;
      dist = __builtin_fabsf(diff);
      if (limit < dist)
      {
        if (a < b)
        {
          if (D_8007AFF8->vel != (*((f32 *) 0x214AEC)))
          {
            D_8007AFF8->unk92--;
          }
          D_8007AFF8->vel = *((f32 *) 0x214AF0);
        }
        else
        {
          if (D_8007AFF8->vel != (*((f32 *) 0x214AF4)))
          {
            D_8007AFF8->unk92--;
          }
          D_8007AFF8->vel = *((f32 *) 0x214AF8);
        }
      }
      if (dist < (*((f32 *) 0x214AFC)))
      {
        P_810D0 *p = D_8007AFF8;
        f32 x = p->target[0];
        f32 y = p->target[1];
        f32 z = p->target[2];
        p->pos[0] = x;
        p->pos[1] = y;
        p->pos[2] = z;
        func_80280FB4(0x18);
      }
      else
      {
        D_8006A4FC->y += D_8007AFF8->vel;
        func_80270090(2);
      }
    }
  }
}


