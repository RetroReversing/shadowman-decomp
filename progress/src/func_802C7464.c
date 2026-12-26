typedef struct { s32 a; char pad[0x12]; s16 b; } S;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_802C71E4(void);
void func_802CBBA8(void);
void func_802CC190(void);
extern s32 gInputFlags;
extern S D_80044EB0;
extern s32 effectMatrices;
extern s32 effectTarget;

void func_802C7464(void) {
    if (D_80044EB0.a != 0 && D_80044EB0.b != 0) {
        func_802CBBA8();
        if ((gInputFlags & 0x24) == 0x24) {
            queueEffectRequest(&effectTarget, &effectMatrices, 0x91, 0xA, 0x14, 2);
        } else if (gInputFlags & 0x800000) {
            queueEffectRequest(&effectTarget, &effectMatrices, 0x91, 0xA, 0x14, 2);
        } else {
            queueEffectRequest(&effectTarget, &effectMatrices, 0xBA, 0xA, 0x14, 2);
        }
    }
    func_802C71E4();
    func_802CC190();
}
