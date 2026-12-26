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

s32 allocZeroedBlock();
s32 func_8023904C();
extern s32 gPointListC;
extern s32 gPointListA;
extern s32 gPointListB;
extern s32 gPointListD;
extern s32 gPointBuckets;
extern s32 gPointGroupTable;
extern s32 gPointBucketLast;

void func_802612A8(void) {
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s0_2;

    if (gPointBuckets == 0) {
        temp_s1 = gPointBucketLast + 1;
        temp_v0 = allocZeroedBlock(temp_s1 * 4, 2, 0);
        gPointBuckets = temp_v0;
        if (temp_v0 != 0) {
            var_s0 = 0;
            if (temp_s1 > 0) {
                do {
                    temp_v1 = var_s0 * 4;
                    var_s0 += 1;
                    *(s32 *)(temp_v1 + gPointBuckets) = func_8023904C();
                } while (var_s0 < temp_s1);
            }
        }
    }
    if (gPointGroupTable == 0) {
        temp_s1_2 = gPointBucketLast + 1;
        temp_v0_2 = allocZeroedBlock(temp_s1_2 * 4, 2, 0);
        gPointGroupTable = temp_v0_2;
        if (temp_v0_2 != 0) {
            var_s0_2 = 0;
            if (temp_s1_2 > 0) {
                do {
                    temp_v1_2 = var_s0_2 * 4;
                    var_s0_2 += 1;
                    *(s32 *)(temp_v1_2 + gPointGroupTable) = func_8023904C();
                } while (var_s0_2 < temp_s1_2);
            }
        }
    }
    if (gPointListC == 0) {
        gPointListC = func_8023904C();
    }
    if (gPointListA == 0) {
        gPointListA = func_8023904C();
    }
    if (gPointListB == 0) {
        gPointListB = func_8023904C();
    }
    if (gPointListD == 0) {
        gPointListD = func_8023904C();
    }
}
