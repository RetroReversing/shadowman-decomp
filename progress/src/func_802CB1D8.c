typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    u8 pad0[4];
    s16 state;
    u8 pad6[0x1C];
    s16 unk22;
    u8 pad24[0xC];
    struct { u8 pad[0x410]; f32 speed; } *anim;
} Player;
typedef struct { u8 pad[0x8C]; s32 hit; void *object; } Collision;
typedef struct { u8 pad[0x24]; Vec3 pos; f32 pad30; f32 matrix[3][3]; } Model;
extern s32 gInputFlags, D_800458C8, gFragDecaySteps, gSweepMesh, sweepHitFlag, sweepFilterFlags;
extern s32 slotObjects[];
extern Collision gSweepState;
extern Player animSlotIndices;
extern char levelTarget[], D_80075598[];
extern Vec3 stepperSoundOrigin;

void queueEffectRequest(void *, Player *, s32, s32, s32, s32);
void sweepSegmentAgainstMesh(Vec3 *, Vec3 *, f32);
f32 sweepLevelTargetPath(Vec3 *, Vec3 *, f32);
void updateLevelTargetSweep(void);
s32 isBlockingContactClear(void);
s32 isAimPathClear(void);
f32 getSweepObjectHeading(void *);
s32 checkStepperEffectClearance(void);
f32 sweepLevelTargetHeight(Vec3 *);
f32 probeAimClearance(Vec3 *);
f32 probeLevelTargetSweep(Vec3 *);
f32 probeTargetGround(Vec3 *);
f32 sweepOwnerTargetPath(void);

void func_802CB1D8(void) {
    Vec3 from, to;
    volatile Vec3 axis;
    Vec3 next;
    Vec3 *pos = &stepperSoundOrigin;
    s32 left, right;
    s32 *status;
    s32 flags;
    Player *player;

    left = (s32)sweepLevelTargetHeight(pos);
    right = (s32)probeAimClearance(pos);
    D_800458C8 += gFragDecaySteps;
    if (D_800458C8 >= 0x3D) {
        Vec3 *fromPtr = &from;
        f32 dy = *(f32 *)0x218684;
        f32 dz = *(f32 *)0x218688;
        f32 (*matrix)[3] = (f32 (*)[3])((u8 *)pos + 0x10);
        Model *model;
        f32 zero, hit;
        void *object;

        from.x = 0.0f;
        from.y = dy;
        from.z = dz;
        to.x = fromPtr->y * matrix[0][1] + fromPtr->z * matrix[0][2];
        to.y = fromPtr->y * matrix[1][1] + fromPtr->z * matrix[1][2];
        to.z = fromPtr->y * matrix[2][1] + fromPtr->z * matrix[2][2];
        model = (Model *)((u8 *)pos - 0x24);
        zero = from.x;
        to.x += model->pos.x;
        to.y += model->pos.y;
        to.z += model->pos.z;
        from = *pos;
        from.y += dy;
        D_800458C8 = 0;
        hit = sweepLevelTargetPath(&from, &to, 1.0f);
        gSweepMesh = gSweepState.hit;
        object = gSweepState.object;
        if (object && hit != zero) {
            *(f32 *)((u8 *)model + 0x1C) = getSweepObjectHeading(object);
        }
    }

    status = slotObjects;
    if (status[2]) left = 0;
    if (status[6]) right = 0;
    player = &animSlotIndices;
    if (player->state == 0x1A) {
        if (!left) queueEffectRequest(levelTarget, player, 0x3F, 0xA, 0x46, 2);
        if (!right) queueEffectRequest(levelTarget, player, 0x3E, 0xA, 0x46, 2);
    } else if (player->state == 0x3E) {
        if (right && left) queueEffectRequest(levelTarget, player, 0xA4, 0xA, 0x14, 2);
        if (!left) {
            if (sweepOwnerTargetPath() != 0.0f) {
                animSlotIndices.anim->speed = *(f32 *)0x21868C;
                queueEffectRequest(levelTarget, &animSlotIndices, 0x40, 0xA, 0x14, 2);
            } else {
                animSlotIndices.anim->speed = *(f32 *)0x218694;
                queueEffectRequest(levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
            }
        }
    } else if (player->state == 0x3F) {
        if (right) {
            if (left) {
                player->anim->speed = *(f32 *)0x218690;
                queueEffectRequest(levelTarget, player, 0xA5, 0xA, 0x14, 2);
            }
        } else {
            animSlotIndices.anim->speed = *(f32 *)0x218694;
            queueEffectRequest(levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
        }
    }

    updateLevelTargetSweep();
    if ((!left && !right) || !checkStepperEffectClearance()) {
        animSlotIndices.anim->speed = *(f32 *)0x218698;
        queueEffectRequest(levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
    }

    if (gInputFlags & 2) {
        typeof(player->anim) anim;
        f32 speed;
        player = &animSlotIndices;
        anim = player->anim;
        speed = *(f32 *)0x21869C;
        anim->speed = speed;
        if (sweepOwnerTargetPath() != 0.0f) {
            if (player->state == 0x3E) queueEffectRequest(levelTarget, player, 0x40, 0xA, 0, 2);
            else if (player->state == 0x3F) queueEffectRequest(levelTarget, player, 0x4A, 0xA, 0, 2);
            else queueEffectRequest(levelTarget, player, 0x49, 0xA, 0, 2);
        } else {
            player->anim->speed = speed;
            queueEffectRequest(levelTarget, player, 0x12, 0xA, 0x28, 2);
            player->unk22 = 0x40;
        }
    }

    if (gInputFlags & 1) {
        f32 (*matrix)[3] = (f32 (*)[3])(D_80075598 + 4);
        Vec3 *start = (Vec3 *)((u8 *)matrix - 0x10);
        Model *model = (Model *)((u8 *)matrix - 0x34);
        f32 z = *(f32 *)0x2186A0;
        axis.x = 0.0f;
        axis.y = 0.0f;
        axis.z = z;
        next.x = matrix[0][2] * z;
        next.y = matrix[1][2] * z;
        next.z = matrix[2][2] * z;
        next.x += model->pos.x;
        next.y += model->pos.y;
        next.z += model->pos.z;
        sweepFilterFlags = 3;
        sweepSegmentAgainstMesh(start, &next, 1.0f);
        if (!sweepHitFlag) {
            if (isAimPathClear() && isBlockingContactClear()) {
                queueEffectRequest(model, &animSlotIndices, 0x21, 0xA, 0x1E, 2);
            }
        } else if (isBlockingContactClear()) {
            if (animSlotIndices.state == 0x3E) queueEffectRequest(model, &animSlotIndices, 0x4B, 0xA, 0x1E, 2);
            else if (animSlotIndices.state == 0x3F) queueEffectRequest(model, &animSlotIndices, 0x4C, 0xA, 0x1E, 2);
            else queueEffectRequest(model, &animSlotIndices, 0x1B, 0xA, 0x1E, 2);
        }
    }

    flags = gInputFlags;
    if (flags & 4) {
        if (right && left) {
            if (probeLevelTargetSweep(&stepperSoundOrigin) != 0.0f) {
                queueEffectRequest((u8 *)&stepperSoundOrigin - 0x24, &animSlotIndices, 0x1C, 0xA, 0x28, 2);
            }
        }
    } else if ((flags & 8) && right && left) {
        if (probeTargetGround(&stepperSoundOrigin) != 0.0f) {
            queueEffectRequest((u8 *)&stepperSoundOrigin - 0x24, &animSlotIndices, 0x1D, 0xA, 0x28, 2);
        }
    }
}
