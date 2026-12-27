typedef struct 
{
  s32 state;
  s32 savedA;
  f32 targetY;
  s32 savedC;
  s32 effectHandle;
} Rec;
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Words3;
extern s32 gSkillTier;
extern f32 gMotionStep;
void playPositionalSound(s32, void *, s32);
s32 queuePointEffect(void *, s32, s32);
void releaseSoundEntry(s32);
void queueStepperSound(s32, s32, s32, s32);

/* Runs a timed effect sequence for an object: after its delay the point effect and sound play, then the
 * emitter height settles. Driven once per frame. */
void updateTimedPointEffect(void *obj)
{
  u8 *emitter;
  Rec *rec;
  f32 newTarget;
  do { emitter = *((u8 **) (((u8 *) obj) + 8)); rec = *((Rec **) (((u8 *) emitter) + 0x6C)); } while (0);
  switch ((u32) rec->state)
  {
    case 0:
      *((Words3 *) (&rec->savedA)) = *((Words3 *) (emitter + 0x24));
      newTarget = rec->targetY + (((f32) (6 - (*((s16 *) (emitter + 0x7C))))) * (*((f32 *) 0x203278)));
      rec->state = 1;
      rec->targetY = newTarget;
      if (gSkillTier >= (*((s16 *) (emitter + 0x7C))))
    {
      rec->state = 3;
      *((f32 *) (emitter + 0x5C)) = rec->targetY;
    }
      return;

    case 1:
      if (gSkillTier >= (*((s16 *) (emitter + 0x7C))))
    {
      queueStepperSound(0xA, 0x36, 1, 0x7F);
      rec->state = 2;
      rec->effectHandle = queuePointEffect(emitter + 0x24, 0x7F, -1);
      return;
    }
      break;

    case 2:
      *((f32 *) (emitter + 0x28)) = (*((f32 *) (emitter + 0x28))) + (gMotionStep * (*((f32 *) 0x20327C)));
      if (rec->targetY <= (*((f32 *) (emitter + 0x28))))
    {
      *((Words3 *) (emitter + 0x24)) = *((Words3 *) (&rec->savedA));
      rec->state = 3;
      releaseSoundEntry(rec->effectHandle);
      rec->effectHandle = 0;
      playPositionalSound(0x1B4, emitter + 0x24, 0);
      return;
    }
      break;

    case 3:
      *((f32 *) (emitter + 0x28)) = rec->targetY;
      break;

  }

}
