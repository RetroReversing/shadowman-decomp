static __inline__ u16 __repair_inline(u16 a) { return a; }
extern s32 randomInt(u16);
extern void playPositionalSound(s16, s32, s32);
extern u16 D_80052776;
extern s32 gUpdateFlags;

void func_8010954C(void *arg0) {
    s16 temp_v0;
    s32 temp_ret;
    u16 temp_a0;
    u8 *temp_s0;

    if (gUpdateFlags & 1) {
        temp_s0 = (u8 *)arg0 + 8;
        temp_a0 = __repair_inline(*(s16 *)(temp_s0 + 4));
        if (*(s16 *)(temp_s0 + 4) == *(s16 *)(temp_s0 + 6)) {
            *(s16 *)(temp_s0 + 4) = 0;
            temp_ret = randomInt(temp_a0);
            if ((s32) temp_s0[0xE] >= (temp_ret % 255)) {
                playPositionalSound(*(s16 *)(temp_s0 + 0xC), *(s32 *)((u8 *)arg0 + 8), 0);
            }
        } else {
            temp_v0 = temp_a0 + D_80052776;
            *(s16 *)(temp_s0 + 4) = temp_v0;
            if (*(s16 *)(temp_s0 + 6) < temp_v0) {
                *(s16 *)(temp_s0 + 4) = (s16) *(u16 *)(temp_s0 + 6);
            }
        }
    }
}
