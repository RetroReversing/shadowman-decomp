typedef struct {
    u8 pad00[4];
    s16 unk04;
    u8 pad06[0x16];
    u16 unk1C;
} ActionState;

typedef struct {
    u8 pad00[0xC];
    void *unk0C;
    void *unk10;
    u8 pad14[2];
    s16 unk16;
    u8 pad18[4];
    u16 unk1C;
    u8 pad1E[0x1A];
    u8 unk38;
    u8 pad39[2];
    u8 unk3B;
    u8 unk3C;
    u8 pad3D[3];
    u8 unk40;
    u8 pad41[3];
    u32 unk44;
    u32 unk48;
    u8 pad4C[8];
    u8 unk54;
    u8 pad55[5];
    s16 unk5A;
    u8 pad5C[0x10];
    f32 unk6C;
    u8 pad70[0x20];
    u16 unk90;
    u8 pad92[0xA];
    u16 unk9C;
    u8 pad9E[6];
    u16 unkA4;
    u8 padA6[0x62];
    s8 *unk108;
    ActionState *unk10C;
} ActorState;

typedef struct {
    u8 pad00[0x10];
    f32 unk10;
    u8 pad14[8];
    f32 unk1C;
    f32 unk20;
    u8 pad24[8];
    f32 unk2C;
    u8 pad30[0x10];
    f32 unk40;
    u8 pad44[0x28];
} ActorTuning;

extern ActorState *D_8007AFF8;
extern ActorTuning D_00212078[];
extern u8 D_8007DB80;
extern u8 D_80035270[], D_80035278[], D_80035280[], D_80035288[];

void func_80109A1C(s8 *);
u32 func_80113AD0(void);
s32 func_8026F078(s32);
s32 func_8026F8FC(void);
s32 func_8026FDD8(f32, s32);
void func_80270090(u8);
s32 func_80270430(s32);
void func_802705B8(s32);
void func_80270E5C(void);
void func_80271370(void);
u8 func_80271F04(s32, s32, s32);
s32 func_80271F88(s32, s32);
s32 func_80272100(s32);
f32 func_80272260(void);
s32 func_80272354(s32, f32);
void func_80273BCC(void);
void func_80273E28(void);
s32 func_80274000(f32, f32, s32);
void func_80274124(f32, s32);
void func_80274204(s32);
void func_802745C4(s32, s32, s32, s32);
void func_802747B0(void *, s32);
void func_80274A90(s32, void *, s32);
s32 func_80274BA4(s32, void *, s32);
void func_80274D6C(s32, f32);
void func_80274F0C(s32, f32);
s32 func_80275244(ActorState *);
void func_80275274(s32, s32, s32);
s32 func_80275468(s16);
void func_802754B0(void);
void func_80275B40(s32, s32, s32, s32);
void func_80275B84(s32, f32);
void func_80277400(s32);
void func_80277528(s32);

