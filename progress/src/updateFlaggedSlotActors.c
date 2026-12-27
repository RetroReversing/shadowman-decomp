typedef struct { f32 x, y, z; } Vec3_BD98;
typedef struct { u8 pad0[0x18]; u16 flags; } ModelInfo_BD98;
typedef struct { u8 pad0[0xC]; ModelInfo_BD98 *info; } Model_BD98;
typedef struct {
    u8 pad00[0xC];
    Vec3_BD98 motion;
    u8 pad18[4];
    f32 yaw;
    u8 pad20[4];
    Vec3_BD98 position;
    u8 pad30[0x58];
    Model_BD98 *model;
} Actor_BD98;
typedef struct { Actor_BD98 *actor; s32 active; s32 extra; } ActorSlot_BD98;
typedef struct { s32 enabled; u8 pad4[0x12]; s16 count; u8 pad18[8]; ActorSlot_BD98 slots[5]; } SlotList_BD98;
typedef struct { u8 pad0[0x370]; SlotList_BD98 list; } World_BD98;
typedef struct { u8 pad0[8]; s32 unk8; u8 padC[0xC]; s32 unk18; } Mode_BD98;
typedef struct { u8 pad0[0x78]; s32 hit; u8 pad7C[0x1C]; Model_BD98 *model; } Trace_BD98;
typedef struct { u8 pad0[0x22]; s16 unk22; } Anim_BD98;
typedef struct { f32 x, y; } Pair_BD98;

extern World_BD98 sweepContacts;
extern s32 D_80044E90;
extern Mode_BD98 slotObjects;
extern Trace_BD98 gSweepState;
extern Anim_BD98 animSlotIndices;
extern Actor_BD98 levelTarget;
extern f32 levelTargetDistance;
extern Vec3_BD98 effectTargetTravel;
extern s32 effectSide;
extern Actor_BD98 *followActor;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void sweepSegmentFiltered(Vec3_BD98 *, Vec3_BD98 *, f32);
void updateLevelTargetFollow(void);
double sqrt(double);
#define SQ(x) ((x) * (x))

/* Walks the actor slot list and, for the first flagged actor, moves the player along it, reverting the move if the new spot is blocked. */ void updateFlaggedSlotActors(void)
{
    Vec3_BD98 oldPos;
    Vec3_BD98 testPos;
    Vec3_BD98 oldMotion;
    Actor_BD98 *player;
    Actor_BD98 *actor;
    SlotList_BD98 *list;
    s32 i;
    f32 dist;
    f32 movedSq;
    f32 angle;
    f32 yaw;

    if (!sweepContacts.list.enabled || !sweepContacts.list.count || D_80044E90) {
        return;
    }
    player = &levelTarget;
    list = &sweepContacts.list;
    for (i = 0; i < 5; i++) {
        if (!list->slots[i].active) {
            return;
        }
        if (list->slots[i].actor == NULL) {
            continue;
        }
        actor = list->slots[i].actor;
        if (actor->model->info->flags & 2) {
            oldMotion = player->motion;
            player->motion.x = 0;
            player->motion.y = 0;
            player->motion.z = 0;
            if (slotObjects.unk8 == 0) {
                if (slotObjects.unk18 == 0) {
                    queueEffectRequest(player, &animSlotIndices, 0x53, 0xA, 0x19, 2);
                } else {
                    queueEffectRequest(player, &animSlotIndices, 0x55, 0xA, 0x19, 2);
                }
            } else if (slotObjects.unk18 == 0) {
                queueEffectRequest(player, &animSlotIndices, 0x54, 0xA, 0x19, 2);
            }
            dist = sqrt(SQ(player->position.x - actor->position.x) + SQ(player->position.y - actor->position.y) + SQ(player->position.z - actor->position.z));
            yaw = actor->yaw;
            angle = player->yaw - yaw;
            while (angle < 0.0f) {
                angle += 360.0f;
            }
            while (angle >= 360.0f) {
                angle -= 360.0f;
            }
            if (angle > 90.0f && angle < 270.0f) {
                effectSide = -1;
                player->yaw = actor->yaw + 180.0f;
            } else {
                effectSide = 1;
                player->yaw = actor->yaw;
            }
            levelTargetDistance = dist;
            followActor = actor;
            oldPos = player->position;
            updateLevelTargetFollow();
            effectTargetTravel.x = player->position.x - oldPos.x;
            effectTargetTravel.y = player->position.y - oldPos.y;
            effectTargetTravel.z = player->position.z - oldPos.z;
            movedSq = SQ(effectTargetTravel.x) + SQ(effectTargetTravel.z);
            if (movedSq > 10000.0f) {
                levelTargetDistance = -dist;
                followActor = actor;
                updateLevelTargetFollow();
                effectTargetTravel.x = player->position.x - oldPos.x;
                effectTargetTravel.y = player->position.y - oldPos.y;
                effectTargetTravel.z = player->position.z - oldPos.z;
                if (movedSq < SQ(effectTargetTravel.x) + SQ(effectTargetTravel.z)) {
                    levelTargetDistance = dist;
                    followActor = actor;
                    updateLevelTargetFollow();
                    effectTargetTravel.x = player->position.x - oldPos.x;
                    effectTargetTravel.y = player->position.y - oldPos.y;
                    effectTargetTravel.z = player->position.z - oldPos.z;
                }
                if (SQ(effectTargetTravel.x) + SQ(effectTargetTravel.z) > 250000.0f) {
                    followActor = NULL;
                    queueEffectRequest(player, &animSlotIndices, 0x12, 0xA, 0x19, 2);
                    animSlotIndices.unk22 = 0x4A;
                    player->position = oldPos;
                    player->motion = oldMotion;
                    return;
                }
            }
            sweepSegmentFiltered(&oldPos, &levelTarget.position, 1.0f);
            if (gSweepState.hit) {
                followActor = NULL;
                queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x19, 2);
                animSlotIndices.unk22 = 0x4A;
                levelTarget.position = oldPos;
                return;
            }
            testPos = levelTarget.position;
{ f32 y = testPos.y + 127.0f; testPos.x += 2.0f; testPos.z += 2.0f; testPos.y = y + 150.0f; }
            sweepSegmentFiltered(&levelTarget.position, &testPos, 5.0f);
            if (!gSweepState.hit || gSweepState.model != followActor->model) {
                followActor = NULL;
                queueEffectRequest(player, &animSlotIndices, 0x12, 0xA, 0x19, 2);
                animSlotIndices.unk22 = 0x4A;
                levelTarget.position = oldPos;
            }
            return;
        }
    }
}
