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

s32 allocPointNodePair(void *);                          /* extern */
M2C_UNK appendToPointList(s32, void *, M2C_UNK, M2C_UNK, s32); /* extern */

/* Adds the actor to its point list (allocating the list head on first use) unless its state's 0x7A id is the 0x7F sentinel. */ void registerActorPoint(void *actor) {
    void *state;

    state = M2C_FIELD(actor, void **, 0xC);
    if (M2C_FIELD(state, s16 *, 0x7A) != 0x7F) {
        if (M2C_FIELD(state, s32 *, 0x84) == 0) {
            M2C_FIELD(state, s32 *, 0x84) = allocPointNodePair(actor);
        }
        appendToPointList(M2C_FIELD(state, s32 *, 0x84), actor, 0x4556, 0, 0);
    }
}
