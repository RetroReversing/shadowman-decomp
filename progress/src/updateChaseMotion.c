typedef struct { f32 x, y, z; } VecB;
typedef struct { u8 pad0[0xC]; VecB pos0C; f32 pad18; f32 yaw; u8 pad20[4]; VecB pos; } ActB;
typedef struct { u8 pad0[0x10]; f32 near10; u8 pad14[0x14]; f32 range; u8 pad2C[0xC]; f32 height; u8 pad3C[0x30]; } KindB;
typedef struct { u8 pad0[0x3C]; u8 b3C; u8 pad3D[3]; u8 kind; u8 pad41[3]; s32 f44; s32 f48; u8 pad4C[0x34]; f32 dist; f32 yaw; } PathB;
typedef struct { VecB pos0; u8 pad0C[0x18]; VecB pos; } CamB;
typedef struct { u8 pad0[0xC]; VecB pos0C; u8 pad18[0x54]; PathB *path; } TgtB;
typedef struct { u8 pad0[8]; TgtB *actor; } ObjB;
void getLookAngles(void *, void *, f32 *);
void setYRotationMatrix(f32);
void mtxRotateVec(void *, void *, void *);
void mtxMulPoint(f32, f32, f32, void *, void *);
extern KindB gWeaponTable[];
extern s32 gRotationMatrix;
extern s32 gInputFlags;
extern s16 sweepContactsActive;
extern s32 spawnTriggersDisabled;
extern CamB *gPlayerMotion;
extern ActB levelTarget;

/* Steers an actor that chases the player: updates its yaw toward the player, measures distance, and when close and in chase mode turns and moves the anchor and actor away from the player. */ void updateChaseMotion(ObjB *arg0)
{
  VecB rot;
  f32 pad24;
  VecB m28;
  f32 pad34;
  VecB move;
  TgtB *actor;
  PathB *path;
  KindB *kind;
  f32 dx, dy, dz;
  f32 dist;
  f32 a;

  actor = arg0->actor;
  path = actor->path;
  dx = levelTarget.pos.x - gPlayerMotion->pos.x;
  dz = levelTarget.pos.z - gPlayerMotion->pos.z;
  dy = levelTarget.pos.y - (gPlayerMotion->pos.y + gWeaponTable[path->kind].height);
  dist = dx * dx + dz * dz + dy * dy;
  if (!(path->f48 & 0x80)) {
    getLookAngles(&levelTarget.pos, (u8 *)actor + 0x24, (f32 *)&rot);
    path->yaw = rot.y;
    if (dist != 0.0f) {
      path->dist = dist;
      dx = levelTarget.pos.x - gPlayerMotion->pos0.x;
      dz = levelTarget.pos.z - gPlayerMotion->pos0.z;
      kind = &gWeaponTable[path->kind];
      dy = levelTarget.pos.y - (gPlayerMotion->pos.y + kind->height);
      dist = dx * dx + dz * dz + dy * dy;
      if (dist < kind->range * kind->range && (path->f44 & 2)) {
        if (dist < kind->near10 * kind->near10) {
          path->f44 |= 0x800000;
        }
        if (path->f44 & 0x80) {
          if (gInputFlags & 2) {
            a = levelTarget.yaw + 180.0f - rot.y;
            a += 180.0f;
            if (a < 0.0f) a += 360.0f;
            if (a > 360.0f) a -= 360.0f;
            if (a > 190.0f) rot.y -= 60.0f;
            else rot.y += 60.0f;
          } else {
            a = levelTarget.yaw - rot.y;
            a += 180.0f;
            if (a < 0.0f) a += 360.0f;
            if (a > 360.0f) a -= 360.0f;
            if (a > 190.0f) rot.y -= 45.0f;
            else rot.y += 45.0f;
          }
          setYRotationMatrix(rot.y);
          if (spawnTriggersDisabled == 0) {
            mtxRotateVec(&levelTarget.pos0C, &m28, &gRotationMatrix);
            mtxMulPoint(0.0f, 0.0f, -4.0f, &move, &gRotationMatrix);
            levelTarget.pos0C.x += move.x;
            levelTarget.pos0C.z += move.z;
            if (levelTarget.pos0C.y > 0.0f) levelTarget.pos0C.y = 0.0f;
            if (sweepContactsActive == 0) {
              levelTarget.pos0C.z = 0.0f;
              levelTarget.pos0C.x = 0.0f;
            }
            if (path->b3C != 3) {
              setYRotationMatrix(rot.y + 180.0f);
              mtxRotateVec(&actor->pos0C, &m28, &gRotationMatrix);
              if (m28.z > 0.5f) {
                mtxMulPoint(0.0f, 0.0f, -5.0f, &move, &gRotationMatrix);
                actor->pos0C.x += move.x;
                actor->pos0C.y += move.y;
                actor->pos0C.z += move.z;
              }
            }
          }
        }
      }
    } else {
      path->dist = 100000000.0f;
    }
  }
}
