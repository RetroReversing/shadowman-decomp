/* machine draft (m2c) for sn-n64-272-0006 -G0 -mips3 -O2 -mgas -meb -mhard-float -fno-strength-reduce, tried by autopilot */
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

void *func_8021E37C(s32);                       /* extern */
s32 func_8021E81C(void *, s32, s32, s32, s32, void *); /* extern */
s32 func_80239A3C(f32);                         /* extern */
void *func_80296738(s32);                       /* extern */
extern void *D_8002C1B0;
extern s32 D_8002D390;
extern void *D_8005EA2C;
extern s32 D_8007DB88;

void func_80297BDC(void *arg0) {
    void *p8002C1B0;
    f32 __repair_store_0;
    f32 __repair_store_1;
    f32 __repair_store_1_1;
    
    f32 sp18[3];
    f32 sp28[13];
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f7;
    f32 temp_f8;
    s32 temp_f10;
    s32 temp_t1;
    s32 var_a1;
    s32 var_t0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;
    void *var_v1;

    __repair_store_0 = (f32) ((*(f32 *)((s8 *)arg0 + 0x4C)) + (*(f32 *)((s8 *)arg0 + 0xC)));
    __repair_store_1_1 = (f32) ((*(volatile f32 *)((s8 *)arg0 + 0xC)) * *(f32 *)0x215940);
    (*(volatile f32 *)((s8 *)arg0 + 0x4C)) = __repair_store_0;
    (*(f32 *)((s8 *)arg0 + 0xC)) = __repair_store_1_1;
    __repair_store_1 = (*(f32 *)((s8 *)arg0 + 0x54)) - (*(f32 *)((s8 *)&D_8007DB88 + 4));
    (*(f32 *)((s8 *)arg0 + 0x54)) = __repair_store_1;
    if (__repair_store_1 <= 0.0f) {
        (*(f32 *)((s8 *)arg0 + 0x54)) = 0.0f;
    }
    temp_v0 = func_8021E37C(4);
    if (temp_v0 != NULL) {
        temp_v0_2 = func_80296738(0x15);
        D_8002C1B0 = temp_v0_2;
        if (temp_v0_2 != NULL) {
            func_80239A3C((*(f32 *)((s8 *)arg0 + 0x28)));
            do { temp_f10 = (s32) (((*(f32 *)((s8 *)arg0 + 0x54)) / (*(f32 *)((s8 *)arg0 + 0x50))) * *(f32 *)0x215944); } while (0);
            do { sp28[12] = temp_f10; } while (0);
            var_t0 = 3; if (temp_f10 != 0) {
                sp28[2] = -(*(f32 *)((s8 *)arg0 + 0x4C));
                sp28[1] = 0.0f;
                sp28[0] = -(*(f32 *)((s8 *)arg0 + 0x4C));
                sp28[3] = (*(f32 *)((s8 *)arg0 + 0x4C));
                sp28[4] = 0.0f;
                sp28[5] = -(*(f32 *)((s8 *)arg0 + 0x4C));
                sp28[7] = 0.0f;
                sp28[10] = 0.0f;
                sp28[6] = (*(f32 *)((s8 *)arg0 + 0x4C));
                var_v1 = temp_v0 + 0x30;
                sp28[8] = (*(f32 *)((s8 *)arg0 + 0x4C));
                var_a1 = 0x24;
                sp28[9] = -(*(f32 *)((s8 *)arg0 + 0x4C));
                temp_t1 = temp_f10 - 0x100;
                sp28[11] = (*(f32 *)((s8 *)arg0 + 0x4C));
                loop_0: {
                    temp_v0_2 = (void *)(var_a1); temp_v0_2 = (void *)((char *)temp_v0_2 + (s32)(sp18));
                    temp_v0_4 = temp_v0_2 + 0x10;
                    temp_f3 = (*(f32 *)((s8 *)temp_v0_2 + 0x10));
                    temp_f8 = (*(f32 *)((s8 *)temp_v0_4 + 4));
                    temp_f7 = (*(f32 *)((s8 *)temp_v0_4 + 8));
                    temp_f4 = (temp_f3 * (*(f32 *)((s8 *)&D_8002D390 + 0))) + (temp_f8 * (*(f32 *)((s8 *)&D_8002D390 + 4))) + (temp_f7 * (*(f32 *)((s8 *)&D_8002D390 + 8)));
                    sp18[0] = temp_f4;
                    (*(f32 *)((s8 *)sp18 + 4)) = (f32) ((temp_f3 * (*(f32 *)((s8 *)&D_8002D390 + 0xC))) + (temp_f8 * (*(f32 *)((s8 *)&D_8002D390 + 0x10))) + (temp_f7 * (*(f32 *)((s8 *)&D_8002D390 + 0x14))));
                    do { (*(f32 *)((s8 *)sp18 + 8)) = (f32) ((temp_f3 * (*(f32 *)((s8 *)&D_8002D390 + 0x18))) + (temp_f8 * (*(f32 *)((s8 *)&D_8002D390 + 0x1C))) + (temp_f7 * (*(f32 *)((s8 *)&D_8002D390 + 0x20))));
                    do { do { (*(s16 *)((s8 *)var_v1 + 0)) = (s16) (s32) ((temp_f4 + (*(f32 *)((s8 *)arg0 + 0))) - (*(f32 *)((s8 *)D_8005EA2C + 0))); } while (0); } while (0); } while (0);
                    (*(s16 *)((s8 *)var_v1 + 2)) = (s16) (s32) ((sp18[1] + (*(f32 *)((s8 *)arg0 + 4))) - (*(f32 *)((s8 *)D_8005EA2C + 4)));
                    var_a1 -= 0xC;
                    var_t0 -= 1;
                    (*(s16 *)((s8 *)var_v1 + 4)) = (s16) (s32) ((sp18[2] + (*(f32 *)((s8 *)arg0 + 8))) - (*(f32 *)((s8 *)D_8005EA2C + 8)));
                    var_v1 -= 0x10;
                } if (var_t0 != -1) { goto loop_0; }
                (*(s16 *)((s8 *)temp_v0 + 6)) = 0;
                (*(s16 *)((s8 *)temp_v0 + 0xA)) = 0;
                (*(s16 *)((s8 *)temp_v0 + 8)) = 0;
                (*(s32 *)((s8 *)temp_v0 + 0xC)) = temp_t1;
                (*(s16 *)((s8 *)temp_v0 + 0x16)) = 0;
                (*(s16 *)((s8 *)temp_v0 + 0x1A)) = 0;
                (*(s32 *)((s8 *)temp_v0 + 0x1C)) = temp_t1;
                (*(s16 *)((s8 *)temp_v0 + 0x26)) = 0;
                p8002C1B0 = D_8002C1B0;
                (*(s16 *)((s8 *)temp_v0 + 0x18)) = (s16) ((*(u8 *)((s8 *)p8002C1B0 + 4)) << 6);
                p8002C1B0 = D_8002C1B0;
                (*(s16 *)((s8 *)temp_v0 + 0x28)) = (s16) ((*(u8 *)((s8 *)p8002C1B0 + 4)) << 6);
                do { } while (0);
                (*(s32 *)((s8 *)temp_v0 + 0x2C)) = temp_t1;
                (*(s16 *)((s8 *)temp_v0 + 0x36)) = 0;
                (*(s16 *)((s8 *)temp_v0 + 0x38)) = 0;
                do {
                    p8002C1B0 = D_8002C1B0;
                    (*(s16 *)((s8 *)temp_v0 + 0x2A)) = (s16) ((*(u8 *)((s8 *)p8002C1B0 + 5)) << 6);
                } while (0);
                (*(s32 *)((s8 *)temp_v0 + 0x3C)) = temp_t1;
                p8002C1B0 = D_8002C1B0;
                (*(s16 *)((s8 *)temp_v0 + 0x3A)) = (s16) ((*(u8 *)((s8 *)p8002C1B0 + 5)) << 6);
                if (D_8002C1B0 != NULL) {
                    func_8021E81C(temp_v0, 0, 0, 4, 0, D_8002C1B0);
                }
            }
        }
    }
}
