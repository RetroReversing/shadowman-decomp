typedef s32 (*Callback_801198C4)(s32, s32, s32);

typedef struct {
    u8 pad00[0x1C];
    s32 unk1C;
    u32 unk20;
    s32 unk24;
    s32 *unk28;
    s32 unk2C;
    Callback_801198C4 unk30;
    s32 unk34;
    s32 unk38;
    u8 pad3C[8];
    s32 unk44;
} Arg0_801198C4;

void *func_801198C4(void *arg0v, u16 *arg1, s32 arg2, s32 arg3, void *arg4)
{
    Arg0_801198C4 *arg0 = arg0v;
    s32 var_s6;
    u8 *var_s3;
    u8 *var_s1;
    u8 *temp_s1;
    s32 var_s4;
    s32 var_s5;
    s32 var_s0;
    s32 var_a2;
s32 __repair_phase_var_a2;
    s32 var_a3;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;
    s32 *temp_v0_1;
    s32 *temp_v0_2;
    s32 temp_a0;
    s32 temp_a0_4;

    var_s3 = arg4;
    var_s6 = arg2;
    temp_s1 = var_s3;
    if (var_s6 != 0) { goto __repair_guard_body; }
return var_s3;
__repair_guard_body: {
        __repair_phase_var_a2 = arg0->unk38;
        var_v1 = arg0->unk20;
        var_s0 = var_s6 * 2;
        if ((var_v1 < (u32) (var_s6 + __repair_phase_var_a2)) && (arg0->unk24 != 0)) {
            var_s4 = var_v1 - __repair_phase_var_a2;
            if (var_s4 > 0) {
                var_s0 = var_s4 * 2;
                var_a3 = arg0->unk30(arg0->unk44, var_s0, arg0->unk34);
                var_s3 += 8;
                var_a2 = var_a3 & 7;
                var_s0 += var_a2;
                temp_a0_4 = (s32) var_s3;
                var_s3 += 8;
                *(s32 *) (temp_s1 + 0) = *arg1 | 0x08000000;
                *(s32 *) (temp_s1 + 4) = (var_s0 - ((var_s0 & 7) - 8)) & 0xFFFF;
                *(s32 *) (temp_a0_4 + 0) = 0x04000000;
                *(s32 *) (temp_a0_4 + 4) = var_a3 - var_a2;
            } else {
                var_a2 = 0;
            }
            *arg1 += var_a2;
            temp_a0_4 = arg0->unk1C;
            temp_v0_1 = arg0->unk28;
            var_v0 = temp_a0_4 * 2;
            arg0->unk38 = temp_a0_4;
            var_v1 = (temp_v0_1[0]) + var_v0;
            var_s0 = var_s4;
            arg0->unk44 = var_v1;
            var_s5 = (s16) *arg1;
            if (var_s4 < var_s6) {
                var_s1 = var_s3 - 4;
                var_v0 = var_s4 * 2;
                do {
                    var_s5 += var_v0;
                    var_v1 = arg0->unk24;
                    var_v0 = -1;
                    var_s6 -= var_s4;
                    if (var_v1 != var_v0) {
                        if (var_v1 != 0) {
                            arg0->unk24 = var_v1 + var_v0;
                        }
                    }
                    var_v1 = arg0->unk20 - arg0->unk1C;
                    var_s4 = var_s6;
                    if ((u32) var_s6 >= (u32) var_v1) {
                        var_s4 = var_v1;
                    }
                    var_s0 = var_s4 * 2;
                    var_a3 = arg0->unk30(arg0->unk44, var_s0, arg0->unk34);
                    __repair_phase_var_a2 = var_a3 & 7;
                    var_v1 = var_s5 & 7;
                    var_s0 += __repair_phase_var_a2;
                    if (var_v1 != 0) {
                        var_a0 = 8 - var_v1;
                    } else {
                        var_a0 = 0;
                    }
                    var_s1 += 8;
                    *(s32 *) (var_s1 - 4) = ((var_s5 + var_a0) & 0xFFFF) | 0x08000000;
                    *(s32 *) (var_s1 + 0) = (var_s0 - ((var_s0 & 7) - 8)) & 0xFFFF;
                    var_s1 += 8;
                    var_s3 += 0x10;
                    *(s32 *) (var_s1 - 4) = 0x04000000;
                    *(s32 *) (var_s1 + 0) = var_a3 - __repair_phase_var_a2;
                    if ((__repair_phase_var_a2 != 0) || (var_a0 != 0)) {
                        var_s1 += 8;
                        var_s3 += 8;
                        *(s32 *) (var_s1 - 4) = ((var_s5 + __repair_phase_var_a2 + var_a0) & 0xFFFFFF) | 0x0A000000;
                        *(s32 *) (var_s1 + 0) = (var_s5 << 0x10) | ((var_s4 * 2) & 0xFFFF);
                    }
                    var_v0 = var_s4 * 2;
                } while (var_s4 < var_s6);
            }
            arg0->unk38 = arg0->unk38 + var_s6;
            arg0->unk44 = arg0->unk44 + (var_s6 * 2);
            return var_s3;
        }
        temp_v0_2 = arg0->unk28;
        temp_a0_4 = arg0->unk44;
        var_a1 = temp_a0_4 + var_s0;
        var_s1 = (u8 *) (var_a1 - (temp_v0_2[0] + temp_v0_2[4]));
        if ((s32) var_s1 < 0) {
            var_s1 = NULL;
        }
        if (var_s0 < (s32) var_s1) {
            var_s1 = (u8 *) var_s0;
        }
        if ((s32) var_s1 < var_s0) {
            var_s0 = var_s0 - (s32) var_s1;
            if (var_s6 > 0) {
                var_a3 = arg0->unk30(temp_a0_4, var_s0, arg0->unk34);
                var_a2 = var_a3 & 7;
                var_s0 += var_a2;
                temp_a0_4 = (s32) var_s3;
                var_s3 += 8;
                var_a1 = (s32) var_s3;
                var_s3 += 8;
                *(s32 *) (temp_a0_4 + 4) = (var_s0 - ((var_s0 & 7) - 8)) & 0xFFFF;
                *(s32 *) (temp_a0_4 + 0) = *arg1 | 0x08000000;
                *(s32 *) (var_a1 + 0) = 0x04000000;
                *(s32 *) (var_a1 + 4) = var_a3 - var_a2;
            } else {
                var_a2 = 0;
            }
            *arg1 += var_a2;
            arg0->unk38 = arg0->unk38 + var_s6;
            arg0->unk44 = arg0->unk44 + (var_s6 * 2);
        } else {
            arg0->unk44 = var_a1;
        }
        if ((s32) var_s1 != 0) {
            var_a1 = (var_s6 * 2) - (s32) var_s1;
            if (var_a1 < 0) {
                var_a1 = 0;
            }
            temp_a0_4 = (s32) var_s3;
            var_s3 += 8;
            *(s32 *) (temp_a0_4 + 4) = (s32) var_s1;
            *(s32 *) (temp_a0_4 + 0) = ((var_a1 + (s16) *arg1) & 0xFFFFFF) | 0x02000000;
        }
        return var_s3;
    }
}
