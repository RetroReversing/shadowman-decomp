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
extern MusicState D_8004DA90;
extern MusicStream D_8004DAC0;
extern u8 D_8004DAEC[];
extern s32 D_8004AE90;
extern f32 D_8004DF10[];
extern s32 *D_8001E598;
s32 func_80104A14(s32);
s32 func_80104BC0(s32 *, s32);
s32 func_80106874(s32);
void func_80106848(s32, s32);
void func_80118370(s32, s32);
void func_8010FD60(void *, s16);
s32 func_8011B5BC(void);
void func_8011B5CC(void);
s32 func_8011B460(s32, s32, void *);
s32 func_8010F130(void *);
void func_8010F0E0(void *, s16);
s32 func_8010F020(void *, void *);
void alSndpSetPitch(void *, f32);
void alSndpSetVol(void *, s16);
void alSndpSetPan(void *, u8);
void alSndpPlay(void *);
void alSndpStop(void *);
inline static u16 inline_fn()
{
  return D_8004DA90.command->volume;
}

void func_80107E64(void)
{
    s32 temp;
  void *player = D_8004DAEC;
  s32 index;
  s32 vol;
  u16 requested;
  s32 length;
  s32 offset;
  s32 stream_0;
  s32 stream_4;
  s16 fadeTime;
  s32 result[2];
  switch (D_8004DA90.state)
  {
    case 0:
      if (D_8004DA90.command != NULL)
    {
      if ((D_8004DA90.track != (-1)) && (D_8004DA90.queuedTrack == (-1)))
      {
        D_8004DA90.queuedTrack = D_8004DA90.track;
        D_8004DA90.fadeTime = -1;
        D_8004DA90.queuedVolume = D_8004DA90.requestedVolume;
      }
      D_8004DA90.command->active = 0;
      index = D_8004DA90.command->index;
      requested = inline_fn();
      D_8004DA90.loop = 0;
      D_8004DA90.command = NULL;
      D_8004DA90.requestedVolume = requested;
    }
    else
    {
      if (D_8004DA90.queuedTrack == (-1))
      {
        break;
      }
      index = D_8004DA90.queuedTrack;
      requested = D_8004DA90.queuedVolume;
      D_8004DA90.track = D_8004DA90.queuedTrack;
      D_8004DA90.queuedTrack = -1;
      D_8004DA90.loop = 1;
      D_8004DA90.fadeTime = -1;
      D_8004DA90.requestedVolume = requested;
    }
      length = func_80104BC0(&D_8004AE90, index);
      temp = D_8004AE90 + (index * 12);
      temp = func_80104A14(temp);
      offset = temp;
      offset += D_8004AE90;
      stream_0 = func_80106874(D_8004DA90.stream);
      D_8004DA90.stream = stream_0;
      func_80106848(stream_0, offset + 8);
      func_80118370(D_8004DA90.stream, length);
      D_8004DA90.state = 4;
      break;

    case 1:
      func_8010FD60(player, D_8004DA90.sound);
      if (!func_8011B5BC())
    {
      alSndpStop(player);
      D_8004DA90.state = 2;
    }
      if (D_8004DA90.loop)
    {
      length = (s32) (D_8004DA90.requestedVolume * D_8004DF10[1]);
      fadeTime = D_8004DA90.fadeTime;
      if (fadeTime != (-1))
      {
        if ((--D_8004DA90.fadeLeft) <= 0)
        {
          D_8004DA90.repeats = 1;
          D_8004DA90.fadeLeft = 0;
          D_8004DA90.state = 3;
        }
        if (fadeTime)
        {
          length = (s32) (length * (((f32) D_8004DA90.fadeLeft) / fadeTime));
        }
        else
        {
          length = 0;
        }
      }
    }
    else
    {
      length = (s32) (D_8004DA90.requestedVolume * D_8004DF10[0]);
    }
      if (length != D_8004DA90.volume)
    {
      D_8004DA90.volume = length;
      alSndpSetVol(player, (s16) length);
    }
      if (D_8004DA90.command)
    {
      D_8004DA90.state = 3;
    }
      break;

    case 3:
      if (func_8011B5BC())
    {
      func_8010FD60(player, D_8004DA90.sound);
      alSndpStop(player);
      D_8004DA90.state = 2;
    }
    else
    {
      D_8004DA90.track = -1;
      D_8004DA90.state = 0;
    }
      break;

    case 2:
      func_8010FD60(player, D_8004DA90.sound);
      if (func_8010F130(player))
    {
      break;
    }
      if ((D_8004DA90.loop && (!D_8004DA90.command)) && (D_8004DA90.queuedTrack == (-1)))
    {
      if (D_8004DA90.repeats != (-1))
      {
        D_8004DA90.repeats--;
      }
      if (D_8004DA90.repeats != 0)
      {
        func_8011B460(D_8004DA90.stream, 0x5622, result);
        alSndpPlay(player);
        D_8004DA90.state = 1;
      }
      else
      {
        func_8011B5CC();
        func_8010F0E0(player, D_8004DA90.sound);
        D_8004DA90.track = -1;
        D_8004DA90.state = 0;
      }
    }
    else
    {
      func_8011B5CC();
      func_8010F0E0(player, D_8004DA90.sound);
      D_8004DA90.state = 0;
    }
      break;

    case 4:
      D_8004DAC0.unk04 = 0;
      stream_4 = D_8004DA90.stream;
      D_8004DAC0.type = 2;
      D_8004DAC0.unk0C = 0;
      D_8004DAC0.stream = stream_4;
      D_8001E598[1] = func_8011B460(stream_4, 0x5622, result);
      D_8004DA90.sound = func_8010F020(player, &D_8001E598);
      if (D_8004DA90.sound >= 0)
    {
      func_8010FD60(player, D_8004DA90.sound);
      if (D_8004DA90.loop)
      {
        alSndpSetPitch(player, 0.5f);
        D_8004DA90.volume = (s16) (D_8004DA90.requestedVolume * D_8004DF10[1]);
      }
      else
      {
        alSndpSetPitch(player, 0.3535567820072174f);
        D_8004DA90.volume = (s16) (D_8004DA90.requestedVolume * D_8004DF10[0]);
      }
      alSndpSetVol(player, D_8004DA90.volume);
      alSndpSetPan(player, 63);
      alSndpPlay(player);
      D_8004DA90.state = 1;
    }
      break;

  }

}

