typedef struct { f32 x, y, z; } Vec;
typedef struct { s32 unk0; Vec pos; u8 pad10[0x24]; } PathNode;
typedef struct { u8 pad0[0x24]; Vec pos; } MotionObj;
typedef struct {
    u8 pad00[0x0C];
    s16 *pathList;
    u8 pad10[0x60];
    Vec pos;
    u8 pad7C[0x18];
    u16 pathRow;
    u16 lastCol;
    u8 pad98[2];
    u16 sequenceStep;
    u8 pad9C[2];
    s16 sequenceCode;
    s16 targetSlot;
    u16 sequenceParam;
    u8 padA4[0x1C];
    f32 pendingTrigger;
} PlayerActor;

extern PlayerActor *gPlayerActor;
extern u16 playerSequence[][3];
extern PathNode *pathNodeArray;
extern MotionObj *gPlayerMotion;
extern u16 farPathCol;
extern u8 currentPathRow;
extern u16 nearPathCol;
extern s32 randomInt(void);
extern void updatePathTargets(void);
extern s32 playerWithinRange(f32);
extern s32 requestPlayerTargetChangeDefault(s32, s32);

/* Advances the player's path sequence by one step: loads the step code and its
   two parameters, resolves the target path node, and runs the action for that code. */
void stepPlayerSequence(void) {
    u16 nextCode;
    s32 code;
    s16 n;

    nextCode = playerSequence[gPlayerActor->sequenceStep][0];
    gPlayerActor->sequenceCode = nextCode;
    if ((s16) nextCode == -1) {
        gPlayerActor->sequenceStep = 0;
        gPlayerActor->sequenceCode = playerSequence[0][0];
    }
    gPlayerActor->targetSlot = playerSequence[gPlayerActor->sequenceStep][1];
    gPlayerActor->sequenceParam = playerSequence[gPlayerActor->sequenceStep][2];
    code = gPlayerActor->sequenceCode;
    gPlayerActor->sequenceStep = gPlayerActor->sequenceStep + 1;
    if ((u32) code >= 6U) {
        return;
    }
    switch (code) {
    case 0:
        if (gPlayerActor->pendingTrigger != 0.0f) {
            gPlayerActor->targetSlot = 0x61;
        }
        if (gPlayerActor->targetSlot == 0x61) {
            gPlayerActor->targetSlot = farPathCol;
        }
        if (gPlayerActor->targetSlot == 0x60) {
            gPlayerActor->targetSlot = nearPathCol;
        }
        if (gPlayerActor->targetSlot == 0x62) {
            gPlayerActor->targetSlot = randomInt() % 3;
            if (gPlayerActor->targetSlot >= 3) {
                gPlayerActor->targetSlot = 0;
            }
        }
{s16 *p = gPlayerActor->pathList; gPlayerActor->lastCol = gPlayerActor->targetSlot; p += gPlayerActor->targetSlot; p += gPlayerActor->pathRow * 4; n = *p;}
        gPlayerActor->pos.x = pathNodeArray[n].pos.x;
        gPlayerActor->pos.y = pathNodeArray[n].pos.y;
        gPlayerActor->pos.z = pathNodeArray[n].pos.z;
        if (gPlayerActor->targetSlot != farPathCol) {
            break;
        }
        if (gPlayerActor->lastCol != nearPathCol) {
            break;
        }
        if ((u8) playerWithinRange(500.0f) == 1) {
            gPlayerActor->sequenceCode = -1;
            break;
        }
        break;
    case 5:
        if (gPlayerActor->pendingTrigger != 0.0f) {
            gPlayerActor->sequenceCode = -1;
        }
    case 1:
    case 2:
    case 3:
        updatePathTargets();
        break;
    case 4:
        if (gPlayerActor->pendingTrigger != 0.0f) {
            gPlayerActor->targetSlot = 0x63;
        }
        if (gPlayerActor->targetSlot == 0x63) {
            gPlayerActor->targetSlot = currentPathRow;
        }
        if (gPlayerActor->targetSlot == 0x62) {
            gPlayerActor->targetSlot = randomInt() % 3;
            if (gPlayerActor->targetSlot >= 3) {
                gPlayerActor->targetSlot = 0;
            }
        }
        updatePathTargets();
{gPlayerActor->pathRow = gPlayerActor->targetSlot; s16 *p = gPlayerActor->pathList; p += gPlayerActor->lastCol; p += gPlayerActor->pathRow * 4; n = *p;}
        gPlayerActor->pos.x = gPlayerMotion->pos.x;
        gPlayerActor->pos.z = gPlayerMotion->pos.z;
        gPlayerActor->pos.y = pathNodeArray[n].pos.y;
        {
            u8 selected = currentPathRow;
            if (gPlayerActor->targetSlot == selected &&
                gPlayerActor->pathRow == currentPathRow &&
                (u8)playerWithinRange(500.0f) == 1) {
                gPlayerActor->sequenceCode = -1;
            } else {
                requestPlayerTargetChangeDefault(5, 100);
            }
        }
        break;
    }
    return;
}
