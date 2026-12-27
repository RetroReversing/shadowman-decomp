typedef struct
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct
{
  u8 pad0[0x44];
  u32 flags;
  u8 pad1[0x0B];
  u8 aimState;
  u8 pad2[0x28];
  u8 aimRange;
  u8 pad3[0x67];
  Vec3 aimStart;
  Vec3 aimEnd;
} PlayerActor;
extern PlayerActor *gPlayerActor;

inline static PlayerActor *inline_fn(PlayerActor *arg0)
{
  return arg0;
}

inline static u32 floatToU32(f32 f)
{
  f32 limit = *(f32 *)0x213F2C;
  u32 r;
  if (!(limit <= f)) {
    r = (s32) f;
  } else {
    r = (s32) (f - limit) | 0x80000000;
  }
  return r;
}

/* Sets the player's aim line from start to end with the given range, once per aim: the line is only stored while the aim-line flag (0x400) is clear, and the flag is set afterwards. */
void setPlayerAimLine(Vec3 start, Vec3 end, f32 range)
{
  PlayerActor *player = gPlayerActor;
  if (!(player->flags & 0x400))
  {
    do
    {
      player->aimStart.x = start.x;
      player->aimStart.y = start.y;
      player->aimStart.z = start.z;
      player->aimEnd.x = end.x;
      player->aimEnd.y = end.y;
    }
    while (0);
    player->aimEnd.z = end.z;
    inline_fn(player)->aimRange = floatToU32(range);
    player = gPlayerActor;
    player->aimState = 0;
    player->flags |= 0x400;
  }
}
