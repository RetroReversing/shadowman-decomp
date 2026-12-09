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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -ffast-math -fno-strength-reduce, tried by autopilot */

void func_80239FCC(void *, void *, void *);
void func_8023A0DC(f32, f32, f32, void *, void *);
s32 func_802BA800(f32, f32, f32, void *);
extern char D_247600[];
struct S_D_80044EB0 {
    s32 unk00;
    f32 x, y, z;
    f32 radius;
    u8 pad14[0x44];
};
extern S_D_80044EB0 D_80044EB0[];
typedef struct {
    void *active;
    u8 pad04[0x10];
    u16 flags;
    s16 touched;
    u8 pad18[0x40];
} ColliderEntry;

extern struct {
    u8 pad00[0x2C];
    ColliderEntry *entries;
} D_800453D8;
extern f32 D_8005EA30[3];
extern f32 D_8005EA50;
typedef struct {
    void *model;
    void *object;
    void *surface;
} CollisionObject;
extern CollisionObject D_8005EA80[];
extern s32 D_8006196C;
extern void *D_80061A10;
typedef struct {
    u8 pad00[4];
    u16 flags;
    u8 pad06[0x32];
} SurfaceEntry;
extern struct {
    u8 pad00[4];
    s16 index;
    u8 pad06[0x2A];
    SurfaceEntry *surfaces;
} D_80075518;
extern char D_8007559C[];
extern s32 D_8007BE5C;
extern void *D_8007BE60;
extern f32 D_8007BE68[];

struct __rows_sp138_2 { struct { u16 m0; } e[1]; };
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_802BD70C_temp_s0;
typedef struct {
    char pad0[0x24];
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_802BD70C_temp_s6;
typedef struct {
    char pad0[0x34];
    f32 m34;
    char pad38[0xC];
    f32 m44;
    char pad48[0x1C];
    void *m64;
    char pad68[0x16];
    u16 m7E;
    char pad80[0x8];
    void *m88;
} Rec_func_802BD70C___repair_entry_temp_s1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_802BD70C_temp_v0_3;
typedef struct {
    char pad0[0xC];
    void *mC;
} Rec_func_802BD70C_temp_v0_2;
typedef struct {
    char pad0[0x24];
    void *m24;
} Rec_func_802BD70C_field5;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_802BD70C_temp_v1_2;
typedef struct {
    char pad0[0x1C];
    s32 m1C;
} Rec_func_802BD70C_D_80061A10;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_802BD70C_temp_s0_2;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
} Rec_func_802BD70C_var_t0;
typedef struct {
    char pad0[0xC];
    void *mC;
} Rec_func_802BD70C_temp_v0_4;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
} Rec_func_802BD70C_temp_v0_5;

