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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

f32 sweepSegmentFiltered(f32 *, f32 *, f32);           /* extern */
s32 setWeaponFireDelay();
s32 getWeaponLevel();
s32 turnPlayerToTarget();
extern char gWeaponTable[];
extern void *gPlayerMotion;
extern char levelTarget[];
extern void *gPlayerActor;
extern f32 gPlayerSweepFraction;

/* Moves the player onto levelTarget when the path is clear and the target is within weapon range; returns 1 on success. */ s32 tryMoveToLevelTarget(s32 arg0) {
    char *__base_D_212078;
void *motion;
char *__repair_addr;

    s32 *target;
    f32 temp_copy;
    f32 from[3];
    f32 to[3];
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0f;
    void *temp_v0;

    if (M2C_FIELD(gPlayerActor, u8 *, 0xE2) != 1) {
        if ((M2C_FIELD(gPlayerActor, s16 *, 0x20) == -1) && (M2C_FIELD(gPlayerActor, s8 *, 0x14) <= 0) && !(M2C_FIELD(gPlayerActor, s32 *, 0x44) & 0x01000000)) {
            if (getWeaponLevel(gPlayerActor) & 0xFFFF) {
                __base_D_212078 = gWeaponTable;
                temp_v0 = (M2C_FIELD(gPlayerActor, u8 *, 0x40) * 0x6C) + __base_D_212078;
                temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0x14);
                temp_fv0f = M2C_FIELD(gPlayerActor, f32 *, 0x80);
                if ((temp_fv0 * temp_fv0) < temp_fv0f) {
                    temp_fv0_2 = M2C_FIELD(temp_v0, f32 *, 0x18);
                    if (temp_fv0f < (temp_fv0_2 * temp_fv0_2)) {
                        setWeaponFireDelay(gPlayerActor);
                        target = levelTarget;
                        from[0] = M2C_FIELD(target, f32 *, 0x24);
                        from[1] = M2C_FIELD(target, f32 *, 0x28) + *(f32 *)0x213FE8;
                        from[2] = M2C_FIELD(target, f32 *, 0x2C);
                        motion = gPlayerMotion;
                        to[0] = M2C_FIELD(motion, f32 *, 0x24);
                        __repair_addr = (char *)(((M2C_FIELD(gPlayerActor, u8 *, 0x40) * 0x6C) + __base_D_212078));
                        to[1] = M2C_FIELD(motion, f32 *, 0x28) + M2C_FIELD(__repair_addr, f32 *, 0x30) + *(f32 *)0x213FEC;
                        to[2] = M2C_FIELD(motion, f32 *, 0x2C);
                        temp_fv0_3 = sweepSegmentFiltered(from, to, 1.0f);
                        gPlayerSweepFraction = temp_fv0_3;
                        if (temp_fv0_3 == 0.0f) {
                            M2C_FIELD(gPlayerActor, f32 *, 0x70) = (f32) M2C_FIELD(target, f32 *, 0x24);
                            M2C_FIELD(gPlayerActor, f32 *, 0x74) = (f32) M2C_FIELD(target, f32 *, 0x28);
                            temp_copy = (f32) M2C_FIELD(target, f32 *, 0x2C);
                            M2C_FIELD(gPlayerActor, s32 *, 0x44) |= 0x40;
                            M2C_FIELD(gPlayerActor, f32 *, 0x78) = temp_copy;
                            turnPlayerToTarget(arg0 & 0xFF);
                            return 1;
                        }
                        goto block_9;
                    }
                    /* Duplicate return node #10. Try simplifying control flow for better match */
                    return 0;
                }
            }
            goto block_9;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 0;
    }
block_9:
    return 0;
}
