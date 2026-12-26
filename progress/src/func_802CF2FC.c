typedef struct { char pad[4]; void *f4; } Ent0;
void *queuePointEffect();
void loadSlotEffectParams();
s32 queueEffectRequest();
extern Ent0 D_80075500;
extern s32 gInputFlags;
extern char stepperSoundPos[];
extern char levelTarget[];
extern char effectMatrices[];
extern s16 D_00216C56;

void func_802CF2FC(void) {
    if (D_80075500.f4 == 0) {
        D_80075500.f4 = queuePointEffect(stepperSoundPos, 0x7F, D_00216C56);
    }
    loadSlotEffectParams(1, 1);
    if (!(gInputFlags & 0x200)) {
        queueEffectRequest(levelTarget, effectMatrices, 0x107, 0xA, 0x78, 1);
        loadSlotEffectParams(1, 0);
    }
}
