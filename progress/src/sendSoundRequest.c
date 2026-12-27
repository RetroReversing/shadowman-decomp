void *allocSoundRequest();
extern s32 osSendMesg(void *, void *, s32);
extern u8 soundFreeSlots;
extern u8 soundState[];
extern u8 soundRequestQueue[];
/* Queues a sound request for the audio thread and returns its sequence number, or -1 when no slot is free or the range is too short. */ int sendSoundRequest(s16 soundId, s8 pan, s8 fxMix, s16 range, f32 volume, u8 priority)
{
  u8 *request;
  if ((soundFreeSlots << 0x18) <= 0)
  {
    return -1;
  }
  if (range < 0xFA0)
  {
    return -1;
  }
  request = allocSoundRequest();
  if (request == NULL)
  {
    return -1;
  }
  *((s32 *) (request + 0)) = ((!(priority & 0xFF)) ? (1) : (2));
  *((s32 *) (request + 4)) = 5;
  request[8] = soundState[0x128];
  *((s8 *) (request + 9)) = pan;
  *((s8 *) (request + 10)) = fxMix;
  *((s16 *) (request + 12)) = soundId;
  *((s16 *) (request + 14)) = range;
  *((f32 *) (request + 16)) = volume;
  osSendMesg(soundRequestQueue, request, 1);
  soundState[0x128] = (soundState[0x128] + 1) & 0x7F;
  soundFreeSlots -= 1;
  return request[8];
}

