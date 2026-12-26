s32 releaseSoundEntry(s32);
void func_80297254(void *);
extern s32 D_80036B10[];
extern u8 pendingLevel[];

void func_8029C3E0(void *arg0) {
    s32 temp_a0;
    u8 *base;

    if (*(f32 *)((u8 *)arg0 + 0x54) <= 0.0f) {
        temp_a0 = D_80036B10[*(u8 *)((u8 *)arg0 + 0x72)];
        if (temp_a0 != 0) {
            releaseSoundEntry(temp_a0);
            D_80036B10[*(u8 *)((u8 *)arg0 + 0x72)] = 0;
        }
        base = pendingLevel;
        base[*(u8 *)((u8 *)arg0 + 0x72) + 0x48] = 0;
        *(s32 *)(base + *(u8 *)((u8 *)arg0 + 0x72) * 4 + 0x38) = 0;
        *(f32 *)((u8 *)arg0 + 0x50) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x54) = 0.0f;
        func_80297254(arg0);
    }
}
