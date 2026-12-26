s32 playPositionalSound(s32, void *, s32);
f32 vecDistance(void *, void *);
void pushNearbyObjects(void *, f32);
extern s32 gFragTimeSteps[];
extern s32 currentLevel;
extern s32 stepperSoundPos;

typedef struct { s32 state; f32 target; s32 rising; s32 timer; } Rec8024EE04;
typedef struct { u8 pad0[0x1C]; f32 y; u8 pad20[4]; u8 pos[0x48]; Rec8024EE04 *rec; u8 pad70[0xA]; s16 unk7A; } Obj8024EE04;
typedef struct { u8 pad0[0x28]; u8 kind; } Info8024EE04;
typedef struct { u8 pad0[8]; Obj8024EE04 *obj; Info8024EE04 *info; u8 pad10[4]; s16 unk14; } Arg8024EE04;

#define KF(a) (*(f32 *)(a))

/* Moves a stepper platform toward its target height, plays arrival and start sounds for nearby players, and pushes nearby objects while it moves. */ void updateStepperPlatform(Arg8024EE04 *arg0)
{
  Obj8024EE04 *obj = arg0->obj;
  u8 *pos = obj->pos;
  Rec8024EE04 *rec = obj->rec;
  f32 dist = vecDistance(&stepperSoundPos, pos);
  Info8024EE04 *info = arg0->info;

  switch (rec->state) {
  case 0:
    break;
  case 2:
    if (rec->timer <= 0 && KF(0x2030C8) < dist) {
      if (obj->unk7A == 0 || arg0->unk14 != 0x1D1) {
        rec->timer = 0;
        rec->state = 3;
        if (info->kind == 3) {
          playPositionalSound(0x14C, pos, 0);
        } else {
          switch (currentLevel) {
          case 1:
          case 3:
          case 0x11:
          case 0x13:
            break;
          default:
            playPositionalSound(0x154, obj->pos, 0);
            break;
          }
        }
        break;
      }
      rec->state = 5;
    }
    rec->timer -= gFragTimeSteps[1];
    if (rec->rising != 0) {
      if (obj->y - rec->target < KF(0x2030CC)) {
        obj->y += gFragVelocityScale * KF(0x2030D0);
      }
    } else {
      if (KF(0x2030D4) < obj->y - rec->target) {
        obj->y -= gFragVelocityScale * KF(0x2030D8);
      }
    }
    break;
  case 3:
    if (rec->timer > 0) {
      rec->state = 2;
    }
    if (obj->y > rec->target) {
      obj->y -= gFragVelocityScale * KF(0x2030DC);
      if (obj->y <= rec->target) {
        obj->y = rec->target;
        rec->state = 0;
        switch (currentLevel) {
        case 1:
        case 3:
        case 0x11:
        case 0x13:
          playPositionalSound(info->kind != 2 ? 0x167 : 0x1C3, obj->pos, 0);
          break;
        }
      }
    } else if (obj->y <= rec->target) {
      obj->y += gFragVelocityScale * KF(0x2030E0);
      if (rec->target <= obj->y) {
        obj->y = rec->target;
        rec->state = 0;
        switch (currentLevel) {
        case 1:
        case 3:
        case 0x11:
        case 0x13:
          playPositionalSound(info->kind != 2 ? 0x167 : 0x1C3, obj->pos, 0);
          break;
        }
      }
    }
    break;
  }
  if (rec->state != 0) {
    pushNearbyObjects(obj, 40000.0f);
  }
}
