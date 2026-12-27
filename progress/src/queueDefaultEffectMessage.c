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

M2C_UNK queueEffectMessage(s32, s32, s32, s32);          /* extern */
extern M2C_UNK defaultEffectMessage;

/* Queues the default effect message, using the four words stored at +0x8 to +0x14 of defaultEffectMessage. */
void queueDefaultEffectMessage(void) {
    M2C_UNK *message;
    message = &defaultEffectMessage;
    queueEffectMessage(M2C_FIELD(message, s32 *, 8), M2C_FIELD(message, s32 *, 0xC), M2C_FIELD(message, s32 *, 0x10), M2C_FIELD(message, s32 *, 0x14));
}
