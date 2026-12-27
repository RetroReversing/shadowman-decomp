typedef struct 
{
  s32 type;
  s32 active;
  u8 pad[4];
  s16 index;
  u16 volume;
} MusicCommand;
typedef struct 
{
  u32 state;
  s16 sound;
  u8 pad[2];
  MusicCommand *command;
  s32 stream;
  s16 volume;
  s16 requestedVolume;
  s16 loop;
  s16 track;
  s16 queuedTrack;
  u16 queuedVolume;
  s16 fadeTime;
  s16 fadeLeft;
  s16 repeats;
} MusicState;
typedef struct 
{
  s32 stream;
  volatile s32 unk04;
  u8 type;
  u8 pad[3];
  s32 unk0C;
} MusicStream;
extern MusicState gMusicState;
extern MusicStream D_8004DAC0;
extern u8 D_8004DAEC[];
extern s32 D_8004AE90;
extern f32 D_8004DF10[];
extern s32 *D_8001E598;
s32 readWordAt(s32);
s32 getBlobEntrySize(s32 *, s32);
s32 requestStreamBuffer(s32);
void setPageTableEntryValue(s32, s32);
void osInvalDCache(s32, s32);
void setCurrentSndVoice(void *, s16);
s32 func_8011B5BC(void);
void func_8011B5CC(void);
s32 startAdpcmStream(s32, s32, void *);
s32 sndVoiceBusy(void *);
void releaseSndVoice(void *, s16);
s32 allocSndVoice(void *, void *);
void alSndpSetPitch(void *, f32);
void alSndpSetVol(void *, s16);
void alSndpSetPan(void *, u8);
void alSndpPlay(void *);
void alSndpStop(void *);
inline static u16 inline_fn()
{
  return gMusicState.command->volume;
}

/* Steps the background music player state machine: 0 idle (picks up a new command or
   queued track), 1 playing (applies volume and fades), 2 stopping, 3 looping/handoff,
   4 starting a new stream. */
void musicPlayerUpdate(void)
{
    s32 temp;
  void *player = D_8004DAEC;
  s32 index;
  s32 vol;
  u16 requested;
  s32 length;
  s32 offset;
  s32 newStream;
  s32 stream_4;
  s16 fadeTime;
  s32 result[2];
  switch (gMusicState.state)
  {
    case 0:
      if (gMusicState.command != NULL)
    {
      if ((gMusicState.track != (-1)) && (gMusicState.queuedTrack == (-1)))
      {
        gMusicState.queuedTrack = gMusicState.track;
        gMusicState.fadeTime = -1;
        gMusicState.queuedVolume = gMusicState.requestedVolume;
      }
      gMusicState.command->active = 0;
      index = gMusicState.command->index;
      requested = inline_fn();
      gMusicState.loop = 0;
      gMusicState.command = NULL;
      gMusicState.requestedVolume = requested;
    }
    else
    {
      if (gMusicState.queuedTrack == (-1))
      {
        break;
      }
      index = gMusicState.queuedTrack;
      requested = gMusicState.queuedVolume;
      gMusicState.track = gMusicState.queuedTrack;
      gMusicState.queuedTrack = -1;
      gMusicState.loop = 1;
      gMusicState.fadeTime = -1;
      gMusicState.requestedVolume = requested;
    }
      length = getBlobEntrySize(&D_8004AE90, index);
      temp = D_8004AE90 + (index * 12);
      temp = readWordAt(temp);
      offset = temp;
      offset += D_8004AE90;
      newStream = requestStreamBuffer(gMusicState.stream);
      gMusicState.stream = newStream;
      setPageTableEntryValue(newStream, offset + 8);
      osInvalDCache(gMusicState.stream, length);
      gMusicState.state = 4;
      break;

    case 1:
      setCurrentSndVoice(player, gMusicState.sound);
      if (!func_8011B5BC())
    {
      alSndpStop(player);
      gMusicState.state = 2;
    }
      if (gMusicState.loop)
    {
      length = (s32) (gMusicState.requestedVolume * D_8004DF10[1]);
      fadeTime = gMusicState.fadeTime;
      if (fadeTime != (-1))
      {
        if ((--gMusicState.fadeLeft) <= 0)
        {
          gMusicState.repeats = 1;
          gMusicState.fadeLeft = 0;
          gMusicState.state = 3;
        }
        if (fadeTime)
        {
          length = (s32) (length * (((f32) gMusicState.fadeLeft) / fadeTime));
        }
        else
        {
          length = 0;
        }
      }
    }
    else
    {
      length = (s32) (gMusicState.requestedVolume * D_8004DF10[0]);
    }
      if (length != gMusicState.volume)
    {
      gMusicState.volume = length;
      alSndpSetVol(player, (s16) length);
    }
      if (gMusicState.command)
    {
      gMusicState.state = 3;
    }
      break;

    case 3:
      if (func_8011B5BC())
    {
      setCurrentSndVoice(player, gMusicState.sound);
      alSndpStop(player);
      gMusicState.state = 2;
    }
    else
    {
      gMusicState.track = -1;
      gMusicState.state = 0;
    }
      break;

    case 2:
      setCurrentSndVoice(player, gMusicState.sound);
      if (sndVoiceBusy(player))
    {
      break;
    }
      if ((gMusicState.loop && (!gMusicState.command)) && (gMusicState.queuedTrack == (-1)))
    {
      if (gMusicState.repeats != (-1))
      {
        gMusicState.repeats--;
      }
      if (gMusicState.repeats != 0)
      {
        startAdpcmStream(gMusicState.stream, 0x5622, result);
        alSndpPlay(player);
        gMusicState.state = 1;
      }
      else
      {
        func_8011B5CC();
        releaseSndVoice(player, gMusicState.sound);
        gMusicState.track = -1;
        gMusicState.state = 0;
      }
    }
    else
    {
      func_8011B5CC();
      releaseSndVoice(player, gMusicState.sound);
      gMusicState.state = 0;
    }
      break;

    case 4:
      D_8004DAC0.unk04 = 0;
      stream_4 = gMusicState.stream;
      D_8004DAC0.type = 2;
      D_8004DAC0.unk0C = 0;
      D_8004DAC0.stream = stream_4;
      D_8001E598[1] = startAdpcmStream(stream_4, 0x5622, result);
      gMusicState.sound = allocSndVoice(player, &D_8001E598);
      if (gMusicState.sound >= 0)
    {
      setCurrentSndVoice(player, gMusicState.sound);
      if (gMusicState.loop)
      {
        alSndpSetPitch(player, 0.5f);
        gMusicState.volume = (s16) (gMusicState.requestedVolume * D_8004DF10[1]);
      }
      else
      {
        alSndpSetPitch(player, 0.3535567820072174f);
        gMusicState.volume = (s16) (gMusicState.requestedVolume * D_8004DF10[0]);
      }
      alSndpSetVol(player, gMusicState.volume);
      alSndpSetPan(player, 63);
      alSndpPlay(player);
      gMusicState.state = 1;
    }
      break;

  }

}
