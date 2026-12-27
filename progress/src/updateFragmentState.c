s32 playPositionalSound(s32, void *, s32);
s32 stopSoundHandle(s32);
s32 recordObjImpact(void *, s32);
extern s32 gFragTimeSteps;
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Copy3;
inline static s32 inline_fn(void *arg0)
{
  return *((s32 *) (((char *) arg0) + 0x14));
}

/* Advances a fragment's state machine: settles it on the floor, plays its impact sound, and stops and resets it once its decay timer runs out. */ void updateFragmentState(void *arg0)
{
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0_3;
  f32 temp_fv0f;
  f32 temp_fcopy;
  s32 state;
  void *fragment;
  void *fragState;
  fragment = *((void **) (((char *) arg0) + 8));
  fragState = *((void **) (((char *) fragment) + 0x6C));
  state = *((s32 *) ((char *) fragState));
  switch ((u32) state)
  {
    case 0:
      *((Copy3 *) (((char *) fragState) + 4)) = *((Copy3 *) (((char *) fragment) + 0x24));
      temp_fcopy = *((f32 *) (((char *) fragment) + 0x28));
      *((f32 *) (((char *) fragState) + 0x10)) = temp_fcopy;
      *((s32 *) ((char *) fragState)) = 1;
      if ((*((s16 *) (((char *) fragment) + 0x7A))) != 0x7F)
    {
      return;
    }
      temp_fv0 = (*((f32 *) (((char *) fragment) + 0x28))) - (*((f32 *) 0x203398));
      *((u16 *) (((char *) fragment) + 0x7E)) &= 0xFFFE;
      *((f32 *) (((char *) fragState) + 0x10)) = temp_fv0;
      *((f32 *) (((char *) fragment) + 0x28)) = temp_fv0;
      *((s32 *) ((char *) fragState)) = 3;
      return;

    case 1:
      if ((*((s16 *) (((char *) fragment) + 0x7A))) == state)
    {
      temp_fv0_2 = (*((f32 *) (((char *) fragState) + 8))) - (*((f32 *) 0x20339C));
      *((f32 *) (((char *) fragState) + 0x10)) = temp_fv0_2;
      if ((*((f32 *) (((char *) fragment) + 0x28))) != temp_fv0_2)
      {
        *((s32 *) ((char *) fragState)) = 2;
        *((s32 *) (((char *) fragState) + 0x14)) = playPositionalSound(0x1C9, fragment + 0x24, 1);
        *((u16 *) (((char *) fragment) + 0x7E)) &= 0xFFFE;
        recordObjImpact(fragment, 0x7F);
        return;
      }
    }
      break;

    case 2:
      temp_fv0_3 = (*((f32 *) (((char *) fragment) + 0x28))) - ((f32) ((*((s32 *) (((char *) (&gFragTimeSteps)) + 4))) * 2));
      *((f32 *) (((char *) fragment) + 0x28)) = temp_fv0_3;
      temp_fv0f = *((f32 *) (((char *) fragState) + 0x10));
      if (temp_fv0_3 < temp_fv0f)
    {
      *((f32 *) (((char *) fragment) + 0x28)) = temp_fv0f;
      *((s32 *) ((char *) fragState)) = 3;
      *((s16 *) (((char *) fragment) + 0x7A)) = 0;
      stopSoundHandle(inline_fn(fragState));
      playPositionalSound(0x1D2, fragment + 0x24, 0);
    }
      break;

  }

}

