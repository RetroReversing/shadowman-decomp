s32 drawObjectModel(void *, s32);
s32 setupObjectLighting(void *);
s32 pushMatrixStack(s32);
s32 popMatrixStack(s32);
s32 concatTransforms(f32 *, f32 *, f32 *);
s32 mtxFromAngles(void *, f32 *);
extern s32 gGlowEffectHandle;
extern s32 stepHeightState;
extern s32 gUpdateFlags;
extern s32 D_800752D0;
extern s32 cameraTargets;
typedef struct
{
  unsigned char pad_0[24];
  int field_18;
  float field_1C;
  float field_20;
  float field_24;
  float field_28;
  float field_2C;
  float field_30;
  unsigned char pad_34[48];
  void *field_64;
  unsigned char pad_68[24];
  int field_80;
} __repair_record_temp_s1;
/**
 * Object transform update and draw
 */
void updateAndDrawObject(void *obj)
{
  f32 angleMatrix[4];
  f32 sp20[4];
  f32 posVec[4];
  f32 *objMatrix;
  void *objData;
  if ((D_800752D0 == 0) && (gUpdateFlags & 2))
  {
    objData = *((void **) (((char *) obj) + 8));
    ((__repair_record_temp_s1 *) objData)->field_18 = 0;
    ((__repair_record_temp_s1 *) objData)->field_1C = *((f32 *) 0x218388);
    ((__repair_record_temp_s1 *) objData)->field_20 = *((f32 *) 0x21838C);
    mtxFromAngles(objData + 0x18, angleMatrix);
    ((__repair_record_temp_s1 *) objData)->field_24 = 0;
    ((__repair_record_temp_s1 *) objData)->field_28 = *((f32 *) 0x218390);
    ((__repair_record_temp_s1 *) objData)->field_2C = *((f32 *) 0x218394);
    posVec[1] = ((__repair_record_temp_s1 *) objData)->field_24;
    posVec[2] = ((__repair_record_temp_s1 *) objData)->field_28;
    posVec[3] = ((__repair_record_temp_s1 *) objData)->field_2C;
    if (((__repair_record_temp_s1 *) objData)->field_30 != (*((f32 *) 0x218398)))
    {
      angleMatrix[0] *= ((__repair_record_temp_s1 *) objData)->field_30;
      sp20[0] *= ((__repair_record_temp_s1 *) objData)->field_30;
      posVec[0] *= ((__repair_record_temp_s1 *) objData)->field_30;
    }
    objMatrix = (f32 *) (objData + 0x34);
    concatTransforms((f32 *) (cameraTargets + 0x80), angleMatrix, (f32 *) (objData + 0x34));
    if ((*((u16 *) (((char *) ((__repair_record_temp_s1 *) objData)->field_64) + 0x3C))) & 8)
    {
      setupObjectLighting(objData);
    }
    pushMatrixStack(stepHeightState + 0x3C);
    concatTransforms((f32 *) (stepHeightState + 0x3C), (f32 *) (objData + 0x34), (f32 *) (stepHeightState + 0x3C));
    {
      s32 v80 = ((__repair_record_temp_s1 *) objData)->field_80;
      gGlowEffectHandle = v80;
      drawObjectModel(objData, 1);
    }
    popMatrixStack(stepHeightState + 0x3C);
  }
}
