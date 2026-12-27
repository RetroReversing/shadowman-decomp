typedef struct { s32 x, y, z; } V3_8025C8FC;
typedef struct { u8 pad0[0x24]; V3_8025C8FC unk24; u8 pad30[0x41]; u8 unk71; } S_80075568_t;
extern S_80075568_t levelTarget;
extern V3_8025C8FC levelTargetPositions[];
extern u8 levelTargetSlots[];
extern s32 activeTeam;
extern s32 activeModelBank;
extern s32 currentLevel;
extern s8 fallbackModelSlot;
extern s8 levelTargetMode;
s32 modelSlotRequest();

/* Picks the target position and model slot for the current level, then
 * requests that model slot for the active team. */
void selectLevelTargetModel(void) {
    switch (currentLevel) {
    case 6:
        if (levelTargetMode == 1) {
            levelTarget.unk24 = levelTargetPositions[0];
            levelTarget.unk71 = levelTargetSlots[0];
        }
        break;
    case 7:
        if (levelTargetMode == 1) {
            levelTarget.unk24 = levelTargetPositions[1];
            levelTarget.unk71 = levelTargetSlots[1];
        }
        break;
    case 8:
        if (levelTargetMode == 1) {
            levelTarget.unk24 = levelTargetPositions[2];
            levelTarget.unk71 = levelTargetSlots[2];
        }
        break;
    case 10:
        if (levelTargetMode == 1) {
            levelTarget.unk24 = levelTargetPositions[3];
            levelTarget.unk71 = levelTargetSlots[3];
        }
        break;
    }
    activeTeam = fallbackModelSlot;
    modelSlotRequest(activeModelBank, fallbackModelSlot, 1);
}
