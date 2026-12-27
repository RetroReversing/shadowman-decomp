s8 *memsetBytes(s8 *, s8, s32);
void drawObjectModel(void *, s32);
void pushMatrixStack(f32 *);
void popMatrixStack(f32 *);
s32 concatTransforms(s32, void *, s32);
s32 mtxMultiply3x3(void *, s32 *, void *);
s32 mtxFromAngles(void *, void *);
s32 buildRotationMatrix(void *, s32 *);
void setEffectEntryAlphas(s32, u8);
void fillEffectEntryValues(s32);
extern s32 gGlowEffectHandle;
extern s32 stepHeightState;
/* Builds the matrix for an effect object from its angles and scale, advances its glow texture, and applies the step transform. */ void drawEffectObject(void *effectObj, s32 drawFlags, s32 arg2, s32 glowStep)
{
  s32 rotMtx[4];
  s32 scratch[8];
  s32 poseMtx[12];
  s32 newGlow;
  void *objMatrix;
  void *stepMatrix;
  void *posMatrix;
  f32 scale;
  memsetBytes(&poseMtx, 0, 0x30);
  if (((*((s32 *) (((char *) effectObj) + 0x64))) != 0) && ((*((s32 *) (((char *) effectObj) + 0x80))) != 0))
  {
    objMatrix = effectObj + 0x18;
    if (drawFlags & 2)
    {
      buildRotationMatrix(objMatrix, &rotMtx);
      ;
      mtxMultiply3x3(effectObj + 0x34, &rotMtx, effectObj + 0x34);
    }
    else
    {
      mtxFromAngles(objMatrix, effectObj + 0x34);
    }
    posMatrix = effectObj + 0x34;
    *((f32 *) (((char *) posMatrix) + 0x24)) = *((f32 *) (((char *) effectObj) + 0x24));
    *((f32 *) (((char *) posMatrix) + 0x28)) = *((f32 *) (((char *) effectObj) + 0x28));
    *((f32 *) (((char *) posMatrix) + 0x2C)) = *((f32 *) (((char *) effectObj) + 0x2C));
    scale = *((f32 *) (((char *) effectObj) + 0x30));
    *((f32 *) (((char *) effectObj) + 0x34)) *= scale;
    *((f32 *) (((char *) posMatrix) + 0x4)) *= scale;
    *((f32 *) (((char *) posMatrix) + 0x8)) *= scale;
    *((f32 *) (((char *) posMatrix) + 0xC)) *= scale;
    *((f32 *) (((char *) posMatrix) + 0x10)) *= scale;
    *((f32 *) (((char *) posMatrix) + 0x14)) *= scale;
    *((f32 *) (((char *) posMatrix) + 0x18)) *= scale;
    *((f32 *) (((char *) posMatrix) + 0x1C)) *= scale;
    *((f32 *) (((char *) posMatrix) + 0x20)) *= scale;
    setEffectEntryAlphas(*((s32 *) (((char *) effectObj) + 0x64)), *((u8 *) (((char *) effectObj) + 0x70)));
    if (drawFlags & 4)
    {
      fillEffectEntryValues(*((s32 *) (((char *) effectObj) + 0x64)));
    }
    if (glowStep > 0)
    {
      newGlow = (*((s32 *) (((char *) effectObj) + 0x80))) + (glowStep * 0x10);
      *((s32 *) (((char *) effectObj) + 0x80)) = newGlow;
      gGlowEffectHandle = newGlow;
    }
    else
    {
      gGlowEffectHandle = *((s32 *) (((char *) effectObj) + 0x80));
    }
    pushMatrixStack((f32 *) (stepHeightState + 0x3C));
    stepMatrix = (void *) (stepHeightState + 0x3C);
    concatTransforms(stepHeightState + 0x3C, posMatrix, stepHeightState + 0x3C);
    drawObjectModel(effectObj, 1);
    popMatrixStack((f32 *) (stepHeightState + 0x3C));
  }
}

