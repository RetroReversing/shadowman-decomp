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

void *allocZeroedBlock(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
f32 randomFloatRange(f32);                             /* extern */
extern void *gSpiritMeshes;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x10, 0x14, 0x18, 0x28, 0x2c], gap at: 0x1c. */
/* Allocates the spirit mesh block and fills its ten spirit entries with random positions and velocities. */ void initSpiritMeshes(void) {
    f32 velRange;
    f32 posRange;
    s32 spiritIndex;
    void *block;
    void *spirit;

    spiritIndex = 0;
    block = allocZeroedBlock(0x3C10, 2, 0);
    spirit = block + 0x2E0;
    posRange = *(f32 *)0x215CCC;
    velRange = *(f32 *)0x215CD0;
    gSpiritMeshes = block;
    M2C_FIELD(block, s32 *, 0) = 0;
    M2C_FIELD(block, s32 *, 4) = 0;
    __repair_rows: {
        M2C_FIELD(spirit, f32 *, 4) = randomFloatRange(posRange);
        M2C_FIELD(spirit, f32 *, 8) = randomFloatRange(posRange);
        M2C_FIELD(spirit, f32 *, 0xC) = randomFloatRange(posRange);
        M2C_FIELD(spirit, f32 *, -8) = randomFloatRange(velRange);
        M2C_FIELD(spirit, f32 *, -4) = randomFloatRange(velRange);
        M2C_FIELD(spirit, f32 *, 0) = randomFloatRange(velRange);
        spiritIndex += 1;
        spirit += 0x300;
    }
if (spiritIndex < 0xA) goto __repair_rows;
}
