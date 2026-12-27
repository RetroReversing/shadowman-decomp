typedef struct {
    s32 unk00;
    u32 command;
    f32 pos[3];
    f32 rot[3];
    u8 unk20[0xc];
    u8 next[1];
} Command472C;

typedef struct {
    u8 pad00[0x10];
    void *script;
    u8 pad14[0x40];
    s32 unk54;
    u8 pad58[0x18];
    s16 unk70;
} Actor472C;

typedef struct {
    Actor472C *actor;
    s32 id;
    s32 status;
    s32 unk0c;
} ActorSlot472C;

extern ActorSlot472C slotObjects[];
extern Actor472C *D_8007B0B8, *D_8007B1D0;
extern Actor472C *D_8007C850, *D_8007C854, *D_8007C858;
extern u8 D_002C2B4C[], D_002D46A8[], D_002286E8[];
extern u8 D_8004ADF8[];
extern u8 *gSpeechScriptBase;
extern void *effectRequestSlots[], *D_80045938, *D_80045A78;
extern u8 *D_80045AB4;
extern void *cameraState;
extern u8 gTargetLightColor[3], D_80069730[3];
extern u8 D_8007C2E1, gTextScrollEnabled, D_8007DC04, D_80045C48, D_80045C50, gDrainFramesRequested;
extern f32 D_80045C4C;
extern s16 gSoundRequestMirror;
extern s32 D_8007DC08;

void restartLevelStream(void);
Actor472C *spawnSplashParticle(void *, f32, s32);
void spawnDefaultSlotObjects(void);
s32 trackedObjectHasStatus(s32);
void releaseTrackedObject(s32);
void releaseSlotObjects(void);
void expireParticleIfFaded(Actor472C *);
void spawnSlotObject(s32, s32);
void spawnTargetSplash(void);
void releaseEntityObject(void *);
void func_80264698(s32);
void pushPlayerContext(void *);
void fireMuzzleAtRandomSpot(void);
void fireSpreadShotsAtTarget(void);
void popPlayerContext(void);
void spawnTypedObject(f32 *, f32 *, s32, s32, s32, s32);
void spawnLeadAimEffectAtNode(void);
void setSlotPlacement(s32, s32);
void controlLevelEmitter(s32);
void runLevelEmitterCommand(s32);
void initTextScroll(s32, s16);
void func_80250370(void);
void shiftWeaponSlotQueue(void);
void setOverlaySlotValue(s32, s32);
s32 getOverlayStateWord(s32);
void queueStepperSound(s32, s16, s32, s32);
void waitPiDmaDone(void);
void resetLevelStreamSlots(void);
void releaseCacheSlotsByOwner(void *);
s32 playPositionalSound(s16, s32, s32);

/* Runs one entry of a scene command list: most opcodes call a helper and fall
   through to the next command; the rest update the scene's actor slots, sound
   and flags. Returns the next command. */
