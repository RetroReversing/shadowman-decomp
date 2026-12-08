typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec9617C;
typedef struct 
{
  u8 pad0000[0x800];
  Vec9617C points[256];
  Vec9617C angles[256];
  u8 pad2000[0xC];
  void *sound;
  s32 scale;
  s32 start;
  s32 phase;
} ParticleState9617C;
typedef struct 
{
  u8 pad[0x24];
  Vec9617C origin;
} ParticleOrigin9617C;
extern ParticleState9617C *D_80036964;
extern ParticleOrigin9617C D_80075568;
extern u8 D_8007B360[4];
extern u8 D_80036A28[];
extern s32 D_80052770[];
extern s32 D_8002C1B0;
void *func_80109918(s32, s32, u16);
void func_80109A1C(void *);
u32 func_80113AD0(void);
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
void func_80239AEC(f32 *, f32 *);
void func_802947B4(void);
void func_80294F10(ParticleState9617C *, u8 *, s32, s32);
s32 func_80296738(s32);
void func_8029617C(void)
{
  s32 i;
  s32 r;
  f32 step;
  Vec9617C point;
  f32 m[4][3];
  f32 x;
  f32 y;
  f32 z;
  f32 tx;
  f32 ty;
  Vec9617C *angles;
  ParticleState9617C *state;
  ParticleState9617C *initialState;
  s32 phase;
  D_8002C1B0 = func_80296738(0x17);
  initialState = D_80036964;
  if (initialState == NULL)
  {
    return;
  }
  phase = initialState->phase;
  switch (phase)
  {
    case 0:
      if (initialState->sound == NULL)
    {
      D_80036964->sound = func_80109918((s32) (&D_80075568.origin), 0x7F, 0x1AE);
    }
      func_80294F10(D_80036964, D_80036A28, 0x46, 0x40);
      if (D_80036964->scale < 0xA0)
    {
      D_80036964->scale += D_80052770[1];
    }
    else
    {
      func_80109A1C(D_80036964->sound);
      D_80036964->sound = func_80109918((s32) (&D_80075568.origin), 0x7F, 0x1AD);
      D_80036964->phase++;
    }
      break;

    case 1:
      func_80294F10(initialState, D_80036A28, 0x46, 0x40);
      i = D_80036964->start;
      if (i < 0x100)
    {
      step = *((f32 *) 0x2158A0);
      do
      {
        ParticleState9617C *pointState;
        ParticleState9617C *currentState;
        r = (s32) func_80113AD0();
        state = (ParticleState9617C *) (((u8 *) D_80036964) + (i * (sizeof(Vec9617C))));
        state->points[0].x -= state->points[0].x / ((f32) ((r % 32) + 48));
        r = (s32) func_80113AD0();
        state = (ParticleState9617C *) (((u8 *) D_80036964) + (i * (sizeof(Vec9617C))));
        state->points[0].y -= state->points[0].y / ((f32) ((r % 32) + 48));
        r = (s32) func_80113AD0();
        pointState = (ParticleState9617C *) (((u8 *) D_80036964) + (i * (sizeof(Vec9617C))));
        pointState->points[0].z -= pointState->points[0].z / ((f32) ((r % 32) + 48));
        point = pointState->points[0];
        func_80239AEC(&D_80036964->angles[i].x, &m[0][0]);
        currentState = D_80036964;
        angles = (Vec9617C *) (((u8 *) currentState) + (i * (sizeof(Vec9617C))));
        ((ParticleState9617C *) angles)->angles[0].x += *((f32 *) 0x2158A4);
        ((ParticleState9617C *) angles)->angles[0].y += *((f32 *) 0x2158A8);
        ((ParticleState9617C *) angles)->angles[0].z += step;
        x = point.x * ((f32) currentState->scale);
        point.x = x;
        point.y *= (f32) currentState->scale;
        point.z *= (f32) currentState->scale;
        {
          Vec9617C *p = &point;
          y = p->y;
          z = p->z;
          tx = ((x * m[0][0]) + (y * m[0][1])) + (z * m[0][2]);
          ty = ((x * m[1][0]) + (y * m[1][1])) + (z * m[1][2]);
          point.x = tx;
          p->y = ty;
          p->z = ((x * m[2][0]) + (y * m[2][1])) + (z * m[2][2]);
        }
        {
          f32 x = point.x + D_80075568.origin.x;
          f32 offsetY = D_80075568.origin.y + (*((f32 *) 0x2158AC));
          f32 y = point.y + offsetY;
          point.x = x;
 do { point.y = y; } while (0);
          point.z += D_80075568.origin.z;
        }
        if (D_8002C1B0 != 0)
        {
          func_8021E990(point.x, point.y, point.z, step, step, *((f32 *) 0x2158B0), D_8007B360[0], D_8007B360[(unsigned short) 1], D_8007B360[2], D_8007B360[3], D_8002C1B0);
        }
        i++;
      }
      while (i < 0x100);
    }
      if (D_80036964->start > 0)
    {
      D_80036964->start -= 2;
    }
      break;

    default:
      return;

  }

  func_802947B4();
}
