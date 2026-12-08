#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  u8 pad0[0x24];
  f32 x;
  f32 y;
  f32 z;
} Obj918;
typedef struct 
{
  s32 unk0;
  f32 x;
  f32 y;
  f32 z;
  u8 pad[0x24];
} Ent918;
typedef struct 
{
  u8 pad[0x90];
  u16 count;
  u16 best;
} State918;
typedef struct 
{
  u8 pad[0x78];
  s32 hit;
} Col918;
extern Ent918 *D_80036944;
extern Obj918 *D_8006A4FC;
extern Obj918 D_80075568;
extern Col918 D_8006A510;
extern State918 *D_8007AFF8;
extern s16 D_8007B270[];
s32 func_80240418(f32 *, f32 *, f32, s32);
void func_802918A0(void)
{
  f32 player[3];
  f32 target[3];
  f32 best;
  f32 dist;
  f32 yOff;
  f32 radius;
  s16 i;
  s16 id;
  u16 key;
  best = *((f32 *) 0x2157A4);
  key = D_8007AFF8->best;
  i = 0;
  if (D_8007AFF8->count >= i)
  {
    yOff = *((f32 *) 0x2157A8);
    radius = *((f32 *) 0x2157AC);
    do
    {
      id = D_8007B270[i];
      if (id != ((s16) key))
      {
        player[0] = D_8006A4FC->x;
        player[1] = D_8006A4FC->y;
        player[2] = D_8006A4FC->z;
        target[0] = D_80036944[id].x;
        target[1] = D_80036944[id].y + yOff;
        target[2] = D_80036944[id].z;
        dist = __builtin_fabsf(player[0] - target[0]) + __builtin_fabsf(player[2] - target[2]);
        if (dist < best)
        {
          func_80240418(player, target, radius, 3);
          if (D_8006A510.hit == 1)
          {
            player[0] = D_80075568.x;
            player[1] = D_80075568.y;
            player[2] = D_80075568.z;
            if (1)
            {
            }
            target[0] = D_80036944[id].x;
            target[1] = D_80036944[id].y + yOff;
            target[2] = D_80036944[id].z;
            func_80240418(player, target, radius, 3);
 do { if (D_8006A510.hit == 1) { best = dist; D_8007AFF8->best = id; } } while (0);
          }
        }
        do
        {
          if (1)
          {
          }
        }
        while (0);
      }
      i++;
    }
    while (D_8007AFF8->count >= i);
  }
}

