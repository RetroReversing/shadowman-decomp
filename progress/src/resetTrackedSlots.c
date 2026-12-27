extern short D_80075F60;
extern short D_80075F5C;
s32 memsetBytes();
s32 setSlotPlacement();
s32 releaseTrackedObject();
s32 spawnStepperKindEffect();
extern char D_218584[];
extern s32 slotPhase;
extern s32 savedSlotValue;
extern s32 slotBaseValue;
extern char D_80075598[];
extern char trackedSlots[];
typedef struct { f32 x; s32 y; s32 z; } Vec3Raw;

/* Resets the tracked-object slots and mode, then works out the spawn point: the constant offset at D_218584 transformed by the rotation matrix at D_80075598. Its result is passed on through spawnStepperKindEffect. */
void resetTrackedSlots(void)
{
  Vec3Raw offsetVec;
  u8 zeroBuf[0x10];
  f32 worldPos[3];
  f32 offsetY;
  f32 offsetZ;
  void *mtx;
  char *ptr;
  offsetVec = *((Vec3Raw *) D_218584);
  memsetBytes(zeroBuf, 0, 0xC);
  slotPhase = 2;
  savedSlotValue = slotBaseValue;
  setSlotPlacement(-1, 0);
  releaseTrackedObject(0x17);
  ptr = trackedSlots;
  *((s16 *) (ptr + 8)) = -1;
  *((s16 *) (ptr + 4)) = -1;
  mtx = D_80075598 + 4;
  ptr = (char *) (&offsetVec);
  offsetY = *((f32 *) (ptr + 4));
  offsetZ = *((f32 *) (ptr + 8));
  worldPos[0] = ((offsetVec.x * (*((f32 *) mtx))) + (offsetY * (*((f32 *) (((char *) mtx) + 4))))) + (offsetZ * (*((f32 *) (((char *) mtx) + 8))));
  worldPos[1] = ((offsetVec.x * (*((f32 *) (((char *) mtx) + 0xC)))) + (offsetY * (*((f32 *) (((char *) mtx) + 0x10))))) + (offsetZ * (*((f32 *) (((char *) mtx) + 0x14))));
  worldPos[2] = ((offsetVec.x * (*((f32 *) (((char *) mtx) + 0x18)))) + (offsetY * (*((f32 *) (((char *) mtx) + 0x1C))))) + (offsetZ * (*((f32 *) (((char *) mtx) + 0x20))));
  spawnStepperKindEffect();
}
