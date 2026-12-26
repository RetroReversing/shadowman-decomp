typedef struct { f32 x, y, z; } Vec_272F38;
typedef struct { u8 pad0[0xD]; u8 unkD; u8 padE[0x1A]; f32 radius; u8 pad2C[0x40]; } Type_272F38;
typedef struct {
  u8 pad0[0x2C]; s16 unk2C; u8 pad2E[0xD]; u8 mode; u8 unk3C; u8 pad3D; s8 unk3E; u8 pad3F;
  u8 type; u8 pad41[3]; s32 flags; s32 flags2; s8 unk4C; u8 pad4D; s8 unk4E; u8 pad4F[5];
  s8 unk54; u8 pad55[7]; u8 unk5C; u8 pad5D[0x23]; f32 unk80;
} State_272F38;
typedef struct {
  u8 pad0[0xC]; Vec_272F38 vel; Vec_272F38 rot; Vec_272F38 pos; u8 pad30[0x3C]; State_272F38 *state; u8 pad70; s8 team;
} Obj_272F38;
typedef struct Node_272F38 { struct Node_272F38 *next; s32 unk4; Obj_272F38 *obj; } Node_272F38;
void getLookAngles(Vec_272F38 *, Vec_272F38 *, f32 *);
void setYRotationMatrix(f32);
void mtxMulPoint(f32, f32, f32, f32 *, void *);
extern Type_272F38 gWeaponTable[];
extern u8 gRotationMatrix[];
extern Node_272F38 ***gPointGroupTable;
extern Obj_272F38 *gPlayerMotion;
extern State_272F38 *gPlayerActor;

/* Checks the player against nearby same-team actors and, on overlap, knocks the weaker one back away from the player and turns it to face out. */ void playerBumpNearbyActors(void)
{
  f32 ang[3];
  f32 v[3];
  State_272F38 *a;
  State_272F38 *b;
  State_272F38 *other;
  Obj_272F38 *obj;
  Node_272F38 *node;
  u32 ang2;
  f32 r;
  f32 r2;
  f32 dx;
  f32 dy;
  f32 dz;
  f32 d;
  f32 t;
f32 __repair_phase_t;

  a = gPlayerMotion->state;
  if (a->mode == 3 || a->mode == 0xF || a->mode == 0) return;
  if (!(a->flags2 & 0x2000)) {
    if (!(a->flags & 0x80) || (a->flags2 & 0x80) || a->mode == 0x10 || a->mode == 6 || a->mode == 0xE || a->mode == 0xD || a->mode == 9 || gWeaponTable[a->type].radius == 0.0f) return;
  }
  for (node = *gPointGroupTable[gPlayerMotion->team]; node != NULL; node = node->next) {
    if (node->next == NULL) break;
    obj = node->obj;
    other = obj->state;
    if (obj == gPlayerMotion) continue;
    if (other->mode == 0 || other->mode == 3) continue;
    if (!(other->flags & 0x80) || (other->flags2 & 0x80)) continue;
    r = gWeaponTable[other->type].radius;
    if (!(r > 0.0f)) continue;
    r *= 2.0f;
    r2 = r * r;
    dx = obj->pos.x - gPlayerMotion->pos.x;
    dy = obj->pos.y - gPlayerMotion->pos.y;
    dz = obj->pos.z - gPlayerMotion->pos.z;
    d = dx * dx + dy * dy + dz * dz;
    if (other->flags2 & 0x2000) r2 *= 1.5f;
    if (d <= r2) {
      b = other;
      if (b->unk3C != 3 && a->unk80 > b->unk80) {
        a = b;
        b = gPlayerMotion->state;
      }
      if (b->mode == 3 || b->mode == 0xF || b->mode == 0 || b->mode == 0xE || b->mode == 0xD) return;
      if (!(b->flags2 & 0x2000) && (b->mode == 9 || b->mode == 6)) return;
      if (a->unk3C == 3 && b->unk3C == 3 && !(a->flags & 0x1000) && !(b->flags & 0x1000)) return;
      if (!(b->flags & 0x1000) && b->unk3C == 3) return;
      r = gWeaponTable[b->type].radius;
      if (d < r * r) {
        b->unk4E++;
        b->flags |= 0x20;
        getLookAngles(&gPlayerMotion->pos, &obj->pos, ang);
        t = gPlayerMotion->rot.y - ang[1];
        t += 180.0f;
        if (t < 0.0f) t += 360.0f;
        if (t > 360.0f) t -= 360.0f;
        if (t > 140.0f && t < 220.0f) {
          if (t > 180.0f) ang[1] -= 90.0f;
          else ang[1] += 90.0f;
        }
        setYRotationMatrix(ang[1]);
        mtxMulPoint(0.0f, 0.0f, -4.0f, v, gRotationMatrix);
        gPlayerMotion->vel.x = v[0];
        gPlayerMotion->vel.y = v[1];
        gPlayerMotion->vel.z = v[2];
        if ((b->flags & 8) && b->unk4E > 0x32 && b->unk4C == 0) {
          b->unk4C = 0x4B;
          __repair_phase_t = obj->rot.y;
          if (__repair_phase_t - ang[1] + 180.0f > 180.0f) {
            __repair_phase_t += 90.0f;
            b->unk5C = gWeaponTable[gPlayerActor->type].unkD;
          } else {
            __repair_phase_t -= 90.0f;
            b->unk5C = -gWeaponTable[gPlayerActor->type].unkD;
          }
          if (__repair_phase_t < 0.0f) __repair_phase_t += 360.0f;
          if (__repair_phase_t > 360.0f) __repair_phase_t -= 360.0f;
          ang2 = __repair_phase_t;
          b->unk54 = 0x1E;
          b->unk3E = 0x28;
          b->mode = 5;
          b->unk2C = ang2;
          b->unk4E = 0;
          b->flags &= ~0x40;
        }
      }
    }
  }
}
