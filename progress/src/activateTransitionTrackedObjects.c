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

M2C_UNK activateTrackedObject(M2C_UNK);                     /* extern */

/* Activates the fixed set of tracked object types used by level transition mode 3. */
void activateTransitionTrackedObjects(void) {
    activateTrackedObject(0);
    activateTrackedObject(0x16);
    activateTrackedObject(0x18);
    activateTrackedObject(0x17);
    activateTrackedObject(0x1D);
    activateTrackedObject(0xA);
    activateTrackedObject(3);
    activateTrackedObject(0x1E);
    activateTrackedObject(4);
    activateTrackedObject(0x12);
    activateTrackedObject(7);
    activateTrackedObject(9);
    activateTrackedObject(6);
    activateTrackedObject(0xB);
    activateTrackedObject(0x14);
    activateTrackedObject(0x14);
    activateTrackedObject(1);
    activateTrackedObject(0x10);
    activateTrackedObject(0x1A);
    activateTrackedObject(2);
    activateTrackedObject(0x14);
    activateTrackedObject(0x1C);
    activateTrackedObject(0xE);
    activateTrackedObject(0xC);
    activateTrackedObject(0xD);
    activateTrackedObject(0x1A);
}
