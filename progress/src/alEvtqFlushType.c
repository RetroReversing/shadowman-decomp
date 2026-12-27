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

s32 alLink(void *, void *);
s32 alUnlink(void *);
s32 alSetIntState(s32);

typedef struct AlEvent {
    struct AlEvent *next;
    u8 pad04[4];
    s32 delta;
    s16 type;
} AlEvent;

typedef struct {
    u8 pad[8];
    AlEvent *head;
} AlEvtQueue;

/* Removes every queued event of the given type from the queue and relinks it at the head, folding each removed event's delta into the event after it. Interrupts are masked for the whole walk. */
void alEvtqFlushType(void *queue, s16 type) {
    s32 savedState;
    AlEvent *event;
    AlEvent *next;

    savedState = alSetIntState(1);
    event = ((AlEvtQueue *)queue)->head;
    if (event != NULL) {
        do {
            next = event->next;
            if (event->type == type) {
                if (next != NULL) {
                    next->delta += event->delta;
                }
                alUnlink(event);
                alLink(event, queue);
            }
            event = next;
        } while (event != NULL);
    }
    alSetIntState(savedState);
}
