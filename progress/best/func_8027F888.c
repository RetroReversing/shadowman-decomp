s32 func_80113AD0();
void func_8023B714(void *, void *, void *);
void func_8023A0DC(f32, f32, f32, void *, void *);
typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad[0x18]; Vec3 rot; Vec3 out; } Cam;
typedef struct {
  char pad0[0x90]; s16 unk90; char pad92[0xC]; s16 unk9E; s16 unkA0; char padA2[0x1A];
  Vec3 base; Vec3 pos; f32 angle;
} Obj;
extern Cam *D_8006A4FC;
extern Obj *D_8007AFF8;

void func_8027F888(void)
{
  s32 mtx[12];
  Vec3 v;
  Cam *cam;
  f32 zero;
  f32 a;

  cam = D_8006A4FC;
  cam->rot.x = 0.0f;
  a = D_8007AFF8->angle + *(f32 *)0x214970;
  zero = cam->rot.x;
  if (a < zero)
    a += *(f32 *)0x214974;
  if (*(f32 *)0x214978 < a)
    a -= *(f32 *)0x214978;
  D_8007AFF8->angle = a;
  cam->rot.y = a;
  cam->rot.z = zero;
  func_8023B714(&cam->rot, mtx, &cam->out);
  func_8023A0DC(zero, zero, (f32)(func_80113AD0() % D_8007AFF8->unk9E), &v, mtx);
  D_8007AFF8->pos.x = D_8007AFF8->base.x + v.x;
  D_8007AFF8->pos.y = D_8007AFF8->base.y + v.y;
  D_8007AFF8->pos.z = D_8007AFF8->base.z + v.z;
  D_8007AFF8->unk90 = 1;
  D_8007AFF8->unkA0 = (func_80113AD0() & 0xFF) + 0x7F;
}
