typedef struct Slot
{
  char pad[0x1C];
  void *user;
  s16 prio;
  char pad2[2];
  f32 vol;
  s32 zero28;
  s16 pan;
  s8 flag2e;
  s8 flag2f;
} Slot;
inline static Slot *inline_fn(char *arg0)
{
  return (Slot *) arg0;
}

/* Finds a free sound voice in the pool, assigns it to owner with default
 * priority, volume and pan from the owner's pan byte, and returns its index
 * or -1 when the pool is full. */
s32 allocSndVoice(void *pool, void *owner)
{
  s16 index;
  Slot *voices;
  s32 voiceCount;
  Slot *voice;
  f32 defaultVol;
  s32 defaultPrio;
  voiceCount = *((s32 *) (((char *) pool) + 0x44));
  voices = *((Slot **) (((char *) pool) + 0x40));
  index = 0;
  if (voiceCount <= 0)
  {
    goto no_slot;
  }
  defaultPrio = 5;
  defaultVol = *((f32 *) 0x1020F0);
  do
  {
    voice = inline_fn(((char *) voices) + (((s32) index) * 0x30));
    if (voice->user == NULL)
    {
      voice->user = owner;
      voice->prio = defaultPrio;
      voice->zero28 = 0;
      voice->vol = defaultVol;
      voice->flag2e = 0x40;
      voice->flag2f = 0;
      voice->pan = (s16) (((*((u8 *) (((char *) owner) + 0xD))) * 0x7FFF) / 127);
      return index;
    }
    index++;
  }
  while (index < (*((s32 *) (((char *) pool) + 0x44))));
  no_slot:
  return -1;

}
