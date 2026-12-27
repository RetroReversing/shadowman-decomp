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

M2C_UNK unlinkPointNode(void *);                      /* extern */
M2C_UNK pushEffectFreeNode(s32);                         /* extern */

/* Unlinks a fragment node from its list and pushes the sub-node at its +8 field onto the effect free list. */ /* Unlinks a fragment node from its list, pushes it onto the effect free list, and clears its +8 field. */ void releaseFragmentNode(void *node) {
    pushEffectFreeNode(M2C_FIELD(node, const s32 *, 8));
    unlinkPointNode(node);
}
