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

void *allocSoundRequest();                              /* extern */
M2C_UNK osSendMesg(M2C_UNK *, void *, M2C_UNK);  /* extern */
extern M2C_UNK soundRequestQueue;

/* Queues a play request for soundId in the given slot with a pan value, unless soundId is -1, and sends it to the sound request queue. */ void queueSoundWithPan(s16 soundId, s32 slot, s32 pan) {
    void *request;

    if (soundId != -1) {
        request = allocSoundRequest();
        if (request != NULL) {
            M2C_FIELD(request, s32 *, 0) = 3;
            M2C_FIELD(request, s32 *, 4) = 5;
            M2C_FIELD(request, s8 *, 0xA) = slot;
            M2C_FIELD(request, s16 *, 0xC) = soundId;
            M2C_FIELD(request, s16 *, 0xE) = pan;
            osSendMesg(&soundRequestQueue, request, 1);
        }
    }
}
