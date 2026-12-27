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

void *allocFreeParam();

/* Stops a voice by queuing a stop event (type 0xF) stamped with the synth time, sent to the voice's owner as message 3. Does nothing if the voice has no handler or no parameter block is free. */
void alSynStopVoice(void *synth, void *voice) {
    s32 (*handler)(void *, s32, void *);
    s32 time;
    void *event;
    void *owner;

    handler = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
    if (handler != NULL) {
        event = allocFreeParam();
        if (event != NULL) {
            handler = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
            time = *(s32 *)((char *)synth + 0x1C);
            owner = *(void * *)((char *)handler + 0xD8);
            *(s16 *)((char *)event + 8) = 0xF;
            *(s32 *)((char *)event + 0) = 0;
            time += owner;
            *(s32 *)((char *)event + 4) = time;
            handler = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
            owner = *(void * *)((char *)handler + 0xC);
            handler = M2C_FIELD(owner, s32 (**)(void *, s32, void *), 8);
            handler(owner, 3, event);
        }
    }
}
