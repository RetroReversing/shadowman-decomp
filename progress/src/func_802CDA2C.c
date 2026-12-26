typedef struct { char pad[0x2C]; s16 v; } T;
extern T effectMatrices;
extern char levelTarget[];
extern s32 gInputPressed;
s32 queueEffectRequest();
s32 loadSlotEffectParams();

void func_802CDA2C(void) {
    loadSlotEffectParams(1, 0);
    if (effectMatrices.v >= 0x1C) {
        if (gInputPressed & 0x200) {
            queueEffectRequest(levelTarget, &effectMatrices, 0xCF, 0xA, 0x14, 1);
        }
    }
    if (effectMatrices.v >= 0x65) {
        queueEffectRequest(levelTarget, &effectMatrices, 0xC8, 0xA, 0x78, 1);
    }
}
