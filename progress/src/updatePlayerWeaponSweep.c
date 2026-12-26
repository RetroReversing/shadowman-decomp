typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x24]; Vec3 pos; f32 unk30; f32 mtx[9]; } Cam;
typedef struct { u8 pad[0x40]; u8 type; u8 pad41[3]; s32 flags; } Obj;
typedef struct { u8 pad[0x38]; f32 height; u8 size; u8 pad3D[0x2F]; } TypeInfo;
void mtxMulPoint(f32, f32, f32, Vec3 *, f32 *);
void sweepSegmentFiltered(Vec3 *, Vec3 *, f32);
extern TypeInfo gWeaponTable[];
extern s32 sweepStartOnlyMode;
extern s32 sweepHitFlag;
extern Cam *gPlayerMotion;
extern Obj *gPlayerActor;

/* Sweeps the player's weapon segment from its hand to its tip each frame, setting flag 0x04000000 on a hit and clearing 0x100 when no sweep is active. */ void updatePlayerWeaponSweep(void)
{
  Vec3 start;
  Vec3 end;
  f32 zeroF;
  f32 radius;
  f32 zero;
  s32 flags = gPlayerActor->flags;

  if (!(flags & 0x100000)) {
    if (flags & 0x04000000)
      goto clear;
    zeroF = 0.0f;
    mtxMulPoint(zeroF, zeroF, zeroF, &start, gPlayerMotion->mtx);
    start.x += gPlayerMotion->pos.x;
    start.z += gPlayerMotion->pos.z;
    start.y = (start.y) + ((gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->type].height));
    zero = zeroF;
    radius = gWeaponTable[gPlayerActor->type].size;
    mtxMulPoint(zero, zero, radius, &end, gPlayerMotion->mtx);
    sweepStartOnlyMode = 1;
    end.x += start.x;
    end.y += start.y;
    end.z += start.z;
    sweepSegmentFiltered(&start, &end, radius);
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
