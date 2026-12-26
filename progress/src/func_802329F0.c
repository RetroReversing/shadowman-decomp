s32 func_8023193C(f32 *);
s32 func_80232908();
s32 modelSlotRequest();
extern s32 D_8002D2B0;
extern s32 activeTeam;
extern f32 D_8002D2BC;
extern s32 activeSkin;
extern s32 activeModelBank;
extern f32 *stepHeightState;

s32 func_802329F0(f32 *arg0, f32 arg1, s32 arg2) {
    f32 sp10[4];
    f32 r;
    f32 dx, dy, dz;
    s32 n;

    if (arg2 & 1) {
        r = arg1 * D_8002D2BC;
        dx = arg0[0] - stepHeightState[0];
        dy = arg0[1] - stepHeightState[1];
        dz = arg0[2] - stepHeightState[2];
        if (r * r < dx * dx + dy * dy + dz * dz) {
            return 0;
        }
    }
    if (arg2 & 2) {
        sp10[0] = arg0[0];
        sp10[1] = arg0[1];
        sp10[2] = arg0[2];
        sp10[3] = arg1;
        if (func_8023193C(sp10) & 1) {
            return 0;
        }
    }
    if ((arg2 & 4) && activeSkin != 0 && D_8002D2B0 != 0) {
        if (modelSlotRequest(activeModelBank, activeTeam, 0) == 0) {
            return 0;
        }
        n = func_80232908(arg0);
        if (*(u8 *)(D_8002D2B0 + (n >> 3)) == 0) {
            if ((1 >> (n & 7)) & 1) {
                return 0;
            }
        }
    }
    return 1;
}
