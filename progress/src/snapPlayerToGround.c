typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  u8 pad[0x38];
  f32 f38;
  u8 pad2[0x6C - 0x3C];
} Ent;
extern Ent gWeaponTable[];
extern u8 *gPlayerMotion;
extern u8 *gPlayerActor;
extern struct 
{
  u8 p[0x78];
  s32 f78;
  f32 f7C;
  f32 f80;
  f32 f84;
  u8 p2[4];
  u8 *f8C;
  u8 *f90;
} gSweepState;
s32 sweepSegmentFiltered(Vec3 *, Vec3 *, f32);
inline static Ent *inline_fn(u8 arg0)
{
  return &gWeaponTable[arg0];
}

/* Sweeps the player's motion point down through the ground under its feet and lifts it to the ground height if it sank below. */
s32 snapPlayerToGround(void)
{
  Vec3 start;
  Vec3 end;
  Vec3 *pos = (Vec3 *) (gPlayerMotion + 0x24);
  start = *pos; start.y += gWeaponTable[gPlayerActor[0x40]].f38;
  end.x = start.x; end.y = (*((f32 *) (gPlayerMotion + 0x28))) - (*((f32 *) 0x214858)); end.z = start.z;
  sweepSegmentFiltered(&start, &end, 1.0f);
  if (gSweepState.f78)
  {
    f32 groundY;
    groundY = gSweepState.f84 - (*((f32 *) (((u8 *) inline_fn(gPlayerActor[0x40])) + 0x30)));
    if ((*((f32 *) (gPlayerMotion + 0x28))) < groundY)
    {
      *((f32 *) (gPlayerMotion + 0x28)) = groundY;
      return 1;
    }
    return 0;
  }
  return 0;
}
