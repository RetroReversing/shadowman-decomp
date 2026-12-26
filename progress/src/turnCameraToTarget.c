#define CF(addr) (*(f32 *)(addr))
#define CD(addr) (*(f64 *)(addr))
#define ACT gPlayerActor
#define CAM gPlayerMotion
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec;
typedef struct 
{
  u8 pad0[0x39];
  u8 request;
  u8 pad3A[0x56];
  u16 phase;
  u16 direction;
  u8 pad94[0xC];
  s16 timer;
  u8 padA2[0x26];
  Vec target;
} Actor;
typedef struct 
{
  u8 pad0[0x18];
  f32 pitch;
  f32 yaw;
  u8 pad20[4];
  Vec pos;
} Camera;
extern Actor *gPlayerActor;
extern Camera *gPlayerMotion;
extern f64 fabs(f64);
f32 func_80236880(Vec *, Vec *);
f32 func_802368F0(Vec *, Vec *);
void setPlayerState(u8);
f32 sqDistanceWithin(f32, f32, f32, f32, f32, f32, f32);
void func_80270E0C(f32);
void func_80271F88(s32, s32);
s32 func_80271FAC(s32, s32, s32);
void func_8027F9B0(void);
static inline void turn(s32 side, s8 dir)
{
  func_80271FAC(side, -1, 50);
  ACT->direction = dir;
}
/* Steers the camera toward the locked target: turns the player left or right and sets the camera pitch to face it. */
void turnCameraToTarget(s32 left, s32 center, s32 right)
{
  f32 yaw;
  f32 pitch;
  f32 delta;
  f32 step;
  f64 magnitude;
  Vec target;
  if (ACT->phase == 1)
  {
    if (sqDistanceWithin(ACT->target.x, ACT->target.y, ACT->target.z, CAM->pos.x, CAM->pos.y, CAM->pos.z, 100.0f) != -1.0f)
    {
      setPlayerState(3);
      return;
    }
    if ((--ACT->timer) <= 0)
    {
      ACT->phase = 2;
      goto reset;
    }
  }
  else
    if (ACT->phase == 2)
  {
    if ((--ACT->timer) <= 0)
    {
      func_80271F88(4, 0x96);
      CAM->pitch = 0.0f;
      setPlayerState(0x14);
      reset:
      func_8027F9B0();

    }
  }
  if (ACT->request)
  {
    setPlayerState(3);
  }
  if (ACT->direction == 2) {
    target.x = ACT->target.x;
    target.y = ACT->target.y;
    target.z = ACT->target.z;
    yaw = func_80236880(&CAM->pos, &target);
    pitch = func_802368F0(&CAM->pos, &target);
    if (yaw < 0.0f) {
      yaw += 360.0f;
    }
    if (yaw > 360.0f) {
      yaw -= 360.0f;
    }
    delta = CAM->yaw - yaw;
    CAM->pitch = pitch;
    magnitude = fabs(delta);
    if (magnitude > 180.0) {
      if (360.0 - magnitude > 20.0) {
        if (delta < 0.0f) {
          turn(left, 1);
        } else {
          turn(right, 3);
        }
      }
    } else if (magnitude > 20.0) {
      if (delta < 0.0f) {
        turn(right, 3);
      } else {
        turn(left, 1);
      }
    }
  } else if (ACT->direction == 1) {
    if (ACT->phase == 1) {
      func_80270E0C(-2.0f);
    } else {
      func_80270E0C(-2.5f);
    }
    target.x = ACT->target.x;
    target.y = ACT->target.y;
    target.z = ACT->target.z;
    yaw = func_80236880(&CAM->pos, &target);
    pitch = func_802368F0(&CAM->pos, &target);
    if (yaw < 0.0f) {
      yaw += 360.0f;
    }
    if (yaw > 360.0f) {
      yaw -= 360.0f;
    }
    delta = CAM->yaw - yaw;
    CAM->pitch = pitch;
    magnitude = fabs(delta);
    if (magnitude > 180.0) {
      if (360.0 - magnitude < 20.0) {
        turn(center, 2);
      } else if (delta >= 0.0f) {
        turn(right, 3);
      }
    } else if (magnitude < 20.0) {
        turn(center, 2);
    } else if (delta < 0.0f) {
        turn(right, 3);
    }
  } else if (ACT->direction == 3) {
    if (ACT->phase == 1) {
      func_80270E0C(2.0f);
    } else {
      func_80270E0C(2.5f);
    }
    target.x = ACT->target.x;
    target.y = ACT->target.y;
    target.z = ACT->target.z;
    yaw = func_80236880(&CAM->pos, &target);
    CAM->pitch = func_802368F0(&CAM->pos, &target);
    if (yaw < 0.0f) {
      yaw += 360.0f;
    }
    if (yaw > 360.0f) {
      yaw -= 360.0f;
    }
    delta = CAM->yaw - yaw;
    magnitude = fabs(delta);
    if (magnitude > 180.0) {
      if (360.0 - magnitude < 20.0) {
        turn(center, 2);
      } else if (delta < 0.0f) {
        turn(left, 1);
      }
    } else if (magnitude < 20.0) {
        turn(center, 2);
    } else if (delta >= 0.0f) {
        turn(left, 1);
    }
  }
}
