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

extern s32 gPlayerMotion;
extern void *gPlayerActor;

/* Clears the player's timer at 0x90, sets flags 0x20088 in the field at 0x44, sets the timer to 1 when the mode at 0x38 is 1, and queues point effect 0x7F at the player's motion position, storing its id at 0x108. */
void queuePlayerPointEffect(void) {
    void **playerRef;
    s32 mode;

    pushPlayerContext();
    playerRef = &gPlayerActor;
    M2C_FIELD((*playerRef), s16 *, 0x90) = 0;
    M2C_FIELD((*playerRef), s32 *, 0x44) = (s32) (M2C_FIELD((*playerRef), s32 *, 0x44) | 0x20088);
    mode = M2C_FIELD((*playerRef), u8 *, 0x38);
    if (mode == 1) {
        M2C_FIELD((*playerRef), s16 *, 0x90) = (s16) mode;
    }
    M2C_FIELD((*playerRef), s32 *, 0x108) = queuePointEffect(gPlayerMotion + 0x24, 0x7F, -1);
    popPlayerContext();
}
