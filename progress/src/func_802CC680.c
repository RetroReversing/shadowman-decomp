s32 queueEffectRequest();
s32 func_802654E8();
extern f32 D_800754F0;
extern char effectMatrices[];
extern char effectTarget[];
extern s32 D_800755F8;

void func_802CC680(void) {
    if ((D_800755F8 != 0) && (D_800754F0 > *(f32 *)0x218714)) {
        queueEffectRequest(effectTarget, effectMatrices, 0x28, 0xA, 0x1E, 2);
    }
    if (func_802654E8() == 0) {
        queueEffectRequest(effectTarget, effectMatrices, 0x30, 0xA, 0x46, 2);
    }
}
