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

typedef struct {
    s32 type;
    s32 subtype;
    s8 handle;
} SoundRequest;

void *allocSoundRequest();                              /* extern */
M2C_UNK osSendMesg(M2C_UNK *, void *, M2C_UNK);  /* extern */
extern M2C_UNK soundRequestQueue;

/* Asks the sound thread to stop a playing sound handle; handle -1 means no sound, so nothing is sent. */
void stopSoundHandle(s32 handle) {
    SoundRequest *request;

    if (handle != -1) {
        do {
            request = allocSoundRequest();
        } while (request == NULL);
        request->type = 5;
        request->subtype = 2;
        request->handle = handle;
        osSendMesg(&soundRequestQueue, request, 1);
    }
}
