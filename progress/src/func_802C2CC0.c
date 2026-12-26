typedef struct { s32 a; s16 b; } St802C2CC0;
extern u32 gInputFlags;
extern f32 D_8002D418;
extern St802C2CC0 effectMatrices;
extern u8 effectTarget[];
void queueEffectRequest();

void func_802C2CC0(void) {
    if (gInputFlags & 1) {
        if ((gInputFlags & 0x24) == 0x24 || (gInputFlags & 0x800000)) {
            queueEffectRequest(effectTarget, &effectMatrices, 0xA6, 0xA, 0xA, 2);
        } else if ((gInputFlags & 0x28) == 0x28 || (gInputFlags & 0x1000000)) {
            queueEffectRequest(effectTarget, &effectMatrices, 0xA7, 0xA, 0xA, 2);
        } else if (D_8002D418 < *(f32 *)0x2183A0) {
            queueEffectRequest(effectTarget, &effectMatrices, 8, 0xA, 0x4B, 2);
        } else if (effectMatrices.b == 0) {
            queueEffectRequest(effectTarget, &effectMatrices, 2, 0xA, 0, 2);
        } else if (effectMatrices.b == 1) {
            queueEffectRequest(effectTarget, &effectMatrices, 3, 0xA, 0, 2);
        } else {
            queueEffectRequest(effectTarget, &effectMatrices, 4, 0xA, 0x4B, 2);
        }
    }
    if ((gInputFlags & 2) && (gInputFlags & 0x24) != 0x24 && (gInputFlags & 0x28) != 0x28) {
        queueEffectRequest(effectTarget, &effectMatrices, 9, 0xA, 0x28, 2);
    }
}
