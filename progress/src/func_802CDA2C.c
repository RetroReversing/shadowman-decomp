typedef struct { char pad[0x2C]; s16 v; } T;
extern T effectMatrices;
extern char effectTarget[];
extern s32 gInputPressed;
s32 queueEffectRequest();
s32 func_8026B618();

void func_802CDA2C(void) {
    func_8026B618(1, 0);
    if (effectMatrices.v >= 0x1C) {
        if (gInputPressed & 0x200) {
            queueEffectRequest(effectTarget, &effectMatrices, 0xCF, 0xA, 0x14, 1);
        }
    }
    if (effectMatrices.v >= 0x65) {
        queueEffectRequest(effectTarget, &effectMatrices, 0xC8, 0xA, 0x78, 1);
    }
}
