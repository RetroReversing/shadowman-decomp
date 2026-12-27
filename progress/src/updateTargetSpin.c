typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3_477A0;
typedef struct 
{
  V3_477A0 unk0;
  V3_477A0 unkC;
  V3_477A0 unk18;
  V3_477A0 unk24;
} S_75568;
void vec3Cross(V3_477A0 *, V3_477A0 *, V3_477A0 *);
extern V3_477A0 gTargetPivot;
extern V3_477A0 gTargetSpinRate;
extern s32 gTargetSpinActive;
extern f32 gMotionStep;
extern S_75568 levelTarget;
extern V3_477A0 gTargetOffset;

/* While gTargetSpinActive is set, spins the level target by gTargetSpinRate (degrees per second) and derives the orbit velocity from the spin cross product with the target's offset from the pivot. */ void updateTargetSpin(void)
{
  V3_477A0 spinRad;
  V3_477A0 torque;
  V3_477A0 offset;
  S_75568 *target;
  V3_477A0 *pivot;
  if (gTargetSpinActive)
  {
    spinRad.x = gTargetSpinRate.x * (*((f32 *) 0x202C74));
    spinRad.y = gTargetSpinRate.y * (*((f32 *) 0x202C74));
    spinRad.z = gTargetSpinRate.z * (*((f32 *) 0x202C74));
    pivot = &gTargetPivot;
    target = &levelTarget;
    target->unk18.x += gTargetSpinRate.x * gMotionStep;
    target->unk18.y += gTargetSpinRate.y * gMotionStep;
    target->unk18.z += gTargetSpinRate.z * gMotionStep;
    offset.x = target->unk24.x - pivot->x;
    offset.y = target->unk24.y - pivot->y;
    offset.z = target->unk24.z - pivot->z;
    vec3Cross(&spinRad, &offset, &torque);
    gTargetSpinActive = 0;
    gTargetOffset.x = gMotionStep * torque.x;
    gTargetOffset.y = gMotionStep * torque.y;
    gTargetOffset.z = gMotionStep * torque.z;
  }
}
