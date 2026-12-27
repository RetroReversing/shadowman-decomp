typedef struct {
    s32 unk_00;
    s32 state;
    s32 unk_08;
    s32 unk_0C;
} Slot802A7C3C;

typedef struct {
    f32 unk_00;
    u8 pad_04[0xC];
} Timer802A7C3C;

typedef struct {
    u8 pad_00[0x48];
    u8 flags[0x30];
    Timer802A7C3C timers[2];
} Data802A7C3C;

s32 dispatchSlotHandler(s32, s32);
extern Slot802A7C3C slotObjects[];
extern Data802A7C3C pendingLevel;

/* Starts a 1.0 timer on the first slot in state 0xA whose pending flag is set, if handler 5 accepts it. Returns 1 on success. */ s32 tryStartSlotTimer(void)
{
    s32 slot;

    if (slotObjects[0].state == 0xA) {
        slot = 0;
    } else if (slotObjects[1].state == 0xA) {
        slot = 1;
    } else {
        return 0;
    }
    if (pendingLevel.flags[slot] == 1) {
        if (dispatchSlotHandler(5, -0x64) != 0) {
            pendingLevel.timers[slot].unk_00 = *(f32 *)0x216308;
            return 1;
        }
    }
    return 0;
}
