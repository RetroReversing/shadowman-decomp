s32 releaseSoundEntry(s32);
s32 queueEffectRequest(s32, void *, s32, s32, s32, s32);
extern s32 gPlayerMotion;
extern u16 D_8007AFB6;
extern void *gPlayerActor;

s32 func_8010BE98(void *arg0, s32 arg1) {
    s16 temp_a0;
    s32 temp_a0_2;
    void *temp_a3;
    void *temp_v1;
    u16 ent;

    temp_a3 = *(void **)((s8 *)gPlayerActor + 0x10C);
    temp_a0 = *(s16 *)((s8 *)temp_a3 + 4);
    ent = *(u16 *)((s8 *)(*(s32 *)((s8 *)arg0 + 0x70)) + temp_a0 * 4 + 2);
    if (temp_a0 != arg1 || (*(u16 *)((s8 *)temp_a3 + 0x1C) & 2)) {
        if (*(u8 *)((s8 *)gPlayerActor + 0x3B) == D_8007AFB6) {
            queueEffectRequest(gPlayerMotion, *(void **)((s8 *)gPlayerActor + 0x10C), arg1, 0xA, (s32) ent, 2);
            temp_v1 = *(void **)((s8 *)gPlayerActor + 0x10C);
            *(u16 *)((s8 *)temp_v1 + 0x1C) = (u16)(*(u16 *)((s8 *)temp_v1 + 0x1C) & 0xFFFD);
            temp_a0_2 = *(s32 *)((s8 *)gPlayerActor + 0x108);
            if (temp_a0_2 != 0) {
                releaseSoundEntry(temp_a0_2);
                *(s32 *)((s8 *)gPlayerActor + 0x108) = 0;
            }
            *(s8 *)((s8 *)arg0 + 0x66) = 0;
            return 1;
        }
        return 0;
    }
    return 0;
}
