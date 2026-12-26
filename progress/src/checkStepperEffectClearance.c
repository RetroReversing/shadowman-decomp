typedef struct { f32 x, y, z, w; } Pt4;
typedef struct { u8 pad00; u8 flags; u8 pad02[6]; u16 index; } EntryInfo;
typedef struct { u8 pad00[0x1C]; Pt4 *f1C; } PtrObj;
typedef struct { u8 pad00[0x34]; f32 m[3][3]; u8 pad58[0x30]; s32 f88; } MatrixObj;
typedef struct { PtrObj *p; MatrixObj *obj; EntryInfo *info; } Slot;
typedef struct { u8 pad00[0x16]; s16 n; u8 pad18[4]; Slot s[5]; u8 pad58[0xB0]; } Group;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad00[0x14]; s32 f14; } Rec30E40;
extern Group D_80044EB0[2];
extern Rec30E40 D_80030E40;
extern char effectMatrices[];
extern char levelTarget[];
extern PtrObj *gSweepMesh;
extern s32 D_800755F8;
s32 func_80108B30(void);
s32 func_80109DB4(s32);
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_80268E6C(s32, s32);
s32 spawnEffectInstance(f32, void *, s32, s32);
s32 startEffectSlot(s32, s32);
s32 checkStepperEffectClearance(void)
{
  s32 slotIndex;
  Pt4 *meshPoint;
  EntryInfo *slotInfo;
  MatrixObj *slotMatrix;
  Vec3 worldPoint;
  f32 *v;
  f32 *matrix;
  f32 localX, localY, localZ;
  Group *group;

  if (D_800755F8 != 0) {
    return 0;
  }
  if (D_80044EB0[0].n != 0) {
    for (slotIndex = 0; slotIndex < 5; slotIndex++) {
      if (D_80044EB0[0].s[slotIndex].p == (PtrObj *) -1) {
        break;
      }
      slotInfo = D_80044EB0[0].s[slotIndex].info;
      if (slotInfo == NULL) {
        break;
      }
      gSweepMesh = D_80044EB0[0].s[slotIndex].p;
      meshPoint = &gSweepMesh->f1C[slotInfo->index];
      if (D_80044EB0[0].s[slotIndex].obj != NULL) {
        if (D_80044EB0[0].s[slotIndex].obj->f88 == 0) {
          if (meshPoint->y < -0.8f) {
            return 0;
          }
        } else {
          gSweepMesh = D_80044EB0[0].s[slotIndex].p;
          meshPoint = &gSweepMesh->f1C[slotInfo->index];
          if (meshPoint != NULL) {
            localX = meshPoint->x;
            localY = meshPoint->y;
            localZ = meshPoint->z;
            matrix = D_80044EB0[0].s[slotIndex].obj->m[0];
            v = &worldPoint.x;
            worldPoint.x = localX * matrix[0] + localY * matrix[1] + localZ * matrix[2];
            v[1] = localX * matrix[3] + localY * matrix[4] + localZ * matrix[5];
            v[2] = localX * matrix[6] + localY * matrix[7] + localZ * matrix[8];
            if (worldPoint.y < -0.8f) {
              return 0;
            }
          }
        }
      }
    }
  }
  if (D_80044EB0[1].n != 0) {
  group = &D_80044EB0[1];
    for (slotIndex = 0; slotIndex < 5; slotIndex++) {
      if (group->s[slotIndex].p == (PtrObj *) -1) {
        return 1;
      }
      slotInfo = group->s[slotIndex].info;
      if (slotInfo == NULL) {
        return 1;
      }
      if (slotInfo->flags & 0x20) {
        if (D_80030E40.f14 & 1) {
          startEffectSlot(1, 9);
          startEffectSlot(1, 0xD);
          startEffectSlot(1, 7);
          startEffectSlot(1, 0xB);
        } else {
          if (func_80108B30() == 0) {
            func_80268E6C(1, -1000);
            func_80109DB4(0);
          }
          spawnEffectInstance(30.0f, effectMatrices, 9, 0);
          spawnEffectInstance(30.0f, effectMatrices, 0xD, 0);
          spawnEffectInstance(15.0f, effectMatrices, 7, 0);
          spawnEffectInstance(15.0f, effectMatrices, 0xB, 0);
          queueEffectRequest(levelTarget, effectMatrices, 0x12, 0xA, 0x28, 2);
          return 1;
        }
      }
    }
    return 1;
  }
  return 1;
}
