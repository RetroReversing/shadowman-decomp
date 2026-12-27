/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 randomInt();                                /* extern */
M2C_UNK setPlayerState(s32);                         /* extern */
f32 playerTurnDelta();                                /* extern */
M2C_UNK updatePlayerHeading();                            /* extern */
M2C_UNK checkPlayerTurnAround();                            /* extern */
extern void *gPlayerMotion;
extern void *gPlayerActor;

/* Per-frame player update: counts down the phase timer and sets the next state when it runs out; while the timer is idle, it updates the player's heading, sway and turn timers. */ void updatePlayerTimedState(s32 nextState) {
    f32 turnLimit;
    f32 newTimer;
    f32 phaseTimer;
    f32 motionLimit;
    f32 turnAngle;
    u16 counter;

    phaseTimer = M2C_FIELD(gPlayerActor, f32 *, 0xC0);
    if (phaseTimer <= 0.0f) {
        if (M2C_FIELD(gPlayerActor, s16 *, 0xA6) < 0x33) {
            counter = M2C_FIELD(gPlayerActor, u16 *, 0x9E) - 1;
            M2C_FIELD(gPlayerActor, u16 *, 0x9E) = counter;
            if ((counter << 0x10) <= 0) {
                checkPlayerTurnAround();
            }
        }
        M2C_FIELD(gPlayerActor, f32 *, 0xBC) = *(f32 *)(f32 *)0x214484;
        M2C_FIELD(gPlayerActor, f32 *, 0xC0) = (f32) M2C_FIELD(gPlayerActor, f32 *, 0xC4);
        if ((randomInt() & 0x3F) >= 0x20) {
            M2C_FIELD(gPlayerActor, f32 *, 0xBC) = *(f32 *)(f32 *)0x214488;
        }
        M2C_FIELD(gPlayerActor, f32 *, 0xCC) = *(f32 *)(f32 *)0x21448C;
        motionLimit = M2C_FIELD(gPlayerMotion, f32 *, 0x28);
        if (((M2C_FIELD(gPlayerActor, f32 *, 0xB4) < motionLimit) || ((u32) (M2C_FIELD(gPlayerActor, u16 *, 0x94) - 1) < 2U)) && ((M2C_FIELD(gPlayerActor, f32 *, 0xD4) - *(f32 *)0x214490) < motionLimit)) {
            M2C_FIELD(gPlayerActor, f32 *, 0xCC) = *(f32 *)(f32 *)0x214494;
        }
        if (M2C_FIELD(gPlayerActor, u16 *, 0x94) != 0) {
            M2C_FIELD(gPlayerActor, s16 *, 0xA8) = 0;
            M2C_FIELD(gPlayerActor, s16 *, 0xAE) = 0;
            turnAngle = playerTurnDelta() + *(f32 *)0x214498;
            if (turnAngle < 0.0f) {
                turnAngle += *(f32 *)0x21449C;
            }
            turnLimit = *(f32 *)0x2144A0;
            if (turnLimit < turnAngle) {
                turnAngle -= turnLimit;
            }
            if (!(turnAngle < *(f32 *)0x2144A4)) {
                if (*(f32 *)0x2144A8 < turnAngle) {
                    updatePlayerHeading();
                    M2C_FIELD(gPlayerActor, s16 *, 0xAE) = (s16) (s8) M2C_FIELD(gPlayerActor, u8 *, 0x5C);
                }
            } else {
                updatePlayerHeading();
                M2C_FIELD(gPlayerActor, s16 *, 0xAE) = (s16) (s8) M2C_FIELD(gPlayerActor, u8 *, 0x5C);
            }
        } else if (M2C_FIELD(gPlayerActor, s16 *, 0xA8) == 0) {
            M2C_FIELD(gPlayerActor, s16 *, 0xA8) = 1;
            M2C_FIELD(gPlayerActor, s16 *, 0xAE) = 0;
            updatePlayerHeading();
            M2C_FIELD(gPlayerActor, s16 *, 0xAE) = (s16) (s8) M2C_FIELD(gPlayerActor, u8 *, 0x5C);
        }
        if (M2C_FIELD(gPlayerActor, u16 *, 0x94) != 0) {
            M2C_FIELD(gPlayerActor, f32 *, 0xC8) = *(f32 *)(f32 *)0x2144AC;
            if ((randomInt() & 0x3F) >= 0x20) {
                M2C_FIELD(gPlayerActor, f32 *, 0xC8) = *(f32 *)(f32 *)0x2144B0;
            }
        }
    } else {
        newTimer = phaseTimer - *(f32 *)0x2144B4;
        M2C_FIELD(gPlayerActor, f32 *, 0xC0) = newTimer;
        if (newTimer == 0.0f) {
            setPlayerState(nextState & 0xFF);
        }
    }
}
