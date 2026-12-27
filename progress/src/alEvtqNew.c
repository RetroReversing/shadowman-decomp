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
M2C_UNK alLink(s32, void *);                        /* extern */

/* Resets the event queue at queue, then links count events of 0x1C bytes each, starting at events, into it. */
void alEvtqNew(void *queue, s32 events, s32 count) {
    s32 i;
    s32 event;

    i = 0;
    *(s32 *)((s8 *)queue + 0x10) = 0;
    *(s32 *)((s8 *)queue + 8) = 0;
    *(s32 *)((s8 *)queue + 0xC) = 0;
    *(s32 *)((s8 *)queue + 0) = 0;
    *(s32 *)((s8 *)queue + 4) = 0;
    if (count > 0) {
        event = events;
        do {
            alLink(event, queue);
            i += 1;
            event += 0x1C;
        } while (i < count);
    }
}
