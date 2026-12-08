#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_80109318();
u32 func_80113AD0();
s8 *func_8011BA20();
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_80239AEC();
void *func_8025BA08();
s32 func_8025BF10();
s32 func_8025FEA0();
s32 func_80268AF8();
s32 func_8026E4CC();
s32 func_80299D50(s32, f32 *, f32 *, f32, f32, s32);
s32 func_8029D29C();
s32 func_8029E4BC(s32, f32);
extern char D_203A10[];
extern char D_2060BC[];
extern char D_247A20[];
extern char D_203CA4[];
extern char D_203EB4[];
extern char D_203F64[];
extern char D_203AEC[];
extern char D_203F90[];
extern s16 D_8002DC44;
extern s16 D_8002DC46;
extern s32 D_8002DC48;
extern s32 D_8005EA0C;
extern s32 D_80072CB8;
extern char D_80072D18[];
extern void *D_80073328;
extern char D_80073390[];
extern void *D_8007BD48;
extern s32 D_80074BB0;
typedef struct { s32 pad[2]; s16 unk8; s16 unkA; u8 padC[0x28]; } Ent209890;
extern Ent209890 D_209890[];
extern char D_8002DC40[];

typedef struct { u8 count; u8 unk1; s16 unk2[2]; u16 first; s16 unk8[5]; } Copy18;
typedef struct { u16 index; s16 unk2; s16 unk4; } Copy6;
typedef struct { s32 words[2]; } Copy8;
typedef struct { s32 words[4]; } Copy16;
typedef struct { f32 x, y, z; } Vec48210;

typedef struct {
    char pad0[0x8];
    void *m8;
    void *mC;
    void *m10;
    s16 m14;
} Rec_func_80248210_arg0;

