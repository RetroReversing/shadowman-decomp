typedef struct { s32 text; s32 key; } Entry_80260888;
typedef struct { u8 unk0; u8 count; } Count_80260888;
typedef struct { u8 pad0[0x28]; u16 total; } Stats_80260888;
extern u8 gMenuState[];
extern u16 gEffectFlags;
extern Entry_80260888 D_80074C50[];
extern s32 currentLevel;
extern Count_80260888 D_80030610[];
extern Stats_80260888 pendingSpawn;
extern s32 D_20B410[];
extern u8 effectMatrices[];
extern u8 stepperSoundPos[];
void func_8022B588(void *);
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

s32 collectSpirit(s32 key) {
    s32 level = 0;
    s32 result;
    s32 i;
    s32 old;

    func_8022B588(gMenuState);
    func_8022B090();
    result = 0;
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
        old = func_80268AF8(3);
        for (i = 0; i < 10; i++) {
            if (pendingSpawn.total >= D_20B410[i]) {
                level = i + 1;
            }
        }
        func_80268ED8(3, level * 1000);
        if (old != func_80268AF8(3)) {
            playPositionalSound(0xDA, stepperSoundPos, 0);
            func_8026413C(1);
            queueEffectRequest(stepperSoundPos - 0x24, effectMatrices, 0x8F, 10, 0, 2);
            result = 1;
            func_80108AAC(0x6F, 0x3F, 0x7FFF);
        } else {
            playPositionalSound(0xD9, stepperSoundPos, 0);
            func_8026413C(0);
            queueEffectRequest(stepperSoundPos - 0x24, effectMatrices, 0x39, 10, 0, 2);
            func_80108AAC(0x71, 0x3F, 0x7FFF);
        }
        func_802A376C(result);
        setGameFlag(9);
        if (level >= 2) {
            setGameFlag(0x16);
        }
    }
    return result;
}
