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

extern void *gFreeObjectHead;
extern void *gObjectList;

/* Removes an object from the active object list (clearing its in-list flag) and pushes it onto the head of the free list. */ void unlinkObjectToFreeList(void *object) {
    void **prevLink;
    void *nextObject;
    void *oldFreeHead;

    prevLink = M2C_FIELD(object, void ***, 4);
    M2C_FIELD(object, u8 *, 0x50) = (u8) (M2C_FIELD(object, u8 *, 0x50) & 0xFE);
    if (prevLink == NULL) {
        gObjectList = M2C_FIELD(object, void **, 0);
    } else {
        *prevLink = M2C_FIELD(object, void **, 0);
    }
    nextObject = M2C_FIELD(object, void **, 0);
    if (nextObject != NULL) {
        M2C_FIELD(nextObject, void ***, 4) = (void **) M2C_FIELD(object, void ***, 4);
    }
    oldFreeHead = gFreeObjectHead;
    gFreeObjectHead = object;
    M2C_FIELD(object, void **, 0) = oldFreeHead;
}
