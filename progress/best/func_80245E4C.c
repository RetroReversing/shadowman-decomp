/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int D_8002D500;
extern int D_8002D4FC;
s32 func_80104DE0();
s32 func_8011BA20();
s16 func_8023648C();
void *func_802457D0();
s32 func_80245898();
s32 func_80245D04();
s32 func_80245DE0();
s32 func_80246168();
s32 func_8024659C();
s32 func_802749F8();
extern s32 D_8002D484;
extern char D_8002D4CC[];
extern char D_8006A9D8[];
extern s32 D_80074BB0;

#define sp10 (*(s32 *)(sp + 0x0))
#define sp40 (*(s32 *)(sp + 0x30))
#define sp44 (*(s32 *)(sp + 0x34))
#define sp48 (*(s32 *)(sp + 0x38))
#define sp4C (*(s32 *)(sp + 0x3C))
#define sp50 (*(s32 *)(sp + 0x40))
#define sp54 (*(s32 *)(sp + 0x44))
#define sp58 (*(s32 *)(sp + 0x48))
#define sp5C (*(s32 *)(sp + 0x4C))
typedef struct { unsigned char pad_0[8]; void * field_8; unsigned char pad_C[4]; int field_10; short field_14; } __repair_record_arg0;
typedef struct { unsigned char pad[4]; int value; } __repair_field_4;
void func_80245E4C(void *arg0) {
    u8 *__base_D_8002D4CC;
u8 *__repair_phase___base_D_8002D4CC;
    s32 __index_D_8002D4CC;
s32 __repair_phase___index_D_8002D4CC;
    u8 sp[80];
    s32 *var_s0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_s1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1_2;
    void *temp_v1_4;
    void *var_s0;
    void *var_s2;
    s32 temp;

    __base_D_8002D4CC = 0;

    ((__repair_record_arg0*)arg0)->field_8 = NULL;
    temp_v0 = func_8024659C(((__repair_record_arg0*)arg0)->field_10, ((__repair_record_arg0*)arg0)->field_14);
    if (temp_v0 != 0) {
        var_s1 = D_8002D484;
        temp_v1 = D_8002D484 + func_8023648C(temp_v0);
        D_8002D484 = temp_v1;
        if (var_s1 < temp_v1) {
            temp = var_s1 * 0x50;
            __index_D_8002D4CC = temp;
            var_s0 = __index_D_8002D4CC + D_8006A9D8;
            do { do { var_s2 = __index_D_8002D4CC + (D_8006A9D8 + 0xC); } while (0); } while (0);
            do {
                do { func_80246168(&sp10, temp_v0);
                func_8011BA20(var_s0, 0, 0x50); } while (0);
                (*(s32 *)((s8 *)var_s0 + 8)) = 0;
                ((__repair_field_4 *)var_s0)->value = sp10;
                temp_v0_3 = func_80245898(&sp10, var_s2);
                temp_a0 = (*(void **)((s8 *)var_s0 + 0xC));
                (*(s32 *)((s8 *)var_s0 + 0)) = temp_v0_3;
                if ((temp_a0 != NULL) && (temp_v0_3 == 2)) {
                    func_802749F8((*(s32 *)((s8 *)temp_a0 + 0x6C)));
                }
                (*(void **)((s8 *)var_s0 + 0x10)) = func_802457D0(&sp10);
                __repair_phase___index_D_8002D4CC = sp40 * 4;
                __repair_phase___base_D_8002D4CC = D_8002D4CC;
                (*(s32 *)((s8 *)var_s0 + 0x14)) = (s32) *(__repair_phase___base_D_8002D4CC + __repair_phase___index_D_8002D4CC);
                (*(s32 *)((s8 *)var_s0 + 0x18)) = sp44;
                (*(s32 *)((s8 *)var_s0 + 0x1C)) = sp48;
                (*(s32 *)((s8 *)var_s0 + 0x20)) = sp4C;
                (*(s32 *)((s8 *)var_s0 + 0x24)) = sp50;
                (*(s32 *)((s8 *)var_s0 + 0x28)) = sp54;
                (*(s32 *)((s8 *)var_s0 + 0x2C)) = sp58;
                (*(s32 *)((s8 *)var_s0 + 0x30)) = sp5C;
                (*(s32 *)((s8 *)var_s0 + 0x34)) = sp5C;
                if (sp40 == 0x10) {
                    temp_v0_4 = (*(void **)((s8 *)var_s0 + 0xC));
                    if (temp_v0_4 == NULL) {

                    } else if (((*(s16 *)((s8 *)(*(void **)((s8 *)temp_v0_4 + 0x88)) + 0x14)) == 0x206) && ((*(s32 *)((s8 *)var_s0 + 0x30)) != 0x1E)) {
do {
                        (*(s32 *)((s8 *)var_s0 + 0x30)) = 0x1E;
                        (*(s32 *)((s8 *)var_s0 + 0x34)) = 0x1E;
} while (0);
}
                }
                if ((D_80074BB0 == 0) && ((*(void **)((s8 *)var_s0 + 0xC)) == NULL)) {
                    temp_v1_2 = (*(void **)((s8 *)var_s0 + 0x10));
                    if (temp_v1_2 != NULL) {
                        ((__repair_field_4 *)temp_v1_2)->value = 0x7F;
                        goto block_17;
                    }
                } else {
block_17:
                    temp_a0_2 = (*(void **)((s8 *)var_s0 + 0x10));
                    if (temp_a0_2 != NULL) {
                        temp_v1_3 = (*(s32 *)((s8 *)var_s0 + 0));
                        switch (temp_v1_3) {        /* irregular */
                        case 4:
                            (*(void **)((s8 *)(*(void **)((s8 *)var_s0 + 0xC)) + 0x18)) = temp_a0_2;
                            (*(void **)((s8 *)var_s0 + 0xC)) = NULL;
                            break;
                        case 5:
                            (*(void **)((s8 *)(*(void **)((s8 *)var_s0 + 0xC)) + 0x14)) = temp_a0_2;
                            (*(void **)((s8 *)var_s0 + 0xC)) = NULL;
                            break;
                        default:
                            if ((*(void **)((s8 *)var_s0 + 0xC)) != NULL) {
                                func_80245DE0(var_s0);
                                if ((*(s32 *)((s8 *)var_s0 + 0x14)) == D_8002D500) {
                                    temp_v0_5 = (*(void **)((s8 *)var_s0 + 0x10));
                                    (*(s32 *)((s8 *)temp_v0_5 + 0)) |= 0x40;
                                    ((__repair_field_4 *)var_s0)->value |= 2;
                                }
                            }
                            break;
                        }
                    }
                }
                var_s0 += 0x50;
                do { do { do { var_s2 += 0x50; } while (0); } while (0); } while (0);
                var_s1 += 1;
            } while (var_s1 < D_8002D484);
        }
        func_80104DE0(temp_v0);
        var_s1 = 0;
        if (D_8002D484 > 0) {
            var_s0_2 = D_8006A9D8;
            do { {
                if ((*(s32 *)((s8 *)var_s0_2 + 0x14)) == D_8002D4FC) {
                    func_80245D04((*(void **)((s8 *)var_s0_2 + 0x10)) + 0x10);
                    if ((*(s32 *)((s8 *)var_s0_2 + 0xC)) == 0) {
                        (*(s32 *)((s8 *)(*(void **)((s8 *)var_s0_2 + 0x10)) + 4)) = 0x7F;
                    }
                    temp_v1_4 = (*(void **)((s8 *)var_s0_2 + 0x10));
                    (*(s32 *)((s8 *)temp_v1_4 + 0)) |= 0x10;
                }
                var_s0_2 += 20;
                var_s1 += 1;
            }
} while (var_s1 < D_8002D484);
        }
        ((__repair_record_arg0*)arg0)->field_8 = D_8006A9D8;
    }
}
