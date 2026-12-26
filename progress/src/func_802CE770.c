typedef struct { int a; int b; } P;
extern s32 gInputFlags;
extern P D_80075508;
extern char effectMatrices[];
extern char levelTarget[];
extern char stepperSoundPos[];
extern u8 D_8007DBC1;
void releaseSoundEntry(int);
void queueEffectRequest();
void loadSlotEffectParams(int, int);
void playSpiritSound(char *, int);

void func_802CE770(void) {
    if (!(gInputFlags & 0x200)) {
        if (D_8007DBC1 != 0) {
            if (D_80075508.b != 0) {
                releaseSoundEntry(D_80075508.b);
                D_80075508.b = 0;
            }
            playSpiritSound(stepperSoundPos, 0x23);
        }
        loadSlotEffectParams(1, 0);
        queueEffectRequest(levelTarget, effectMatrices, 0xED, 0xA, 0x46, 1);
    }
}
