typedef struct { char pad[4]; s16 f4; char pad2[0x2A]; char *p30; } G;
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_802C7278(void);
void func_802CBD70(void);
void func_802CC190(void);
extern s32 gInputFlags;
extern f32 D_80030E48;
extern s16 D_80044EC6;
extern f32 D_800458A8;
extern G effectMatrices;
extern char effectAnchor[];

void func_802CC0B4(void) {
    *(s32 *)(effectMatrices.p30 + 0x410) = 0;
    *(s32 *)(effectMatrices.p30 + 0x40C) = 0;
    if (D_80044EC6 != 0) {
        func_802CBD70();
        if (effectMatrices.f4 != 0x14) {
            if (gInputFlags & 2) {
                queueEffectRequest(effectAnchor, &effectMatrices, 0x15, 0xA, 0xA, 2);
            } else {
                queueEffectRequest(effectAnchor, &effectMatrices, 0x16, 0xA, 0x14, 2);
            }
        }
    }
    if (gInputFlags & 0x80) {
        D_80030E48 = D_800458A8;
    }
    func_802C7278();
    func_802CC190();
}
