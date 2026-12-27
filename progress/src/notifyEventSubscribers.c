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

M2C_UNK osSendMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
extern void *gEventSubscribers;

/* Walks the subscriber list and sends message to each subscriber whose event mask overlaps eventMask. */ void notifyEventSubscribers(s32 eventMask, M2C_UNK message) {
    void *sub;

    sub = gEventSubscribers;
    if (sub != NULL) {
        do {
            if (M2C_FIELD(sub, s32 *, 0) & eventMask) {
                osSendMesg(M2C_FIELD(sub, s32 *, 4), message, 0);
            }
            sub = M2C_FIELD(sub, void **, 8);
        } while (sub != NULL);
    }
}
