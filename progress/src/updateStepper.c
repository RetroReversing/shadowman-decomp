typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 p0[0xC]; s16 x, y, z; u16 h; } ObjInfo;
typedef struct { u8 p0[8]; s32 count; } Anim;
typedef struct { s32 frame; u8 p4[8]; s32 mode; Anim *anim; } Child;
typedef struct { s32 state; Vec3f pos; Vec3f a; Vec3f b; s32 down; s32 up; } StepperState;
typedef struct {
    u8 p0[0x24];
    Vec3f home;
    u8 p30[4];
    u8 unk34[0x24];
    Vec3f vel;
    ObjInfo *info;
    Child *child;
    StepperState *state;
    u8 p70[0xA];
    s16 unk7A;
} StepperObj;
typedef struct { u8 p0[8]; StepperObj *obj; u8 pC[8]; s16 unk14; } StepperArg;

void mtxMulPoint(f32, f32, f32, Vec3f *, void *);
f32 vecDistance(void *, Vec3f *);
void pushNearbyObjects(StepperObj *, f32);
u8 hasNearbyFlaggedObj(StepperObj *, f32);
void syncStepperChildFrame(StepperArg *);
void recordObjImpact(StepperObj *, s32);
void playPositionalSound(s32, Vec3f *, s32);
extern char stepperSoundOrigin[];
extern f32 gMotionStep;

#define RO(addr) (*(f32 *)(addr))

/* Stepper platform: rises and falls between its home point and its start
 * height, timed by the distance from the stepper sound position. Objects
 * near the platform are pushed while it moves. */
void updateStepper(StepperArg *arg)
{
    StepperObj *obj = arg->obj;
    StepperState *st = obj->state;
    Child *child = obj->child;
    Anim *anim = child->anim;

    if (st->state >= 4 && st->state <= 6) {
        if (arg->unk14 == 0xF1) {
            pushNearbyObjects(obj, 90000.0f);
        } else {
            pushNearbyObjects(obj, 40000.0f);
        }
    }
    switch (st->state) {
    case 0:
        syncStepperChildFrame(arg);
        mtxMulPoint(obj->info->x, obj->info->y - obj->info->h, obj->info->z, &st->pos, obj->unk34);
        st->pos.x += obj->vel.x;
        st->pos.y += obj->vel.y;
        st->pos.z += obj->vel.z;
        st->a = obj->home;
        st->b = obj->home;
        st->a.y += (obj->info->h / 2) * RO(0x203204);
        st->down = (st->a.y - st->b.y) * RO(0x203208);
        st->up = (st->a.y - st->b.y) * RO(0x20320C);
        st->state = 1;
        if (child->frame == anim->count - 1) {
            st->state = 3;
        }
        break;
    case 1:
        if (obj->unk7A == 1) {
            recordObjImpact(obj, 0x7F);
            st->state = 2;
        }
        break;
    case 2:
        if (child == NULL) {
            st->state = 3;
        } else if (child->frame == 0) {
            child->mode = 2;
        } else if (child->frame >= anim->count - 1) {
            st->state = 3;
        }
        break;
    case 3:
        if (vecDistance(stepperSoundOrigin, &st->pos) < RO(0x203210)) {
            if (arg->unk14 == 0xF1) {
                playPositionalSound(0x180, &obj->home, 0);
            }
            st->state = 4;
        }
        break;
    case 4:
        obj->home.y += st->down * gMotionStep;
        if (st->a.y <= obj->home.y) {
            obj->home.y = st->a.y;
            st->state = 5;
        }
        break;
    case 5:
        if (RO(0x203214) < vecDistance(stepperSoundOrigin, &st->pos)) {
            st->state = 6;
        }
        break;
    case 6:
        if (RO(0x203218) < vecDistance(stepperSoundOrigin, &st->pos) && !hasNearbyFlaggedObj(obj, 90000.0f)) {
            obj->home.y -= st->up * gMotionStep;
            if (obj->home.y <= st->b.y) {
                if (arg->unk14 == 0xF1) {
                    playPositionalSound(0x17F, &obj->home, 0);
                }
                obj->home.y = st->b.y;
                st->state = 3;
            }
        } else {
            st->state = 4;
        }
        break;
    }
    if (st->state < 1 || st->state > 3) {
        pushNearbyObjects(obj, 40000.0f);
    }
}
