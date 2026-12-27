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

M2C_UNK initFxPreset(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK mixBusAddSource(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_80112E18(s32, M2C_UNK, s32);           /* extern */

/* Initializes synth effect slot `index` from its preset in config (buffers come from pool), registers its Fx on the synth's list, and returns it. Each slot is 0x4C bytes and its Fx sits at +0x20. */ s32 initSynFxSlot(void *synth, s16 index, M2C_UNK pool, M2C_UNK config) {
    s32 slot;
    s32 slotOffset;

    slotOffset = index * 0x4C;
    initFxPreset(M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20, pool, config);
    slot = M2C_FIELD(synth, s32 *, 0x34) + slotOffset;
    func_80112E18(slot + 0x20, 1, slot);
    mixBusAddSource(M2C_FIELD(synth, s32 *, 0x30), 2, M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20);
    return M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20;
}
