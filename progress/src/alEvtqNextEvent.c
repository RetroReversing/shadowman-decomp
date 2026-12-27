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

s32 alLink(void *, void *);                     /* extern */
s32 alUnlink(void *);                           /* extern */
s32 copyBytes(void *, s16 *, s32);      /* extern */
s32 alSetIntState(s32);                             /* extern */

/* Pops the next event off an event queue, copying it to evt; returns its delay, or 0 when the queue is empty. */
s32 alEvtqNextEvent(void *evtq, s16 *evt) {
    s32 prevIntState;
    s32 delay;
    void *item;

    prevIntState = alSetIntState(1);
    item = (*(void **)((s8 *)evtq + 8));
    if (item != NULL) {
        alUnlink(item);
        copyBytes(item + 0xC, evt, 0x10);
        alLink(item, evtq);
        delay = (*(s32 *)((s8 *)item + 8));
    } else {
        *evt = -1;
        delay = 0;
    }
    alSetIntState(prevIntState);
    return delay;
}
