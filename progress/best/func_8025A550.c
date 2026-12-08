typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} VecA550;
typedef struct 
{
  u8 pad00[0x24];
  VecA550 pos;
  u8 pad30[0x3C];
  s32 *mode;
} ActorA550;
typedef struct 
{
  u8 pad00[8];
  ActorA550 *actor;
} ObjectA550;
extern void *D_8002C1B0;
extern u8 D_80036B9C[];
extern VecA550 D_8002E04C[];
extern void *D_80072C50[];
extern VecA550 D_80072C70[];
extern s32 D_80074BB0;
extern s32 D_80074BF4;
extern u8 D_8007DB98;
void *func_80109918(s32, s32, u16);
u32 func_80113AD0(void);
void func_8022E848(VecA550 *, VecA550 *, f32, s32, s32, s32, s32, u8 *);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void func_8025B6C0(void);
void func_802A1140(VecA550 *, VecA550 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
inline static u8 *inline_fn(u8 *arg0)
{
  return arg0;
}

void func_8025A550(ObjectA550 *obj)
{
  ActorA550 *actor;
  if (D_8007DB98 != 0)
  {
    return;
  }
  func_8025B6C0();
  if (!(D_80074BF4 & 2))
  {
    return;
  }
  actor = obj->actor;
  switch (*actor->mode)
  {
    case 1:
    {
      VecA550 upper;
      VecA550 lower;
      u8 colors[8];
      upper = actor->pos;
      upper.y += *((f32 *) 0x203934);
      D_8002C1B0 = D_80036B9C;
      lower = actor->pos;
      colors[0] = 255;
      colors[1] = 255;
      colors[2] = 255;
      colors[3] = 255;
      colors[4] = 255;
      colors[5] = 255;
      colors[6] = 255;
      colors[7] = 0;
      lower.y -= *((f32 *) 0x203938);
      func_8022E848(&lower, &upper, 8.0f, 0, 60, 2, 0, colors);
      break;
    }

    case 2:
    {
      struct 
      {
        VecA550 point;
        f32 pointW;
        VecA550 otherPoint;
        f32 otherW;
      } positions;
      VecA550 velocity;
      VecA550 upper;
      VecA550 lower;
      u8 colors[8];
      VecA550 *p;
      VecA550 *upperPtr;
      u8 reverse = 0;
      u32 i;
      u8 *buffer;
      void **sounds;
      VecA550 *soundPositions;
      f32 *offsets;
      f32 spread;
      f32 a;
      f32 b;
      if ((D_80074BB0 == 3) || (D_80074BB0 == 0x13))
      {
        reverse = 1;
        upperPtr = &upper;
      }
      else
      {
        upperPtr = &upper;
      }
      buffer = D_80036B9C;
      p = &positions.point;
      upper = actor->pos;
      upper.y += *((f32 *) 0x20393C);
      spread = *((f32 *) 0x203940);
      D_8002C1B0 = buffer;
      lower = actor->pos;
      colors[0] = 255;
      colors[1] = 255;
      colors[2] = 255;
      colors[3] = 255;
      colors[4] = 255;
      i = 0;
      colors[5] = 255;
      colors[6] = 255;
      colors[7] = 0;
      lower.y -= *((f32 *) 0x203944);
      func_8022E848(&lower, upperPtr, 8.0f, 0, 60, 2, 0, colors);
      sounds = D_80072C50;
      soundPositions = D_80072C70;
      offsets = (f32 *) D_8002E04C;
      colors[0] = 200;
      colors[4] = 200;
      colors[1] = 0;
      colors[2] = 255;
      colors[3] = 0;
      colors[5] = 0;
      colors[6] = 255;
      colors[7] = 85;
      do
      {
        f32 *offset = (f32 *) (&D_8002E04C[i]);
        positions.point.x = actor->pos.x + offset[0];
        positions.point.y = actor->pos.y + offset[1];
        if (reverse)
        {
          positions.point.z = actor->pos.z - offset[2];
        }
        else
        {
          positions.point.z = actor->pos.z + offset[2];
        }
        if ((*sounds) == NULL)
        {
          *soundPositions = positions.point;
          *sounds = func_80109918((s32) soundPositions, 0x7F, 0xE8);
        }
        sounds++;
        D_8002C1B0 = inline_fn(D_80036B9C);
        func_8022E848(&actor->pos, p, func_8022EBE8(*((f32 *) 0x203948)) + (*((f32 *) 0x20394C)), 0, 60, 2, 0, colors);
        soundPositions++;
        velocity.x = func_8022EBE8(spread);
        velocity.y = func_8022EC3C(*((f32 *) 0x203950));
        velocity.z = func_8022EBE8(spread);
        a = func_8022EC3C(*((f32 *) 0x203954)) + (*((f32 *) 0x203958));
        b = func_8022EC3C(*((f32 *) 0x20395C)) + (*((f32 *) 0x203960));
        i++;
        func_802A1140(p, &velocity, 0.96f, a, b, 0x1C, (f32) (((s32) func_80113AD0()) % 3), 200, 0, 255, 0);
      }
      while (i < 5U);
      break;
    }

  }

}
