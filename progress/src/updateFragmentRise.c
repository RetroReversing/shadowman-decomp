s32 pushNearbyObjects(void *, f32);
extern s32 gFragmentSoundActive;

/* Rises a fragment's height toward its rest limit while gFragmentSoundActive is set, pushing nearby objects; otherwise records the current height as the rest height. */
void updateFragmentRise(void *fragmentRef)
{
  f32 height;
  void *fragment;
  void *fragmentData;
  fragment = *((void **) (((char *) fragmentRef) + 8));
  fragmentData = *((void **) (((char *) fragment) + 0x6C));
  if (gFragmentSoundActive != 0)
  {
    pushNearbyObjects(fragment, 90000.0f);
    height = *((f32 *) (((char *) fragment) + 0x1C));
    if (height < ((*((f32 *) (((char *) fragmentData) + 4))) + (*((f32 *) 0x203198))))
    {
      *((f32 *) (((char *) fragment) + 0x1C)) = (f32) (height + (gMotionStep * (*((f32 *) 0x20319C))));
    }
  }
  else
  {
    *((f32 *) (((char *) fragmentData) + 4)) = (f32) (*((f32 *) (((char *) fragment) + 0x1C)));
  }
}
