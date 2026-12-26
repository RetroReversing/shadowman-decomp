typedef struct { s32 a, b, c, d; } Words4;
extern s32 D_20289C;
extern s32 liftHeightLevel9;
extern s32 liftHeightDefault;
extern s32 currentLevel;
s32 func_80245684(void *);
void func_80245614(void *);
void func_80107D8C(s32, s16, s32, s32);
void func_802430C4(void);
void func_80243130(void);

s32 func_80243F34(void *arg0) {
    Words4 sp10;
    s32 *var_s0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_s1;
    s8 *temp;

    *(Words4 *)&sp10 = *(Words4 *)&D_20289C;
    if (currentLevel == 9) {
        var_s0 = &liftHeightLevel9;
        var_s1 = 0;
    } else {
        var_s0 = &liftHeightDefault;
        var_s1 = 1;
    }
    temp_v1 = *(s32 *)((s8 *)arg0 + 8);
    switch ((u32)temp_v1) {
    case 0:
    case 2:
        break;
    case 1:
        if (func_80245684(arg0) != 0) {
            temp_v1_2 = *var_s0;
            if (temp_v1_2 < 5) {
                temp_v1_3 = temp_v1_2 + 1;
                *var_s0 = temp_v1_3;
                var_a0 = var_s1 * 8;
                if (temp_v1_3 == 5) {
                    var_a0 += 4;
                }
                temp = (s8 *)&sp10 + var_a0;
                func_80107D8C(0, (s16) *(u16 *)(temp + 2), 1, 0x7F);
                if (currentLevel == 9) {
                    func_802430C4();
                } else {
                    func_80243130();
                }
            }
            *(s32 *)((s8 *)arg0 + 8) = 3;
        }
        break;
    case 3:
        func_80245614(arg0);
        break;
    }
    return 1;
}
