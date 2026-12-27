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

M2C_UNK updateHeightStepper(void *);                      /* extern */
extern void *gPointListD;

/* Walks the point list and sends each node of type 2 whose event is 0x176 or 0x177 to updateHeightStepper. */
void updateHeightSteppersByEvent(void) {
    void *node;

    node = gPointListD;
    if (node != NULL) {
        do {
            if (M2C_FIELD(node, s32 *, 0x18) == 2) {
                if (M2C_FIELD(node, s16 *, 0x14) == 0x176) {
                    updateHeightStepper(node);
                }
                if (M2C_FIELD(node, s16 *, 0x14) == 0x177) {
                    updateHeightStepper(node);
                }
            }
            node = M2C_FIELD(node, void **, 0);
        } while (node != NULL);
    }
}
