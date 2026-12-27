typedef struct {
    u8 pad0[4];
    s16 state;
    u8 pad6[0x10];
    s16 frame;
    u8 pad18[0x16];
    s16 duration;
} C7ABC_State;

typedef struct {
    u8 pad0[0x1C];
    s32 id;
    u8 pad20[4];
    u8 *object;
} C7ABC_Entry;

typedef struct {
    f32 x, y, z;
} C7ABC_Vec;

extern s32 gInputFlags;
extern u8 slotObjects[];
extern u8 gTargetEffectState[];
extern u8 sweepContacts[];
extern s32 sweepHitFlag;
extern s32 sweepFilterFlags;
extern C7ABC_State animSlotIndices;
extern u8 levelTarget[];
extern u8 stepperSoundOrigin[];
extern f32 D_8007559C[][3];
extern s32 gLevelTargetReady;

s32 musicCueReached(void);
void func_80109DB4(s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void sweepSegmentAgainstMesh(void *, C7ABC_Vec *, f32);
void dispatchSlotHandler(s32, s32);
void spawnEffectInstance(f32, C7ABC_State *, s32, s32);
void startEffectSlot(s32, s32);
void updateLevelTargetSweep(void);
s32 isBlockingContactClear(void);
s32 isAimPathClear(void);
f32 sweepLevelTargetHeight(void *);
f32 probeAimClearance(void *);

/* Checks the stick and lock flags to queue aim-related effects for the player, and fires exit effects while the input is held. */ void updateAimEffects(void)
{
    s32 horiz, vert, i;
    s16 state;
    u8 *actor;
    u8 *inputFlags, *loopFlags, *exitFlags;
    u8 *entryTable;
    u8 *playerActor;
    C7ABC_State *earlyAnim, *loopAnim, *exitAnim;
    u8 *entry;
    C7ABC_Vec input, output;
    f32 (*matrix)[3];
    f32 y, z;
    f32 pitch, blend;

    horiz = (s32)sweepLevelTargetHeight(stepperSoundOrigin);
    vert = (s32)probeAimClearance(stepperSoundOrigin);
    inputFlags = slotObjects;
    if (*(s32 *)(inputFlags + 8) != 0)
        horiz = 0;
    if (*(s32 *)(inputFlags + 0x18) != 0)
        vert = 0;
    playerActor = stepperSoundOrigin - 0x24;
    if (*(f32 *)(playerActor + 0x10) < 0.0f && gLevelTargetReady != 0)
        queueEffectRequest(playerActor, &animSlotIndices, 0x2B, 0xA, 0x32, 2);

    if (animSlotIndices.duration >= 0x10) {
        if (horiz == 0 && vert == 0) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
            return;
        }
        state = animSlotIndices.state;
        if (state == 0x17) {
            if (horiz == 0) {
                queueEffectRequest(levelTarget, &animSlotIndices, 0x19, animSlotIndices.frame, 0x28, 2);
            } else if (vert == 0) {
                queueEffectRequest(levelTarget, &animSlotIndices, 0x18, animSlotIndices.frame, 0x28, 2);
            }
        } else if (state == 0x18) {
            if (horiz == 0) {
                queueEffectRequest(levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
                return;
            }
        } else if (state == 0x19) {
            if (vert == 0) {
                queueEffectRequest(levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
                return;
            }
        }
        updateLevelTargetSweep();
        entryTable = sweepContacts;
        if (*(s16 *)(entryTable + 0x11E) != 0) {
            i = 0;
            loopFlags = gTargetEffectState;
            loopAnim = &animSlotIndices;
            entry = entryTable + 0x108;
            pitch = 30.0f;
            blend = 15.0f;
            loop_goto_1:
            {
                C7ABC_Entry *slot = (C7ABC_Entry *)entry;
                if (slot->id == -1 || slot->object == NULL)
                    goto loop_goto_end_1;
                if (slot->object[1] & 0x20) {
                    if (*(s32 *)(loopFlags + 0x14) & 1) {
                        startEffectSlot(1, 9);
                        startEffectSlot(1, 0xD);
                        startEffectSlot(1, 7);
                        startEffectSlot(1, 0xB);
                    } else {
                        if (musicCueReached() == 0) {
                            func_80109DB4(0);
                            dispatchSlotHandler(1, -1000);
                        }
                        spawnEffectInstance(pitch, loopAnim, 9, 0);
                        spawnEffectInstance(pitch, loopAnim, 0xD, 0);
                        spawnEffectInstance(blend, loopAnim, 7, 0);
                        spawnEffectInstance(blend, loopAnim, 0xB, 0);
                        queueEffectRequest(levelTarget, loopAnim, 0x12, 0xA, 0x28, 2);
                        return;
                    }
                }
                entry += 0xC;
                i++;
            }
            if (i < 5)
            {
                goto loop_goto_1;
            }
            loop_goto_end_1:;
        }
    }

    if (gInputFlags & 1) {
        exitAnim = &animSlotIndices;
        if (exitAnim->duration >= 2) {
            C7ABC_Vec *v = &input;
            matrix = D_8007559C;
            input.x = 0.0f;
            input.y = 0.0f;
            input.z = 64.0f;
            y = v->y;
            z = v->z;
            output.x = y * matrix[0][1] + z * matrix[0][2];
            output.y = y * matrix[1][1] + z * matrix[1][2];
            output.z = y * matrix[2][1] + z * matrix[2][2];
            actor = (u8 *)matrix - 0x34;
            sweepFilterFlags = 3;
            output.x += *(f32 *)(actor + 0x24);
            output.y += *(f32 *)(actor + 0x28);
            output.z += *(f32 *)(actor + 0x2C);
            sweepSegmentAgainstMesh((u8 *)matrix - 0x10, &output, 1.0f);
            if (sweepHitFlag == 0) {
                if (isAimPathClear() && isBlockingContactClear())
                    queueEffectRequest(actor, exitAnim, 0x21, 0xA, 0x1E, 2);
            } else if (isAimPathClear() && isBlockingContactClear()) {
                exitFlags = slotObjects;
                if (*(s32 *)(exitFlags + 8) != 0)
                    queueEffectRequest(actor, exitAnim, 0x4C, 0xA, 0x1E, 2);
                else if (*(s32 *)(exitFlags + 0x18) != 0)
                    queueEffectRequest(actor, exitAnim, 0x4B, 0xA, 0x1E, 2);
                else
                    queueEffectRequest(actor, exitAnim, 0x1B, 0xA, 0x1E, 2);
            }
        }
    }
}
