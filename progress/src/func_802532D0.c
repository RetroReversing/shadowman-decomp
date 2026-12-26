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

s32 playPositionalSound(M2C_UNK, void *, M2C_UNK);
M2C_UNK stopSoundHandle(s32);
void func_8023A0DC(f32, f32, f32, void *, void *);
M2C_UNK pushNearbyObjects(void *, f32);
extern s32 D_8002DDA4;
extern void *stepHeightState;
extern f32 gFragVelocityScale;

#define sp18 (*(f32 *)(sp + 0x0))
#define sp1C (*(f32 *)(sp + 0x4))
#define sp20 (*(f32 *)(sp + 0x8))
typedef struct { int value; } __repair_field_0;
void func_802532D0(void *arg0) {
    u8 sp[16];
    s32 temp_a0;
    s32 temp_v1_2;
    s32 var_s2;
    u32 temp_v1;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 8);
    temp_s0 = M2C_FIELD(temp_s1, void **, 0x6C);
    if (((__repair_field_0 *)temp_s0)->value != 3) {
        pushNearbyObjects(temp_s1, 40000.0f);
    }
    temp_v1 = ((__repair_field_0 *)temp_s0)->value;
    switch (temp_v1) {
    case 0:
        {
            f32 fpval = (f32) M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x64), u16 *, 0x12) * *(f32 *)0x203378;
            M2C_FIELD(temp_s0, s32 *, 0x1C) = 0;
            ((__repair_field_0 *)temp_s0)->value = 3U;
            D_8002DDA4 = -1;
            M2C_FIELD(temp_s0, s32 *, 0x20) = (s32) fpval;
        }
        return;
    case 3:
        if (M2C_FIELD(temp_s1, s16 *, 0x7A) == 1) {
            ((__repair_field_0 *)temp_s0)->value = 4U;
            playPositionalSound(0xF0, stepHeightState, 0);
            D_8002DDA4 = playPositionalSound(-1, temp_s1 + 0x24, 1);
            return;
        }
        return;
    case 4:
        temp_a0 = M2C_FIELD(temp_s0, s32 *, 0x20);
        var_s2 = (s32) -(gFragVelocityScale * *(f32 *)0x20337C);
        temp_v1_2 = M2C_FIELD(temp_s0, s32 *, 0x1C) - var_s2;
        M2C_FIELD(temp_s0, s32 *, 0x1C) = temp_v1_2;
        if (temp_v1_2 >= temp_a0) {
            var_s2 += temp_v1_2 - temp_a0;
            M2C_FIELD(temp_s0, s32 *, 0x1C) = temp_a0;
            ((__repair_field_0 *)temp_s0)->value = 5U;
            if (D_8002DDA4 != -1) {
                stopSoundHandle(D_8002DDA4);
                D_8002DDA4 = -1;
            }
        }
        func_8023A0DC((f32) var_s2, 0, 0, &sp18, temp_s1 + 0x34);
        M2C_FIELD(temp_s1, f32 *, 0x24) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x24) + sp18);
        M2C_FIELD(temp_s1, f32 *, 0x28) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x28) + sp1C);
        M2C_FIELD(temp_s1, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x2C) + sp20);
        break;
    }
}
