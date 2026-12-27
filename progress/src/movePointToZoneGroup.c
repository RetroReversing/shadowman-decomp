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

M2C_UNK moveNodeToGroup(void *, s32);                 /* extern */
s32 findZoneIdAtPoint(f32, f32, s32);                   /* extern */

/* Finds the zone box containing the point's owner position and moves the point into that zone's group, if one matches. */ void movePointToZoneGroup(void *point) {
    s32 zoneId;
    void *owner;

    owner = M2C_FIELD(point, void **, 8);
    zoneId = findZoneIdAtPoint(M2C_FIELD(owner, f32 *, 0), M2C_FIELD(owner, f32 *, 4), M2C_FIELD(owner, s32 *, 8));
    if (zoneId >= 0) {
        moveNodeToGroup(point, zoneId);
    }
}
