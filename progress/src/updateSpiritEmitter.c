typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec662B4;
typedef struct 
{
  u8 pad0[4];
  u16 flags;
  u8 pad6[0x32];
} Entry662B4;
typedef struct 
{
  u8 pad0[4];
  s16 index;
  u8 pad6[0x2A];
  Entry662B4 *entries;
} Model662B4;
typedef struct 
{
  u8 pad0[0x78];
  s32 active;
  u8 pad7C[4];
  Vec662B4 position;
} Camera662B4;
typedef struct 
{
  u8 pad0[0x18];
  Vec662B4 position;
  f32 rotation[3];
} Object662B4;
typedef struct 
{
  u8 pad0[4];
  f32 matrix[3][3];
} Matrix662B4;
extern s32 func_80108B30(void);
extern s32 queuePointEffect(s32, s32, s16);
extern s16 D_216C08;
extern void func_80109DB4();
extern void memsetBytes(void *, s32, s32);
extern void func_8022B114(s32, f32, f32, f32);
extern void buildObjectPoseMatrixAlt(Vec662B4 *, f32 (*)[3], f32 *);
extern void transformPointByMatrix(void *, s32, void *, void *);
extern f32 sweepSegmentAgainstMesh(void *, void *, f32);
extern void aimSlotAtLockOnTarget(s32, void *, void *);
extern void addSlotMuzzleOffset(f32 *, s32);
extern s32 func_80268AF8(s32);
extern void loadSlotEffectParams(s32, s8);
extern void setSlotEffectFlag(s32, s8);
extern s32 spawnEffectNode(Vec662B4 *, Vec662B4 *, void *, s32, s32, s32);
extern void playSpiritSound(void *, s32);
extern char D_21798C[];
extern s32 D_800458F0;
extern Vec662B4 *stepHeightState;
extern Camera662B4 sweepState;
extern s32 sweepFilterFlags;
extern s32 D_800752D0;
extern s32 D_80075508[];
extern Model662B4 effectMatrices;
extern Object662B4 levelTarget;
extern char stepperSoundPos[];
extern Matrix662B4 D_80075598;
extern s32 D_800755F8;
extern Vec662B4 D_8007BB10;
extern s32 gPendingLockOnTargets[];
extern u8 pendingLevel[];
/* Per-frame spirit emitter for effect slot arg0: aims a velocity from the effect frame or the stepper/camera target, spawns the spirit particle, and starts or stops its looping sound. */ void updateSpiritEmitter(s32 arg0)
{
  Vec662B4 dir;
  Vec662B4 pos;
  Vec662B4 vel;
  Vec662B4 first;
  Vec662B4 second;
  f32 matrix[4][3];
  Vec662B4 origin;
  f32(*m)[3];
  Vec662B4 *in;
  Vec662B4 *op;
  f32 speed;
  s32 result;
  memsetBytes(&first, 0, sizeof(first));
  memsetBytes(&second, 0, sizeof(second));
  switch (arg0)
  {
    case 0:
      dir = first;
      transformPointByMatrix(&effectMatrices, 9, &dir, &pos);
      break;

    case 1:
      dir = second;
      transformPointByMatrix(&effectMatrices, 13, &dir, &pos);
      break;

  }

  speed = *((f32 *) 0x20DEE4);
  dir.x = 0.0f;
  dir.y = 0.0f;
  dir.z = speed;
  if (D_800752D0 != 0)
  {
    f32 x;
    f32 y;
    f32 z;
    pos = *stepHeightState;
    addSlotMuzzleOffset(&pos.x, arg0);
    x = D_8007BB10.x - pos.x;
    y = D_8007BB10.y - pos.y;
    z = D_8007BB10.z - pos.z;
    vel.x = x;
    vel.y = y;
    vel.z = z;
  }
  else
    if (gPendingLockOnTargets[arg0] != 0)
  {
    f32 x;
    f32 y;
    f32 z;
    aimSlotAtLockOnTarget(arg0, &vel, &pos);
    x = vel.x * speed;
    y = vel.y * speed;
    z = vel.z * speed;
    vel.x = x;
    vel.y = y;
    vel.z = z;
  }
  else
  {
    op = &origin;
    if (D_800755F8 == 0)
  {
    Vec662B4 *in = &dir;
    m = D_80075598.matrix;
    vel.x = (in->y * m[0][1]) + (in->z * m[0][2]);
    vel.y = (in->y * m[1][1]) + (in->z * m[1][2]);
    vel.z = (in->y * m[2][1]) + (in->z * m[2][2]);
  }
  else
  {
    Vec662B4 *in = &dir;
    origin = levelTarget.position;
    origin.x -= *((f32 *) 0x20DEE8);
    m = matrix;
    buildObjectPoseMatrixAlt(op, m, levelTarget.rotation);
    vel.x = ((in->x * m[0][0]) + (in->y * m[0][1])) + (in->z * m[0][2]);
    vel.y = ((in->x * m[1][0]) + (in->y * m[1][1])) + (in->z * m[1][2]);
    vel.z = ((in->x * m[2][0]) + (in->y * m[2][1])) + (in->z * m[2][2]);
  }
  }
  if (!(effectMatrices.entries[effectMatrices.index].flags & 0x20))
  {
    sweepFilterFlags = 3;
    if (D_800458F0 != 0)
    {
      sweepSegmentAgainstMesh(&levelTarget, &pos, 1.0f);
    }
    else
    {
      sweepSegmentAgainstMesh(stepperSoundPos, &pos, 1.0f);
    }
    if (sweepState.active != 0)
    {
      pos.x = sweepState.position.x;
      pos.y = sweepState.position.y;
      pos.z = sweepState.position.z;
    }
  }
  result = spawnEffectNode(&pos, &vel, D_21798C, 0, 0, 0);
  if (pendingLevel[arg0 + 0x48] == 0)
  {
    playSpiritSound(stepperSoundPos, 0x21);
  }
  if (result != 0)
  {
 do { if ((D_80075508[arg0]) == 0) { D_80075508[arg0] = queuePointEffect((s32) stepperSoundPos, 0x7F, D_216C08); } loadSlotEffectParams(arg0, 1); } while (0);
    setSlotEffectFlag(arg0, -1);
    func_8022B114(3, 2.0f, 1.0f, 0.0f);
  }
  if ((func_80268AF8(7) == 0) && (func_80108B30() == 0))
  {
    func_80109DB4(1);
  }
}

