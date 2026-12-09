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
extern G17 D_8007DB78;
extern s32 D_8002C1B0;
extern char D_800619F0[];
s32 func_80113AD0();
s32 func_80296738();
void func_8029B14C(O17 *, V17 *, f32, f32, s32);
void func_8022E848(V17 *, V17 *, f32, s32, s32, s32, s32, char *);
void func_802A17E0(O17 *obj)
{
  T17 *t = obj->trail;
  V17 v;
  obj->timer -= D_8007DB78.dt;
  if (obj->timer <= 0.0f)
  {
    obj->timer = 0.0f;
  }
  obj->pos.x += obj->vel.x * D_8007DB78.dt;
  obj->pos.y += obj->vel.y * D_8007DB78.dt;
  obj->pos.z += obj->vel.z * D_8007DB78.dt;
  v.x = -obj->vel.x;
  v.y = -obj->vel.y;
  v.z = -obj->vel.z;
  func_8029B14C(obj, &v, 0.8f, 30.0f, 2);
  if (t != NULL)
  {
    if ((t->head--) == 0)
    {
      t->head = 11;
 } do { t->pts[t->head] = obj->pos; if ((++t->count) > 12) { t->count = 12; } } while (0); if ((D_8002C1B0 = func_80296738(0x26)) != 0) { s32 idx = t->head; u32 i; i = 0;
if (i < (t->count - 1)) {
do { s32 type = 0; V17 *p; s32 n; f64 d; if (i != 0) { type = 3; if (i != (t->count - 1)) { type = (func_80113AD0() % 2) + 1; } } p = &t->pts[idx]; if ((++idx) == 12) { idx = 0; } n = 0x30 - ((i * 0x30) / t->count); d = n; if (n < 0) { d += *((f64 *) 0x215F90);
        }
        func_8022E848(p, &t->pts[idx], (f32) d, type, 0xFF, 0x46, 0, D_800619F0);
i++;
} while (i < (t->count - 1));
}

    }
  }
}