void func_802BD70C(s32 arg0, s32 arg1) {
  void *__repair_entry_temp_s1;
    s32 sp18[46];
    u16 flagsOut[15];
    f32 spF0[3];
    f32 sp100[3];
    f32 sp110[3];
    f32 sp120[3];
    volatile f32 planeDistance;
    s32 objectIndex;
    u16 *sp138;
    f32 *sp140;
    void (*temp_a2)(void *, s32);
    S_D_80044EB0 *var_s1;
    CollisionObject *var_s2_2;
    S_D_80044EB0 *var_s4_2;
    f32 *var_t0;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0f;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1f;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1f;
    f32 temp_fv1f_2;
    void *temp_a0;
    s32 var_fp;
    s32 var_s2;
    s32 var_s4;
    s32 var_s5;
    s32 var_s7;
    s32 var_v0;
    char *var_s3;
    char *var_s3_2;
    u16 temp_v1;
    void *temp_a3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s6;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1_2;

    temp_v0 = D_8007559C;
    var_s5 = 0;
    temp_s6 = temp_v0 - 0x34;
    for (; var_s5 < 15; var_s5++) {
        if (*(s32 *)(((0) + var_s5 * 88) + (char *)D_800453D8.entries) != 0) {
            temp_s0 = (void *)(sp18); temp_s0 = (void *)((char *)temp_s0 + (s32)(((0) + var_s5 * 12)));
            func_8023A0DC((D_80044EB0 + var_s5)->x, (D_80044EB0 + var_s5)->y, (D_80044EB0 + var_s5)->z, temp_s0, temp_v0);
            (((Rec_func_802BD70C_temp_s0 *) temp_s0)->m0) = (f32) ((((Rec_func_802BD70C_temp_s0 *) temp_s0)->m0) + (((Rec_func_802BD70C_temp_s6 *) temp_s6)->m24));
            (((Rec_func_802BD70C_temp_s0 *) temp_s0)->m4) = (f32) ((((Rec_func_802BD70C_temp_s0 *) temp_s0)->m4) + (((Rec_func_802BD70C_temp_s6 *) temp_s6)->m28));
            (((Rec_func_802BD70C_temp_s0 *) temp_s0)->m8) = (f32) ((((Rec_func_802BD70C_temp_s0 *) temp_s0)->m8) + (((Rec_func_802BD70C_temp_s6 *) temp_s6)->m2C));
            flagsOut[var_s5] = (*(u16 *)((s8 *)(((0) + var_s5 * 88) + (char *)D_800453D8.entries) + 0x14));
        } else {
            flagsOut[var_s5] = 0;
        }
    }
    objectIndex = 0;
    if (D_8006196C > 0) {
        do {
            __repair_entry_temp_s1 = temp_s1;
            var_s5 = 0;
            var_t0 = D_8007BE68;
            temp_s1 = ((CollisionObject *) (D_8005EA80) + objectIndex * 1)->object;
for (; var_s5 < 15; var_s5++) {
            temp_v1 = (((struct __rows_sp138_2 *)flagsOut)->e[var_s5].m0);
            if (temp_v1 != 0) {
                { { temp_v0_2 = (((Rec_func_802BD70C___repair_entry_temp_s1 *) __repair_entry_temp_s1)->m88); } }
                if (temp_v0_2 == NULL) {
                    if (!(temp_v1 & 0x20)) {
                        temp_v0_3 = sp18 + ((0) + var_s5 * 12);
                        spF0[0] = (((Rec_func_802BD70C_temp_v0_3 *) temp_v0_3)->m0) - D_8005EA30[0];
                        spF0[1] = (((Rec_func_802BD70C_temp_v0_3 *) temp_v0_3)->m4) - D_8005EA30[1];
                        D_80061A10 = ((CollisionObject *) (D_8005EA80) + objectIndex * 1)->model;
                        spF0[2] = (((Rec_func_802BD70C_temp_v0_3 *) temp_v0_3)->m8) - D_8005EA30[2];
                        goto block_17;
                    }
                } else {
                    temp_a0 = (((Rec_func_802BD70C_field5 *) ((Rec_func_802BD70C_temp_v0_2 *) temp_v0_2)->mC)->m24);
                    var_v0 = temp_v1 & 0x20;
                    if (((temp_a0 != 0) || (var_v0 = temp_v1 & 0x20, (((((Rec_func_802BD70C___repair_entry_temp_s1 *) __repair_entry_temp_s1)->m7E) & 0x800) != 0))) && ((var_v0 == 0) || (temp_a0 == &D_247600))) {
                        temp_v1_2 = sp18 + ((0) + var_s5 * 12);
                        temp_a3 = (((Rec_func_802BD70C___repair_entry_temp_s1 *) __repair_entry_temp_s1)->m64);
                        spF0[0] = (((Rec_func_802BD70C_temp_v1_2 *) temp_v1_2)->m0) - (*(f32 *)((s8 *)((CollisionObject *) (D_8005EA80) + objectIndex * 1)->object + 0x58));
                        spF0[1] = (((Rec_func_802BD70C_temp_v1_2 *) temp_v1_2)->m4) - (*(f32 *)((s8 *)((CollisionObject *) (D_8005EA80) + objectIndex * 1)->object + 0x5C));
                        spF0[2] = (((Rec_func_802BD70C_temp_v1_2 *) temp_v1_2)->m8) - (*(f32 *)((s8 *)((CollisionObject *) (D_8005EA80) + objectIndex * 1)->object + 0x60));
                        D_80061A10 = temp_a3;
                        sp140 = var_t0;
                        func_80239FCC(spF0, spF0, (char *)__repair_entry_temp_s1 + 0x34);
                        var_t0 = sp140;
block_17:
                        temp_s0_2 = (((Rec_func_802BD70C_D_80061A10 *) D_80061A10)->m1C) + ((*(u16 *)((s8 *)((CollisionObject *) (D_8005EA80) + objectIndex * 1)->surface + 8)) * 0x10);
                        if (!((((struct __rows_sp138_2 *)flagsOut)->e[var_s5].m0) & 1)) {
                            if ((((Rec_func_802BD70C___repair_entry_temp_s1 *) __repair_entry_temp_s1)->m88) != NULL) {
                                D_8005EA50 = -(((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m4) * (((Rec_func_802BD70C___repair_entry_temp_s1 *) __repair_entry_temp_s1)->m44);
                            } else {
                                D_8005EA50 = -(((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m4);
                            }
                            if ((((struct __rows_sp138_2 *)flagsOut)->e[var_s5].m0) & 4) {
                                if (!(*(f32 *)0x218150 > D_8005EA50)) {
                                    goto block_23;
                                }
                            } else {
                                goto block_24;
                            }
                        } else {
block_23:
block_24:
                            if ((!(D_80075518.surfaces[D_80075518.index].flags & 0x40) || (var_s5 == 0) || (var_s5 == 5)) && (!((((struct __rows_sp138_2 *)flagsOut)->e[var_s5].m0) & 0x10) || ((*(u8 *)((s8 *)((CollisionObject *) (D_8005EA80) + objectIndex * 1)->surface + 1)) & 0x22))) {
                                temp_fv1f = (((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m0);
                                temp_fs0 = fabsf((spF0[0] * temp_fv1f) + (spF0[1] * (((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m4)) + (spF0[2] * (((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m8)) + (((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->mC));
                                if ((temp_fs0 + *(f32 *)0x218154) < (D_80044EB0 + var_s5)->radius) {
                                    temp_fa0 = spF0[0] + (temp_fs0 * temp_fv1f);
                                    sp100[0] = temp_fa0;
                                    temp_fa1 = spF0[1] + (temp_fs0 * (((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m4));
                                    sp100[1] = temp_fa1;
                                    temp_fv0 = spF0[2] + (temp_fs0 * (((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m8));
                                    sp100[2] = temp_fv0;
                                    sp140 = var_t0;
                                    if (func_802BA800(temp_fa0, temp_fa1, temp_fv0, ((CollisionObject *) (D_8005EA80) + objectIndex * 1)->surface) != 0) {
                                        temp_fv0f = (spF0[0] * (((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m0)) + (spF0[1] * (((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m4)) + (spF0[2] * (((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m8)) + (((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->mC);
                                        planeDistance = temp_fv0f;
                                        if (temp_fv0f < 0.0f) {
                                            temp_v0_4 = (((Rec_func_802BD70C___repair_entry_temp_s1 *) __repair_entry_temp_s1)->m88);
                                            if (temp_v0_4 == NULL) {
                                                (*(s16 *)((s8 *)(((0) + var_s5 * 88) + (char *)D_800453D8.entries) + 0x16)) = 1;
                                                temp_fs0 = ((D_80044EB0 + var_s5)->radius - temp_fs0) * *(f32 *)0x218158;
                                                temp_fv0f_2 = -(((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m0) * temp_fs0;
                                                sp110[0] = temp_fv0f_2;
                                                temp_fv0 = -(((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m4) * temp_fs0;
                                                sp110[1] = temp_fv0;
                                                temp_fs0 = -(((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m8) * temp_fs0;
                                                (*(f32 *)((s8 *)var_t0 + (-0x4198))) = (f32) ((*(f32 *)((s8 *)var_t0 + (-0x4198))) + (2.0f * temp_fv0f_2));
                                                (((Rec_func_802BD70C_var_t0 *) var_t0)->m4) = (f32) ((((Rec_func_802BD70C_var_t0 *) var_t0)->m4) + (2.0f * temp_fv0));
                                                sp110[2] = temp_fs0;
                                                (((Rec_func_802BD70C_var_t0 *) var_t0)->m8) = (f32) ((((Rec_func_802BD70C_var_t0 *) var_t0)->m8) + (2.0f * temp_fs0));
                                            } else {
                                                D_8007BE60 = temp_s0_2;
                                                D_8007BE5C = var_s5;
                                                temp_a2 = (*(void (**)(void *, s32))((s8 *)(((Rec_func_802BD70C_temp_v0_4 *) temp_v0_4)->mC) + 0x24));
                                                (*(s16 *)((s8 *)(((0) + var_s5 * 88) + (char *)D_800453D8.entries) + 0x16)) = 1;
                                                if (temp_a2 != NULL) {
                                                    sp140 = var_t0;
                                                    temp_a2((((Rec_func_802BD70C___repair_entry_temp_s1 *) __repair_entry_temp_s1)->m88), 0);
                                                }
                                                { { temp_fs0 = ((D_80044EB0 + var_s5)->radius - temp_fs0) * *(f32 *)0x21815C; } }
                                                temp_ft1 = -(((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m0) * temp_fs0;
                                                sp110[0] = temp_ft1;
                                                temp_ft1f = -(((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m4) * temp_fs0;
                                                sp110[1] = temp_ft1f;
                                                temp_ft0f = -(((Rec_func_802BD70C_temp_s0_2 *) temp_s0_2)->m8) * temp_fs0;
                                                sp110[2] = temp_ft0f;
                                                temp_v0_5 = __repair_entry_temp_s1 + 0x34;
                                                temp_ft0 = (temp_ft1 * (((Rec_func_802BD70C___repair_entry_temp_s1 *) __repair_entry_temp_s1)->m34)) + (temp_ft1f * (((Rec_func_802BD70C_temp_v0_5 *) temp_v0_5)->m4)) + (temp_ft0f * (((Rec_func_802BD70C_temp_v0_5 *) temp_v0_5)->m8));
                                                temp_fv1f_2 = *(f32 *)0x218160;
                                                sp120[0] = temp_ft0;
                                                { temp_fv1_2 = (temp_ft1 * (((Rec_func_802BD70C_temp_v0_5 *) temp_v0_5)->mC)) + (temp_ft1f * (((Rec_func_802BD70C_temp_v0_5 *) temp_v0_5)->m10)) + (temp_ft0f * (((Rec_func_802BD70C_temp_v0_5 *) temp_v0_5)->m14)); }
                                                sp120[1] = temp_fv1_2;
                                                { temp_ft1_2 = (temp_ft1 * (((Rec_func_802BD70C_temp_v0_5 *) temp_v0_5)->m18)) + (temp_ft1f * (((Rec_func_802BD70C_temp_v0_5 *) temp_v0_5)->m1C)) + (temp_ft0f * (((Rec_func_802BD70C_temp_v0_5 *) temp_v0_5)->m20)); }
                                                (*(f32 *)((s8 *)var_t0 + (-0x4198))) = (f32) ((*(f32 *)((s8 *)var_t0 + (-0x4198))) + (temp_ft0 * temp_fv1f_2));
                                                (((Rec_func_802BD70C_var_t0 *) var_t0)->m4) = (f32) ((((Rec_func_802BD70C_var_t0 *) var_t0)->m4) + (temp_fv1_2 * temp_fv1f_2));
                                                sp120[2] = temp_ft1_2;
                                                (((Rec_func_802BD70C_var_t0 *) var_t0)->m8) = (f32) ((((Rec_func_802BD70C_var_t0 *) var_t0)->m8) + (temp_ft1_2 * temp_fv1f_2));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            }
            objectIndex = objectIndex + 1;
        } while (objectIndex < D_8006196C);
    }
}
