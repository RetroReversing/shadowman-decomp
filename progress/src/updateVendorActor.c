typedef struct {
    u8 pad00[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x24 - 0x20];
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 pad30[0x34 - 0x30];
    f32 unk34[9];
    u8 pad58[0x6C - 0x58];
    s32 *unk6C;
    u8 pad70[0x7A - 0x70];
    s16 unk7A;
} Actor;
typedef struct {
    u8 pad00[8];
    Actor *unk8;
    u8 *unkC;
} Arg;

s32 queueSoundWithPan();
s32 musicCueReached();
s32 playPositionalSound();
s32 applyActorScale();
s32 updateSkeletonPose();
s32 queueEffectRequest();
s32 setSlotPlacement();
s32 *spawnObjectFromDef();
s32 updateActiveCamera();
s32 getOverlayStateWord();
s32 dispatchSlotHandler();
s32 setGameFlag();
s32 gameFlagIsSet();
s32 spawnParticleWithLimits();
s32 resetStepperSystem();
extern u8 D_203AEC[];
extern s32 gInputPressed;
extern s32 slotPhase;
extern s32 savedSlotValue;
extern s32 slotBaseValue;
extern Actor animSlotIndices;
extern Actor levelTarget;
extern s32 D_80075AA4;
extern u8 D_8007DB9B;

#define K_202EC4 (*(f32 *)0x202EC4)
#define K_202EC8 (*(f32 *)0x202EC8)
#define K_202ECC (*(f32 *)0x202ECC)
#define K_202ED0 (*(f32 *)0x202ED0)
#define K_202ED4 (*(f32 *)0x202ED4)

/* Spawns the actor's object once, then reacts when the player (levelTarget) is near: on the action button it grants the flag-gated item for 100 of stat 8 or shows a refusal message, and inside the inner radius it counts and shows a one-time message. */ /* Vendor actor: once per instance it spawns its object, and when the player is close and presses the action button it sells a flag-gated item for 100 stat points, otherwise it shows the message for owned or unaffordable items. */ void updateVendorActor(Arg *ctx)
{
    Actor *actor;
    Actor *anchor;
    s32 *stateWord;
    f32 *offsetPtr;
    f32 *mtx;
    f32 localOffset[3];
    f32 spawnPos[3];
    f32 pushOffset[3];
    f32 worldXa;
    f32 worldYa;
    f32 worldZa;
    f32 worldX;
    f32 localY;
    f32 localZ;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 distSq;
    u16 flagIdx;


    actor = ctx->unk8;
    stateWord = actor->unk6C;
    if (*stateWord == 0) {
        *stateWord = 1;
        if (gameFlagIsSet(actor->unk7A + 0x22) != 0) {
            localOffset[0] = 0.0f;
            localOffset[1] = K_202EC4;
            localOffset[2] = K_202EC8;
            offsetPtr = localOffset;
            localY = offsetPtr[1];
            localZ = offsetPtr[2];
            mtx = actor->unk34;
            worldXa = (localY * mtx[1]) + (localZ * mtx[2]);
            spawnPos[0] = worldXa;
            worldYa = (localY * mtx[4]) + (localZ * mtx[5]);
            spawnPos[1] = worldYa;
            worldZa = (localY * mtx[7]) + (localZ * mtx[8]);
            spawnPos[2] = worldZa;
            spawnPos[0] = worldXa + ((f32 *)actor)[0];
            spawnPos[1] = worldYa + ((f32 *)actor)[1];
            spawnPos[2] = worldZa + ((f32 *)actor)[2];
            *(s32 **)((s8 *)spawnObjectFromDef(spawnPos, &actor->unk18, 5, 0, 0, D_203AEC) + 0xC) = (s32 *)(D_203AEC - 0xDC);
        }
    }

    anchor = &levelTarget;
    dx = actor->unk24 - anchor->unk24;
    dy = actor->unk28 - anchor->unk28;
    dz = actor->unk2C - anchor->unk2C;
    distSq = (dx * dx + dy * dy) + dz * dz;
    if (musicCueReached() != 0) {
        return;
    }
    if ((gInputPressed & 0x400) && (D_8007DB9B == 0)) {
        if (getOverlayStateWord(0) == 0x2710) {
            return;
        }
        flagIdx = (u16)actor->unk7A;
        if ((u32)(flagIdx - 1) >= 5U) {
            return;
        }
        if (distSq < K_202ECC) {
            if (gameFlagIsSet((s16)flagIdx + 0x22) != 0) {
                queueSoundWithPan(0x55, 0x3F, 0x7FFF);
            } else if (getOverlayStateWord(8) >= 0x64) {
                pushOffset[0] = 0.0f;
                pushOffset[1] = 0.0f;
                pushOffset[2] = K_202ED0;
                setGameFlag(actor->unk7A + 0x22);
                dispatchSlotHandler(8, -0x64);
                dispatchSlotHandler(0, 0x3E8);
                dispatchSlotHandler(1, 0x2710);
                spawnParticleWithLimits(&actor->unk24);
                resetStepperSystem(1);
                queueSoundWithPan(0x54, 0x3F, 0x7FFF);
                playPositionalSound(0x17A, &anchor->unk24, 0);
                slotPhase = 1;
                slotBaseValue = savedSlotValue;
                savedSlotValue = 5;
                mtx = actor->unk34;
                worldX = (pushOffset[0] * mtx[0]) + (pushOffset[1] * mtx[1]) + (pushOffset[2] * mtx[2]);
                localOffset[0] = worldX;
                offsetPtr = localOffset;
                offsetPtr[1] = (pushOffset[0] * mtx[3]) + (pushOffset[1] * mtx[4]) + (pushOffset[2] * mtx[5]);
                offsetPtr[2] = (pushOffset[0] * mtx[6]) + (pushOffset[1] * mtx[7]) + (pushOffset[2] * mtx[8]);
                anchor->unk24 = actor->unk24 + worldX;
                anchor->unk2C = actor->unk2C + localOffset[2];
                anchor->unk1C = actor->unk1C;
                applyActorScale(&levelTarget);
                updateSkeletonPose(&levelTarget, &animSlotIndices);
                updateActiveCamera();
                queueEffectRequest(&levelTarget, &animSlotIndices, 0x7E, 0xA, 0x28, 2);
                setSlotPlacement(5, 0);
            } else {
                queueSoundWithPan(0x53, 0x3F, 0x7FFF);
            }
        }
    }
    if (distSq < K_202ED4) {
        D_80075AA4 += 1;
        if (gameFlagIsSet(0x28) == 0) {
            queueSoundWithPan(0x52, 0x3F, 0x7FFF);
            setGameFlag(0x28);
        }
    }
}
