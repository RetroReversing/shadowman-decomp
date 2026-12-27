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

extern f32 gMotionStep;

typedef struct { unsigned char pad_0[24]; float field_18; unsigned char pad_1C[80]; void * field_6C; } __repair_record_temp_a0;
/* Advances a swing's angle by gMotionStep: state 3 rises to 90 degrees (then state 1), state 4 falls to -90 (then state 2). */ void updateSwingAngle(void *swing) {
    f32 risingAngle;
    f32 fallingAngle;
    s32 *state;
    s32 mode;
    void *swingData;

    swingData = M2C_FIELD(swing, void **, 8);
    state = ((__repair_record_temp_a0*)swingData)->field_6C;
    mode = *state;
    switch (mode) {                              /* irregular */
    case 3:
        risingAngle = ((__repair_record_temp_a0*)swingData)->field_18 + (gMotionStep * *(f32 *)0x202D90);
        ((__repair_record_temp_a0*)swingData)->field_18 = risingAngle;
        if (*(f32 *)0x202D94 < risingAngle) {
            *state = 1;
            return;
        }
        return;
    case 4:
        fallingAngle = ((__repair_record_temp_a0*)swingData)->field_18 - (gMotionStep * *(f32 *)0x202D98);
        ((__repair_record_temp_a0*)swingData)->field_18 = fallingAngle;
        if (fallingAngle < *(f32 *)0x202D9C) {
            *state = 2;
            return;
        }
        break;
    }
}
