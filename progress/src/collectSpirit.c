typedef struct { s32 text; s32 key; } SpiritEntry;
typedef struct { u8 unk0; u8 count; } LevelSpiritCount;
typedef struct { u8 pad0[0x28]; u16 total; } PendingSpawnStats;
extern u8 gMenuState[];
extern u16 gEffectFlags;
extern SpiritEntry gParticleSlotTable[];
extern s32 currentLevel;
extern LevelSpiritCount D_80030610[];
extern PendingSpawnStats pendingSpawn;
extern s32 spiritTierThresholds[];
extern u8 animSlotIndices[];
extern u8 stepperSoundOrigin[];
void requestDmaSync(void *);
void sendPulseRequest(void);
void markSpiritTextLogged(s32);
s32 getOverlayStateWord(s32);
void setOverlaySlotValue(s32, s32);
void playPositionalSound(s32, void *, s32);
void resetSpiritCamera(s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void queueSoundWithPan(s32, s32, s32);
void startSpiritCollectEffect(s32);
void setGameFlag(s32);

/* Collects the spirit with the given key: logs its text, counts it for the current level, and updates the tier from the new total, playing the matching sound and effect. */
s32 collectSpirit(s32 key) {
    s32 tier = 0;
    s32 tierUp;
    s32 i;
    s32 oldCount;

    requestDmaSync(gMenuState);
    sendPulseRequest();
    tierUp = 0;
    if (!(gEffectFlags & 4)) {
        for (i = 0; i < 20; i++) {
            if (gParticleSlotTable[i].key == key) {
                markSpiritTextLogged(gParticleSlotTable[i].text);
                if (currentLevel >= 16) {
                    D_80030610[currentLevel - 16].count++;
                } else {
                    D_80030610[currentLevel].count++;
                }
                break;
            }
        }
        pendingSpawn.total++;
        oldCount = getOverlayStateWord(3);
        for (i = 0; i < 10; i++) {
            if (pendingSpawn.total >= spiritTierThresholds[i]) {
                tier = i + 1;
            }
        }
        setOverlaySlotValue(3, tier * 1000);
        if (oldCount != getOverlayStateWord(3)) {
            playPositionalSound(0xDA, stepperSoundOrigin, 0);
            resetSpiritCamera(1);
            queueEffectRequest(stepperSoundOrigin - 0x24, animSlotIndices, 0x8F, 10, 0, 2);
            tierUp = 1;
            queueSoundWithPan(0x6F, 0x3F, 0x7FFF);
        } else {
            playPositionalSound(0xD9, stepperSoundOrigin, 0);
            resetSpiritCamera(0);
            queueEffectRequest(stepperSoundOrigin - 0x24, animSlotIndices, 0x39, 10, 0, 2);
            queueSoundWithPan(0x71, 0x3F, 0x7FFF);
        }
        startSpiritCollectEffect(tierUp);
        setGameFlag(9);
        if (tier >= 2) {
            setGameFlag(0x16);
        }
    }
    return tierUp;
}
