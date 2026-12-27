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
extern Cam levelTarget;
extern s32 animSlotIndices;
extern Game sweepContacts;
extern Entry gSweepContacts[];
extern s32 gSweepMesh;
extern V3 effectTargetTravel;
f32 sqrtf(f32, f32);
f32 fabsf(f32);
void resetStepperSystem(s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
/* Turns the sweep camera toward an actor's heading and advances the camera target along the actor's facing when the actor is the active sweep contact near the effect target. */ void updateSweepCamera(Obj *obj)
{
  f32 __repair_pin_0 = 0.0f;
  Actor *a = obj->actor;
  CamState *s = a->state;
  V3 heading;
  V3 v;
  V3 out;
  V3 toActor;
  f32 turnPeriod;
  f32 angleDiff;
  f32 stepSpeed;
  s32 dir;
  Entry *e;
  f32 offX;
  f32 offY;
  f32 offZ;
  f32(*m)[3];
  Cam *cam;
  if ((s->state == 0) || (s->state == 7))
  {
    offX = a->pos.x - levelTarget.pos.x;
    offY = a->pos.y - levelTarget.pos.y;
    offZ = a->pos.z - levelTarget.pos.z;
    if ((((((offX * offX) + (offY * offY)) + (offZ * offZ)) < RO(0x202FD4)) && (sweepContacts.unk160 != 0)) && (sweepContacts.unk176 != 0))
    {
      gSweepMesh = gSweepContacts[sweepContacts.unk178].a;
      if (gSweepContacts[sweepContacts.unk178].actor == a)
      {
        toActor.x = a->pos.x - levelTarget.pos.x;
        toActor.z = a->pos.z - levelTarget.pos.z;
        heading.y = sqrtf(toActor.x, toActor.z) * RO(0x202FD8);
        turnPeriod = RO(0x202FDC);
        angleDiff = fabsf(levelTarget.rotY - heading.y);
        if (turnPeriod < angleDiff)
        {
          angleDiff -= turnPeriod;
        }
        if ((angleDiff < RO(0x202FE0)) || (RO(0x202FE4) < angleDiff))
        {
          resetStepperSystem(1);
          angleDiff = fabsf(levelTarget.rotY - a->rotY);
          if (turnPeriod <= angleDiff)
          {
            f32 f = turnPeriod;
            do
            {
              angleDiff -= f;
            }
            while (f <= angleDiff);
          }
          while (angleDiff < (__repair_pin_0 = 0.0f))
          {
            angleDiff += RO(0x202FE8);
          }

          if ((angleDiff < RO(0x202FEC)) && (RO(0x202FF0) < angleDiff))
          {
            s->state = 2;
            s->target = a->unk24;
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x50, 10, 0, 2);
            do
            {
 do { (cam = &levelTarget)->rotY = a->rotY - RO(0x202FF4); } while (0);
              stepSpeed = RO(0x202FF8);
            }
            while (0);
            dir = 1;
          }
          else
            if ((angleDiff < RO(0x202FFC)) || (RO(0x203000) < angleDiff))
          {
            do
            {
              s->state = 2;
              s->target = a->unk24;
              queueEffectRequest(&levelTarget, &animSlotIndices, 0x50, 10, 0, 2);
            }
            while (0);
            do
            {
              (cam = &levelTarget)->rotY = a->rotY;
            }
            while (0);
            stepSpeed = RO(0x203004);
            dir = -1;
          }
          else
          {
            return;
          }
          s->dir = dir;
          v.x = 0.0f;
          v.y = 0.0f;
          v.z = stepSpeed;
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
            effectTargetTravel.x = xDiff;
            zDiff = z - cam->pos.z;
            effectTargetTravel.y = yDiff;
            out.z = z;
            cam->pos = out;
            effectTargetTravel.z = zDiff;
          }
        }
      }
    }
  }
}

