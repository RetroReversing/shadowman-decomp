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

s32 addPointZoneRecord(f32 *, u16, s32, s16, f32);       /* extern */
M2C_UNK modelSlotRequest(s32, s16, M2C_UNK);           /* extern */
extern s32 activeModelBank;

/* Loads the model slot named by the record, then adds a point zone at the record's
 * centre with its flags. Returns TRUE when the zone was added. */
s32 tryAddPointZone(void *record, s32 zoneFlags) {
    f32 pos[3];

    pos[0] = M2C_FIELD(record, f32 *, 4);
    pos[1] = M2C_FIELD(record, f32 *, 8);
    pos[2] = M2C_FIELD(record, f32 *, 0xC);
    modelSlotRequest(activeModelBank, M2C_FIELD(record, s16 *, 0x24), 1);
    return (addPointZoneRecord(pos, M2C_FIELD(record, u16 *, 0x1A), zoneFlags & 0xFFFF, M2C_FIELD(record, s16 *, 0x24), (f32) M2C_FIELD(record, s32 *, 0x14)) & 0xFF) != 0;
}
