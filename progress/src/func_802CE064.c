typedef struct { char pad[8]; s16 x; char pad2[0x2a]; } E;
s32 queueEffectRequest();
s32 loadSlotEffectParams();
extern E D_209890[];
extern s32 currentLevel;
extern char effectMatrices[];
extern char levelTarget[];
extern s32 D_8007BD90;

void func_802CE064(void) {
    if (D_8007BD90 != 0) {
        D_8007BD90 = 0;
        loadSlotEffectParams(0, 0);
        if (D_209890[currentLevel].x == 0) {
            queueEffectRequest(levelTarget, effectMatrices, 0xD7, 0xA, 0x28, 0);
        } else {
            queueEffectRequest(levelTarget, effectMatrices, 0xDD, 0xA, 0x28, 0);
        }
    }
}
