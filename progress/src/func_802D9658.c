typedef struct { s32 unk_00; u8 unk_04; } S802D9658;
void func_80116EB0(void *, void *, s32);
void func_80116D80(void *, s32 *, s32);
void func_802295C0(void *, s32);
u32 mapSaveStatus(s32);
extern u8 D_80046380[];
extern u8 D_8004638C;
extern u8 D_8005901C[];
extern S802D9658 saveRequest;
extern u8 gMenuState[];
extern s32 D_8007E038;
extern s32 D_8007E03C;
extern s32 D_8007E048;
extern s32 D_8007E04C;
extern s32 D_8007E050;
extern void *jtbl_2D6DD8[];

void func_802D9658(void *arg0) {
    static void *cases[] = { &&inner_a, &&inner_b, &&inner_c, &&inner_d, &&end };
    s32 sp10;
    u32 res;

    saveRequest.unk_00 = 0;
    saveRequest.unk_04 = 0;
    func_80116EB0(D_8005901C, D_80046380, 1);
    func_80116D80(gMenuState, &sp10, 1);
    res = mapSaveStatus(sp10);
    switch (res) {
    case 0:
    case 3:
        func_802295C0(arg0, D_8007E050);
        break;
    case 2:
        func_802295C0(arg0, D_8007E03C);
        break;
    case 7:
        func_802295C0(arg0, D_8007E038);
        break;
    default:
        saveRequest.unk_00 = 3;
        func_80116EB0(D_8005901C, D_80046380, 1);
        func_80116D80(gMenuState, &sp10, 1);
        res = mapSaveStatus(sp10);
        D_8004638C = 1;
        if (res == 0) {
            func_802295C0(arg0, D_8007E048);
            break;
        }
        if (res - 2 >= 6) {
            goto end;
        }
        goto *jtbl_2D6DD8[res - 2];
    inner_a:
        func_802295C0(arg0, D_8007E050);
        break;
    inner_b:
        func_802295C0(arg0, D_8007E03C);
        break;
    inner_c:
        func_802295C0(arg0, D_8007E04C);
        break;
    inner_d:
        func_802295C0(arg0, D_8007E038);
        break;
    }
end:
    ;
}