void func_80248210(void *arg0) {
    Vec48210 sp18;
    f32 sp28[3];
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    void *sp44;
    s32 sp48;
    s32 var_a0;
    f32 *temp_s0;
    f32 *temp_s3;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0f;
    f32 temp_fs1;
    s16 var_v0_2;
    s16 temp_v0_sw;
    s32 var_fp;
    s32 temp_v0_5;
    s32 var_a2;
    s32 var_s2;
    s32 var_s4;
    s32 var_s4_2;
    
    s32 var_v1_2;
    u16 var_v1_3;
    char *var_s5;
    char *var_s5_2;
    Copy6 *dst;
    Copy6 *src;
    u8 count;
    s32 *hoist_D_80072CB8;
    s32 *temp_v0_3;
    s32 *temp_v1_3;
    s32 *temp_v1_5;
    u16 temp_v1_2;
    u16 temp_v1_4;
    u16 temp_v0_7;
    s32 temp_hi;
    
    void *temp_s0_2;
    void *temp_s1;
    void *temp_v1_6;
    void *var_s6;
    void *var_s7;

    var_fp = 0;
    temp_s1 = D_8007BD48;
    sp38 = 0;
    func_8011BA20((s8 *)sp28, var_fp, 0xC);
    sp44 = NULL;
    if (D_8002DC48 != 0) {
        func_8025BF10(D_80073328);
    }
    sp48 = D_8005EA0C;
    temp_s3 = (((Rec_func_80248210_arg0 *) arg0)->m8);
    D_80073328 = arg0;
    D_8002DC48 = 0xC8;
    D_8005EA0C = (s32) M2C_FIELD(temp_s3, s8 *, 0x71);
    if (M2C_FIELD((((Rec_func_80248210_arg0 *) arg0)->mC), u16 *, 0x18) & 0x10) {
        func_8026E4CC(temp_s3, 0);
    }
    switch ((((Rec_func_80248210_arg0 *) arg0)->m14)) {
    case 0x29:
    case 0x2B:
        var_a0 = 0xE5;
        break;
    case 0xE2:
        temp_s0 = temp_s3 + 9;
        sp44 = func_8025BA08(temp_s0, temp_s3 + 6, 0xE1, 0, 0, D_2060BC);
        func_80109318(0xD7, (s32)temp_s0, 0);
        goto after_sound;
    case 0x40:
    case 0x17A:
    case 0x1CE ... 0x1CF:
        var_a0 = 0x150;
        break;
    case 0x17C:
        var_a0 = 0x173;
        break;
    case 0x6B ... 0x6C:
    case 0x17B:
    case 0x1C1:
    case 0x1CD:
        var_a0 = 0xD7;
        break;
    case 0x34:
    case 0x71:
    case 0x171:
    case 0x1C5:
        var_a0 = -1;
        break;
    default:
        var_a0 = 0xD2;
        break;
    }
    func_80109318(var_a0, (s32)(temp_s3 + 9), 0);
after_sound:
    if (M2C_FIELD(temp_s3, s32 **, 0x80) != NULL) {
        hoist_D_80072CB8 = &D_80072CB8;
        *M2C_FIELD(hoist_D_80072CB8, Copy8 **, 0x28) =
            *M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), Copy8 **, 0x28);
        M2C_FIELD(hoist_D_80072CB8, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), s32 *, 0x24);
        M2C_FIELD(hoist_D_80072CB8, u16 *, 0x38) = (u16) M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), u16 *, 0x38);
        temp_v0_3 = M2C_FIELD(temp_s3, s32 **, 0x64);
        var_s5 = M2C_FIELD(temp_v0_3, u8 **, 0x14);
        temp_v1_2 = M2C_FIELD(temp_v0_3, u16 *, 0x30);
        var_s4 = 0;
        sp3C = M2C_FIELD(temp_v0_3, s32 *, 0x18);
        if (var_s4 < temp_v1_2) {
            do {
                var_s4 += 1;
                sp38 += *(u8 *)var_s5;
                var_s5 += 0x12;
            } while (var_s4 < (s32) temp_v1_2);
        }
        var_s6 = M2C_FIELD(hoist_D_80072CB8, s32 **, 0x18);
        var_s7 = M2C_FIELD(hoist_D_80072CB8, s32 **, 0x14);
        sp40 = M2C_FIELD(hoist_D_80072CB8, s32 *, 0x20);
        if ((var_s6 != NULL) && (M2C_FIELD(hoist_D_80072CB8, s32 *, 0x20) != 0) && (var_s7 != NULL)) {
            sp18 = *(Vec48210 *)(temp_s3 + 9);
            sp18.y += (f32) M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), u16 *, 0x12);
            if (temp_s1 != NULL) {
                if (M2C_FIELD(temp_s1, s16 *, 0x52) == 3) {
                    var_s4_2 = 0;
                    temp_fs1 = *(f32 *)0x202CA0;
                    temp_fs0f = *(f32 *)0x202CA4;
                    do {
                        var_s4_2 += 1;
                        sp18.x = M2C_FIELD(temp_s3, f32 *, 0) + func_8022EBE8((f32) M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), u16 *, 0x12));
                        sp18.y = M2C_FIELD(temp_s3, f32 *, 4) + func_8022EBE8((f32) M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), u16 *, 0x12));
                        sp18.z = M2C_FIELD(temp_s3, f32 *, 8) + func_8022EBE8((f32) M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), u16 *, 0x12));
                        temp_fs0 = func_8022EC3C(*(f32 *)0x202CA8) + temp_fs1;
                        func_80299D50(0xF, &sp18.x, sp28, temp_fs0, func_8022EC3C(temp_fs0f) + temp_fs0f, 1);
                    } while (var_s4_2 < 8);
                    var_v0_2 = 2;
                } else {
                    var_v0_2 = 0x19;
                }
                D_8002DC44 = var_v0_2;
            }
            var_s4_2 = 0;
            temp_fs0_2 = func_8022EC3C(*(f32 *)0x202CAC) + *(f32 *)0x202CB0;
            func_80299D50(3, (f32 *)temp_s3, sp28, temp_fs0_2, func_8022EC3C(*(f32 *)0x202CB4) + *(f32 *)0x202CB8, 1);
            temp_v1_3 = M2C_FIELD(temp_s3, s32 **, 0x64);
            var_s5_2 = M2C_FIELD(temp_v1_3, u8 **, 0x14);
            while (var_s4_2 < ((M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), u16 *, 0x30) < 0x80U) ? (s32) M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), u16 *, 0x30) : 0x80)) {
                var_a2 = 0;
                *(Copy18 *)var_s7 = *(Copy18 *)var_s5_2;
                count = ((Copy18 *)var_s5_2)->count;
                temp_v0_5 = ((Copy18 *)var_s5_2)->first;
                dst = (Copy6 *)sp40 + temp_v0_5;
                src = M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), Copy6 **, 0x20) + temp_v0_5;
                if (count != 0) {
                    do {
                        *dst = src[var_a2];
                        temp_v1_4 = src[var_a2].index;
                        *(Copy6 *)var_s6 = ((Copy6 *)sp3C)[temp_v1_4];
                        var_s6 += sizeof(Copy6);
                        dst->index = var_fp;
                        dst->unk4 = 0;
                        dst++;
                        var_fp++;
                        var_a2++;
                    } while (var_a2 < ((Copy18 *)var_s5_2)->count);
                }
                temp_hi = (s32)func_80113AD0() % D_8002DC44;
                temp_fs0_3 = *(f32 *)0x202CBC;
                var_s2 = var_s4_2 * 3;
                temp_s0_2 = (var_s2 * 4) + D_80072D18;
                M2C_FIELD(temp_s0_2, f32 *, 0) = (f32) ((f32) temp_hi - ((f32) D_8002DC44 * temp_fs0_3));
                M2C_FIELD(temp_s0_2, f32 *, 4) = (f32) ((f32) ((s32)func_80113AD0() % (s16) D_8002DC44) - ((f32) D_8002DC44 * *(f32 *)0x202CC0));
                M2C_FIELD(temp_s0_2, f32 *, 8) = (f32) ((f32) ((s32)func_80113AD0() % (s16) D_8002DC44) - ((f32) D_8002DC44 * temp_fs0_3));
                sp28[0] = (f32) ((s32)func_80113AD0() % (s16) D_8002DC46) - ((f32) D_8002DC46 * temp_fs0_3);
                sp28[1] = (f32) ((s32)func_80113AD0() % (s16) D_8002DC46) - ((f32) D_8002DC46 * temp_fs0_3);
                var_s4_2 += 1;
                sp28[2] = (f32) ((s32)func_80113AD0() % (s16) D_8002DC46) - ((f32) D_8002DC46 * temp_fs0_3);
                func_80239AEC(sp28, (var_s2 * 0x10) + D_80073390);
                var_s5_2 += 0x12;
                var_s7 += 0x12;
            }
            var_v1_2 = sp38;
            if (var_v1_2 >= 0x201) {
                var_v1_2 = 0x200;
            }
            M2C_FIELD(hoist_D_80072CB8, s16 *, 0x32) = (s16) var_v1_2;
            M2C_FIELD(hoist_D_80072CB8, s16 *, 0x36) = (s16) var_v1_2;
            M2C_FIELD(hoist_D_80072CB8, u16 *, 0x38) = (u16) var_v1_2;
            var_v1_3 = M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), u16 *, 0x30);
            if (var_v1_3 >= 0x81U) {
                var_v1_3 = 0x80;
            }
            M2C_FIELD(hoist_D_80072CB8, u16 *, 0x30) = var_v1_3;
            M2C_FIELD(hoist_D_80072CB8, s32 *, 0x1C) = (s32) M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x64), s32 *, 0x1C);
            M2C_FIELD(temp_s3, u16 *, 0x78) |= 2;
            temp_v1_5 = M2C_FIELD(temp_s3, s32 **, 0x64);
            temp_v0_7 = M2C_FIELD(temp_s3, u16 *, 0x7E) & 0xFFFA;
            M2C_FIELD(temp_s3, u16 *, 0x7E) = temp_v0_7;
            do { M2C_FIELD(temp_s3, u16 *, 0x7E) = (u16) (temp_v0_7 | 0x400);
            M2C_FIELD(hoist_D_80072CB8, Copy16 *, 0x40) = M2C_FIELD(temp_v1_5, Copy16 *, 0x40); } while (0);
            M2C_FIELD(temp_s3, s16 *, 0x72) = 0;
            M2C_FIELD(temp_s3, s32 **, 0x64) = &D_80072CB8;
            (((Rec_func_80248210_arg0 *) arg0)->m10) = (s32 *)D_247A20;
            (((Rec_func_80248210_arg0 *) arg0)->m14) = 0;
            (((Rec_func_80248210_arg0 *) arg0)->mC) = (s32 *)D_203A10;
            temp_v0_sw = (s16)(M2C_FIELD(temp_s3, u16 *, 0x7A) - 2);
            switch (temp_v0_sw) {
            case 0:
                if (func_80268AF8(3) > 0) {
                    if (D_209890[D_80074BB0].unk8 == 1) {
                        func_8029D29C(&sp18);
                    }
                }
                break;
            case 1:
                if (D_209890[D_80074BB0].unk8 == 1) {
                    func_8029E4BC(&sp18, 10.0f);
                } else {
                    sp44 = func_8025BA08(temp_s3 + 9, temp_s3 + 6, 0xF, 0, 0, D_203CA4);
                }
                break;
            case 2:
                if (func_8025FEA0(0x1A) & 0xFF) {
                    sp44 = func_8025BA08(temp_s3 + 9, temp_s3 + 6, 0x1B, 0, 0, D_203EB4);
                }
                break;
            case 3:
                if (func_8025FEA0(0x1E) & 0xFF) {
                    sp44 = func_8025BA08(temp_s3 + 9, temp_s3 + 6, 0x1F, 0, 0, D_203F64);
                }
                break;
            case 4:
                sp44 = func_8025BA08(temp_s3 + 9, temp_s3 + 6, 5, 0, 0, D_203AEC);
                break;
            case 0x22:
                if ((func_8025FEA0(0xC) & 0xFF) || (func_8025FEA0(0xD) & 0xFF)) {
                    sp44 = func_8025BA08(temp_s3 + 9, temp_s3 + 6, 0x20, 0, 0, D_203F90);
                }
                break;
            }
            if (sp44 != NULL) {
                temp_v1_6 = M2C_FIELD(sp44, s32 **, 8);
                M2C_FIELD(temp_v1_6, u8 *, 0x71) = (u8) M2C_FIELD(temp_s3, s8 *, 0x71);
                M2C_FIELD(temp_v1_6, u8 *, 0x74) = (u8) M2C_FIELD(temp_s3, u8 *, 0x74);
                M2C_FIELD(temp_v1_6, u8 *, 0x75) = (u8) M2C_FIELD(temp_s3, u8 *, 0x75);
                M2C_FIELD(temp_v1_6, u8 *, 0x76) = (u8) M2C_FIELD(temp_s3, u8 *, 0x76);
                M2C_FIELD(temp_v1_6, u8 *, 0x77) = (u8) M2C_FIELD(temp_s3, u8 *, 0x77);
                if (M2C_FIELD(temp_s3, u16 *, 0x7E) & 0x20) {
                    M2C_FIELD(temp_v1_6, u16 *, 0x7E) |= 0x20;
                }
            }
            D_8005EA0C = sp48;
        }
    }
}
