#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec_9CD30;
typedef struct 
{
  Vec_9CD30 pos;
  u8 pad0C[0x10];
  f32 vy;
  u8 pad20[4];
  Vec_9CD30 rot;
  u8 pad30[0x1C];
  f32 scale;
  f32 life;
  f32 timer;
  u8 pad58[0x14];
  s32 type;
  u8 pad70[3];
  s8 state;
} Obj_9CD30;
typedef struct 
{
  u8 head[0x18];
  Vec_9CD30 rot;
  Vec_9CD30 pos;
  f32 scale;
  f32 mtx[4][3];
  s32 model;
  s32 unk68;
  s32 unk6C;
  u8 alpha;
  u8 pad71[0xF];
  s32 tex;
  u8 pad84[0xC];
} Draw_9CD30;
typedef struct 
{
  u8 pad[0x14];
  f32 dt;
} Timer_9CD30;
typedef struct 
{
  s32 a;
  s32 b;
  s32 tex;
  s32 d;
} Info_9CD30;
extern Timer_9CD30 D_8007DB78;
extern Info_9CD30 D_8002C63C[];
void func_802972BC(Obj_9CD30 *);
s32 func_80296738(s32);
s32 func_802968C0(s32, s32);
void func_8025DAB8(Vec_9CD30 *, f32 (*)[3]);
void func_80239974(f32 (*)[3], f32 (*)[3], f32 (*)[3]);
void func_8025DCDC(s32, s32, s32, s32);
void func_8025DD7C(Draw_9CD30 *, s32, s32, s32);
void func_8029CD30(Obj_9CD30 *obj)
{
  Draw_9CD30 d;
  f32 m[4][3];
  u32 i; 
  obj->timer -= D_8007DB78.dt;
  if (obj->timer <= 0.0f)
  {
    obj->timer = 0.0f;
  }
  if (obj->state == 0)
  {
    func_802972BC(obj);
    obj->vy -= D_8007DB78.dt * (*((f32 *) 0x215C70));
  }
  else
    if (obj->state == 1)
  {
    if (obj->timer <= 0.0f)
    {
      obj->timer = (obj->life = *((f32 *) 0x215C74));
      obj->state++;
    }
  }
  d.tex = func_80296738(D_8002C63C[obj->type].tex);
  if (d.tex != 0)
  {
    do { d.pos = obj->pos;
    d.rot = obj->rot;
    d.model = func_802968C0(obj->type, 0);
    d.unk68 = 0;
    d.unk6C = 0;
    if (obj->state == 0)
    {
      d.alpha = 0xFF;
    }
    else
    {
      f32 x = (obj->timer / obj->life) * (*((f32 *) 0x215C78));
      f32 limit = *((f32 *) 0x215C7C);
      u32 t;
      if (!(limit <= x))
      {
        t = (s32) x;
      }
      else
      {
        t = ((s32) (x - limit)) | 0x80000000;
      }
      d.alpha = t;
    }
    d.scale = obj->scale;
    func_8025DAB8(&d.rot, d.mtx); } while (0);
    if (obj->state != 2)
    {
      func_8025DD7C(&d, 2, 4, -1);
    }
    else
    {
      for (i = 0; i < 12; i++)
      {
        m[0][i] = 0.0f;
      }

      m[0][0] = ((obj->life - obj->timer) * (*((f32 *) 0x215C80))) + (*((f32 *) 0x215C84));
      m[1][1] = *((f32 *) 0x215C84);
      m[2][2] = ((obj->life - obj->timer) * (*((f32 *) 0x215C80))) + (*((f32 *) 0x215C84));
      func_80239974(d.mtx, m, d.mtx);
      d.mtx[3][0] = (d.mtx[3][1] = (d.mtx[3][2] = 0.0f));
      func_8025DCDC(d.alpha, 0xFF, 0xFF, 0xFF);
      func_8025DD7C(&d, 6, 6, -1);
    }
  }
}


