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

s32 findSkinZoneAtPoint(f32, f32, s32);                   /* extern */
M2C_UNK moveNodeToPointBucket(void *, s32);                 /* extern */
M2C_UNK modelSlotRequest(s32, s32, M2C_UNK);            /* extern */
extern s32 *activeSkin;
extern s32 activeModelBank;

/* Requests the object's model slot, moves the object into the point bucket of the skin zone at its position if it has one, then requests the active skin's slot. */ void updateObjectSkinZone(void *arg0) {
    s32 *bankSlot;
    s32 *skin;
    s32 zone;
    void *obj;

    obj = M2C_FIELD(arg0, void **, 8);
    skin = activeSkin;
    bankSlot = &activeModelBank;
    modelSlotRequest((*bankSlot), M2C_FIELD(obj, s8 *, 0x71), 1);
    zone = findSkinZoneAtPoint(M2C_FIELD(obj, f32 *, 0x24), M2C_FIELD(obj, f32 *, 0x28), M2C_FIELD(obj, s32 *, 0x2C));
    if (zone >= 0) {
        moveNodeToPointBucket(arg0, zone);
    }
    modelSlotRequest((*bankSlot), *skin, 1);
}
