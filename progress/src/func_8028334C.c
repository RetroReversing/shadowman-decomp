void func_8010D6D8(void *, s32 *, u16 *);
s32 *func_8010D6F8(void *, s32 *, u16);
s32 func_8010EA2C();
s32 randomInt();
extern s32 D_80033208;
extern s32 D_80033270;
extern s32 D_800332F0;
extern s32 D_80033420;
extern s32 D_800334E8;
extern s32 D_800335DC;
extern s32 D_80033658;
extern s32 D_800336A8;
extern s32 D_800336BC;
extern s32 D_80033700;
extern s32 D_80033738;
extern void *gPlayerMotion;
extern f32 D_80075590;
extern void *D_8007B1A0;

s32 *func_8028334C(void *arg0) {
    s32 sp10[0x50 / sizeof(s32)];
    u16 sp60;
    s32 *var_v0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0f;
    s32 temp_s2;
    s32 temp_v1;
    u32 temp_a0_2;
    u32 sep_temp_a0_21;
    u32 sep_temp_a0_2;
    u8 temp_a0;
    void *temp_s1;

    sp60 = 0;
    if ((*(u8 *)((s8 *)arg0 + 1)) == 0) {
        temp_fv0 = D_80075590;
        temp_fv0f = 480.00003f;
        if (temp_fv0f <= temp_fv0) {
            return &D_800335DC;
        }
        if (temp_fv0f <= (*(f32 *)((s8 *)gPlayerMotion + 0x28))) {
            return &D_800335DC;
        }
        return &D_800336BC;
    }
    temp_s2 = func_8010EA2C();
    temp_s1 = (*(void **)((s8 *)arg0 + 0x120));
    temp_a0_2 = *(u8 *)((s8 *)temp_s1 + 0);
    sep_temp_a0_2 = temp_a0_2 + (*(u8 *)((s8 *)temp_s1 + 1)); temp_a0_2 = sep_temp_a0_2;
    sep_temp_a0_21 = temp_a0_2 + (*(u8 *)((s8 *)temp_s1 + 2)); temp_a0_2 = sep_temp_a0_21;
    temp_v1 = randomInt() % (s32)temp_a0_2;
    temp_fv0_2 = D_80075590;
    if (480.00003f <= temp_fv0_2) {
        switch (temp_s2 & 0xFF) {
        case 0:
            func_8010D6D8(sp10, &D_80033658, &sp60);
            func_8010D6D8(sp10, &D_800336A8, &sp60);
            break;
        case 1:
            func_8010D6D8(sp10, &D_80033208, &sp60);
            func_8010D6D8(sp10, &D_80033270, &sp60);
            func_8010D6D8(sp10, &D_80033270, &sp60);
            func_8010D6D8(sp10, &D_800332F0, &sp60);
        }
    } else {
        temp_a0 = (*(u8 *)((s8 *)temp_s1 + 0));
        if ((u32)temp_v1 < temp_a0) {
            switch (temp_s2 & 0xFF) {
            case 0:
                func_8010D6D8(sp10, &D_80033658, &sp60);
                func_8010D6D8(sp10, &D_800336A8, &sp60);
                func_8010D6D8(sp10, &D_800336A8, &sp60);
                func_8010D6D8(sp10, &D_800336A8, &sp60);
                break;
            case 1:
                if ((*(u8 *)((s8 *)D_8007B1A0 + 0x142)) == 0) {
                    func_8010D6D8(sp10, &D_80033208, &sp60);
                    func_8010D6D8(sp10, &D_80033270, &sp60);
                    func_8010D6D8(sp10, &D_80033270, &sp60);
                    func_8010D6D8(sp10, &D_80033270, &sp60);
                    func_8010D6D8(sp10, &D_800332F0, &sp60);
                } else {
                    func_8010D6D8(sp10, &D_800334E8, &sp60);
                }
            }
        } else {
            u32 temp_a0_2_a1;
            temp_a0_2_a1 = temp_a0 + (*(u8 *)((s8 *)temp_s1 + 1));
            if ((u32)temp_v1 < temp_a0_2_a1) {
                switch (temp_s2 & 0xFF) {
                case 0:
                    func_8010D6D8(sp10, &D_800336A8, &sp60);
                    break;
                case 1:
                    func_8010D6D8(sp10, &D_80033420, &sp60);
                }
            } else if ((u32)temp_v1 < (u32)(temp_a0_2_a1 + (*(u8 *)((s8 *)temp_s1 + 2)))) {
                func_8010D6D8(sp10, &D_80033700, &sp60);
            }
        }
    }
    var_v0 = func_8010D6F8(arg0, sp10, sp60);
    if (var_v0 == NULL) {
        var_v0 = &D_80033738;
    }
    return var_v0;
}


