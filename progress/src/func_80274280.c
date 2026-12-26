typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x24]; Vec3 pos; f32 unk30; f32 mtx[9]; } Cam;
typedef struct { u8 pad[0x40]; u8 type; u8 pad41[3]; s32 flags; } Obj;
typedef struct { u8 pad[0x38]; f32 height; u8 size; u8 pad3D[0x2F]; } TypeInfo;
void mtxMulPoint(f32, f32, f32, Vec3 *, f32 *);
void func_802403D4(Vec3 *, Vec3 *, f32);
extern TypeInfo gWeaponTable[];
extern s32 sweepStartOnlyMode;
extern s32 sweepHitFlag;
extern Cam *gPlayerMotion;
extern Obj *gPlayerActor;

void func_80274280(void)
{
  Vec3 a;
  Vec3 b;
  f32 r_1;
  f32 r_2;
  f32 zero;
  s32 flags = gPlayerActor->flags;

  if (!(flags & 0x100000)) {
    if (flags & 0x04000000)
      goto clear;
    r_1 = 0.0f;
    mtxMulPoint(r_1, r_1, r_1, &a, gPlayerMotion->mtx);
    a.x += gPlayerMotion->pos.x;
    a.z += gPlayerMotion->pos.z;
    a.y = (a.y) + ((gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->type].height));
    zero = r_1;
    r_2 = gWeaponTable[gPlayerActor->type].size;
    mtxMulPoint(zero, zero, r_2, &b, gPlayerMotion->mtx);
    sweepStartOnlyMode = 1;
    b.x += a.x;
    b.y += a.y;
    b.z += a.z;
    func_802403D4(&a, &b, r_2);
    sweepStartOnlyMode = 0;
    if (sweepHitFlag == 1)
      gPlayerActor->flags |= 0x04000000;
  }
  if (!(gPlayerActor->flags & 0x04000000))
    return;
clear:
  if (gPlayerActor->flags & 0x100)
    gPlayerActor->flags &= ~0x100;
}
