#define RO(addr) (*(f32 *)(addr))
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3;
typedef struct 
{
  s32 state;
  s32 unk04;
  s32 dir;
  V3 target;
} CamState;
typedef struct 
{
  V3 pos;
  u8 pad0C[0x10];
  f32 rotY;
  u8 pad20[4];
  V3 unk24;
  u8 pad30[4];
  f32 mtx[3][3];
  u8 pad58[0x14];
  CamState *state;
} Actor;
typedef struct 
{
  u8 pad00[8];
  Actor *actor;
} Obj;
typedef struct 
{
  u8 pad00[0x1C];
  f32 rotY;
  u8 pad20[4];
  V3 pos;
} Cam;
typedef struct 
{
  s32 a;
  Actor *actor;
  s32 c;
} Entry;
typedef struct 
{
  u8 pad000[0x160];
  s32 unk160;
  u8 pad164[0x12];
  s16 unk176;
  s16 unk178;
} Game;
extern Cam effectTarget;
extern s32 effectMatrices;
extern Game D_80044EB0;
extern Entry sweepContacts[];
extern s32 sweepMesh;
extern V3 D_8007BE08;
f32 sqrtf(f32, f32);
f32 fabsf(f32);
void func_802C0C1C(s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void updateSweepCamera(Obj *arg0)
{
  f32 __repair_pin_0 = 0.0f;
  Actor *a = arg0->actor;
  CamState *s = a->state;
  V3 rot;
  V3 v;
  V3 out;
  V3 delta;
  f32 full;
  f32 diff;
  f32 speed;
  s32 dir;
  Entry *e;
  f32 dx;
  f32 dy;
  f32 dz;
  f32(*m)[3];
  Cam *cam;
  if ((s->state == 0) || (s->state == 7))
  {
    dx = a->pos.x - effectTarget.pos.x;
    dy = a->pos.y - effectTarget.pos.y;
    dz = a->pos.z - effectTarget.pos.z;
    if ((((((dx * dx) + (dy * dy)) + (dz * dz)) < RO(0x202FD4)) && (D_80044EB0.unk160 != 0)) && (D_80044EB0.unk176 != 0))
    {
      sweepMesh = sweepContacts[D_80044EB0.unk178].a;
      if (sweepContacts[D_80044EB0.unk178].actor == a)
      {
        delta.x = a->pos.x - effectTarget.pos.x;
        delta.z = a->pos.z - effectTarget.pos.z;
        rot.y = sqrtf(delta.x, delta.z) * RO(0x202FD8);
        full = RO(0x202FDC);
        diff = fabsf(effectTarget.rotY - rot.y);
        if (full < diff)
        {
          diff -= full;
        }
        if ((diff < RO(0x202FE0)) || (RO(0x202FE4) < diff))
        {
          func_802C0C1C(1);
          diff = fabsf(effectTarget.rotY - a->rotY);
          if (full <= diff)
          {
            f32 f = full;
            do
            {
              diff -= f;
            }
            while (f <= diff);
          }
          while (diff < (__repair_pin_0 = 0.0f))
          {
            diff += RO(0x202FE8);
          }

          if ((diff < RO(0x202FEC)) && (RO(0x202FF0) < diff))
          {
            s->state = 2;
            s->target = a->unk24;
            queueEffectRequest(&effectTarget, &effectMatrices, 0x50, 10, 0, 2);
            do
            {
 do { (cam = &effectTarget)->rotY = a->rotY - RO(0x202FF4); } while (0);
              speed = RO(0x202FF8);
            }
            while (0);
            dir = 1;
          }
          else
            if ((diff < RO(0x202FFC)) || (RO(0x203000) < diff))
          {
            do
            {
              s->state = 2;
              s->target = a->unk24;
              queueEffectRequest(&effectTarget, &effectMatrices, 0x50, 10, 0, 2);
            }
            while (0);
            do
            {
              (cam = &effectTarget)->rotY = a->rotY;
            }
            while (0);
            speed = RO(0x203004);
            dir = -1;
          }
          else
          {
            return;
          }
          s->dir = dir;
          v.x = 0.0f;
          v.y = 0.0f;
          v.z = speed;
          m = a->mtx;
          out.x = m[0][2] * v.z;
          out.y = m[1][2] * v.z;
          out.z = m[2][2] * v.z;
          out.x += a->pos.x;
          out.y += a->pos.y;
          {
            f32 z = out.z + a->pos.z;
            f32 xDiff = out.x - cam->pos.x;
            f32 yDiff = out.y - cam->pos.y;
            f32 zDiff;
            D_8007BE08.x = xDiff;
            zDiff = z - cam->pos.z;
            D_8007BE08.y = yDiff;
            out.z = z;
            cam->pos = out;
            D_8007BE08.z = zDiff;
          }
        }
      }
    }
  }
}

