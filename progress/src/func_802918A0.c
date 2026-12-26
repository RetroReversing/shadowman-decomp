typedef struct 
{
  u8 pad0[0x24];
  f32 x;
  f32 y;
  f32 z;
} Obj918;
typedef struct 
{
  s32 unk0;
  f32 x;
  f32 y;
  f32 z;
  u8 pad[0x24];
} Ent918;
typedef struct 
{
  u8 pad[0x90];
  u16 count;
  u16 best;
} State918;
typedef struct 
{
  u8 pad[0x78];
  s32 hit;
} Col918;
extern Ent918 *D_80036944;
extern Obj918 *gPlayerMotion;
extern Obj918 effectAnchor;
extern Col918 sweepState;
extern State918 *gPlayerActor;
extern s16 D_8007B270[];
s32 func_80240418(f32 *, f32 *, f32, s32);
void func_802918A0(void)
{
  f32 player[3];
  f32 target[3];
  f32 best;
  f32 dist;
  f32 yOff;
  f32 radius;
  s16 i;
  s16 id;
  u16 key;
  best = *((f32 *) 0x2157A4);
  key = gPlayerActor->best;
  i = 0;
  if (gPlayerActor->count >= i)
  {
    yOff = *((f32 *) 0x2157A8);
    radius = *((f32 *) 0x2157AC);
    do
    {
      id = D_8007B270[i];
      if (id != ((s16) key))
      {
        player[0] = gPlayerMotion->x;
        player[1] = gPlayerMotion->y;
        player[2] = gPlayerMotion->z;
        target[0] = D_80036944[id].x;
        target[1] = D_80036944[id].y + yOff;
        target[2] = D_80036944[id].z;
        dist = __builtin_fabsf(player[0] - target[0]) + __builtin_fabsf(player[2] - target[2]);
        if (dist < best)
        {
          func_80240418(player, target, radius, 3);
          if (sweepState.hit == 1)
          {
            player[0] = effectAnchor.x;
            player[1] = effectAnchor.y;
            player[2] = effectAnchor.z;
            if (1)
            {
            }
            target[0] = D_80036944[id].x;
            target[1] = D_80036944[id].y + yOff;
            target[2] = D_80036944[id].z;
            func_80240418(player, target, radius, 3);
 do { if (sweepState.hit == 1) { best = dist; gPlayerActor->best = id; } } while (0);
          }
        }
        do
        {
          if (1)
          {
          }
        }
        while (0);
      }
      i++;
    }
    while (gPlayerActor->count >= i);
  }
}
