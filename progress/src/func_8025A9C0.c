extern s32 gSlotObjects[];
s32 buildObjectPoseMatrixAlt();
s32 func_802601F4();
s32 setGameFlag();
s32 gameFlagIsSet();
extern s16 D_80075F60;
extern s16 D_80075F62;

void func_8025A9C0(void *arg0) {
    s16 temp_a0;
    s32 temp_v1;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = *(void **)((s8 *)arg0 + 8);
    temp_s1 = *(void **)((s8 *)temp_s0 + 0x6C);
    temp_v1 = *(s32 *)temp_s1;
    switch (temp_v1) {
    case 0:
        *(s32 *)((s8 *)temp_s1 + 4) = (s32) *(s16 *)((s8 *)temp_s0 + 0x7A);
        *(s16 *)((s8 *)temp_s0 + 0x7A) = 0;
        buildObjectPoseMatrixAlt((s8 *)temp_s0 + 0x18, (s8 *)temp_s0 + 0x34, (s8 *)temp_s0 + 0x24);
        if (gameFlagIsSet(*(s32 *)((s8 *)temp_s1 + 4) + 0x72) != 0) {
            *(u16 *)((s8 *)temp_s0 + 0x7E) &= 0xFBFF;
            *(s32 *)temp_s1 = 2;
            return;
        }
        *(u16 *)((s8 *)temp_s0 + 0x78) |= 1;
        *(s32 *)temp_s1 = 1;
        return;
    case 1:
        temp_a0 = *(s16 *)((s8 *)temp_s0 + 0x7A);
        if (temp_a0 == temp_v1) {
            *(u16 *)((s8 *)temp_s0 + 0x7E) &= 0xFBFF;
            *(s32 *)temp_s1 = 2;
            *(s16 *)((s8 *)temp_s0 + 0x7A) = 0;
            if (gSlotObjects[1] == temp_a0) {
                func_802601F4(1);
                D_80075F60 = -1;
            } else if (gSlotObjects[5] == temp_a0) {
                func_802601F4(1);
                D_80075F62 = -1;
            }
            setGameFlag(*(s32 *)((s8 *)temp_s1 + 4) + 0x72);
        }
        return;
    }
}
