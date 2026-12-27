/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK spawnPosedEffect(f32 *, f32 *, M2C_UNK, s32, s32); /* extern */
M2C_UNK modelSlotRequest(s32, s16, M2C_UNK);           /* extern */
extern s32 activeModelBank;

/* Table entry point for a model effect. Reads the position and offset from the record,
 * requests the record's model slot from the active model bank, then spawns the effect. */
s32 spawnModelEffectFromRecord(void *record, M2C_UNK effectId) {
    f32 pos[3];
    f32 offset[3];

    pos[0] = M2C_FIELD(record, f32 *, 4);
    pos[1] = M2C_FIELD(record, f32 *, 8);
    pos[2] = M2C_FIELD(record, f32 *, 0xC);
    offset[0] = (f32) M2C_FIELD(record, s32 *, 0x10);
    offset[1] = (f32) M2C_FIELD(record, s32 *, 0x14);
    offset[2] = 0;
    modelSlotRequest(activeModelBank, M2C_FIELD(record, s16 *, 0x24), 1);
    spawnPosedEffect(pos, offset, effectId, M2C_FIELD(record, s32 *, 0x18), M2C_FIELD(record, s32 *, 0x1C));
    return 1;
}