void func_80288780(void) {
    ActorTuning *tab1;
    ActorState *actor;
    ActorState *damagedActor;
    ActorTuning *tuning;
    u8 ready;
    s32 remaining;
    u8 updated;
    f32 speed;

    func_80273BCC();
    actor = D_8007AFF8;
    if (actor->unk90 == 0) {
        func_80270E5C();
    } else {
        if (actor->unk10C->unk04 != 4 && actor->unk1C != 0) {
            if (D_8007DB80 == 1) {
                actor->unk1C = actor->unkA4;
            }
            damagedActor = D_8007AFF8;
            remaining = damagedActor->unkA4 - damagedActor->unk1C;
            damagedActor->unkA4 = remaining;
            if ((s16)remaining <= 0) {
                func_80270090(0x14);
            }
        }
        D_8007AFF8->unk1C = 0;
    }
    if (!(u8)func_8026F8FC()) {
        return;
    }

    speed = D_8007AFF8->unk6C;
    func_80272260();
    func_80275B84(0xF, speed);

    /* Case labels are provisional until the ROM jump table is available. */
    switch (D_8007AFF8->unk3B) {
    case 0:
        if (D_8007AFF8->unk108 != 0) {
            func_80109A1C(D_8007AFF8->unk108);
            D_8007AFF8->unk108 = 0;
        }
        func_802745C4(0x1B, 6, 5, 0x4B);
        return;
    case 1:
        func_80271F88(0x19, 0x4B);
        func_8026FDD8(D_00212078[D_8007AFF8->unk40].unk2C, 0x12);
        return;
    case 2:
        if ((u8)func_80274BA4(4, D_80035288, 3) == 1) {
            func_80271F88(0x10, 0x4B);
            func_80270090(4);
        }
        func_80274D6C(0x12, speed);
        break;
    case 3:
        func_80275274(0xF, 0x4B, 2);
        break;
    case 4:
        actor = D_8007AFF8;
        { s32 andMask = ~0x8000; andMask &= actor->unk44; actor->unk44 = andMask; }
        ready = func_80275244(actor);
        if (ready == 1) {
            updated = func_80270430(4);
            if (updated == ready && (u8)func_80275468(D_8007AFF8->unk16) == updated) {
                func_80270090(0x15);
            }
        } else {
            func_80270430(4);
        }
        actor = D_8007AFF8;
        if (actor->unk3C == 3) {
            if (actor->unk10 == 0) {
                if (actor->unk90 == 1) {
                    func_80271F88(4, 0x4B);
                } else {
                    func_80271F88(0x16, 0x4B);
                }
                func_80274F0C(4, speed);
            } else {
                if (actor->unk90 == 1) {
                    func_80271F88(0x10, 0x4B);
                } else {
                    func_80271F88(0x18, 0x4B);
                }
                func_80274F0C(0x12, speed);
            }
        } else {
            if (actor->unk90 == 1) {
                func_80271F88(0x10, 0x4B);
            } else {
                func_80271F88(0x18, 0x4B);
            }
            tab1 = D_00212078;
            tuning = tab1 + (D_8007AFF8->unk40);
            if ((u8)func_80274000(tuning->unk1C, tuning->unk20, 6) == 1) {
                break;
            }
        }
        if ((u8)func_80272354(7, D_00212078[D_8007AFF8->unk40].unk10) == 1) {
            break;
        }
        func_80274124(D_00212078[D_8007AFF8->unk40].unk40, 0x7F);
        D_8007AFF8->unk9C = (func_80113AD0() & 4) * 10;
        break;
    case 5:
        if ((u8)func_8026F078(2) == 1) {
            D_8007AFF8->unk54 = 0xA;
            D_8007AFF8->unk3C = 2;
            break;
        }
        func_80272354(7, D_00212078[D_8007AFF8->unk40].unk10);
        func_80271F88(D_8007AFF8->unk90 == 1 ? 4 : 0x16, 0x4B);
        func_802754B0();
        break;
    case 6:
        func_802705B8(5);
        break;
    case 7:
        func_80277528(5);
        return;
    case 8:
        func_80274A90(2, D_80035280, 2);
        break;
    case 9:
        if (D_8007AFF8->unk90 == 1) {
            func_80275B40(0x10, 4, 4, 0x4B);
        } else {
            func_80275B40(0x18, 0x16, 0x16, 0x4B);
        }
        func_80277400(2);
        if (D_8007AFF8->unk3C == 3) {
            return;
        }
        break;
    case 10:
        if (D_8007AFF8->unk90 == 1) {
            func_802747B0(D_80035278, 2);
        } else {
            func_802747B0(D_80035270, 2);
        }
        break;
    case 11:
        func_80272100(7);
        break;
    case 12:
        if (D_8007AFF8->unk3C == 3) {
            func_80274D6C(4, speed);
            func_80270090(4);
        } else {
            func_80270090(2);
        }
        break;
    case 13:
        func_80271370();
        return;
    case 14:
        if (D_8007AFF8->unk90 == 1) {
            func_80271F88(0, 0x64);
        } else {
            func_80271F88(0x15, 0x64);
        }
        func_80277400(2);
        return;
    case 15:
        actor = D_8007AFF8;
        if (actor->unk10C->unk04 == 0x11) {
            actor->unk5A = 1;
            actor->unk44 &= ~0x2000;
        }
        func_80271F04(8, 0x11, 0x50);
        func_80272100(0xD);
        break;
    case 16:
        func_80271F88(0xD, 0x4B);
        func_80274204(2);
        break;
    case 17:
        D_8007AFF8->unk54 = 0xA;
        func_80271F88(0xB, 0x32);
        func_80272100(2);
        break;
    case 21:
        func_80277400(0x13);
        break;
    }
    func_80273E28();
}
