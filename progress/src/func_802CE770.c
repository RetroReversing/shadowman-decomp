typedef struct { int a; int b; } P;
extern s32 gInputFlags;
extern P D_80075508;
extern char effectMatrices[];
extern char effectAnchor[];
extern char stepperSoundPos[];
extern u8 D_8007DBC1;
void func_80109A1C(int);
void queueEffectRequest();
void func_8026B618(int, int);
void playSpiritSound(char *, int);

void func_802CE770(void) {
    if (!(gInputFlags & 0x200)) {
        if (D_8007DBC1 != 0) {
            if (D_80075508.b != 0) {
                func_80109A1C(D_80075508.b);
                D_80075508.b = 0;
            }
            playSpiritSound(stepperSoundPos, 0x23);
        }
        func_8026B618(1, 0);
        queueEffectRequest(effectAnchor, effectMatrices, 0xED, 0xA, 0x46, 1);
    }
}
