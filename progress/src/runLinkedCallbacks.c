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

/* If the owner's list at +0x84 is idle, marks its head busy and calls the callback of every node tagged 0x4556 whose target is not type 4. */ void runLinkedCallbacks(void *owner) {
    M2C_UNK (*temp_v0_2)(void *);
    void *target;
    void *head;
    void *node;

    head = M2C_FIELD(owner, void **, 0x84);
    if ((head != NULL) && (M2C_FIELD((node = head), s16 *, 0x14) == 0)) {
        M2C_FIELD(node, s16 *, 0x14) = 1;
        do {
            if (M2C_FIELD(node, s16 *, 0x14) == 0x4556) {
                target = M2C_FIELD(node, void **, 8);
                if (M2C_FIELD(target, s32 *, 8) != 4) {
                    temp_v0_2 = M2C_FIELD(target, M2C_UNK (**)(void *), 0x14);
                    if (temp_v0_2 != NULL) {
                        temp_v0_2(target);
                    }
                }
            }
            node = M2C_FIELD(node, void **, 0);
        } while (node != NULL);
    }
}
