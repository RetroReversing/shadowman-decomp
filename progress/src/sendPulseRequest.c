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

s32 osSendMesg();
extern s32 gEffectMsgIndex;
extern char gEffectMsgRing[];
extern char gPulseMsgQueue[];

/* Writes a pulse message into the next slot of the effect message ring and sends it to the pulse queue, advancing the ring index. */ void sendPulseRequest(void) {
    char *ring;
    s32 *msg;

    ring = gEffectMsgRing;
    msg = (gEffectMsgIndex * 0x18) + ring;
    *msg = 3;
    osSendMesg(gPulseMsgQueue, msg, 1);
    gEffectMsgIndex = (gEffectMsgIndex + 1) % 3;
}
