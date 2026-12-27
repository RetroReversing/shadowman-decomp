typedef struct { f32 x, y, z; } V3;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x10];
    f32 rotY;
    f32 pad20;
    V3 pos;
    f32 pad30;
    f32 mtx[3][3];
    u8 pad58[0x26];
    u16 flags;
} Obj802C1034;

typedef struct {
    u8 pad0[8];
    Obj802C1034 *obj;
    u8 padC[8];
    s16 id;
} Arg802C1034;

extern f32 sqrtf(f32, f32);
extern f32 fabsf(f32);
extern f64 atan2Double(f64, f64);
extern void sendPulseRequest(void);
extern s32 requestDmaSync(void *);
extern void applyActorScale(void *);
extern void updateSkeletonPose(void *, void *);
extern void updateActiveCamera(void);
extern s32 slotPhase;
extern s32 savedSlotValue;
extern s32 slotBaseValue;
extern f32 D_80044E9C;
extern s32 D_80045678;
extern s32 D_8004567C;
extern V3 D_80045680;
extern s8 D_80072D0C;
extern u8 animSlotIndices[];
extern Obj802C1034 levelTarget;
extern f32 D_8007BDA0;
extern void *gStepperObj;
extern u8 gMenuState[];

static inline void mtxmul(V3 *out, f32 (*m)[3], V3 *v) {
    out->x = v->x * m[0][0] + v->y * m[0][1] + v->z * m[0][2];
    out->y = v->x * m[1][0] + v->y * m[1][1] + v->z * m[1][2];
    out->z = v->x * m[2][0] + v->y * m[2][1] + v->z * m[2][2];
}

/* Aims the camera target at an actor when the actor is in view and the camera is close to its side angle. */
void aimCameraAtActor(Arg802C1034 *trigger) {
    V3 *__base_D_80045680;
    V3 delta;
    V3 ray;
    V3 offset;
    Obj802C1034 *actor;
    Obj802C1034 *target;
    f32 angleDiff;
    f32 halfTurn;
    s32 prevMode;
    s16 actorId;

    actorId = trigger->id;
    if (actorId != D_8004567C) return;
    if (savedSlotValue >= 3) return;
    actor = trigger->obj;
    if (actorId == 0x27 && (actor->flags & 0x1000)) return;
    __base_D_80045680 = &D_80045680;
    mtxmul(&offset, actor->mtx, __base_D_80045680);
    target = &levelTarget;
    delta.x = actor->pos.x + offset.x - target->pos.x;
    delta.y = actor->pos.y + offset.y - target->pos.y;
    delta.z = actor->pos.z + offset.z - target->pos.z;
    if (!(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z <= *(f32 *)0x218288)) return;
    delta.x = actor->x - target->pos.x;
    delta.z = actor->z - target->pos.z;
    ray.y = sqrtf(delta.x, delta.z) * *(f32 *)0x21828C;
    angleDiff = fabsf(target->rotY - ray.y);
    halfTurn = *(f32 *)0x218290;
    if (halfTurn < angleDiff) angleDiff -= halfTurn;
    if (angleDiff < D_80044E9C || halfTurn - D_80044E9C < angleDiff) {
        D_80045678 = 1;
        gStepperObj = trigger;
        requestDmaSync(gMenuState);
        sendPulseRequest();
        if (D_8004567C == 0x220) {
            target->rotY = actor->rotY - *(f32 *)0x218294;
            target->pos.x = actor->pos.x + offset.x;
            target->pos.y = actor->pos.y + offset.y;
            D_80072D0C = 0;
            target->pos.z = actor->pos.z + offset.z;
            return;
        }
        prevMode = savedSlotValue;
        slotPhase = 1;
        savedSlotValue = 5;
        slotBaseValue = prevMode;
        if (D_8004567C == 0x221) {
            target->pos.x = actor->pos.x + offset.x;
            target->pos.z = actor->pos.z + offset.z;
            applyActorScale(target);
            updateSkeletonPose(target, animSlotIndices);
            savedSlotValue = 8;
        } else {
            if (D_8004567C != 0x206) {
                target->pos.x = actor->pos.x + offset.x;
                target->pos.z = actor->pos.z + offset.z;
            }
            delta.x = actor->x - target->pos.x;
            delta.z = actor->z - target->pos.z;
            target->rotY = atan2Double(delta.x, delta.z) * *(f64 *)0x218298;
            target->rotY = target->rotY + D_8007BDA0;
            applyActorScale(target);
            updateSkeletonPose(target, animSlotIndices);
        }
        updateActiveCamera();
    }
}
