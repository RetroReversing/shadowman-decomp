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

M2C_UNK playPositionalSound(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_802398C8(M2C_UNK *, M2C_UNK *, void *); /* extern */
M2C_UNK setYRotationMatrix(f32);                         /* extern */
M2C_UNK func_80239A94(f32);                         /* extern */
M2C_UNK buildObjectPoseMatrix(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK setGameFlag(M2C_UNK);                     /* extern */
s32 gameFlagIsSet(M2C_UNK);                         /* extern */
extern M2C_UNK gRotationMatrix;
extern M2C_UNK D_8002D3C0;
extern f32 gFragVelocityScale;

void func_80257A6C(void *arg0) {
    char sp10[0x30];
    M2C_UNK var_a0_2;
    f32 temp_fv0;
    f32 temp_fv0f;
    s32 temp_v1;
    s8 temp_v1_2;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = M2C_FIELD(arg0, void **, 8);
    temp_s1 = M2C_FIELD(temp_s0, void **, 0x6C);
    temp_v1 = M2C_FIELD(temp_s1, s32 *, 0);
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (((M2C_FIELD(temp_s0, s8 *, 0x71) == 0) && (gameFlagIsSet(0x5F) != 0)) || ((M2C_FIELD(temp_s0, s8 *, 0x71) == 6) && (gameFlagIsSet(0x60) != 0))) {
            buildObjectPoseMatrix(temp_s0 + 0x18, sp10, temp_s0 + 0x24);
            if (M2C_FIELD(temp_s0, f32 *, 0x18) == 0.0f) {
                func_80239A94(*(f32 *)0x2037AC);
                func_802398C8(&D_8002D3C0, sp10, temp_s0 + 0x34);
            } else {
                setYRotationMatrix(*(f32 *)0x2037B0);
                func_802398C8(&gRotationMatrix, sp10, temp_s0 + 0x34);
            }
            M2C_FIELD(temp_s1, s32 *, 0) = 3;
            return;
        }
        M2C_FIELD(temp_s1, f32 *, 4) = (f32) M2C_FIELD(temp_s0, f32 *, 0x20);
        M2C_FIELD(temp_s1, s32 *, 0) = 1;
        M2C_FIELD(temp_s0, s16 *, 0x7A) = 0;
        return;
    case 1:
        if (M2C_FIELD(temp_s0, s16 *, 0x7A) != temp_v1) return;
        temp_v1_2 = M2C_FIELD(temp_s0, s8 *, 0x71);
        if (temp_v1_2 == 0) goto case1_zero;
        if (temp_v1_2 == 6) goto case1_six;
        M2C_FIELD(temp_s1, f32 *, 8) = 0.0f;
        M2C_FIELD(temp_s1, s32 *, 0) = 2;
        return;
case1_zero:
        playPositionalSound(0x1C2, temp_s0 + 0x24, 0);
        setGameFlag(0x5F);
        M2C_FIELD(temp_s1, f32 *, 8) = 0.0f;
        M2C_FIELD(temp_s1, s32 *, 0) = 2;
        return;
case1_six:
        playPositionalSound(0x1C1, temp_s0 + 0x24, 0);
        setGameFlag(0x60);
        M2C_FIELD(temp_s1, f32 *, 8) = 0.0f;
        M2C_FIELD(temp_s1, s32 *, 0) = 2;
        return;
    case 2:
        temp_fv0 = M2C_FIELD(temp_s1, f32 *, 8) - (gFragVelocityScale * *(f32 *)0x2037B4);
        temp_fv0f = *(f32 *)0x2037B8;
        M2C_FIELD(temp_s1, f32 *, 8) = temp_fv0;
        if (temp_fv0 < temp_fv0f) {
            M2C_FIELD(temp_s1, f32 *, 8) = temp_fv0f;
            M2C_FIELD(temp_s1, s32 *, 0) = 3;
        }
        buildObjectPoseMatrix(temp_s0 + 0x18, sp10, temp_s0 + 0x24);
        if (M2C_FIELD(temp_s0, f32 *, 0x18) == 0.0f) {
            func_80239A94(-M2C_FIELD(temp_s1, f32 *, 8));
            func_802398C8(&D_8002D3C0, sp10, temp_s0 + 0x34);
        } else {
            setYRotationMatrix(M2C_FIELD(temp_s1, f32 *, 8));
            func_802398C8(&gRotationMatrix, sp10, temp_s0 + 0x34);
        }
        break;
    }
}
