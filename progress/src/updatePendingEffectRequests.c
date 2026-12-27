typedef struct {
    u8 pad00[8];
    s16 mode;
    u8 pad0A[0x2A];
} StageEntry;
typedef struct {
    s32 unk00;
    s32 first;
    s32 firstBusy;
    u8 pad0C[8];
    s32 second;
    s32 secondBusy;
} PendingPair;
typedef struct { s32 first, second; } ActivePair;
typedef struct { s16 first, second, request; } RequestPair;

void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void setSlotPlacement(s32, s32);
s32 isTrackedObjectActive(s32);
s32 getOverlayStateWord(s32);
void requestKindEffect(s32, s32, s32);
void resetStepperSystem(s32);
void updateSlotPlacements(s32);
void updateSlotPlacement(s32, s32);
void refreshFirstSlotPlacement(s32, s32);
void clearStepperState(s32);
void resetStepperState(s32);
s32 isPendingEffectReady(void);
void updateEffectRecords(s32);
void applyPendingEffectRecords(s32);
void playStepperSoundOnce(s32);
void clearStepperSoundSlot(s32);

extern const StageEntry gLevelInfo[];
extern s32 gInputFlags;
extern s32 gInputPressed;
extern PendingPair slotObjects;
extern s32 D_8002DBE4;
extern s32 D_8002DBE8;
extern s32 savedSlotValue;
extern ActivePair D_80044E84;
extern s32 D_80044E88;
extern s16 D_80044E9A;
extern s32 spawnTriggersDisabled;
extern s32 currentLevel;
extern RequestPair animSlotIndices;
extern u8 levelTarget;
extern s32 gLevelTargetReady;
extern s32 gLevelEffectPending;
extern u8 objectUpdatesPaused;

void updatePendingEffectRequests(void) {
    RequestPair *requests;
    

    if (gLevelInfo[currentLevel].mode == 1 && getOverlayStateWord(3)) {
        if (!getOverlayStateWord(4)) {
            clearStepperSoundSlot(0);
            clearStepperSoundSlot(1);
        }
        if ((gInputFlags & 0x200) && D_8002DBE4 == 7) {
            playStepperSoundOnce(1);
        } else {
            clearStepperSoundSlot(1);
        }
        if ((gInputFlags & 0x100) && slotObjects.first == 7) {
            playStepperSoundOnce(0);
        } else {
            clearStepperSoundSlot(0);
        }
    }
    if (spawnTriggersDisabled != 0) {
        return;
    }
    if (objectUpdatesPaused == 0) {
        PendingPair *pending;
        pending = &slotObjects;
        if (pending->first != 0x1D && pending->second != 0x1D) {
            if (pending->first == -1 && pending->second == pending->first) {
                if (D_80044E84.first != pending->second) {
                    if (pending->firstBusy == 0 && isTrackedObjectActive(D_80044E84.first)) {
                        setSlotPlacement(D_80044E84.first, 0);
                        requestKindEffect(D_80044E84.first, 0, 0x14);
                    }
                    D_80044E84.first = -1;
                }
                if (D_80044E84.second != -1) {
                    if (D_8002DBE8 == 0 && isTrackedObjectActive(D_80044E84.second)) {
                        setSlotPlacement(D_80044E84.second, 1);
                        requestKindEffect(D_80044E84.second, 1, 0x14);
                    }
                    D_80044E88 = -1;
                }
            } else {
                D_80044E84.second = -1;
                D_80044E84.first = -1;
            }
        }
    }
    if ((gInputPressed & 0x100) && savedSlotValue < 3 && gLevelTargetReady == 0) {
        updateEffectRecords(1);
    }
    if ((gInputPressed & 0x200) && savedSlotValue < 3) {
        if (gLevelTargetReady != 0) {
            goto check_pending;
        }
        applyPendingEffectRecords(1);
    }
    if (gLevelTargetReady == 0 && !(gInputFlags & 0x800)) {
        if (slotObjects.first == 6) {
            requests = &animSlotIndices;
            if (requests->request != 0x7F && (gInputPressed & 0x100)) {
                queueEffectRequest(&levelTarget, requests, 0x7F, 0xA, 0x28, 2);
                queueEffectRequest(&levelTarget, requests, -1, 0xA, 0x28, 0);
            }
        }
        if (D_8002DBE4 == 6) {
            requests = &animSlotIndices;
            if (requests->request != 0x80 && (gInputPressed & 0x200)) {
                queueEffectRequest(&levelTarget, requests, 0x80, 0xA, 0x28, 2);
                queueEffectRequest(&levelTarget, requests, -1, 0xA, 0x28, 1);
            }
        }
        if (slotObjects.first == 3 && animSlotIndices.first == -1) {
            if (animSlotIndices.request != 0x81) {
                queueEffectRequest(&levelTarget, &animSlotIndices, 0x100, 0xA, 0x28, 0);
            }
        }
        if (D_8002DBE4 == 3 && animSlotIndices.second == -1) {
            if (animSlotIndices.request != 0x82) {
                queueEffectRequest(&levelTarget, &animSlotIndices, 0x101, 0xA, 0x28, 1);
            }
        }
    }
check_pending:
    if (!((D_80044E9A | gInputPressed) & 0x700) || !isPendingEffectReady()) {
        return;
    }
    if ((u16)D_80044E9A & 0x400) {
        PendingPair *pending;
        pending = &slotObjects;
        if (pending->first != -1 || pending->second != -1) {
            resetStepperSystem(0);
        } else {
            updateSlotPlacements(0);
            if (pending->first == -1 && pending->second == -1) {
                updateSlotPlacement(1, 0);
            }
        }
    }
    if (gInputPressed & 0x200) {
        if (D_8002DBE4 != -1) {
            if (gInputFlags & 0x800) {
                resetStepperState(0);
            }
        } else {
            updateSlotPlacement(1, 0);
            if (!(gInputFlags & 0x800)) {
                gLevelEffectPending = 1;
            }
        }
    }
    if (gInputPressed & 0x100) {
        if (slotObjects.first != -1) {
            if (gInputFlags & 0x800) {
                clearStepperState(0);
            }
        } else {
            refreshFirstSlotPlacement(1, 0);
            if (!(gInputFlags & 0x800)) {
                gLevelEffectPending = 1;
            }
        }
    }
}
