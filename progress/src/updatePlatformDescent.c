s32 playPositionalSound(s32, void *, s32);
s32 stopSoundHandle(s32);
s32 setGameFlag(s32);
s32 gameFlagIsSet(s32);
extern f32 gMotionStep;
/* Runs the platform's descent state machine: at the trigger it starts a positional sound, then lowers the platform by gMotionStep per frame until it reaches its floor height and stops the sound. */ void updatePlatformDescent(void *owner)
{
  f32 nextHeight;
  f32 height;
  f32 floorHeight;
  s32 state;
  void *platform;
  void *descent;
  platform = *((void **) (((char *) owner) + 8));
  descent = *((void **) (((char *) platform) + 0x6C));
  state = *((s32 *) (((char *) descent) + 0));
 do { switch ((u32) state) { case 0: *((f32 *) (((char *) descent) + 4)) = (f32) (*((f32 *) (((char *) platform) + 0x28))); *((f32 *) (((char *) descent) + 8)) = (f32) ((*((f32 *) (((char *) platform) + 0x28))) - (*((f32 *) 0x203410))); *((s32 *) (((char *) descent) + 0)) = 1; if (gameFlagIsSet(0x9F) != 0) {
                                                                                                                                                                                                                                                                                                                      s32 doneState; doneState = 3; *((f32 *) (((char *) platform) + 0x28)) = (f32) (*((f32 *) (((char *) descent) + 8))); *((s32 *) (((char *) descent) + 0)) = doneState;
block_13: ; } return; case 1: if ((*((s16 *) (((char *) platform) + 0x7A))) == state) {
                                                                                         s32 descendState; *((s32 *) (((char *) descent) + 0xC)) = playPositionalSound(-1, platform + 0x24, 1); setGameFlag(0x9F); descendState = 2; *((s32 *) (((char *) descent) + 0)) = descendState; goto block_13; } break; case 2: height = *((f32 *) (((char *) platform) + 0x28)); if ((*((f32 *) (((char *) descent) + 8))) < height) { nextHeight = height - gMotionStep; *((f32 *) (((char *) platform) + 0x28)) = nextHeight; floorHeight = *((f32 *) (((char *) descent) + 8)); if (nextHeight < floorHeight) {
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          s32 doneState2; *((f32 *) (((char *) platform) + 0x28)) = floorHeight; stopSoundHandle(*((s32 *) (((char *) descent) + 0xC))); playPositionalSound(0x1B4, platform + 0x24, 0); doneState2 = 3; *((s32 *) (((char *) descent) + 0)) = doneState2; goto block_13; } } break; } } while (0);
}
