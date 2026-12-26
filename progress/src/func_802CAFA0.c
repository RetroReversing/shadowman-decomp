typedef struct { char pad[8]; s16 f8; char pad2[0x2A]; } Ent34;
s32 queueEffectRequest();
s32 func_802C7FF4();
extern Ent34 D_209890[];
extern s32 gInputFlags;
extern s32 currentLevel;
extern char effectMatrices[];
extern char levelTarget[];

void func_802CAFA0(void) {
    if ((gInputFlags & 1) && (func_802C7FF4() != 0)) {
        if (D_209890[currentLevel].f8 == 0) {
            queueEffectRequest(levelTarget, effectMatrices, 0x20, 0xA, 0x28, 2);
        } else {
            queueEffectRequest(levelTarget, effectMatrices, 0x1F, 0xA, 0x28, 2);
        }
    }
}
