typedef struct {
    s32 active;
    s16 id;
    u8 unk6;
    u8 unk7;
    u16 unk8;
    s16 unkA;
} SndSlot;

typedef struct {
    u8 player[0x5C];
    SndSlot slots[16];
} SndState;

typedef struct {
    u8 pad[8];
    void *unk8;
} SndGlob;

extern SndState D_8004DAEC;
extern SndGlob gMusicState;
extern volatile s8 D_8004DAD4;
extern f32 D_8004DF10;
extern u8 D_8004DF20[];
void musicPlayerUpdate(void);
void func_8010FD60(void *, s16);
s32 func_8010F130(void *);
void func_8010F0E0(void *, s16);
void alSndpSetVol(void *, s16);
void alSndpPlay(void *);
void alSndpStop(void *);
s32 func_80116D80(void *, void *, s32);
void func_801085C4(void *);
void func_8010830C(void *);
void func_80108568(void *, void *);
s32 func_801084D0(void *, void *, s32);
s32 func_8010836C(void *, void *, s32, s8);

void func_80108630(void) {
    s32 *msg;
    s32 index;
    s32 i;
    s32 state;
    SndSlot *slot;
    void *sndp;

    sndp = &D_8004DAEC;
    musicPlayerUpdate();
    index = -1;
    slot = D_8004DAEC.slots;
    for (i = 0; i < 16; i++, slot++) {
        switch (slot->active) {
        case 2:
            func_8010FD60(sndp, slot->id);
            if (func_8010F130(sndp) == 0) {
                func_8010F0E0(sndp, slot->id);
                slot->active = 0;
                D_8004DAD4++;
            }
            break;
        case 6:
            slot->active = 1;
            func_8010FD60(sndp, slot->id);
            alSndpSetVol(sndp, (s16)(slot->unkA * D_8004DF10));
            /* fallthrough */
        case 1:
            func_8010FD60(sndp, slot->id);
            if (func_8010F130(sndp) == 0) {
                if (slot->unk7 != 0) {
                    alSndpPlay(sndp);
                } else {
                    func_8010F0E0(sndp, slot->id);
                    slot->active = 0;
                    D_8004DAD4++;
                }
            }
            break;
        case 4:
            func_8010FD60(sndp, slot->id);
            state = func_8010F130(sndp);
            if (state == 0) {
                func_8010F0E0(sndp, slot->id);
                slot->active = 0;
                D_8004DAD4++;
            } else {
                if (state != 2) {
                    alSndpStop(sndp);
                }
                slot->active = 2;
            }
            break;
        case 0:
            if (index == -1) {
                index = i;
            }
            break;
        }
    }
    while (func_80116D80(D_8004DF20, &msg, 0) != -1) {
        switch (*msg) {
        case 0:
            func_801085C4(sndp);
            break;
        case 3:
            gMusicState.unk8 = msg;
            break;
        case 4:
            func_8010830C(msg);
            break;
        case 5:
            func_80108568(sndp, msg);
            break;
        case 6:
            index = func_801084D0(sndp, msg, index);
            break;
        case 2:
            index = func_8010836C(sndp, msg, index, 1);
            break;
        case 1:
            index = func_8010836C(sndp, msg, index, 0);
            break;
        }
    }
}
