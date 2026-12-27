typedef struct {
    u8 pad00[0x3B];
    u8 state;
    u8 pad3C[8];
    s32 flags;
} TargetStatus;

typedef struct {
    u8 pad00[0x6C];
    TargetStatus *status;
} TargetRef;

extern s32 gTargetReadyFlag;

/* Latches gTargetReadyFlag once the target's state is at least 2 and its flags have bit 2 set. Called through a table. */
void latchTargetReadyFlag(s32 unused, TargetRef *target) {
    TargetStatus *status;

    if (gTargetReadyFlag == 0) {
        status = target->status;
        if (status->state >= 2U && (status->flags & 2)) {
            gTargetReadyFlag = 1;
        }
    }
}
