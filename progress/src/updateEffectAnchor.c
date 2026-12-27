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

/* Sets the anchor's two position values from its owner's slot value, or a default of 200 when the slot is not set to -1. */ void updateEffectAnchor(void *anchor) {
    f32 ownerValue;
    f32 defaultValue;
    void *owner;
    void *ownerSlot;

    owner = M2C_FIELD(anchor, void **, 8);
    if (owner != NULL) {
        ownerSlot = M2C_FIELD(owner, void **, 8);
        if (M2C_FIELD(((M2C_FIELD(anchor, s32 *, 0x44) * 0x50) + ownerSlot), f32 *, 0x24) != *(f32 *)0x21630C) {
            ownerValue = M2C_FIELD(ownerSlot, f32 *, 0x24);
            M2C_FIELD(anchor, f32 *, 0x2C) = ownerValue;
            M2C_FIELD(anchor, f32 *, 0x30) = ownerValue;
            return;
        }
    }
    defaultValue = *(f32 *)0x216310;
    M2C_FIELD(anchor, f32 *, 0x30) = defaultValue;
    M2C_FIELD(anchor, f32 *, 0x2C) = defaultValue;
}
