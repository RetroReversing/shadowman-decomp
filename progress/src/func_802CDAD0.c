typedef struct { char pad[0x2A]; s16 x; } T;
extern T effectMatrices;
extern char levelTarget[];
extern s32 gInputPressed;
s32 queueEffectRequest();
s32 loadSlotEffectParams();

void func_802CDAD0(void) {
    loadSlotEffectParams(0, 0);
    if (effectMatrices.x >= 0x1C) {
        if (gInputPressed & 0x100) {
            queueEffectRequest(levelTarget, &effectMatrices, 0xDB, 0xA, 0x14, 0);
        }
    }
    if (effectMatrices.x >= 0x65) {
        queueEffectRequest(levelTarget, &effectMatrices, 0xD4, 0xA, 0x78, 0);
    }
}
