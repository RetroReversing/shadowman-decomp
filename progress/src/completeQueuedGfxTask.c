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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 completeGfxTask();
extern char gGfxTaskQueue[];

typedef struct { unsigned char pad[4]; void * value; } __repair_field_4;
/* Takes the task in the queue's current slot, clears its flag bit 2, and completes it. */
void completeQueuedGfxTask(void) {
    void *task;

    task = ((__repair_field_4 *)gGfxTaskQueue)->value;
    ((__repair_field_4 *)gGfxTaskQueue)->value = NULL;
    M2C_FIELD(task, s32 *, 0x10) &= ~2;
    completeGfxTask(task);
}
