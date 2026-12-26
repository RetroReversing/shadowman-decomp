extern u8 D_8007DC29, D_80059088, D_8004638C;
extern s32 D_8007E03C, D_8007E044, D_8007E050;
extern struct { s32 first, second, enabled, special; } D_8007E038;
s32 updateSaveScan(void);
void func_802DA5CC(s8);
void func_802295C0(void *, s32);
void func_802D980C(void *arg0) {
    s32 value;
    if (D_8007DC29) {
        if (D_80059088 != 1) func_802295C0(arg0, D_8007E03C);
        return;
    }
    value = updateSaveScan();
    if (value == 0) {
        D_8007DC29 = 1;
        return;
    }
    switch (value - 2) {
    case 4: D_8004638C = 1; func_802DA5CC(0); return;
    case 0: if (D_8007E03C) func_802295C0(arg0, D_8007E03C); return;
    case 1: if (D_8007E050) func_802295C0(arg0, D_8007E050); return;
    case 2: if (D_8007E038.enabled) func_802295C0(arg0, D_8007E038.special); return;
    case 3: if (D_8007E044) func_802295C0(arg0, D_8007E044); return;
    case 5: if (D_8007E038.first) func_802295C0(arg0, D_8007E038.first); return;
    }
}
