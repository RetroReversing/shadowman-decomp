extern s32 D_8007DB88;
void func_802A5C9C(void *arg0, s32 arg1)
{
  f32 temp_fv0f;
  temp_fv0f = (*((f32 *) (((char *) arg0) + 0x58))) + ((*((f32 *) (((char *) arg0) + 0x5C))) * (*((f32 *) (((char *) (&D_8007DB88)) + 4))));
  *((f32 *) (((char *) arg0) + 0x58)) = temp_fv0f;
  if ((arg1 != 0) && (((f32) arg1) < temp_fv0f))
  {
    *((f32 *) (((char *) arg0) + 0x58)) = temp_fv0f - ((f32) (((s32) (temp_fv0f / ((f32) arg1))) * ((float) arg1)));
  }
}

