s32 randomInt();
void buildObjectPoseMatrixAlt(void *, void *, void *);
void mtxMulPoint(f32, f32, f32, void *, void *);
typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad[0x18]; Vec3 rot; Vec3 out; } Cam;
typedef struct {
  char pad0[0x90]; s16 unk90; char pad92[0xC]; s16 unk9E; s16 unkA0; char padA2[0x1A];
  Vec3 base; Vec3 pos; f32 angle;
} Obj;
extern Cam *gPlayerMotion;
extern Obj *gPlayerActor;

/* Resets the player's facing angle and places the player at a random scatter offset from its base position. */ void resetPlayerScatterPos(void)
{
  s32 mtx[12];
  Vec3 v;
  Cam *motion;
  f32 zero;
  f32 a;

  motion = gPlayerMotion;
  motion->rot.x = 0.0f;
  a = gPlayerActor->angle + *(f32 *)0x214970;
  zero = motion->rot.x;
  if (a < zero)
    a += *(f32 *)0x214974;
  if (*(f32 *)0x214978 < a)
    a -= *(f32 *)0x214978;
  gPlayerActor->angle = a;
  motion->rot.y = a;
  motion->rot.z = zero;
  buildObjectPoseMatrixAlt(&motion->rot, mtx, &motion->out);
  mtxMulPoint(zero, zero, (f32)(randomInt() % gPlayerActor->unk9E), &v, mtx);
  gPlayerActor->pos.x = gPlayerActor->base.x + v.x;
  gPlayerActor->pos.y = gPlayerActor->base.y + v.y;
  gPlayerActor->pos.z = gPlayerActor->base.z + v.z;
  gPlayerActor->unk90 = 1;
  gPlayerActor->unkA0 = (randomInt() & 0xFF) + 0x7F;
}
