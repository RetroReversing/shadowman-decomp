typedef struct {
    u8 pad_000[0x14C];
    s32 pendingFirst;
    u8 pad_150[0xBC];
    s32 pendingSecond;
} TransitionState;

typedef struct {
    u8 pad_00[0x44];
    TransitionState *state;
} TransitionRequest;

extern s32 D_80044FB8;
extern TransitionRequest animSlotIndices;
extern u8 levelTarget;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

#define REQUEST(id, channel) queueEffectRequest(&levelTarget, &animSlotIndices, (id), 10, duration, (channel))

/* Queues the effect request for an action kind on one channel. The kind selects the
 * effect ID pair; the channel picks the first or second entry. */
void requestKindEffect(s32 kind, s32 channel, s32 duration)
{
    switch (kind) {
    case 7: case 25:
        if (D_80044FB8 != 0) {
            if (channel == 0) {
                animSlotIndices.state->pendingFirst = 0;
                REQUEST(0xD4, 0);
            } else {
                animSlotIndices.state->pendingSecond = 0;
                REQUEST(0xC8, 1);
            }
        } else if (channel == 0) {
            REQUEST(0xD6, 0);
        } else {
            REQUEST(0xCA, 1);
        }
        break;
    case 11:
        if (channel == 0) {
            REQUEST(0xE0, 0);
        } else {
            REQUEST(0xE2, 1);
        }
        break;
    case 26:
        if (channel == 0) {
            REQUEST(0xE6, 0);
        } else {
            REQUEST(0xE8, 1);
        }
        break;
    case 30:
        if (channel == 0) {
            REQUEST(0xEA, 0);
        } else {
            REQUEST(0xED, 1);
        }
        break;
    case 13:
        if (channel == 0) {
            REQUEST(0xF6, 0);
        } else {
            REQUEST(0xF9, 1);
        }
        break;
    case 12:
        if (channel == 0) {
            REQUEST(0xF0, 0);
        } else {
            REQUEST(0xF3, 1);
        }
        break;
    case 18:
        if (channel == 0) {
            REQUEST(0xFC, 0);
        } else {
            REQUEST(0xFE, 1);
        }
        break;
    case 3:
        if (channel == 0) {
            REQUEST(0x100, 0);
        } else {
            REQUEST(0x101, 1);
        }
        break;
    case 2:
        if (channel == 0) {
            REQUEST(0xC0, 0);
        } else {
            REQUEST(0xC1, 1);
        }
        break;
    case 10:
        if (channel == 0) {
            REQUEST(0x106, 0);
        } else {
            REQUEST(0x107, 1);
        }
        break;
    case 14:
        if (channel == 0) {
            REQUEST(0x108, 0);
        } else {
            REQUEST(0x109, 1);
        }
        break;
    case 9:
        if (channel == 0) {
            REQUEST(0x10C, 0);
        } else {
            REQUEST(0x10D, 1);
        }
        break;
    case 6:
        if (channel == 0) {
            REQUEST(0x10A, 0);
        } else {
            REQUEST(0x10B, 1);
        }
        break;
    case -1:
    default:
        if (channel != 0) {
            animSlotIndices.state->pendingSecond = 0;
        } else {
            animSlotIndices.state->pendingFirst = 0;
        }
        REQUEST(-1, channel);
        break;
    }
}
#undef REQUEST
