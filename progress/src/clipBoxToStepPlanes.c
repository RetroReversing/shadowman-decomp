extern f32 D_8005E6D0;
extern f32 D_8005E6D4;
extern f32 D_8005E6D8;
extern f32 D_8005E6DC;
extern f32 D_8005E6E0;
extern f32 D_8005E6E4;
extern s32 stepFacePlanes;

/* Copies the 6-float clip box into the D_8005E6xx globals, then tests each selected step plane (bit mask planeMask) against the box corners. Returns the mask of planes the box crosses, or -1 when a plane rejects the whole box. */
s32 clipBoxToStepPlanes(void *clipBox, s32 planeMask)
{
  s32 *plane;
  f32 temp_ft0;
  f32 temp_ft0f;
  f32 temp_ft1;
  f32 temp_fv1f;
  s32 planeIndex;
  s32 outMask;
  s32 planeBit;
  f32 threshold;
  outMask = 0;
 do { planeIndex = 0; planeBit = 1; plane = &stepFacePlanes; threshold = 0.0f; D_8005E6D0 = *((f32 *) (((char *) clipBox) + 0)); D_8005E6DC = *((f32 *) (((char *) clipBox) + 4)); D_8005E6D4 = *((f32 *) (((char *) clipBox) + 8)); D_8005E6E0 = *((f32 *) (((char *) clipBox) + 0xC)); D_8005E6D8 = *((f32 *) (((char *) clipBox) + 0x10)); D_8005E6E4 = *((f32 *) (((char *) clipBox) + 0x14)); loop_1: if ((planeMask >> planeIndex) & 1) { temp_ft1 = *((f32 *) (((char *) plane) + 0)); temp_ft0f = *((f32 *) (((char *) plane) + 4)); temp_ft0 = *((f32 *) (((char *) plane) + 8)); temp_fv1f = *((f32 *) (((char *) plane) + 0xC)); if (!((((((*(*((f32 **) (((char *) plane) + 0x10)))) * temp_ft1) + ((*(*((f32 **) (((char *) plane) + 0x14)))) * temp_ft0f)) + ((*(*((f32 **) (((char *) plane) + 0x18)))) * temp_ft0)) - temp_fv1f) > threshold)) { if ((((((*(*((f32 **) (((char *) plane) + 0x1C)))) * temp_ft1) + ((*(*((f32 **) (((char *) plane) + 0x20)))) * temp_ft0f)) + ((*(*((f32 **) (((char *) plane) + 0x24)))) * temp_ft0)) - temp_fv1f) > threshold) { outMask |= planeBit << planeIndex; } goto block_5; } return -1; } block_5: planeIndex += 1; } while (0);
  plane += 10;
  if (planeIndex >= 4)
  {
    return outMask;
  }
  goto loop_1;
}
