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
void *allocZeroed();
s32 updateEffectAnchor();

/* Initialises an effect anchor object: fills in its defaults, sets flag bit 0, and allocates its 0x9C-byte state block. */
void initEffectAnchorObject(void *obj, s32 arg1) {
    void *block;
    u8 flags;
    f32 initialValue;

    updateEffectAnchor(obj, arg1);
    *(u8 *)((u8 *)obj + 0x49) = 0xB4;
    *(u8 *)((u8 *)obj + 0x4A) = 0xFF;
    flags = *(u8 *)((u8 *)obj + 0x50);
    initialValue = *(f32 *)0x2169A4;
    *(s8 *)((u8 *)obj + 0x48) = 0;
    *(s32 *)((u8 *)obj + 0x60) = 0;
    *(u8 *)((u8 *)obj + 0x50) = flags | 1;
    *(f32 *)((u8 *)obj + 0x38) = initialValue;
    block = allocZeroed(0x9C, 2, 0);
    *(void **)((u8 *)obj + 0xC) = block;
    if (block != NULL) {
        *(s32 *)((u8 *)block + 0) = 0;
        *(s32 *)((u8 *)block + 4) = 0;
    }
}
