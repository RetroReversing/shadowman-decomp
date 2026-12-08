/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

typedef struct { f32 x, y, z; } CameraVec;
typedef struct { CameraVec in, out; } CameraVectors;
typedef struct { CameraVec offset, focus; f32 range; } CameraMode;
typedef struct { char pad[0x1C]; f32 angle; f32 unused; CameraVec pos; } CameraPlayer;

void func_80234CDC(void); /* extern */
M2C_UNK func_80234CE8(f32 *, f32);                  /* extern */
M2C_UNK func_8023567C(M2C_UNK *, f32);          /* extern */
M2C_UNK func_8023641C(f32 *, f32);                  /* extern */
M2C_UNK func_80236A18(void *, f32 *, void *);       /* extern */
void func_80239A3C(f32);  /* extern */
extern const CameraVectors D_0020DD60;
extern s32 D_8002D320;
extern M2C_UNK D_8002D390;
extern s32 D_8002D420;
extern s32 D_8002D424;
extern s32 D_8002D488;
extern s32 D_8002DC40;
extern M2C_UNK D_80030C68;
extern f32 D_80030C70;
extern s32 D_80030C74;
extern f32 D_80074BC0;
extern f32 fabsf(f32);
extern s32 D_80030C78;
extern M2C_UNK D_80030CD4;
extern void *D_80030D00;
extern CameraMode D_80030D38[];
extern s32 D_80030E34;
extern s32 D_80030E38;
extern s32 D_80044FB8;
extern f32 D_80045440;
extern s32 D_800458F0;
extern M2C_UNK D_80075078;
extern f32 D_800751A4;
extern s32 D_800752D0;
extern s32 D_800753E4;
extern void *D_80075510;
typedef struct {
    u8 pad0[4];
    s16 id;
    u8 pad6[0x16];
    u16 flags;
    u8 pad1e[4];
    s16 mode;
    u8 pad24[0x1C];
    void *object;
} CameraSubject;
extern CameraSubject D_80075518;
extern s16 D_8007551C;
extern u16 D_80075534;
extern void *D_80075558;
extern CameraPlayer D_80075568;
extern f32 D_80075580;
extern f32 D_80075584;
extern s32 D_800755F8;