void *sceneRunCommand(Command472C *cmd)
{
    u8 *object;
    s32 *objFlags;
    s16 soundId;
    void *soundSource;

    switch (cmd->command) {
    case 1:
        restartLevelStream();
        return cmd->next;
    case 0: {
        Actor472C *actor = spawnSplashParticle(cmd->pos, 50.0f, 0);
        D_8007C850 = actor;
        actor->unk70 = -1;
        playPositionalSound(0xaf, (s32)cmd->pos, 0);
        return cmd->next;
    }
    case 2:
        spawnDefaultSlotObjects();
        return cmd->next;
    case 40:
        if ((u8)trackedObjectHasStatus(0x1d)) {
            releaseTrackedObject(0x1d);
        }
        return cmd->next;
    case 3:
        releaseSlotObjects();
        return cmd->next;
    case 4: {
        Actor472C *actor = D_8007C850;
        actor->unk54 = 0;
        expireParticleIfFaded(actor);
        return cmd->next;
    }
    case 5:
        spawnSlotObject(8, 0);
        return cmd->next;
    case 6: {
        Actor472C *actor = slotObjects[0].actor;
        actor->script = NULL;
        slotObjects[0].actor = NULL;
        D_8007B1D0 = actor;
        slotObjects[0].status = 0;
        slotObjects[0].id = -1;
        break;
    }
    case 7: {
        Actor472C *actor = D_8007B1D0;
        D_8007B1D0 = NULL;
        D_8007C854 = actor;
        actor->script = D_002C2B4C;
        spawnTargetSplash();
        playPositionalSound(-1, (s32)effectRequestSlots[2], 0);
        soundSource = effectRequestSlots[2];
        soundId = 0xbd;
        goto play_sound;
    }
    case 8:
        releaseEntityObject(D_8007C854);
        return cmd->next;
    case 10:
        func_80264698(1);
        return cmd->next;
    case 12:
        pushPlayerContext(effectRequestSlots[0x15c / 4]);
        fireMuzzleAtRandomSpot();
        soundSource = effectRequestSlots[0x15c / 4];
        soundId = 0x37;
        goto play_and_restore;
    case 13:
        pushPlayerContext(effectRequestSlots[0x120 / 4]);
        fireSpreadShotsAtTarget();
        soundId = 0xb9;
        soundSource = effectRequestSlots[0x120 / 4];
    play_and_restore:
        playPositionalSound(soundId, (s32)soundSource, 0);
        popPlayerContext();
        return cmd->next;
    case 14:
        spawnSlotObject(0x1d, 1);
        return cmd->next;
    case 15: {
        Actor472C *actor = slotObjects[1].actor;
        D_8007B0B8 = actor;
        actor->script = NULL;
        slotObjects[1].actor = NULL;
        slotObjects[1].status = 0;
        slotObjects[1].id = -1;
        break;
    }
    case 16: {
        Actor472C *actor = D_8007B0B8;
        D_8007B0B8 = NULL;
        D_8007C858 = actor;
        actor->script = D_002D46A8;
        break;
    }
    case 17:
        releaseEntityObject(D_8007C858);
        return cmd->next;
    case 18:
        spawnTypedObject(cmd->pos, cmd->rot, 0x21, 0, 0, 0);
        return cmd->next;
    case 19:
        gTargetLightColor[0] = 0xb9;
        gTargetLightColor[1] = 0x92;
        gTargetLightColor[2] = 0x48;
        D_80069730[0] = 0x3c;
        D_80069730[1] = 0x1b;
        D_80069730[2] = 0;
        break;
    case 20:
        gTargetLightColor[0] = 0x2c;
        gTargetLightColor[1] = 0x4a;
        gTargetLightColor[2] = 0x69;
        D_80069730[0] = 0;
        D_80069730[1] = 0xf;
        D_80069730[2] = 0x11;
        break;
    case 21:
        D_8007C2E1 = 1;
        break;
    case 22:
        D_8007C2E1 = 0;
        break;
    case 23:
        spawnLeadAimEffectAtNode();
        return cmd->next;
    case 9: case 24:
        setSlotPlacement(7, 1);
        return cmd->next;
    case 25:
        controlLevelEmitter(0);
        playPositionalSound(0xb5, (s32)D_80045938, 1);
        return cmd->next;
    case 26:
        controlLevelEmitter(1);
        soundId = 0xbb;
        soundSource = D_80045938;
    play_sound:
        playPositionalSound(soundId, (s32)soundSource, 0);
        return cmd->next;
    case 27:
        controlLevelEmitter(2);
        return cmd->next;
    case 28:
        runLevelEmitterCommand(0);
        return cmd->next;
    case 29:
        runLevelEmitterCommand(1);
        return cmd->next;
    case 30:
        runLevelEmitterCommand(2);
        return cmd->next;
    case 31:
        initTextScroll((s32)D_8004ADF8, 0x57);
        D_80045C50 = 0;
        gTextScrollEnabled = 1;
        break;
    case 32:
        if ((u8)trackedObjectHasStatus(0x10)) {
            releaseTrackedObject(0x10);
        }
        if ((u8)trackedObjectHasStatus(0x11)) {
            releaseTrackedObject(0x11);
        }
        if ((u8)trackedObjectHasStatus(0x1c)) {
            releaseTrackedObject(0x1c);
        }
        return cmd->next;
    case 33:
        func_80250370();
        return cmd->next;
    case 34:
        pushPlayerContext(D_80045A78);
        shiftWeaponSlotQueue();
        popPlayerContext();
        return cmd->next;
    case 35:
        if (D_8007DC04 == 4) {
            setOverlaySlotValue(3, 9000);
        }
        return cmd->next;
    case 36:
        setOverlaySlotValue(3, 0);
        return cmd->next;
    case 37:
        D_80045C48 = 1;
        D_80045C4C = getOverlayStateWord(3) * *(f32 *)0x21ac94;
        break;
    case 41:
        queueStepperSound(0x28, -1, 1, 0x7f);
        waitPiDmaDone();
        resetLevelStreamSlots();
        if (cameraState != NULL) {
            releaseCacheSlotsByOwner(cameraState);
            cameraState = NULL;
        }
        D_8007DC08 = 2;
        gDrainFramesRequested = 1;
        gSpeechScriptBase = D_002286E8;
        break;
    case 42:
        releaseEntityObject(*(void **)((u8 *)effectRequestSlots[0x6c / 4] + 0x88));
        effectRequestSlots[0x6c / 4] = NULL;
        break;
    case 45:
        gSoundRequestMirror = (s32)cmd->pos[0] + 1;
        break;
    case 46:
        object = D_80045AB4;
        if (object == NULL || *(s32 *)(*(u8 **)(object + 0x88) + 0x18) != 1) {
            return cmd->next;
        }
        objFlags = (s32 *)(*(u8 **)(object + 0x6c) + 0x44);
        if (*objFlags & 0x10) {
            *objFlags ^= 0x10;
        }
        break;
    }
    return cmd->next;
}
