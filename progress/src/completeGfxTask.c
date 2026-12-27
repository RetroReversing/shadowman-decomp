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

M2C_UNK osSendMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK osViSwapBuffer(s32);                        /* extern */

/* Finishes a graphics task: for task types 1 and 2 (when the task flags have no
 * low bits set) swaps the display buffer if requested and posts the completion
 * message to the task's queue. Other tasks are ignored. */
void completeGfxTask(void *task) {
    s32 flags;
    s32 type;
    s32 queue;

    flags = M2C_FIELD(task, s32 *, 0x10);
    if (!(flags & 3)) {
        type = *M2C_FIELD(task, s32 **, 0);
        if (type == 1) {
            if (flags & 0x10) {
                osViSwapBuffer(M2C_FIELD(task, s32 *, 4));
            }
            goto block_5;
        }
        if (type == 2) {
block_5:
            queue = M2C_FIELD(task, s32 *, 8);
            if (queue != 0) {
                osSendMesg(queue, 0, 1);
            }
        }
    }
}
