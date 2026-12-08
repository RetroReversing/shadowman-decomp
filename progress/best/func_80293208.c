#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef struct { f32 x,y,z; } Vec93208;
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

extern float D_8007B2C0;
#define D_8007B2C4 (((f32 *)&D_8007B2C0)[1])
extern float D_8007B2B4;
extern int D_8007B2B8;
extern float D_8007B2B0;
#define D_8007B2C8 (((f32 *)&D_8007B2C0)[2])
extern float D_8007B3C0;
#define D_8007B3C4 (((f32 *)&D_8007B3C0)[1])
#define D_8007B3C8 (((f32 *)&D_8007B3C0)[2])
#define D_8007B352 (((u8 *)&D_8007B350)[2])
#define D_8007B353 (((u8 *)&D_8007B350)[3])
extern unsigned char D_8007B350;
#define D_8007B351 (((u8 *)&D_8007B350)[1])
extern unsigned char D_8007B37F;
extern unsigned char D_8007B37B;
extern unsigned char D_8007B377;
#define D_8007B373 (((u8 *)&D_8007B370)[3])
#define D_8007B372 (((u8 *)&D_8007B370)[2])
extern unsigned char D_8007B370;
#define D_8007B371 (((u8 *)&D_8007B370)[1])
s32 func_80109318();
s32 func_80109A78();
s32 func_80113AD0();
f32 func_80113BE0(f32);                             /* extern */
s32 func_8011BA20();
s16 *func_8021E37C();
s32 func_8021E81C();
s32 func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, void *); /* extern */
s32 func_80239AEC();
s32 func_80239F50();
s32 func_8023E724();
s32 func_80268AF8();
s32 func_80293068();
void *func_80296738();
extern void *D_8002C1B0;
extern s32 D_80030C58;
extern f32 D_80036968;
extern f32 D_80036980;
extern char D_80036A88[];
extern char D_80036B1C[];
extern void *D_8005EA2C;
extern char D_80075518[];
extern char D_8007558C[];
extern char D_80075598[];
extern s32 D_8007B2CC;
extern void *D_8007B2D0;
extern s32 D_8007B2D4;
extern s32 D_8007B2D8;
extern char D_8007B2E0[];
extern char D_8007B310[];
extern s32 D_8007B388;
extern char D_8007B3CC[];
extern f32 D_8007B450;
extern f32 D_8007B550;
extern char D_8007B660[];
extern s32 D_8007B930;
extern char D_8007BA28[];

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x110, 0x114, 0x118, 0x11c, 0x120, 0x124, 0x128, 0x12c, 0x130, 0x134, 0x140, 0x144, 0x148, 0x14c], gap at: 0x138. */
#define sp30 (*(f32 *)(sp + 0x0))
#define sp34 (*(f32 *)(sp + 0x4))
#define sp38 (*(f32 *)(sp + 0x8))
#define sp3C (*(s32 *)(sp + 0xc))
#define sp90 (*(f32 *)(sp + 0x60))
#define sp94 (*(f32 *)(sp + 0x64))
#define sp98 (*(f32 *)(sp + 0x68))
#define spA0 (*(f32 *)(sp + 0x70))
#define spA4 (*(f32 *)(sp + 0x74))
#define spA8 (*(f32 *)(sp + 0x78))
#define spAC (*(f32 *)(sp + 0x7c))
#define spB0 (*(f32 *)(sp + 0x80))
#define spB4 (*(f32 *)(sp + 0x84))
#define spB8 (*(f32 *)(sp + 0x88))
#define spBC (*(f32 *)(sp + 0x8c))
#define spC0 (*(f32 *)(sp + 0x90))
#define spC8 (*(f32 *)(sp + 0x98))
#define spCC (*(f32 *)(sp + 0x9c))
#define spD0 (*(f32 *)(sp + 0xa0))
#define spD8 (*(f32 *)(sp + 0xa8))
#define spDC (*(f32 *)(sp + 0xac))
#define spE0 (*(f32 *)(sp + 0xb0))
#define spE8 (*(f32 *)(sp + 0xb8))
#define spEC (*(f32 *)(sp + 0xbc))
#define spF0 (*(f32 *)(sp + 0xc0))
#define spF8 (*(f32 *)(sp + 0xc8))
#define spFC (*(f32 *)(sp + 0xcc))
#define sp100 (*(f32 *)(sp + 0xd0))
#define sp108 (*(char * *)(sp + 0xd8))
#define sp10C (*(s32 *)(sp + 0xdc))
void func_80293208(void *arg0) {
    union {
        f32 words[54];
        u8 bytes[216];
    } scratch;
#define sp scratch.bytes
    char *temp_s0;
    char *var_a0_3;
    char *var_s0_2;
    char *var_s1;
    char *var_s3;
    f32 *var_a0_4;
    char *var_s0;
    char *var_s1_2;
    char *var_s2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0f;
    f32 temp_fs0f_2;
    f32 temp_fs0f_3;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_fv1_9;
    f32 temp_fv1f;
    f32 temp_fv1f_2;
    f32 var_fv1f;
    s16 *temp_v0_4;
    char *var_s0_6;
    char *var_s1_3;
    char *var_s0_7;
    s32 *var_s1_4;
    char *var_v1;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_hi;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 temp_ret_4;
    s32 temp_ret_5;
    s32 temp_s0_3;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_2;
    s32 temp_v0_5;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a0_2;
    s32 var_s0_3;
    
    s32 var_s0_5;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    s32 var_s4_5;
    s32 var_s4_6;
    s32 var_s4_7;
    s32 var_s6;
    s32 var_s6_2;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    u32 temp_v1;
    u8 temp_v0_12;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s3;
    void *temp_v0_3;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1_2;
    void *var_a0;

    temp_v1 = M2C_FIELD(arg0, u32 *, 8);
    var_fv1f = 0.0f;
    switch (temp_v1) {                              /* irregular */
    case 0x1:
        temp_s3 = M2C_FIELD(arg0, void **, 0xC);
        var_a0 = *(s32 *)*(s32 *)((M2C_FIELD(temp_s3, s8 *, 0x71) * 4) + D_80030C58);
        D_8007B2D0 = NULL;
        if (var_a0 != NULL) {
            do {
                if (((u32) (M2C_FIELD(var_a0, u16 *, 0x14) - 0xB0) < 0xBU) && ((temp_v1_2 = M2C_FIELD(var_a0, void **, 8), temp_fv1 = M2C_FIELD(temp_s3, f32 *, 0x24) - M2C_FIELD(temp_v1_2, f32 *, 0), temp_fv0 = M2C_FIELD(temp_s3, f32 *, 0x2C) - M2C_FIELD(temp_v1_2, f32 *, 8), temp_fv1_2 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0), (D_8007B2D0 == NULL)) || (temp_fv1_2 < var_fv1f))) {
                    D_8007B2D0 = temp_v1_2;
                    var_fv1f = temp_fv1_2;
                }
                var_a0 = M2C_FIELD(var_a0, void **, 0);
            } while (var_a0 != NULL);
        }
        if (D_8007B2D0 != NULL) {
            temp_s0 = D_80075598 + 4;
            var_s4 = 0;
            M2C_FIELD(M2C_FIELD(D_8007B2D0, void **, 0x64), u16 *, 0x3C) = 0xFFF7;
            func_80239F50(&D_80036968, &spF8, temp_s0);
            var_s1 = D_8007BA28;
            temp_s0_2 = temp_s0 - 0x34;
            var_s2 = &D_80036980;
            D_8007B2C0 = (f32) (M2C_FIELD(temp_s0_2, f32 *, 0x24) + spF8);
            D_8007B2C4 = (M2C_FIELD(temp_s0_2, f32 *, 0x28) + spFC);
            D_8007B2C8 = M2C_FIELD(temp_s0_2, f32 *, 0x2C) + sp100;
            do {
                *(Vec93208 *)var_s1 = *(Vec93208 *)((char *)temp_s3+0x24);
                func_80239F50(var_s2, &spF8, temp_s3 + 0x34);
                M2C_FIELD(var_s1, f32 *, 0) += spF8;
                M2C_FIELD(var_s1, f32 *, 4) += spFC;
                var_s2 += 0xC;
                var_s4 += 1;
                M2C_FIELD(var_s1, f32 *, 8) += sp100;
                var_s1 += 0xC;
            } while (var_s4 < 0xA);
            var_s4_3 = 0;
            var_s1_2 = &D_8007B550;
            var_s0 = &D_8007B450;
            temp_fs0f = *(f32 *)0x215814;
            temp_fs1 = *(f32 *)0x215818;
            do {
                temp_fs0 = (f32) var_s4_3;
                *(f32 *)var_s0 = func_80113BE0(temp_fs0) * temp_fs0f;
                var_s4_3 += 1;
                var_s0 += 4;
                *(f32 *)var_s1_2 = func_80113BE0(temp_fs0 * temp_fs1) * temp_fs0f;
                var_s1_2 += 4;
            } while (var_s4_3 < 0x40);
            var_s4_3 = 0;
            var_s0_2 = D_8007B660;
            temp_fs1_2 = *(f32 *)0x21581C;
            temp_fs0f_2 = *(f32 *)0x215820;
            do {
                var_v0 = func_80113AD0();
                temp_v1_3 = var_v0;
                if (temp_v1_3 < 0) {
                    var_v0 = temp_v1_3 + 0x3F;
                }
                M2C_FIELD(var_s0_2, s32 *, var_s4_3 * 0x48) = (s32) (temp_v1_3 - ((var_v0 >> 6) << 6));
                var_v0_2 = func_80113AD0();
                temp_v1_4 = var_v0_2;
                if (temp_v1_4 < 0) {
                    var_v0_2 = temp_v1_4 + 0x3F;
                }
                M2C_FIELD(var_s0_2, s32 *, var_s4_3 * 0x48 + 4) = (s32) (temp_v1_4 - ((var_v0_2 >> 6) << 6));
                temp_ret = func_80113AD0();
                M2C_FIELD(var_s0_2, s32 *, var_s4_3 * 0x48 + 8) = (s32) (temp_ret % 12);
                temp_v0 = func_80113AD0(temp_ret / 12) % 2;
                M2C_FIELD(var_s0_2, s32 *, var_s4_3 * 0x48 + 0xC) = temp_v0;
                M2C_FIELD(var_s0_2, f32 *, var_s4_3 * 0x48 + 0x28) = temp_fs1_2;
                M2C_FIELD(var_s0_2, f32 *, var_s4_3 * 0x48 + 0x14) = temp_fs1_2;
                M2C_FIELD(var_s0_2, f32 *, var_s4_3 * 0x48 + 0x10) = temp_fs1_2;
                M2C_FIELD(var_s0_2, f32 *, var_s4_3 * 0x48 + 0x2C) = temp_fs0f_2;
                M2C_FIELD(var_s0_2, f32 *, var_s4_3 * 0x48 + 0x20) = temp_fs0f_2;
                M2C_FIELD(var_s0_2, f32 *, var_s4_3 * 0x48 + 0x1C) = temp_fs0f_2;
                M2C_FIELD(var_s0_2, f32 *, var_s4_3 * 0x48 + 0x30) = 0.0f;
                M2C_FIELD(var_s0_2, f32 *, var_s4_3 * 0x48 + 0x18) = 0.0f;
                M2C_FIELD(var_s0_2, f32 *, var_s4_3 * 0x48 + 0x40) = 0.0f;
                M2C_FIELD(var_s0_2, f32 *, var_s4_3 * 0x48 + 0x3C) = 0.0f;
                M2C_FIELD(var_s0_2, f32 *, var_s4_3 * 0x48 + 0x38) = 0.0f;
                M2C_FIELD(var_s0_2, s8 *, var_s4_3 * 0x48 + 0x34) = 0;
                if (temp_v0 == 0) {
                    M2C_FIELD(var_s0_2, s32 *, var_s4_3 * 0x48 + 0xC) = 1;
                }
                var_s4_3 += 1;
            } while (var_s4_3 < 0xA);
            var_a0_2 = 0;
            var_v1 = &D_8007B388;
            do {
                if (var_a0_2 < 4) {
                    *(s32 *)var_v1 = 0;
                } else if (var_a0_2 <= 8) {
                    *(s32 *)var_v1 = var_a0_2 - 3;
                } else {
                    *(s32 *)var_v1 = 6;
                }
                var_a0_2 += 1;
                var_v1 += 4;
            } while (var_a0_2 <= 0xC);
            temp_ret_2 = func_80113AD0(var_a0_2, 0xC, 6, 8);
            D_8007B2B4 = (f32) (temp_ret_2 % 360);
            temp_v0_2 = func_80113AD0((temp_ret_2 / 360) * 3);
            
            
            D_8007B2B8 = 0;
            temp_v1_5 = temp_v0_2 / 360;
            D_8007B2B0 = (f32) (temp_v0_2 - (temp_v1_5 * 0x168));
            func_8011BA20(&D_8007B930, 0, 0xF0, temp_v1_5 * 3);
            D_8007B2CC = -1;
            D_8007B2D4 = func_80109318(-1, D_8007558C, 0);
            D_8007B2D8 = -1;
            return;
        }
        return;
    case 0x2:
        temp_ret_3 = func_80268AF8(4);
        if (temp_ret_3 != 0) {
            var_s7 = temp_ret_3 / 1000;
            if (var_s7 >= 0xB) {
                var_s7 = 0xA;
            }
            temp_fv0f = *(f32 *)0x215824;
            temp_fv1_3 = D_8007B2B4 + temp_fv0f;
            temp_fv0f_2 = D_8007B2B0 + temp_fv0f;
            temp_fv1f = *(f32 *)0x215828;
            D_8007B2B4 = temp_fv1_3;
            D_8007B2B0 = temp_fv0f_2;
            if (temp_fv1f < temp_fv1_3) {
                D_8007B2B4 = (f32) (temp_fv1_3 - temp_fv1f);
            }
            if (temp_fv1f < temp_fv0f_2) {
                D_8007B2B0 = temp_fv0f_2 - temp_fv1f;
            }
            func_80239AEC(&D_8007B2B0, D_8007B2E0);
            temp_v0_3 = func_80296738(0x14);
            D_8002C1B0 = temp_v0_3;
            if ((temp_v0_3 != NULL) && (var_s6 = 0, (var_s7 > 0))) {
                sp108 = D_8007BA28;
                sp10C = 0;
loop_45:
                if (D_8002C1B0 != NULL) {
                    temp_s1 = sp10C + D_8007B660;
                    if (D_8007B2CC != var_s7) {
                        func_80109318(0xD3, sp108, 0);
                        D_8007B2CC = var_s7;
                    }
                    *(Vec93208 *)&sp30 = *(Vec93208 *)sp108;
                    *(Vec93208 *)&sp90 = *(Vec93208 *)&D_8007B2C0;
                    temp_fv1_4 = *(f32 *)0x21582C;
                    var_s4_3 = 1;
                    var_a0_3 = &sp3C;
                    var_s0_3 = M2C_FIELD(temp_s1, s32 *, 0);
                    do {
                        temp_s0_3 = var_s0_3 & 0x3F;
                        temp_fv1_5 = (f32) var_s4_3;
                        temp_fv1f_2 = (&D_8007B450)[temp_s0_3];
                        M2C_FIELD(var_a0_3, f32 *, 0) = (f32) (sp30 + ((sp90 - sp30) * temp_fv1_4 * temp_fv1_5) + temp_fv1f_2);
                        M2C_FIELD(var_a0_3, f32 *, 4) = (f32) (sp34 + ((sp94 - sp34) * temp_fv1_4 * temp_fv1_5) + (&D_8007B550)[M2C_FIELD(temp_s1, s32 *, 4)] + temp_fv1f_2);
                        var_s0_3 = temp_s0_3 - 1;
                        var_s4_3 += 1;
                        M2C_FIELD(var_a0_3, f32 *, 8) = (f32) ((sp38 + ((sp98 - sp38) * temp_fv1_4 * temp_fv1_5)) - temp_fv1f_2);
                        var_a0_3 += 0xC;
                    } while (var_s4_3 < 8);
                    var_s4_5 = 0;
                    var_s3 = &D_8007B3C0;
                    temp_fs0_2 = *(f32 *)0x215830;
                    M2C_FIELD(temp_s1, s32 *, 0) = (s32) ((M2C_FIELD(temp_s1, s32 *, 0) - M2C_FIELD(temp_s1, s32 *, 0xC)) & 0x3F);
                    func_80293068(&sp30, 8, &D_8007B388, 4, &D_8007B3C0, 0xC);
                    var_s2 = D_8007B3CC;
                    do {
                        temp_v0_4 = func_8021E37C(8);
                        if (temp_v0_4 != NULL) {
                            M2C_FIELD(temp_v0_4, s16 *, 0) = (s16) (s32) ((M2C_FIELD(var_s3, f32 *, 0) - temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            M2C_FIELD(temp_v0_4, s16 *, 2) = (s16) (s32) (M2C_FIELD(var_s3, f32 *, 4) - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            M2C_FIELD(temp_v0_4, s16 *, 4) = (s16) (s32) ((M2C_FIELD(var_s3, f32 *, 8) - temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            M2C_FIELD(temp_v0_4, s16 *, 0x10) = (s16) (s32) ((M2C_FIELD(var_s3, f32 *, 0) + temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            M2C_FIELD(temp_v0_4, s16 *, 0x12) = (s16) (s32) (M2C_FIELD(var_s3, f32 *, 4) - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            M2C_FIELD(temp_v0_4, s16 *, 0x14) = (s16) (s32) ((M2C_FIELD(var_s3, f32 *, 8) + temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            M2C_FIELD(temp_v0_4, s16 *, 0x40) = (s16) (s32) (M2C_FIELD(var_s3, f32 *, 0) - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            M2C_FIELD(temp_v0_4, s16 *, 0x42) = (s16) (s32) ((M2C_FIELD(var_s3, f32 *, 4) - temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            M2C_FIELD(temp_v0_4, s16 *, 0x44) = (s16) (s32) (M2C_FIELD(var_s3, f32 *, 8) - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            M2C_FIELD(temp_v0_4, s16 *, 0x50) = (s16) (s32) (M2C_FIELD(var_s3, f32 *, 0) - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            M2C_FIELD(temp_v0_4, s16 *, 0x52) = (s16) (s32) ((M2C_FIELD(var_s3, f32 *, 4) + temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            M2C_FIELD(temp_v0_4, s16 *, 0x54) = (s16) (s32) (M2C_FIELD(var_s3, f32 *, 8) - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            M2C_FIELD(temp_v0_4, s16 *, 0x20) = (s16) (s32) ((M2C_FIELD(var_s2, f32 *, 0) + temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            M2C_FIELD(temp_v0_4, s16 *, 0x22) = (s16) (s32) (M2C_FIELD(var_s2, f32 *, 4) - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            M2C_FIELD(temp_v0_4, s16 *, 0x24) = (s16) (s32) ((M2C_FIELD(var_s2, f32 *, 8) + temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            M2C_FIELD(temp_v0_4, s16 *, 0x30) = (s16) (s32) ((M2C_FIELD(var_s2, f32 *, 0) - temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            M2C_FIELD(temp_v0_4, s16 *, 0x32) = (s16) (s32) (M2C_FIELD(var_s2, f32 *, 4) - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            M2C_FIELD(temp_v0_4, s16 *, 0x34) = (s16) (s32) ((M2C_FIELD(var_s2, f32 *, 8) - temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            M2C_FIELD(temp_v0_4, s16 *, 0x60) = (s16) (s32) (M2C_FIELD(var_s2, f32 *, 0) - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            M2C_FIELD(temp_v0_4, s16 *, 0x62) = (s16) (s32) ((M2C_FIELD(var_s2, f32 *, 4) + temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            M2C_FIELD(temp_v0_4, s16 *, 0x64) = (s16) (s32) (M2C_FIELD(var_s2, f32 *, 8) - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            M2C_FIELD(temp_v0_4, s16 *, 0x70) = (s16) (s32) (M2C_FIELD(var_s2, f32 *, 0) - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            M2C_FIELD(temp_v0_4, s16 *, 0x72) = (s16) (s32) ((M2C_FIELD(var_s2, f32 *, 4) - temp_fs0_2) - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            M2C_FIELD(temp_v0_4, s16 *, 6) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x74) = (s16) (s32) (M2C_FIELD(var_s2, f32 *, 8) - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            M2C_FIELD(temp_v0_4, s16 *, 0xA) = 0;
                            M2C_FIELD(temp_v0_4, s32 *, 0xC) = -0xE0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x46) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 8) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x14) << 6);
                            M2C_FIELD(temp_v0_4, s16 *, 0x4A) = 0;
                            M2C_FIELD(temp_v0_4, s32 *, 0x4C) = -0xE0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x16) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x1A) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x18) = 0;
                            M2C_FIELD(temp_v0_4, s32 *, 0x1C) = -0xE0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x56) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x5A) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x58) = 0;
                            M2C_FIELD(temp_v0_4, s32 *, 0x5C) = -0xE0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x26) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x28) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x48) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x14) << 6);
                            M2C_FIELD(temp_v0_4, s32 *, 0x2C) = -0xE0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x66) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x68) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x2A) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x15) << 6);
                            M2C_FIELD(temp_v0_4, s32 *, 0x6C) = -0xE0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x36) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x6A) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x15) << 6);
                            M2C_FIELD(temp_v0_4, s16 *, 0x38) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x14) << 6);
                            M2C_FIELD(temp_v0_4, s32 *, 0x3C) = -0xE0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x76) = 0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x3A) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x15) << 6);
                            M2C_FIELD(temp_v0_4, s16 *, 0x78) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x14) << 6);
                            M2C_FIELD(temp_v0_4, s32 *, 0x7C) = -0xE0;
                            M2C_FIELD(temp_v0_4, s16 *, 0x7A) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x15) << 6);
                            if (D_8002C1B0 != NULL) {
                                func_8021E81C(temp_v0_4, 0, 0, 4, 0, D_8002C1B0 + 0x10);
                                if (D_8002C1B0 != NULL) {
                                    func_8021E81C((s8 *) temp_v0_4 + 0x40, 0, 0, 4, 0, D_8002C1B0 + 0x10);
                                }
                            }
                        }
                        var_s2 += 0xC;
                        var_s4_5 += 1;
                        var_s3 += 0xC;
                    } while (var_s4_5 < 0xB);
                    temp_a0 = M2C_FIELD(temp_s1, s32 *, 8);
                    temp_v0_5 = temp_a0 - 2;
                    M2C_FIELD(temp_s1, s32 *, 8) = temp_v0_5;
                    if (temp_v0_5 <= 0) {
                        M2C_FIELD(temp_s1, s32 *, 8) = (s32) (temp_a0 + 0xA);
                        if (M2C_FIELD(temp_s1, u8 *, 0x34) == 0) {
                            M2C_FIELD(temp_s1, u8 *, 0x34) = 1U;
                            M2C_FIELD(temp_s1, s32 *, 0x44) = 2;
                            M2C_FIELD(temp_s1, f32 *, 0x38) = (f32) D_8007B3C0;
                            M2C_FIELD(temp_s1, f32 *, 0x3C) = (f32) D_8007B3C4;
                            M2C_FIELD(temp_s1, f32 *, 0x40) = (f32) D_8007B3C8;
                        }
                    }
                    func_80239F50(temp_s1 + 0x10, &spA0, D_8007B2E0);
                    spA0 += M2C_FIELD(temp_s1, f32 *, 0x10) + *((M2C_FIELD(temp_s1, s32 *, 8) * 3) + &D_8007B3C0);
                    spA4 += M2C_FIELD(temp_s1, f32 *, 0x14) + M2C_FIELD(((M2C_FIELD(temp_s1, s32 *, 8) * 3) + &D_8007B3C0), f32 *, 4);
                    spA8 += M2C_FIELD(temp_s1, f32 *, 0x18) + M2C_FIELD(((M2C_FIELD(temp_s1, s32 *, 8) * 3) + &D_8007B3C0), f32 *, 8);
                    temp_v1_6 = M2C_FIELD(temp_s1, s32 *, 8);
                    temp_a0 = temp_v1_6 - 5;
                    var_a0_4 = temp_s1 + 0x1C;
                    if (temp_a0 <= 0) {
                        temp_a0 = temp_v1_6 + 7;
                        if (M2C_FIELD(temp_s1, u8 *, 0x34) == 0) {
                            M2C_FIELD(temp_s1, u8 *, 0x34) = 1U;
                            M2C_FIELD(temp_s1, s32 *, 0x44) = 2;
                            M2C_FIELD(temp_s1, f32 *, 0x38) = (f32) D_8007B3C0;
                            M2C_FIELD(temp_s1, f32 *, 0x3C) = (f32) D_8007B3C4;
                            M2C_FIELD(temp_s1, f32 *, 0x40) = (f32) D_8007B3C8;
                            var_a0_4 = temp_s1 + 0x1C;
                        }
                    }
                    func_80239F50(var_a0_4, &spAC, D_8007B2E0);
                    temp_v0_6 = (temp_a0 * 3) + &D_8007B3C0;
                    spAC += M2C_FIELD(temp_s1, f32 *, 0x1C) + M2C_FIELD(temp_v0_6, f32 *, 0);
                    spB0 += M2C_FIELD(temp_s1, f32 *, 0x20) + M2C_FIELD(temp_v0_6, f32 *, 4);
                    var_s0_5 = temp_a0 - 5;
                    spB4 += M2C_FIELD(temp_s1, f32 *, 0x24) + M2C_FIELD(temp_v0_6, f32 *, 8);
                    if (var_s0_5 <= 0) {
                        var_s0_5 += 0xC;
                        if (M2C_FIELD(temp_s1, u8 *, 0x34) == 0) {
                            M2C_FIELD(temp_s1, u8 *, 0x34) = 1U;
                            M2C_FIELD(temp_s1, s32 *, 0x44) = 2;
                            M2C_FIELD(temp_s1, f32 *, 0x38) = (f32) D_8007B3C0;
                            M2C_FIELD(temp_s1, f32 *, 0x3C) = (f32) D_8007B3C4;
                            M2C_FIELD(temp_s1, f32 *, 0x40) = (f32) D_8007B3C8;
                        }
                    }
                    func_80239F50(temp_s1 + 0x28, &spB8, D_8007B2E0);
                    temp_v0_7 = (var_s0_5 * 3) + &D_8007B3C0;
                    spB8 += M2C_FIELD(temp_s1, f32 *, 0x28) + M2C_FIELD(temp_v0_7, f32 *, 0);
                    spBC += M2C_FIELD(temp_s1, f32 *, 0x2C) + M2C_FIELD(temp_v0_7, f32 *, 4);
                    spC0 += M2C_FIELD(temp_s1, f32 *, 0x30) + M2C_FIELD(temp_v0_7, f32 *, 8);
                    if (D_8002C1B0 != NULL) {
                        temp_fs0_3 = *(f32 *)0x215834;
                        temp_fs0f_3 = *(f32 *)0x215838;
                        func_8021E990(spA0, spA4, spA8, temp_fs0_3, temp_fs0_3, temp_fs0f_3, (s32) D_8007B350, (s32) D_8007B351, (s32) D_8007B352, (s32) D_8007B353, D_8002C1B0);
                        if (D_8002C1B0 != NULL) {
                            func_8021E990(spAC, spB0, spB4, temp_fs0_3, temp_fs0_3, temp_fs0f_3, (s32) D_8007B350, (s32) D_8007B351, (s32) D_8007B352, (s32) D_8007B353, D_8002C1B0);
                            if (D_8002C1B0 != NULL) {
                                func_8021E990(spB8, spBC, spC0, temp_fs0_3, temp_fs0_3, temp_fs0f_3, (s32) D_8007B350, (s32) D_8007B351, (s32) D_8007B352, (s32) D_8007B353, D_8002C1B0);
                            }
                        }
                    }
                    if (M2C_FIELD(temp_s1, u8 *, 0x34) != 0) {
                        if (D_8002C1B0 != NULL) {
                            temp_fv0_2 = (f32) (M2C_FIELD(temp_s1, s32 *, 0x44) << 5);
                            func_8021E990(M2C_FIELD(temp_s1, f32 *, 0x38), M2C_FIELD(temp_s1, f32 *, 0x3C), M2C_FIELD(temp_s1, f32 *, 0x40), temp_fv0_2, temp_fv0_2, *(f32 *)0x21583C, (s32) D_8007B350, (s32) D_8007B351, (s32) D_8007B352, (s32) D_8007B353, D_8002C1B0 + (M2C_FIELD(temp_s1, s32 *, 0x44) * 0x10));
                        }
                        temp_v1_7 = M2C_FIELD(temp_s1, s32 *, 0x44) + 1;
                        M2C_FIELD(temp_s1, s32 *, 0x44) = temp_v1_7;
                        if (temp_v1_7 == 8) {
                            M2C_FIELD(temp_s1, u8 *, 0x34) = 0U;
                        }
                    }
                    var_s6 += 1;
                    sp108 += 0xC;
                    sp10C += 0x48;
                    if (var_s6 >= var_s7) {
                        goto block_75;
                    }
                    goto loop_45;
                }
            } else {
block_75:
                temp_v0_8 = func_80296738(2);
                D_8002C1B0 = temp_v0_8;
                if (temp_v0_8 != NULL) {
                    var_s4_6 = 5;
                    spC8 = 0.0f;
                    spCC = 0.0f;
loop_77:
                    if (D_8002C1B0 != NULL) {
                        var_s0_6 = func_8021E37C(0xC);
                        do {
                            var_s6_2 = 3;
                        } while (0);
                        if (var_s0_6 != NULL) {
                            temp_fs0_4 = *(f32 *)0x215840;
                            var_s1_3 = var_s0_6 + 0x3C;
                            func_8023E724(D_80075518, *(s32 *)*(s32 **)((var_s4_6 * 4) + D_80036A88), D_80036B1C, &spE8);
                            do {
                                temp_ret_4 = func_80113AD0();
                                spD0 = (f32) (temp_ret_4 % 360);
                                func_80239AEC(&spC8, D_8007B310, (temp_ret_4 / 360) * 3);
                                var_v0_3 = func_80113AD0();
                                temp_v1_8 = var_v0_3;
                                if (temp_v1_8 < 0) {
                                    var_v0_3 = temp_v1_8 + 0x1F;
                                }
                                spA0 = (f32) ((temp_v1_8 - ((var_v0_3 >> 5) << 5)) - 0x10);
                                var_v0_4 = func_80113AD0();
                                temp_v1_9 = var_v0_4;
                                if (temp_v1_9 < 0) {
                                    var_v0_4 = temp_v1_9 + 0x1F;
                                }
                                spA4 = (f32) ((temp_v1_9 - ((var_v0_4 >> 5) << 5)) - 0x20);
                                var_v0_5 = func_80113AD0();
                                temp_v1_10 = var_v0_5;
                                if (temp_v1_10 < 0) {
                                    var_v0_5 = temp_v1_10 + 0x1F;
                                }
                                spA8 = (f32) ((temp_v1_10 - ((var_v0_5 >> 5) << 5)) - 0x20);
                                func_80239F50(&spA0, &spD8, D_8007B310);
                                temp_fv1_6 = spD8 + spE8;
                                temp_fv0_3 = spE0 + spF0;
                                spD8 = temp_fv1_6;
                                spDC += spEC;
                                spE0 = temp_fv0_3;
                                *(s16 *)var_s0_6 = (s16) (s32) (temp_fv1_6 - M2C_FIELD(D_8005EA2C, f32 *, 0));
                                M2C_FIELD(var_s1_3, s16 *, -0x3A) = (s16) (s32) (spDC - M2C_FIELD(D_8005EA2C, f32 *, 4));
                                M2C_FIELD(var_s1_3, s16 *, -0x38) = (s16) (s32) (temp_fv0_3 - M2C_FIELD(D_8005EA2C, f32 *, 8));
                                spA4 += temp_fs0_4;
                                spA8 -= *(f32 *)0x215844;
                                func_80239F50(&spA0, &spD8, D_8007B310);
                                temp_fv1_7 = spD8 + spE8;
                                temp_fv0_4 = spE0 + spF0;
                                spD8 = temp_fv1_7;
                                spDC += spEC;
                                spE0 = temp_fv0_4;
                                M2C_FIELD(var_s1_3, s16 *, -0x2C) = (s16) (s32) (temp_fv1_7 - M2C_FIELD(D_8005EA2C, f32 *, 0));
                                M2C_FIELD(var_s1_3, s16 *, -0x2A) = (s16) (s32) (spDC - M2C_FIELD(D_8005EA2C, f32 *, 4));
                                M2C_FIELD(var_s1_3, s16 *, -0x28) = (s16) (s32) (temp_fv0_4 - M2C_FIELD(D_8005EA2C, f32 *, 8));
                                spA8 += temp_fs0_4;
                                func_80239F50(&spA0, &spD8, D_8007B310);
                                temp_fv1_8 = spD8 + spE8;
                                temp_fv0_5 = spE0 + spF0;
                                spD8 = temp_fv1_8;
                                spDC += spEC;
                                spE0 = temp_fv0_5;
                                M2C_FIELD(var_s1_3, s16 *, -0x1C) = (s16) (s32) (temp_fv1_8 - M2C_FIELD(D_8005EA2C, f32 *, 0));
                                M2C_FIELD(var_s1_3, s16 *, -0x1A) = (s16) (s32) (spDC - M2C_FIELD(D_8005EA2C, f32 *, 4));
                                M2C_FIELD(var_s1_3, s16 *, -0x18) = (s16) (s32) (temp_fv0_5 - M2C_FIELD(D_8005EA2C, f32 *, 8));
                                spA4 -= temp_fs0_4;
                                func_80239F50(&spA0, &spD8, D_8007B310);
                                temp_fv1_9 = spD8 + spE8;
                                temp_fv0_6 = spE0 + spF0;
                                spD8 = temp_fv1_9;
                                spDC += spEC;
                                spE0 = temp_fv0_6;
                                M2C_FIELD(var_s1_3, s16 *, -0xC) = (s16) (s32) (temp_fv1_9 - M2C_FIELD(D_8005EA2C, f32 *, 0));
                                M2C_FIELD(var_s1_3, s16 *, -0xA) = (s16) (s32) (spDC - M2C_FIELD(D_8005EA2C, f32 *, 4));
                                M2C_FIELD(var_s1_3, s16 *, -0x36) = 0;
                                M2C_FIELD(var_s1_3, s16 *, -8) = (s16) (s32) (temp_fv0_6 - M2C_FIELD(D_8005EA2C, f32 *, 8));
                                M2C_FIELD(var_s1_3, s16 *, -0x32) = 0;
                                M2C_FIELD(var_s1_3, s32 *, -0x30) = -0x80;
                                M2C_FIELD(var_s1_3, s16 *, -0x26) = 0;
                                M2C_FIELD(var_s1_3, s16 *, -0x22) = 0;
                                M2C_FIELD(var_s1_3, s16 *, -0x24) = 0;
                                M2C_FIELD(var_s1_3, s32 *, -0x20) = -0x80;
                                M2C_FIELD(var_s1_3, s16 *, -0x16) = 0;
                                M2C_FIELD(var_s1_3, s16 *, -0x14) = 0;
                                M2C_FIELD(var_s1_3, s16 *, -0x34) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x14) << 6);
                                M2C_FIELD(var_s1_3, s32 *, -0x10) = -0x80;
                                M2C_FIELD(var_s1_3, s16 *, -0x12) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x15) << 6);
                                M2C_FIELD(var_s1_3, s16 *, -6) = 0;
                                M2C_FIELD(var_s1_3, s16 *, -4) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x14) << 6);
                                M2C_FIELD(var_s1_3, s32 *, 0) = -0x80;
                                M2C_FIELD(var_s1_3, s16 *, -2) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 0x15) << 6);
                                if (D_8002C1B0 != NULL) {
                                    func_8021E81C(var_s0_6, 0, 0, 4, 0, D_8002C1B0 + 0x10);
                                }
                                var_s6_2 -= 1;
                                var_s1_3 += 0x40;
                                var_s0_6 += 0x40;
                            } while (var_s6_2 > 0);
                        }
                        var_s4_6 -= 1;
                        if (var_s4_6 < 0) {
                            goto block_90;
                        }
                        goto loop_77;
                    }
                } else {
block_90:
                    temp_v0_9 = func_80296738(0x1C);
                    D_8002C1B0 = temp_v0_9;
                    if (temp_v0_9 != NULL) {
                        var_s4_7 = 0xC;
                        var_s1_4 = &D_8007B930;
                        temp_fs0_5 = *(f32 *)0x215848;
                        var_s0_7 = (char *)D_8007B930 + 0x10;
                        do {
                            temp_v0_10 = *var_s1_4;
                            var_v0_6 = temp_v0_10 >> 1;
                            if (temp_v0_10 == 0) {
                                func_8023E724(D_80075518, *(s32 *)*(s32 **)(((var_s4_7 & 7) * 4) + D_80036A88), D_80036B1C, (f32 *) ((char *)var_s1_4 + 8));
                                var_v0_7 = func_80113AD0();
                                temp_v1_11 = var_v0_7;
                                if (temp_v1_11 < 0) {
                                    var_v0_7 = temp_v1_11 + 0x3F;
                                }
                                temp_v0_11 = (temp_v1_11 - ((var_v0_7 >> 6) << 6)) + 1;
                                *var_s1_4 = temp_v0_11;
                                M2C_FIELD(var_s0_7, f32 *, -0xC) = (f32) (4 / temp_v0_11);
                                var_v0_8 = func_80113AD0();
                                temp_v1_12 = var_v0_8;
                                if (temp_v1_12 < 0) {
                                    var_v0_8 = temp_v1_12 + 0x3F;
                                }
                                M2C_FIELD(var_s0_7, f32 *, -8) += (f32) ((temp_v1_12 - ((var_v0_8 >> 6) << 6)) - 0x20);
                                temp_ret_5 = func_80113AD0();
                                M2C_FIELD(var_s0_7, f32 *, -4) += (f32) ((temp_ret_5 % 24) - 0xC);
                                var_v0_9 = func_80113AD0(temp_ret_5 / 24);
                                temp_v1_13 = var_v0_9;
                                if (temp_v1_13 < 0) {
                                    var_v0_9 = temp_v1_13 + 0x3F;
                                }
                                M2C_FIELD(var_s0_7, f32 *, 0) += (f32) ((temp_v1_13 - ((var_v0_9 >> 6) << 6)) - 0x20);
                                var_v0_6 = (s32) *var_s1_4 >> 1;
                            }
                            temp_v0_12 = var_v0_6 + 0x20;
                            D_8007B37F = temp_v0_12;
                            D_8007B37B = temp_v0_12;
                            D_8007B377 = temp_v0_12;
                            D_8007B373 = temp_v0_12;
                            M2C_FIELD(var_s0_7, f32 *, -4) += M2C_FIELD(var_s0_7, f32 *, -0xC);
                            *var_s1_4 -= 1;
                            if (D_8002C1B0 != NULL) {
                                func_8021E990(M2C_FIELD(var_s0_7, f32 *, -8), M2C_FIELD(var_s0_7, f32 *, -4), M2C_FIELD(var_s0_7, f32 *, 0), temp_fs0_5, temp_fs0_5, *(f32 *)0x21584C, (s32) D_8007B370, (s32) D_8007B371, (s32) D_8007B372, (s32) D_8007B373, D_8002C1B0);
                            }
                            var_s4_7 -= 1;
                            var_s0_7 += 0x14;
                            var_s1_4 = (s32 *)((char *)var_s1_4 + 0x14);
                        } while (var_s4_7 > 0);
                        return;
                    }
                }
            }
        }
        break;
    case 0x3E7:
        func_80109A78(D_8007B2D4);
        break;
    }
}


