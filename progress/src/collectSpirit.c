typedef struct { s32 text; s32 key; } SpiritEntry;
typedef struct { u8 unk0; u8 count; } LevelSpiritCount;
typedef struct { u8 pad0[0x28]; u16 total; } PendingSpawnStats;
extern u8 gMenuState[];
extern u16 gEffectFlags;
extern SpiritEntry D_80074C50[];
extern s32 currentLevel;
extern LevelSpiritCount D_80030610[];
extern PendingSpawnStats pendingSpawn;
extern s32 spiritTierThresholds[];
extern u8 effectMatrices[];
extern u8 stepperSoundPos[];
void requestDmaSync(void *);
void func_8022B090(void);
void func_8026E1F0(s32);
s32 func_80268AF8(s32);
void func_80268ED8(s32, s32);
void playPositionalSound(s32, void *, s32);
void func_8026413C(s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_80108AAC(s32, s32, s32);
void func_802A376C(s32);
void setGameFlag(s32);

/* Collects the spirit with the given key: logs its text, counts it for the current level, and updates the tier from the new total, playing the matching sound and effect. */
s32 collectSpirit(s32 key) {
    s32 tier = 0;
    s32 tierUp;
    s32 i;
    s32 oldCount;

    requestDmaSync(gMenuState);
    func_8022B090();
    tierUp = 0;
    if (!(gEffectFlags & 4)) {
        for (i = 0; i < 20; i++) {
            if (D_80074C50[i].key == key) {
                func_8026E1F0(D_80074C50[i].text);
                if (currentLevel >= 16) {
                    D_80030610[currentLevel - 16].count++;
                } else {
                    D_80030610[currentLevel].count++;
                }
                break;
            }
        }
        pendingSpawn.total++;
        oldCount = func_80268AF8(3);
        for (i = 0; i < 10; i++) {
            if (pendingSpawn.total >= spiritTierThresholds[i]) {
                tier = i + 1;
            }
        }
        func_80268ED8(3, tier * 1000);
        if (oldCount != func_80268AF8(3)) {
            playPositionalSound(0xDA, stepperSoundPos, 0);
            func_8026413C(1);
            queueEffectRequest(stepperSoundPos - 0x24, effectMatrices, 0x8F, 10, 0, 2);
            tierUp = 1;
            func_80108AAC(0x6F, 0x3F, 0x7FFF);
        } else {
            playPositionalSound(0xD9, stepperSoundPos, 0);
            func_8026413C(0);
            queueEffectRequest(stepperSoundPos - 0x24, effectMatrices, 0x39, 10, 0, 2);
            func_80108AAC(0x71, 0x3F, 0x7FFF);
        }
        func_802A376C(tierUp);
        setGameFlag(9);
        if (tier >= 2) {
            setGameFlag(0x16);
        }
    }
    return tierUp;
}
