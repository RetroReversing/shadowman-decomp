/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
void *func_801043F8();
s32 func_80113AD0();
s32 func_8021DD0C();
s32 func_80239398();
s32 func_8023A1D0();
s32 func_8023B094();
s32 func_8023B104();
void *func_8023C3E0();
u16 *func_8023CA10();
s32 func_8023CD3C();
s32 func_8023CEE0();
s32 func_8023DCBC();
s32 func_8023DF7C();
s32 func_8023E7C4();
s32 func_80261418();
u32 func_80268AF8();
s32 func_8026E0BC();
s32 func_8026E2F4();
s32 func_8026E698();
s32 func_8026ED38();
s32 func_80274A3C();
s32 func_802BA2CC();
s32 func_802D2EA4();
extern char D_212038[];
extern char D_212078[];
extern char D_276424[];
extern s32 D_8002C0F0;
extern u16 D_80030C52;
extern char D_8004ADF8[];
extern char D_8004EC90[];
extern s32 D_8005EA0C;
extern u8 D_8005EA0F;
extern s32 D_80074BB0;
extern void *D_8007AFB0;
extern char D_8007B018[];
extern u8 D_8007B0A8;
extern s32 jtbl_214010;

typedef struct { s32 w[3]; } __repair_words3;
void *func_80272830(void *arg0, void *arg1, u8 arg2, s32 arg3, u16 *arg4, u8 arg5) {
    s32 pad[4];
  f32 lit_0p0;
    u8 sp28;
    void *sp2C;
    s32 (*temp_v0_7)(void *);
    s32 __repair_index;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a2_entry;
    s32 temp_s0;
    s32 temp_s5;
    s32 temp_v0_6;
    s32 var_s0;
    s32 var_v0_2;
    u16 *temp_v0_4;
    u16 temp_v0_5;
    void **var_a0;
    void *temp_a0_2;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *var_v0;

    sp28 = arg2;
    D_8007B0A8 = 0;
    if (((arg2 & 0xFF) == 8) && (D_80074BB0 == 0x12)) {
        sp28 = 0x33;
    }
    var_v0_2 = sp28 < 0x3EU;
    temp_s0 = 0x24;
    if (sp28 == temp_s0) {
        if (((arg3 & 0xFF) != 0xB) || (var_v0 = NULL, (func_8026E2F4(0x8C) == 0))) {
            var_v0_2 = sp28 < 0x3EU;
            goto block_7;
        }
        /* Duplicate return node #53. Try simplifying control flow for better match */
        return var_v0;
    }
block_7:
    if (var_v0_2 != 0) {
        return *(s32 *)((sp28 * 4) + &jtbl_214010);
    }
    temp_s0 = ((u32)arg3 >> 0x14) & 0x7FF;
    if ((temp_s0 == 0) || (temp_s0 & (1 << ((func_80268AF8(3) / 100) / 10))) || (var_v0 = NULL, ((D_8002C0F0 & 0x1000) != 0))) {
        temp_v0 = func_8023C3E0();
        (*(s32 *)((s8 *)temp_v0 + 0x84)) = 0;
        (*(f32 *)((s8 *)temp_v0 + 0x24)) = (f32) (*(f32 *)((s8 *)arg0 + 0));
        (*(f32 *)((s8 *)temp_v0 + 0x28)) = (f32) (*(f32 *)((s8 *)arg0 + 4));
        (*(f32 *)((s8 *)temp_v0 + 0x2C)) = (f32) (*(f32 *)((s8 *)arg0 + 8));
        temp_a2_entry = 0x1D;
        if (sp28 == temp_a2_entry) {
            func_802D2EA4(temp_v0);
        }
        { u8 *bp = D_212078; temp_s2 = bp + sp28 * 0x6C; }
        (*(f32 *)((s8 *)temp_v0 + 0x18)) = (*(f32 *)((s8 *)arg1 + 0));
        (*(f32 *)((s8 *)temp_v0 + 0x1C)) = (f32) (*(f32 *)((s8 *)arg1 + 4));
        (*(f32 *)((s8 *)temp_v0 + 0x20)) = (f32) (*(f32 *)((s8 *)arg1 + 8));
        (*(s32 *)((s8 *)temp_v0 + 0x64)) = func_8023A1D0((*(s32 *)((s8 *)temp_s2 + 0x4C)), (*(s16 *)((s8 *)temp_s2 + 0x50)));
        (*(s32 *)((s8 *)temp_v0 + 0x80)) = func_8021DD0C((*(s32 *)((s8 *)temp_s2 + 0x4C)), (*(s16 *)((s8 *)temp_s2 + 0x52)));
        temp_a0 = (*(s32 *)((s8 *)temp_s2 + 0x54));
        (*(s32 *)((s8 *)temp_v0 + 0x68)) = 0;
        (*(s32 **)((s8 *)temp_v0 + 0x6C)) = NULL;
        lit_0p0 = 0.0f;
        (*(f32 *)((s8 *)temp_v0 + 0xC)) = lit_0p0;
        (*(f32 *)((s8 *)temp_v0 + 0x10)) = lit_0p0;
        (*(f32 *)((s8 *)temp_v0 + 0x14)) = lit_0p0;
        (*(f32 *)((s8 *)temp_v0 + 0x30)) = *(f32 *)(f32 *)0x214108;
        (*(f32 *)((s8 *)temp_v0 + 8)) = lit_0p0;
        (*(f32 *)((s8 *)temp_v0 + 4)) = lit_0p0;
        (*(f32 *)((s8 *)temp_v0 + 0)) = lit_0p0;
        (*(u16 *)((s8 *)temp_v0 + 0x72)) = (u16) D_80030C52;
        if (temp_a0 != 0) {
            (*(s32 *)((s8 *)temp_v0 + 0x68)) = func_8023B104(temp_a0);
        }
        temp_v0_2 = func_801043F8(0x118, 2, 0);
        sp2C = temp_v0_2;
        D_8007AFB0 = temp_v0_2;
        (*(__repair_words3 *)((s8 *)temp_v0_2 + 0x0)) = *(__repair_words3 *) ((s8 *) temp_v0 + 0x24);
        temp_s5 = (*(s32 *)((s8 *)temp_s2 + 0x58));
        (*(u8 *)((s8 *)temp_v0_2 + 0x40)) = sp28;
        (*(u8 *)((s8 *)D_8007AFB0 + 0x3F)) = (u8) D_8007B0A8;
        (*(f32 *)((s8 *)D_8007AFB0 + 0x6C)) = *(f32 *)(f32 *)0x21410C;
        (*(s32 *)((s8 *)D_8007AFB0 + 0x110)) = 0;
        (*(s8 *)((s8 *)D_8007AFB0 + 0x3C)) = 2;
        (*(s16 *)((s8 *)D_8007AFB0 + 0x16)) = -1;
        (*(s16 *)((s8 *)D_8007AFB0 + 0x20)) = -1;
        (*(s16 *)((s8 *)D_8007AFB0 + 0x22)) = -1;
        (*(s16 *)((s8 *)D_8007AFB0 + 0x24)) = -2;
        (*(s32 *)((s8 *)D_8007AFB0 + 0x34)) = -1;
        (*(u8 *)((s8 *)D_8007AFB0 + 0x41)) = (u8) (*(u8 *)((s8 *)temp_s2 + 0x48));
        (*(u16 *)((s8 *)D_8007AFB0 + 0x5A)) = (u16) (*(u16 *)((s8 *)temp_s2 + 4));
        if (temp_s5 != 0) {
            __repair_index = *(s16 *)((s8 *)temp_s2 + 0x68);
            if (((s32 *) D_8007B018)[__repair_index] == 0) {
                ((s32 *) D_8007B018)[__repair_index] = func_8026ED38(D_8004ADF8, (s16) ((u16) (*(s16 *)((s8 *)temp_s2 + 0x68)) + 0x36));
                do { func_8026E0BC(D_8004ADF8, (*(s16 *)((s8 *)temp_s2 + 0x66)), ((s32 *) D_8007B018)[__repair_index], (u8)D_212038[sp28], temp_s5); } while (0);
            }
            func_8023DCBC(temp_s5);
            temp_v0_3 = func_801043F8(0x50, 2, 0);
            (*(s32 **)((s8 *)D_8007AFB0 + 0x10C)) = temp_v0_3;
            (*(s32 *)((s8 *)temp_v0_3 + 0x34)) = temp_s5;
            (*(s16 *)((s8 *)temp_v0_3 + 4)) = -1;
            (*(s16 *)((s8 *)temp_v0_3 + 2)) = -1;
            (*(s16 *)((s8 *)temp_v0_3 + 0)) = -1;
            (*(s16 *)((s8 *)temp_v0_3 + 0x18)) = 0;
            (*(s16 *)((s8 *)temp_v0_3 + 0x1A)) = 0;
            (*(s16 *)((s8 *)temp_v0_3 + 0x1C)) = 0;
            (*(s16 *)((s8 *)temp_v0_3 + 0x22)) = -1;
            (*(s16 *)((s8 *)temp_v0_3 + 0x20)) = -1;
            (*(s16 *)((s8 *)temp_v0_3 + 0x1E)) = -1;
            (*(s32 *)((s8 *)temp_v0_3 + 0x30)) = (s32) ((s32 *) D_8007B018)[__repair_index];
            temp_v0_4 = func_8023CA10((*(s32 *)((s8 *)temp_s2 + 0x4C)), (*(s16 *)((s8 *)temp_s2 + 0x64)));
            (*(u16 **)((s8 *)temp_v0_3 + 0x48)) = temp_v0_4;
            func_8023CD3C(temp_v0_4, (*(s32 *)((s8 *)temp_v0 + 0x64)));
            temp_v0_5 = *(*(u16 **)((s8 *)temp_v0_3 + 0x48));
            (*(u16 *)((s8 *)temp_v0_3 + 0x3E)) = temp_v0_5;
            (*(s32 **)((s8 *)temp_v0_3 + 0x40)) = func_801043F8((s32) (temp_v0_5 << 0x10) >> 0xA, 2, 0);
            func_8023DF7C(temp_v0, temp_v0_3, 0, 0x14, 0, 2);
            func_8023B094(temp_v0);
            func_8023CEE0(temp_v0, temp_v0_3);
            func_8023E7C4(temp_v0_3, temp_v0);
            (*(f32 *)((s8 *)temp_v0 + 0)) = (f32) (*(f32 *)((s8 *)temp_v0 + 0x24));
            (*(f32 *)((s8 *)temp_v0 + 4)) = (f32) (*(f32 *)((s8 *)temp_v0 + 0x28));
            (*(f32 *)((s8 *)temp_v0 + 8)) = (f32) (*(f32 *)((s8 *)temp_v0 + 0x2C));
        }
        var_a0 = &D_8007AFB0;
        (*(s8 *)((s8 *)D_8007AFB0 + 0x3B)) = 1;
        if (arg3 < 0) {
            (*(s32 *)((s8 *)D_8007AFB0 + 0x48)) |= 0x800;
        }
        if (arg4 == NULL) {
            (*(u16 **)((s8 *)D_8007AFB0 + 0xC)) = NULL;
            (*(u16 **)((s8 *)D_8007AFB0 + 0x10)) = NULL;
        } else {
            (*(u16 **)((s8 *)D_8007AFB0 + 0xC)) = arg4;
            (*(u16 **)((s8 *)D_8007AFB0 + 0x10)) = arg4;
            temp_a2 = *arg4;
            (*(u16 **)((s8 *)D_8007AFB0 + 0x10)) = arg4 + 1;
            (*(s8 *)((s8 *)D_8007AFB0 + 0x3C)) = 3;
            (*(s16 *)((s8 *)D_8007AFB0 + 0x16)) = (s16) temp_a2;
            (*(s16 *)((s8 *)D_8007AFB0 + 0x18)) = (s16) temp_a2;
            (*(s16 *)((s8 *)D_8007AFB0 + 0x1A)) = (s16) temp_a2;
        }
        (*(s8 *)((s8 *)D_8007AFB0 + 0x51)) = 3;
        (*(s8 *)((s8 *)D_8007AFB0 + 0x53)) = (s8) (func_80113AD0() % 10);
        (*(u8 *)((s8 *)D_8007AFB0 + 0x40)) = sp28;
        temp_a2 = (*(s32 *)((s8 *)D_8007AFB0 + 0x48));
        (*(s32 *)((s8 *)D_8007AFB0 + 0x44)) |= 0x08000102;
        (*(s32 *)((s8 *)D_8007AFB0 + 0x48)) = (s32) (temp_a2 | 0x40);
        if (arg3 & 0x80000) {
            (*(s32 *)((s8 *)D_8007AFB0 + 0x48)) = (s32) (temp_a2 | 0xC0);
            (*(s32 *)((s8 *)D_8007AFB0 + 0x44)) = (s32) ((((*(s32 *)((s8 *)D_8007AFB0 + 0x44)) & ~2) | 0x10) & 0xF7FFFFFF);
        }
        (*(u8 *)((s8 *)D_8007AFB0 + 0x38)) = arg3;
        (*(s32 *)((s8 *)temp_v0 + 0x18)) = 0;
        (*(s16 *)((s8 *)temp_v0 + 0x7E)) = 0xC;
        (*(s32 **)((s8 *)temp_v0 + 0x6C)) = (void *) D_8007AFB0;
        (*(u8 *)((s8 *)temp_v0 + 0x71)) = (u8) D_8005EA0F;
        switch (sp28) {
        case 0x2C: var_s0 = 0; break;
        case 0x3D: var_s0 = 1; break;
        case 0x1F: var_s0 = 2; break;
        case 0: var_s0 = 3; break;
        case 7: var_s0 = 4; break;
        case 0x1E: var_s0 = 5; break;
        default: var_s0 = -1; break;
        }
        temp_v0_6 = func_80239398(*(s32 *)((D_8005EA0C * 4) + func_80261418()), temp_v0, sp28, D_276424, 1);
        (*(s32 *)((s8 *)temp_v0 + 0x88)) = temp_v0_6;
        if (var_s0 != -1) {
            *(s32 *)((var_s0 * 4) + D_8004EC90) = temp_v0_6;
        }
        temp_v0_7 = (*(s32 (**)(void *))((s8 *)((sp28 * 0x6C) + D_212078) + 0x5C));
        if (temp_v0_7 != NULL) {
            temp_v0_7(temp_v0);
        }
        if (func_8026E698(arg0) == 0x7F) {
            temp_a0_2 = (*(s32 **)((s8 *)temp_v0 + 0x6C));
            D_8007AFB0 = temp_a0_2;
            func_80274A3C(temp_a0_2);
        }
        (*(s16 *)((s8 *)temp_v0 + 0x78)) = -1;
        do { do { do { func_8023B094(temp_v0);
        func_802BA2CC(sp2C, temp_v0); } while (0); } while (0); } while (0);
        var_v0 = sp2C;
    }
    return var_v0;
}

