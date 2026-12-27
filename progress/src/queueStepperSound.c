void *allocSoundRequest();
volatile unsigned short osSendMesg(void *, void *, s32);
extern s8 gStepperSoundIds[];
extern s16 gLastStepperSound;
extern s32 soundRequestQueue;
extern s8 gSoundRequestMirror[];
/* Queues a sound request for a stepper sound index, mapping it to a sound id (or -1), and mirrors the request fields into the sound request mirror. */ void queueStepperSound(s32 flags, s16 soundIndex, s32 volume, s32 pan)
{
  s16 soundId;
  s8 *request;
  request = allocSoundRequest();
  if (request != NULL)
  {
    gLastStepperSound = soundIndex;
    if ((soundIndex == (-1)) || (gStepperSoundIds[soundIndex] == (-1)))
    {
      soundId = -1;
    }
    else
    {
      soundId = gStepperSoundIds[soundIndex] + 0x75;
    }
    *((s16 *) (request + 8)) = soundId;
    *((s32 *) (request + 0)) = 4;
    *((s32 *) (request + 4)) = 5;
    *((s16 *) (request + 0xA)) = pan;
    *((s16 *) (request + 0xE)) = volume;
    *((s16 *) (request + 0xC)) = flags;
    gSoundRequestMirror[2] = (s8) soundIndex;
    *((s16 *) (gSoundRequestMirror + 4)) = pan;
    gSoundRequestMirror[3] = (s8) volume;
    *((s16 *) (gSoundRequestMirror + 6)) = flags;
    osSendMesg(&soundRequestQueue, request, 1);
  }
}

