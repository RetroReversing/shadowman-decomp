typedef struct { char pad[8]; s16 x; char pad2[0x2a]; } E;
s32 queueEffectRequest();
s32 func_8026B618();
extern E D_209890[];
extern s32 D_80074BB0;
extern char effectMatrices[];
extern char effectAnchor[];
extern s32 D_8007BD90;

void func_802CE064(void) {
    if (D_8007BD90 != 0) {
        D_8007BD90 = 0;
        func_8026B618(0, 0);
        if (D_209890[D_80074BB0].x == 0) {
            queueEffectRequest(effectAnchor, effectMatrices, 0xD7, 0xA, 0x28, 0);
        } else {
            queueEffectRequest(effectAnchor, effectMatrices, 0xDD, 0xA, 0x28, 0);
        }
    }
}
