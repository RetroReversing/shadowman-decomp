u16 func_80231A5C(void *);
s32 func_80232BD8(void *, f32, s32);
s32 func_80239C38(void *, void *);
s32 func_8023AF20(void *);
s32 func_8023AFD0(void *);
s32 func_8025B40C(void *);
s32 func_802D0B28(s32, s8, s32);
extern s32 D_8002D2B4;
extern s32 D_8005EA14;
extern s32 D_80074BF4;
extern u8 D_8007DB98;

void func_8025B6C0(void *arg0) {
    s32 (*temp_v0)(void *);
    s32 (*temp_v0_2)(void *);
    s32 (*temp_v1_2)(void *);
    f32 temp_ft0;
    f32 temp_ft0f;
    f32 temp_fv0f;
    f32 temp_fv1f;
    s32 *var_v0;
    u16 temp_v0_5;
    u16 temp_v1;
    u16 temp_v1_3;
    u32 var_v0_2;
    void *temp_a0;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s0 = (*(void **)((s8 *)arg0 + 8));
    var_v0 = &D_80074BF4;
    if (D_80074BF4 & 1) {
        temp_v1 = (*(u16 *)((s8 *)arg0 + 0x16));
        if (!(temp_v1 & 4)) {
            temp_s1 = (*(void **)((s8 *)arg0 + 0xC));
            func_8023AFD0(temp_s0);
            if (func_802D0B28(D_8005EA14, (*(s8 *)((s8 *)temp_s0 + 0x71)), 0) != 0) {
                temp_v0 = (*(s32 (**)(void *))((s8 *)temp_s1 + 0x1C));
                if (temp_v0 != NULL) {
                    temp_v0(arg0);
                    var_v0 = (s32 *)0x80070000;
                } else {
                    goto block_9;
                }
            } else {
                temp_v1_2 = (*(s32 (**)(void *))((s8 *)temp_s1 + 0x1C));
                var_v0 = &D_80074BF4;
                if (temp_v1_2 != NULL) {
                    var_v0 = &D_80074BF4;
                    if ((*(u16 *)((s8 *)temp_s1 + 0x18)) & 0x4000) {
                        temp_v1_2(arg0);
                        var_v0 = (s32 *)0x80070000;
                    }
                }
            }
        } else {
            (*(u16 *)((s8 *)arg0 + 0x16)) = (u16) (temp_v1 & 0xFFFB);
block_9:
            var_v0 = &D_80074BF4;
        }
    }
    if ((*var_v0 & 2) && (temp_v1_3 = (*(u16 *)((s8 *)temp_s0 + 0x7E)), ((temp_v1_3 & 0x1000) == 0)) && (D_8007DB98 == 0)) {
        if (!(temp_v1_3 & 0x20)) {
            if ((*(s8 *)((s8 *)temp_s0 + 0x71)) != D_8002D2B4) {
                return;
            }
            goto block_21;
        }
        if (((*(s8 *)((s8 *)temp_s0 + 0x71)) == D_8002D2B4) || ((*(s8 *)((s8 *)temp_s0 + 0x74)) == D_8002D2B4) || ((*(s8 *)((s8 *)temp_s0 + 0x75)) == D_8002D2B4) || ((*(s8 *)((s8 *)temp_s0 + 0x76)) == D_8002D2B4) || ((*(s8 *)((s8 *)temp_s0 + 0x77)) == D_8002D2B4)) {
block_21:
            if ((*(u16 *)((s8 *)temp_s0 + 0x7E)) & 0x2000) {
                temp_v0_2 = (*(s32 (**)(void *))((s8 *)(*(void **)((s8 *)arg0 + 0xC)) + 0x1C));
                if (temp_v0_2 != NULL) {
                    temp_v0_2(arg0);
                }
            }
            if (!((*(u16 *)((s8 *)temp_s0 + 0x7E)) & 0x800)) {
                func_80239C38(temp_s0 + 0x18, temp_s0 + 0x34);
            }
            (*(f32 *)((s8 *)temp_s0 + 0x58)) = (f32) (*(f32 *)((s8 *)temp_s0 + 0x24));
            (*(f32 *)((s8 *)temp_s0 + 0x5C)) = (f32) (*(f32 *)((s8 *)temp_s0 + 0x28));
            (*(f32 *)((s8 *)temp_s0 + 0x60)) = (f32) (*(f32 *)((s8 *)temp_s0 + 0x2C));
            if (!((*(u16 *)((s8 *)temp_s0 + 0x7E)) & 0x800)) {
                temp_fv0f = (*(f32 *)((s8 *)temp_s0 + 0x30));
                if (temp_fv0f != *(f32 *)0x20986C) {
                    (*(f32 *)((s8 *)temp_s0 + 0x34)) = (f32) ((*(f32 *)((s8 *)temp_s0 + 0x34)) * temp_fv0f);
                    (*(f32 *)((s8 *)temp_s0 + 0x44)) = (f32) ((*(f32 *)((s8 *)temp_s0 + 0x44)) * temp_fv0f);
                    (*(f32 *)((s8 *)temp_s0 + 0x54)) = (f32) ((*(f32 *)((s8 *)temp_s0 + 0x54)) * temp_fv0f);
                }
            }
            temp_v0_3 = (*(void **)((s8 *)temp_s0 + 0x64));
            temp_a0 = temp_v0_3 + 0xC;
            temp_fv1f = (f32) (*(s16 *)((s8 *)temp_v0_3 + 0xC));
            temp_v0_4 = temp_s0 + 0x34;
            temp_ft0f = (f32) (*(s16 *)((s8 *)temp_a0 + 2));
            temp_ft0 = (f32) (*(s16 *)((s8 *)temp_a0 + 4));
            (*(f32 *)((s8 *)temp_s0 + 0)) = (f32) ((temp_fv1f * (*(f32 *)((s8 *)temp_s0 + 0x34))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_4 + 4))) + (temp_ft0 * (*(f32 *)((s8 *)temp_v0_4 + 8))) + (*(f32 *)((s8 *)temp_v0_4 + 0x24)));
            (*(f32 *)((s8 *)temp_s0 + 4)) = (f32) ((temp_fv1f * (*(f32 *)((s8 *)temp_v0_4 + 0xC))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_4 + 0x10))) + (temp_ft0 * (*(f32 *)((s8 *)temp_v0_4 + 0x14))) + (*(f32 *)((s8 *)temp_v0_4 + 0x28)));
            (*(f32 *)((s8 *)temp_s0 + 8)) = (f32) ((temp_fv1f * (*(f32 *)((s8 *)temp_v0_4 + 0x18))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_4 + 0x1C))) + (temp_ft0 * (*(f32 *)((s8 *)temp_v0_4 + 0x20))) + (*(f32 *)((s8 *)temp_v0_4 + 0x2C)));
            if (!((*(u16 *)((s8 *)temp_s0 + 0x7E)) & 0x400) || !((*(u16 *)((s8 *)temp_s0 + 0x78)) & 1)) {
                temp_v0_5 = func_80231A5C(temp_s0);
                (*(u16 *)((s8 *)temp_s0 + 0x78)) = temp_v0_5;
                if (!(temp_v0_5 & 1) && ((var_v0_2 = ((*(s16 *)((s8 *)arg0 + 0x14))) - 0xB0, (((s16) (*(u16 *)((s8 *)temp_s0 + 0x7E)) & 0x8000) != 0)) || (var_v0_2 = ((*(s16 *)((s8 *)arg0 + 0x14))) - 0xB0, (func_80232BD8(temp_s0, (f32) (*(u16 *)((s8 *)(*(void **)((s8 *)temp_s0 + 0x64)) + 0x12)), 5) != 0)))) {
                    if (var_v0_2 < 0xBU) {
                        func_8025B40C(arg0);
                    }
                    func_8023AF20(temp_s0);
                }
            }
        }
    }
}
