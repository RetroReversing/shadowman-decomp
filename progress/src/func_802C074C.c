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
extern TransitionRequest D_80075518;
extern u8 D_80075568;
void func_8023DF7C(void *, void *, s32, s32, s32, s32);

#define REQUEST(id, channel) func_8023DF7C(&D_80075568, &D_80075518, (id), 10, arg2, (channel))

void func_802C074C(s32 arg0, s32 arg1, s32 arg2)
{
    /* The individual case selectors below are provisional until the ROM table is available. */
    switch (arg0) {
    case -1:
        if (D_80044FB8 != 0) {
            if (arg1 == 0) {
                D_80075518.state->pendingFirst = 0;
                REQUEST(0xD4, 0);
            } else {
                D_80075518.state->pendingSecond = 0;
                REQUEST(0xC8, 1);
            }
        } else if (arg1 == 0) {
            REQUEST(0xD6, 0);
        } else {
            REQUEST(0xCA, 1);
        }
        break;
    case 0:
        if (arg1 == 0) {
            REQUEST(0xE0, 0);
        } else {
            REQUEST(0xE2, 1);
        }
        break;
    case 1:
        if (arg1 == 0) {
            REQUEST(0xE6, 0);
        } else {
            REQUEST(0xE8, 1);
        }
        break;
    case 2:
        if (arg1 == 0) {
            REQUEST(0xEA, 0);
        } else {
            REQUEST(0xED, 1);
        }
        break;
    case 4:
        if (arg1 == 0) {
            REQUEST(0xF6, 0);
        } else {
            REQUEST(0xF9, 1);
        }
        break;
    case 5:
        if (arg1 == 0) {
            REQUEST(0xF0, 0);
        } else {
            REQUEST(0xF3, 1);
        }
        break;
    case 6:
        if (arg1 == 0) {
            REQUEST(0xFC, 0);
        } else {
            REQUEST(0xFE, 1);
        }
        break;
    case 3:
        if (arg1 == 0) {
            REQUEST(0x100, 0);
        } else {
            REQUEST(0x101, 1);
        }
        break;
    case 7:
        if (arg1 == 0) {
            REQUEST(0xC0, 0);
        } else {
            REQUEST(0xC1, 1);
        }
        break;
    case 27:
        if (arg1 == 0) {
            REQUEST(0x106, 0);
        } else {
            REQUEST(0x107, 1);
        }
        break;
    case 28:
        if (arg1 == 0) {
            REQUEST(0x108, 0);
        } else {
            REQUEST(0x109, 1);
        }
        break;
    case 30:
        if (arg1 == 0) {
            REQUEST(0x10C, 0);
        } else {
            REQUEST(0x10D, 1);
        }
        break;
    case 29:
        if (arg1 == 0) {
            REQUEST(0x10A, 0);
        } else {
            REQUEST(0x10B, 1);
        }
        break;
    default:
        if (arg1 != 0) {
            D_80075518.state->pendingSecond = 0;
        } else {
            D_80075518.state->pendingFirst = 0;
        }
        REQUEST(-1, arg1);
        break;
    }
}
#undef REQUEST
