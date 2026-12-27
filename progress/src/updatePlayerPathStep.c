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

M2C_UNK setPlayerState(s32);            /* extern */
M2C_UNK tryCompletePlayerTurn(u8);                          /* extern */
M2C_UNK turnPlayerToTarget(u8, void *, s32);             /* extern */
extern s32 pathNodeArray;
extern u8 D_80052777;
extern void *gPlayerMotion;
extern void *gPlayerActor;

typedef struct { unsigned char pad_0[22]; unsigned short field_16; unsigned char pad_18[2]; short field_1A; unsigned char pad_1C[4]; short field_20; short field_22; unsigned char pad_24[23]; unsigned char field_3B; unsigned char field_3C; unsigned char pad_3D[7]; int field_44; int field_48; unsigned char pad_4C[8]; unsigned char field_54; unsigned char pad_55[27]; float field_70; float field_74; float field_78; } __repair_record_D_8007AFF8;
/* Advances the player along pathNodeArray: when the player reaches the current node it moves to the next state, otherwise it keeps retrying the path step. Returns 1 when the state change is done. */ s32 updatePlayerPathStep(s32 nextState) {
    f32 temp_fv1;
    s16 temp_v1;
    s32 var_a0;
    u16 temp_v0;

    if (((__repair_record_D_8007AFF8*)gPlayerActor)->field_3C == 3) {
        temp_v1 = ((__repair_record_D_8007AFF8*)gPlayerActor)->field_1A;
        ((__repair_record_D_8007AFF8*)gPlayerActor)->field_70 = (f32) M2C_FIELD(((temp_v1 * 0x34) + pathNodeArray), f32 *, 4);
        ((__repair_record_D_8007AFF8*)gPlayerActor)->field_74 = (f32) M2C_FIELD((((((__repair_record_D_8007AFF8*)gPlayerActor)->field_1A) * 0x34) + pathNodeArray), f32 *, 8);
        temp_fv1 = M2C_FIELD((((((__repair_record_D_8007AFF8*)gPlayerActor)->field_1A) * 0x34) + pathNodeArray), f32 *, 0xC);
        ((__repair_record_D_8007AFF8*)gPlayerActor)->field_78 = temp_fv1;
        if ((fabsf(M2C_FIELD(gPlayerMotion, f32 *, 0x24) - ((__repair_record_D_8007AFF8*)gPlayerActor)->field_70) + fabsf(M2C_FIELD(gPlayerMotion, f32 *, 0x2C) - temp_fv1)) < *(f32 *)0x213F4C) {
            temp_v0 = (u16) ((__repair_record_D_8007AFF8*)gPlayerActor)->field_1A;
            ((__repair_record_D_8007AFF8*)gPlayerActor)->field_16 = temp_v0;
            var_a0 = nextState & 0xFF;
            if ((s16) temp_v0 == ((__repair_record_D_8007AFF8*)gPlayerActor)->field_20) {
                ((__repair_record_D_8007AFF8*)gPlayerActor)->field_20 = -1;
            }
            ((__repair_record_D_8007AFF8*)gPlayerActor)->field_22 = -1;
            ((__repair_record_D_8007AFF8*)gPlayerActor)->field_54 = 0U;
            goto block_8;
        }
        ((__repair_record_D_8007AFF8*)gPlayerActor)->field_44 = (s32) (((__repair_record_D_8007AFF8*)gPlayerActor)->field_44 | 0x40);
        turnPlayerToTarget(((__repair_record_D_8007AFF8*)gPlayerActor)->field_3B, gPlayerActor, nextState);
        tryCompletePlayerTurn(((__repair_record_D_8007AFF8*)gPlayerActor)->field_3B);
        return 0;
    }
    ((__repair_record_D_8007AFF8*)gPlayerActor)->field_54 = (u8) (((__repair_record_D_8007AFF8*)gPlayerActor)->field_54 - D_80052777);
    if ((s8) ((__repair_record_D_8007AFF8*)gPlayerActor)->field_54 > 0) {
        return 0;
    } else {
        var_a0 = nextState & 0xFF;
        ((__repair_record_D_8007AFF8*)gPlayerActor)->field_48 = (s32) (((__repair_record_D_8007AFF8*)gPlayerActor)->field_48 & ~0x200);
block_8:
        setPlayerState(var_a0);
        return 1;
    }
}
