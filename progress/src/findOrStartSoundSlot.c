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
s32 sndStartVoiceInSlot();
extern char soundSlotTable[];

/* Looks for a sound slot already playing the request's key and reuses it, otherwise starts a voice for the request in a new slot. Returns defaultResult when nothing needs starting. */ s32 findOrStartSoundSlot(s32 ctx, void *request, s32 defaultResult) {
    char *slot = soundSlotTable;
    s32 slotIndex = 0;
    *(s32 *)((char *)request + 4) = 0;
    for (;;) {
        s32 slotState = *(s32 *)slot;
        if (slotState == 1 || slotState == 6) {
            if (*(u8 *)(slot + 6) == *(u8 *)((char *)request + 8)) {
                *(s32 *)slot = 6;
                *(u16 *)(slot + 0xA) = *(u16 *)((char *)request + 0xE);
                return defaultResult;
            }
        }
        slotIndex++;
        slot += 0xC;
        if (slotIndex >= 16) {
            break;
        }
    }
    if (*(s16 *)((char *)request + 0xC) != -1) {
        *(s32 *)((char *)request + 4) = 5;
        return sndStartVoiceInSlot(ctx, request, defaultResult, 1);
    }
    return defaultResult;
}
