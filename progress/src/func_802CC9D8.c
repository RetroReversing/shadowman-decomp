extern s32 gInputFlags;
extern s32 D_8003AE38;
extern char effectMatrices[];
extern struct { char pad[0x18]; f32 f18; } levelTarget;
void queueEffectRequest(void *, void *, int, int, int, int);
void func_802CC388(int);
void func_802CC640(void);
void updateEffectMotionFromInput(f32);
extern s32 D_800755F8;

void func_802CC9D8(void) {
    if (!(gInputFlags & 3)) {
        s32 t = (s32)(levelTarget.f18 - *(f32 *)0x21873C);
        if (t >= 4) {
            levelTarget.f18 = levelTarget.f18 - *(f32 *)0x218740;
        } else if (t < -3) {
            levelTarget.f18 = levelTarget.f18 + *(f32 *)0x218744;
        }
        *(f32 *)&D_8003AE38 = *(f32 *)0x218748;
    } else {
        D_8003AE38 = 0;
    }
    updateEffectMotionFromInput(*(f32 *)0x21874C);
    if (D_800755F8 == 0) {
        func_802CC640();
    }
    if (gInputFlags & 0x80) {
        queueEffectRequest(&levelTarget, effectMatrices, 0x2B, 0xA, 0x28, 2);
    }
    func_802CC388(0x10);
}
