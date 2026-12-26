s32 playPositionalSound(s32, void *, s32);
s32 stopSoundHandle(s32);
s32 func_8026E26C(s32);
s32 gameFlagIsSet(s32);
extern f32 gFragVelocityScale;

void func_80253DE4(void *arg0) {
    f32 t;
    f32 t2;
    f32 k;
    s32 st;
    s32 var;
    void *s0;
    void *s1;

    s0 = *(void **)((s8 *)arg0 + 8);
    s1 = *(void **)((s8 *)s0 + 0x6C);
    st = *(s32 *)((s8 *)s1 + 0);
    switch ((u32)st) {
    case 0:
        *(f32 *)((s8 *)s1 + 4) = *(f32 *)((s8 *)s0 + 0x28);
        k = *(f32 *)0x2033D4;
        t2 = *(f32 *)((s8 *)s0 + 0x28);
        t2 = t2 - k;
        *(f32 *)((s8 *)s1 + 8) = t2;
        *(s32 *)((s8 *)s1 + 0) = 1;
        var = 3;
        if (gameFlagIsSet(0x9E) != 0) {
            *(f32 *)((s8 *)s0 + 0x28) = *(f32 *)((s8 *)s1 + 8);
            *(s32 *)((s8 *)s1 + 0) = var;
        }
        return;
    case 1:
        if (*(s16 *)((s8 *)s0 + 0x7A) == st) {
            if (gameFlagIsSet(0x65) != 0) {
                *(s32 *)((s8 *)s1 + 0xC) = playPositionalSound(-1, (u8 *)s0 + 0x24, 1);
                func_8026E26C(0x9E);
                *(s32 *)((s8 *)s1 + 0) = 2;
                return;
            }
            *(s16 *)((s8 *)s0 + 0x7A) = 0;
            return;
        }
        break;
    case 2:
        t2 = *(f32 *)((s8 *)s0 + 0x28);
        if (*(f32 *)((s8 *)s1 + 8) < t2) {
            t = t2 - gFragVelocityScale;
            *(f32 *)((s8 *)s0 + 0x28) = t;
            t2 = *(f32 *)((s8 *)s1 + 8);
            if (t < t2) {
                *(f32 *)((s8 *)s0 + 0x28) = t2;
                stopSoundHandle(*(s32 *)((s8 *)s1 + 0xC));
                *(s32 *)((s8 *)s1 + 0) = 3;
                return;
            }
        }
        break;
    }
}
