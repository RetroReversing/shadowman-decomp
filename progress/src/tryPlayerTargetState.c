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

M2C_UNK setPlayerState(s32);
f32 playerTurnDelta(void);
s32 getWeaponLevel();
M2C_UNK resetPlayerMoveState();
M2C_UNK turnPlayerToTarget(s32);
extern M2C_UNK levelTarget;
extern void *gPlayerActor;
extern M2C_UNK D_8007B008;
extern f32 D_8007B010;

/* Tries to move the player into the given state when it is facing the level target within the turn window. Returns 1 when the state was set, 0 otherwise. */
s32 tryPlayerTargetState(s32 state, f32 range) {
    M2C_UNK *__base_D_80075568;
    f32 turnDelta;
    f32 turnDelta2;

    if (M2C_FIELD(gPlayerActor, s16 *, 0x20) == -1) {
        if ((M2C_FIELD(gPlayerActor, s32 *, 0x44) & 0x800000) && (M2C_FIELD(gPlayerActor, s8 *, 0x4C) == 0)) {
            M2C_UNK *__base_D_80075568_a1;
            __base_D_80075568_a1 = &levelTarget;
            M2C_FIELD(gPlayerActor, f32 *, 0x70) = (f32) M2C_FIELD(__base_D_80075568_a1, f32 *, 0x24);
            M2C_FIELD(gPlayerActor, f32 *, 0x74) = (f32) M2C_FIELD(__base_D_80075568_a1, f32 *, 0x28);
            M2C_FIELD(gPlayerActor, f32 *, 0x78) = (f32) M2C_FIELD(__base_D_80075568_a1, f32 *, 0x2C);
            turnDelta = playerTurnDelta();
            if (M2C_FIELD(&D_8007B008, f32 *, 4) < turnDelta) {
                if (turnDelta < D_8007B010) {
                    if (!(M2C_FIELD(gPlayerActor, s32 *, 0x48) & 0x1000)) {
                        M2C_FIELD(gPlayerActor, s8 *, 0x3C) = 4;
                    }
                    setPlayerState(state & 0xFF);
                    return 1;
                }
                goto block_9;
            }
block_9:
            if (!(M2C_FIELD(gPlayerActor, s32 *, 0x48) & 0x1000)) {
                M2C_FIELD(gPlayerActor, s8 *, 0x3C) = 4;
            }
            M2C_FIELD(gPlayerActor, s32 *, 0x44) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x44) | 0x40);
            turnPlayerToTarget(5);
            return 0;
        }
        turnDelta2 = playerTurnDelta();
        if ((M2C_FIELD(&D_8007B008, f32 *, 4) < turnDelta2) && (turnDelta2 < D_8007B010)) {
            if (M2C_FIELD(gPlayerActor, f32 *, 0x80) < (range * range)) {
                if (!(getWeaponLevel() & 0xFFFF)) {
                    resetPlayerMoveState();
                    return 0;
                }
                M2C_FIELD(gPlayerActor, s32 *, 0x10) = 0;
                {
                    M2C_UNK *base2 = &levelTarget;
                    M2C_FIELD(gPlayerActor, f32 *, 0x70) = (f32) M2C_FIELD(base2, f32 *, 0x24);
                    M2C_FIELD(gPlayerActor, f32 *, 0x74) = (f32) M2C_FIELD(base2, f32 *, 0x28);
                    M2C_FIELD(gPlayerActor, f32 *, 0x78) = (f32) M2C_FIELD(base2, f32 *, 0x2C);
                }
                if (!(M2C_FIELD(gPlayerActor, s32 *, 0x48) & 0x1000)) {
                    M2C_FIELD(gPlayerActor, s8 *, 0x3C) = 4;
                }
                do { do { turnPlayerToTarget(state & 0xFF); } while (0); } while (0);
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
