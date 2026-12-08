/* machine draft (m2c) for gcc-2.8.1-pm -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 __osDisableInt();                               /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK __osTimerServicesInit();                    /* extern */
M2C_UNK func_80115D60();                            /* extern */
M2C_UNK func_80116790(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 func_80116880(M2C_UNK);                         /* extern */
M2C_UNK func_80116FE0(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_80117040(M2C_UNK, s32);                /* extern */
M2C_UNK func_801171A0(M2C_UNK *);                   /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_00116010;
extern M2C_UNK D_80027790;
extern M2C_UNK D_8004F0F0;
extern M2C_UNK D_80050320;
extern M2C_UNK D_80050340;
extern M2C_UNK D_80050360;
extern M2C_UNK D_80050380;

void func_80115EA0(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s3;

    if (M2C_FIELD(&D_80027790, s32 *, 0) == 0) {
        var_s3 = -1;
        __osTimerServicesInit();
        osCreateMesgQueue(((M2C_UNK *) ((u8 *) &D_80050340 - 0x20)), &D_80050340, 5);
        M2C_FIELD(&D_80050360, s16 *, 0) = 0xD;
        M2C_FIELD(&D_80050360, s8 *, 2) = 0;
        M2C_FIELD(&D_80050360, s32 *, 4) = 0;
        M2C_FIELD(&D_80050380, s16 *, 0) = 0xE;
        M2C_FIELD(&D_80050380, s8 *, 2) = 0;
        M2C_FIELD(&D_80050380, s32 *, 4) = 0;
        func_80116FE0(7, ((M2C_UNK *) ((u8 *) &D_80050340 - 0x20)), &D_80050360);
        func_80116FE0(3, ((M2C_UNK *) ((u8 *) &D_80050340 - 0x20)), &D_80050380);
        temp_v0 = func_80116880(0);
        if (temp_v0 < arg0) {
            var_s3 = temp_v0;
            do { func_80117040(0, arg0); } while (0);
        }
        temp_v0_2 = __osDisableInt();
        M2C_FIELD(&D_80027790, s32 *, 0) = 1;
        M2C_FIELD(&D_80027790, M2C_UNK **, 8) = &D_80050320;
        M2C_FIELD(&D_80027790, M2C_UNK **, 0xC) = &D_80050320;
        M2C_FIELD(&D_80027790, M2C_UNK **, 4) = &D_8004F0F0;
        M2C_FIELD(&D_80027790, s32 *, 0x10) = 0;
        M2C_FIELD(&D_80027790, s32 *, 0x14) = 0;
        M2C_FIELD(&D_80027790, s32 *, 0x18) = 0;
        func_80116790(&D_8004F0F0, 0, &D_00116010, &D_80027790, &D_80050320, arg0);
        func_80115D60();
        func_801171A0(&D_8004F0F0);
        __osRestoreInt(temp_v0_2);
        if (var_s3 != -1) {
            func_80117040(0, var_s3);
        }
    }
}
