typedef struct { char pad[0x1C]; f32 f; } S;
s32 func_802C4308();
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s32 gInputFlags;
extern s32 effectMatrices;
extern S effectTarget;
void func_802C7F40(void) {
    if (func_802C4308() != 0) {
        if (gInputFlags & 2) {
            effectTarget.f += *(f32 *)0x00218568;
            queueEffectRequest(&effectTarget, &effectMatrices, 0x75, 0xA, 0, 2);
        } else if (gInputFlags & 0x40) {
            queueEffectRequest(&effectTarget, &effectMatrices, 0x73, 0xA, 0, 2);
        } else {
            queueEffectRequest(&effectTarget, &effectMatrices, 0x74, 0xA, 0, 2);
        }
    }
}
