typedef s32 M2C_UNK;
s32 func_802295C0(void *, s32);
s32 func_80229AAC(void *);
s32 func_80229AD8(void *, u8);
void func_802D9180(void *);
void func_802D928C(void *);
extern s32 saveRequest;
extern s8 D_8007DC15;
extern u8 gMenuState[];
extern s32 D_8007E054;
extern s32 D_8007E05C;

void func_802D9400(void *arg0) {
    s32 temp_s0;
    s32 idx;

    temp_s0 = (func_80229AAC(*(void **)((s8 *)arg0 + 0x28)) - gMenuState[0x3ED]) + gMenuState[0x3EC];
    switch ((u32)*(s32 *)(gMenuState + 0x3E4)) {
    case 0:
        idx = temp_s0 * 0x3C;
        if (gMenuState[idx + 0x5A] == 0) {
            *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x28) + 8) = func_80229AD8(*(void **)((s8 *)arg0 + 0x28), gMenuState[0x3F0]);
            *(s32 *)((s8 *)&saveRequest + 0) = 4;
            *(s32 *)((s8 *)&saveRequest + 0x14) = (s32)(gMenuState + idx + 0x38);
            func_802295C0(arg0, D_8007E054);
            *(s32 *)(gMenuState + 0x3E4) = 3;
        }
        return;
    case 1:
        if (gMenuState[temp_s0 * 0x3C + 0x5B] != 0) {
            *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x28) + 8) = func_80229AD8(*(void **)((s8 *)arg0 + 0x28), gMenuState[0x3F0]);
            D_8007DC15 = temp_s0;
            func_802D9180(arg0);
            *(s32 *)(gMenuState + 0x3E4) = 3;
        }
        return;
    case 2:
        if (gMenuState[temp_s0 * 0x3C + 0x5A] != 0 && gMenuState[0x3E9] == 0) {
            *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x28) + 8) = func_80229AD8(*(void **)((s8 *)arg0 + 0x28), gMenuState[0x3F0]);
            func_802D928C(arg0);
            *(s32 *)(gMenuState + 0x3E4) = 3;
            return;
        }
        if (gMenuState[temp_s0 * 0x3C + 0x5B] != 0) {
            *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x28) + 8) = func_80229AD8(*(void **)((s8 *)arg0 + 0x28), gMenuState[0x3F0]);
            D_8007DC15 = temp_s0;
            func_802295C0(arg0, D_8007E05C);
            *(s32 *)(gMenuState + 0x3E4) = 3;
        }
        return;
    }
}