typedef struct { f32 f0; f32 f4; f32 f8; f32 fC; f32 f10; f32 f14; f32 f18; f32 f1C; u8 pad_20[0x4]; f32 f24; f32 f28; } PtrRec_arg0;
void func_802630C8(void *arg0) {
  f32 lit_0p0;
    f32 __repair_store_0;
    f32 __repair_store_1;
    f32 __repair_store_2;
    f32 sp10[3];
    CameraVec sp20;
    f32 sp30[3];
    CameraVec sp40;
    CameraVectors sp50;
    f32 angle;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f15;
    f32 temp_f15_2;
    f32 temp_f15_3;
    f32 temp_f15_4;
    f32 temp_f15_5;
    f32 temp_f15_6;
    f32 temp_f17;
    f32 temp_f17_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f15;
    f32 var_f20;
    f32 var_f6;
    s32 temp_v0;
    s32 temp_v0_2;
    void **var_v1;
    void *temp_v0_3;
    CameraVec *temp_v1;
    void *var_v0;

    if (!(D_80075518.flags & 8)) {
        if (D_8002D424 & 0x8000) {
            if (!(D_8002D420 & 0x01800020) && !(D_80075518.flags & 0x400) && (D_800458F0 == 0)) {
                if (D_80045440 == *(f32 *)0x20DD78) {
                    if (D_8002D488 == 0) {
                        if (D_80075518.id != 0x76) if (D_80075518.id != 0x77) if (D_80075518.id != 0x78) if (M2C_FIELD(D_80075510, s16 *, 0x16) != 1) {
                            sp50 = D_0020DD60;
                            lit_0p0 = 0.0f;
                            D_800753E4 = 6;
                            D_800752D0 = 1;
                            D_800751A4 = D_80075568.angle;
                            func_80239A3C(D_800751A4);
                            temp_f6 = (sp50.in.x * M2C_FIELD(&D_8002D390, f32 *, 0)) + (sp50.in.y * M2C_FIELD(&D_8002D390, f32 *, 4)) + (sp50.in.z * M2C_FIELD(&D_8002D390, f32 *, 8));
                            M2C_FIELD(&D_80075078, f32 *, 0x20) = lit_0p0;
                            M2C_FIELD(&D_80075078, f32 *, 0x18) = lit_0p0;
                            temp_f3 = (sp50.in.x * M2C_FIELD(&D_8002D390, f32 *, 0x18)) + (sp50.in.y * M2C_FIELD(&D_8002D390, f32 *, 0x1C)) + (sp50.in.z * M2C_FIELD(&D_8002D390, f32 *, 0x20));
                            temp_f17 = *(f32 *)0x20DD80;
                            temp_f15 = -D_80075568.angle;
                            M2C_FIELD(&D_80075078, f32 *, 0x1C) = temp_f15;
                            M2C_FIELD(&D_80075078, f32 *, 0xC) = lit_0p0;
                            M2C_FIELD(&D_80075078, f32 *, 0x10) = lit_0p0;
                            M2C_FIELD(&D_80075078, f32 *, 0x14) = lit_0p0;
                            M2C_FIELD(&D_80075078, f32 *, 0x24) = lit_0p0;
                            M2C_FIELD(&D_80075078, f32 *, 0x28) = temp_f15;
                            M2C_FIELD(&D_80075078, f32 *, 0x2C) = lit_0p0;
                            M2C_FIELD(&D_80075078, f32 *, 4) = (f32) (D_80075568.pos.y + *(f32 *)0x20DD7C);
                            sp50.out.x = temp_f6;
                            sp50.out.y = (sp50.in.x * M2C_FIELD(&D_8002D390, f32 *, 0xC)) + (sp50.in.y * M2C_FIELD(&D_8002D390, f32 *, 0x10)) + (sp50.in.z * M2C_FIELD(&D_8002D390, f32 *, 0x14));
                            sp50.out.z = temp_f3;
                            M2C_FIELD(&D_80075078, f32 *, 0) = (f32) (D_80075568.pos.x + (temp_f6 * temp_f17));
                            M2C_FIELD(&D_80075078, f32 *, 8) = (f32) (D_80075568.pos.z + (temp_f3 * temp_f17));
                        }
                    }
                }
            }
        }
        if (D_800752D0 == 0) {
            if (D_80030E34 == 3) {
                D_80030E34 = D_80030E38;
            }
            D_80030E38 = D_80030E34;
            if (D_8002D424 & 0x40000) {
                temp_v0 = D_80030C78 + 1;
                D_80030C78 = temp_v0;
                if (temp_v0 >= 6) {
                    D_80030C78 = 0;
                }
            }
            if (D_8002D424 & 0x80000) {
                temp_v0_2 = D_80030C78 - 1;
                D_80030C78 = temp_v0_2;
                if (temp_v0_2 < 0) {
                    D_80030C78 = 5;
                }
            }
            if ((D_8002D424 & 0x10000) && (D_80030E34 > 0)) {
                D_80030E34 -= 1;
            }
                if ((D_8002D424 & 0x20000) && (D_80030E34 < 2)) {
                D_80030E34 += 1;
            }
            if (D_8002D424 & 0x100000) {
                D_80030C78 = 0;
                D_80030E34 = 1;
            }
            angle = D_80075584;
            if (D_80030E34 < 3) {
                angle += D_80030C78 * 0x3C;
            }
            func_80239A3C(angle);
        }
        if ((D_80044FB8 != 0) || (D_80075518.flags & 0x200) || (D_80075518.mode == 0x40)) {
          void *var_v0_1;
            sp20 = D_80075568.pos;
            var_v0_1 = D_80075558;
            var_f0 = *(f32 *)0x20DD84;
            var_v1 = &D_80030D00;
          sp20.y = M2C_FIELD(var_v0_1, f32 *, 0xE8);
        } else {
          void *var_v0_2;
            var_v1 = &D_80030D00;
            sp20 = D_80075568.pos;
            var_v0_2 = D_80075518.object;
            var_f0 = *(f32 *)0x20DD88;
          sp20.y = M2C_FIELD(var_v0_2, f32 *, 0xE8);
        }
        
        M2C_FIELD(*var_v1, f32 *, 0x10) = var_f0;
        sp40 = D_80030D38[D_80030E34].offset;
        if (D_8002DC40 != 0) {
            D_8002DC40 = 0;
            sp40.z *= *(f32 *)0x20DD8C;
        }
        if ((D_800755F8 != 0) && (D_80030E34 == 0)) {
            var_f15 = D_80075580;
            temp_f0 = *(f32 *)0x20DD90;
            if (temp_f0 < var_f15) {
                var_f15 = temp_f0;
            }
            sp40.z -= var_f15;
        }
        if (D_80075534 & 0x400) {
            if (D_80030E34 == 2) {
                temp_f2 = *(f32 *)0x20DD94;
                sp40.z -= temp_f2;
                sp40.x -= temp_f2;
            }
        }
        if ((D_80030E34 == 0) && ((D_8007551C == 0x14) || (D_8007551C == 0x64))) {
            sp40.z -= *(f32 *)0x20DD98;
        }
        M2C_FIELD(sp10, f32 *, 4) = (f32) ((sp40.x * M2C_FIELD(&D_8002D390, f32 *, 0xC)) + (sp40.y * M2C_FIELD(&D_8002D390, f32 *, 0x10)) + (sp40.z * M2C_FIELD(&D_8002D390, f32 *, 0x14)));
        M2C_FIELD(sp10, f32 *, 8) = (f32) ((sp40.x * M2C_FIELD(&D_8002D390, f32 *, 0x18)) + (sp40.y * M2C_FIELD(&D_8002D390, f32 *, 0x1C)) + (sp40.z * M2C_FIELD(&D_8002D390, f32 *, 0x20)));
        sp10[0] = (sp40.x * M2C_FIELD(&D_8002D390, f32 *, 0)) + (sp40.y * M2C_FIELD(&D_8002D390, f32 *, 4)) + (sp40.z * M2C_FIELD(&D_8002D390, f32 *, 8));
        if (D_80075534 & 0x400) {
            sp10[1] = 0.0f;
        }
        func_80234CDC();
        temp_f0_2 = *(f32 *)0x20DD9C;
        D_8002D320 = 1;
        temp_f20 = D_80030D38[D_80030E34].range;
        sp30[0] = sp20.x + (sp10[0] * temp_f0_2);
        sp30[2] = sp20.z + (sp10[2] * temp_f0_2);
        sp30[1] = sp20.y + (sp10[1] * temp_f0_2);
        func_80234CE8(sp30, temp_f20);
        func_8023641C(sp30, temp_f20);
        D_8002D320 = 0;
        M2C_FIELD(&D_80030CD4, f32 *, 4) = sp20.x;
        M2C_FIELD(&D_80030CD4, f32 *, 8) = sp20.y;
        M2C_FIELD(&D_80030CD4, f32 *, 0xC) = sp20.z;
        M2C_FIELD(&D_80030CD4, f32 *, 0x1C) = sp10[0];
        M2C_FIELD(&D_80030CD4, f32 *, 0x10) = sp10[0];
        M2C_FIELD(&D_80030CD4, f32 *, 0x20) = sp10[1];
        M2C_FIELD(&D_80030CD4, f32 *, 0x14) = sp10[1];
        M2C_FIELD(&D_80030CD4, f32 *, 0x24) = sp10[2];
        M2C_FIELD(&D_80030CD4, f32 *, 0x18) = sp10[2];
        func_8023567C(&D_80030CD4, 0.0f);
        ((PtrRec_arg0 *) arg0)->fC = (f32) M2C_FIELD(&D_80030CD4, f32 *, 0x48);
        ((PtrRec_arg0 *) arg0)->f10 = (f32) M2C_FIELD(&D_80030CD4, f32 *, 0x4C);
        ((PtrRec_arg0 *) arg0)->f14 = (f32) M2C_FIELD(&D_80030CD4, f32 *, 0x50);
        if (D_80030C74 != 0) {
            var_f20 = *(f32 *)0x20DDA0;
            var_f6 = var_f20;
        } else if (D_80074BC0 != 0.0f) {
            var_f6 = D_80030C70 / D_80074BC0;
            var_f20 = M2C_FIELD(&D_80030C68, f32 *, 4) / D_80074BC0;
        } else {
            var_f6 = D_80030C70;
            var_f20 = M2C_FIELD(&D_80030C68, f32 *, 4);
        }
        __repair_store_0 = (f32) (((PtrRec_arg0 *) arg0)->f0 + ((((PtrRec_arg0 *) arg0)->fC - ((PtrRec_arg0 *) arg0)->f0) / var_f6));
        __repair_store_1 = (f32) (((PtrRec_arg0 *) arg0)->f4 + ((((PtrRec_arg0 *) arg0)->f10 - ((PtrRec_arg0 *) arg0)->f4) / var_f6));
        __repair_store_2 = (f32) (((PtrRec_arg0 *) arg0)->f8 + ((((PtrRec_arg0 *) arg0)->f14 - ((PtrRec_arg0 *) arg0)->f8) / var_f6));
        temp_v1 = &D_80030D38[D_80030E34].focus;
        ((PtrRec_arg0 *) arg0)->f0 = __repair_store_0;
        ((PtrRec_arg0 *) arg0)->f4 = __repair_store_1;
        ((PtrRec_arg0 *) arg0)->f8 = __repair_store_2;
        temp_f3_3 = temp_v1->x;
        temp_f6_2 = temp_v1->y;
        temp_f4_2 = temp_v1->z;
        M2C_FIELD(sp10, f32 *, 4) = (f32) ((temp_f3_3 * M2C_FIELD(&D_8002D390, f32 *, 0xC)) + (temp_f6_2 * M2C_FIELD(&D_8002D390, f32 *, 0x10)) + (temp_f4_2 * M2C_FIELD(&D_8002D390, f32 *, 0x14)));
        temp_f17_3 = (temp_f3_3 * M2C_FIELD(&D_8002D390, f32 *, 0)) + (temp_f6_2 * M2C_FIELD(&D_8002D390, f32 *, 4)) + (temp_f4_2 * M2C_FIELD(&D_8002D390, f32 *, 8));
        M2C_FIELD(sp10, f32 *, 8) = (f32) ((temp_f3_3 * M2C_FIELD(&D_8002D390, f32 *, 0x18)) + (temp_f6_2 * M2C_FIELD(&D_8002D390, f32 *, 0x1C)) + (temp_f4_2 * M2C_FIELD(&D_8002D390, f32 *, 0x20)));
        sp10[0] = temp_f17_3;
        sp10[0] = temp_f17_3 + sp20.x;
        sp10[1] += sp20.y;
        sp10[2] += sp20.z;
        func_80236A18(arg0, sp10, arg0 + 0x24);
        temp_f4_3 = *(f32 *)0x20DDA4;
        ((PtrRec_arg0 *) arg0)->f24 = (f32) (temp_f4_3 - ((PtrRec_arg0 *) arg0)->f24);
        temp_f3_4 = ((PtrRec_arg0 *) arg0)->f18;
        temp_f15_2 = ((PtrRec_arg0 *) arg0)->f24 - temp_f3_4;
        ((PtrRec_arg0 *) arg0)->f28 = (f32) (temp_f4_3 - ((PtrRec_arg0 *) arg0)->f28);
        temp_f2_2 = fabsf(temp_f15_2);
        if (temp_f15_2 >= 0.0f) {
            if (!(*(f32 *)0x20DDA8 < temp_f2_2)) {
                var_f0_2 = temp_f3_4 + (temp_f2_2 / var_f20);
                goto block_74;
            }
            temp_f0_3 = temp_f3_4 - ((temp_f4_3 - temp_f2_2) / var_f20);
            ((PtrRec_arg0 *) arg0)->f18 = temp_f0_3;
            if (temp_f0_3 < 0.0f) {
                var_f0_2 = temp_f0_3 + temp_f4_3;
                goto block_74;
            }
        } else {
            if (!(*(f32 *)0x20DDAC < temp_f2_2)) {
                var_f0_2 = temp_f3_4 - (temp_f2_2 / var_f20);
                goto block_74;
            }
            temp_f15_3 = temp_f3_4 + ((temp_f4_3 - temp_f2_2) / var_f20);
            ((PtrRec_arg0 *) arg0)->f18 = temp_f15_3;
            if (*(f32 *)0x20DDB0 < temp_f15_3) {
                var_f0_2 = temp_f15_3 - temp_f4_3;
block_74:
                ((PtrRec_arg0 *) arg0)->f18 = var_f0_2;
            }
        }
        temp_f3_5 = ((PtrRec_arg0 *) arg0)->f1C;
        temp_f15_4 = ((PtrRec_arg0 *) arg0)->f28 - temp_f3_5;
        temp_f2_3 = fabsf(temp_f15_4);
        if (temp_f15_4 >= 0.0f) {
            if (*(f32 *)0x20DDB4 < temp_f2_3) {
            do { temp_f15_5 = *(f32 *)0x20DDB8; } while (0);
            temp_f0_4 = temp_f3_5 - ((temp_f15_5 - temp_f2_3) / var_f20);
            ((PtrRec_arg0 *) arg0)->f1C = temp_f0_4;
            if (temp_f0_4 < 0.0f) {
                var_f0_3 = temp_f0_4 + temp_f15_5;
                goto block_88;
            }
        }
            else {
                var_f0_3 = temp_f3_5 + (temp_f2_3 / var_f20);
                goto block_88;
            }} else {
            if (!(*(f32 *)0x20DDBC < temp_f2_3)) {
                var_f0_3 = temp_f3_5 - (temp_f2_3 / var_f20);
                goto block_88;
            }
            temp_f4_4 = *(f32 *)0x20DDC0;
            temp_f15_6 = temp_f3_5 + ((temp_f4_4 - temp_f2_3) / var_f20);
            ((PtrRec_arg0 *) arg0)->f1C = temp_f15_6;
            if (*(f32 *)0x20DDC4 < temp_f15_6) {
                var_f0_3 = temp_f15_6 - temp_f4_4;
block_88:
                ((PtrRec_arg0 *) arg0)->f1C = var_f0_3;
            }
        }
        if ((D_80030E34 == 3) && (D_800752D0 == 0) && ((fabsf(((PtrRec_arg0 *) arg0)->f0 - ((PtrRec_arg0 *) arg0)->fC) + fabsf(((PtrRec_arg0 *) arg0)->f4 - ((PtrRec_arg0 *) arg0)->f10) + fabsf(((PtrRec_arg0 *) arg0)->f8 - ((PtrRec_arg0 *) arg0)->f14)) < *(f32 *)0x20DDC8)) {
            D_800752D0 = 1;
        }
    }
}
