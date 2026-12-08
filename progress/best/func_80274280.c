typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x24]; Vec3 pos; f32 unk30; f32 mtx[9]; } Cam;
typedef struct { u8 pad[0x40]; u8 type; u8 pad41[3]; s32 flags; } Obj;
typedef struct { u8 pad[0x38]; f32 height; u8 size; u8 pad3D[0x2F]; } TypeInfo;
void func_8023A0DC(f32, f32, f32, Vec3 *, f32 *);
void func_802403D4(Vec3 *, Vec3 *, f32);
extern TypeInfo D_212078[];
extern s32 D_800311F0;
extern s32 D_8006A588;
extern Cam *D_8006A4FC;
extern Obj *D_8007AFF8;

void func_80274280(void)
{
  Vec3 a;
  Vec3 b;
  f32 r;
  f32 zero;
  s32 flags = D_8007AFF8->flags;

  if (!(flags & 0x100000)) {
    if (flags & 0x04000000)
      goto clear;
    r = 0.0f;
    func_8023A0DC(r, r, r, &a, D_8006A4FC->mtx);
    a.x += D_8006A4FC->pos.x;
    a.z += D_8006A4FC->pos.z;
    a.y = (D_8006A4FC->pos.y + D_212078[D_8007AFF8->type].height) + a.y;
    zero = r;
    r = D_212078[D_8007AFF8->type].size;
    func_8023A0DC(zero, zero, r, &b, D_8006A4FC->mtx);
    D_800311F0 = 1;
    b.x += a.x;
    b.y += a.y;
    b.z += a.z;
    func_802403D4(&a, &b, r);
    D_800311F0 = 0;
    if (D_8006A588 == 1)
      D_8007AFF8->flags |= 0x04000000;
  }
  if (!(D_8007AFF8->flags & 0x04000000))
    return;
clear:
  if (D_8007AFF8->flags & 0x100)
    D_8007AFF8->flags &= ~0x100;
}
