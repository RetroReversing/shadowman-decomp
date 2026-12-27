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

s32 addPointListRecord(f32 *, u16, s32, s16);            /* extern */

/* Copies the record's position and id into a new point-list entry tagged with tag; returns TRUE when the entry was added. */ s32 addPointFromRecord(void *record, s32 tag) {
    f32 pos[3];

    pos[0] = M2C_FIELD(record, f32 *, 4);
    pos[1] = M2C_FIELD(record, f32 *, 8);
    pos[2] = M2C_FIELD(record, f32 *, 0xC);
    return (addPointListRecord(pos, *M2C_FIELD(record, u16 **, 0), tag & 0xFFFF, M2C_FIELD(record, s16 *, 0x24)) & 0xFF) != 0;
}
