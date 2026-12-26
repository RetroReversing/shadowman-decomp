typedef struct { s32 unk0; s32 unk4; u8 *unk8; } H2BC;
typedef struct { s32 unk0, unk4; u8 pad8[8]; s32 unk10, unk14, unk18; } M2BC;
typedef struct { s32 unk0; s8 unk4; } F2BC;
typedef struct { u8 pad0[0x3E8]; u8 unk3E8; u8 pad3E9[0xD]; u16 unk3F6; u8 pad3F8[8]; u32 unk400; } Q2BC;
typedef struct { s32 stack[13]; u16 count; } O2BC;
extern H2BC *D_8007DB68;
extern M2BC D_8007E038;
extern F2BC saveRequest;
extern u8 D_80046380[];
extern s8 D_8004638C;
extern u8 D_8005901C[];
extern s8 D_8007DC29;
extern Q2BC gMenuState;
s32 func_80116EB0(void *, void *, s32);
s32 func_80116D80(void *, void *, s32);
s32 mapSaveStatus(s32);
void func_802DA5CC(s32);
s32 func_802DA6E0(void);
void func_80229470(u8 *);

void func_802DA2BC(O2BC *o) {
    s32 msg;
    s32 r;

    D_8007E038.unk0 = D_8007E038.unk4 = (s32)(D_8007DB68->unk8 + 0x3E8);
    D_8007E038.unk18 = (s32)(D_8007DB68->unk8 + 0x528);
    D_8007E038.unk10 = (s32)(D_8007DB68->unk8 + 0x488);
    D_8007E038.unk14 = (s32)(D_8007DB68->unk8 + 0x4B0);
    saveRequest.unk0 = 0;
    saveRequest.unk4 = 0;
    func_80116EB0(D_8005901C, D_80046380, 1);
    func_80116D80(&gMenuState, &msg, 1);
    r = mapSaveStatus(msg);
    D_8004638C = 0;
#define PUSH(off) func_80229470(D_8007DB68->unk8 + off); o->stack[(s16)o->count++] = D_8007DB68->unk4; return
    switch (r) {
    case 2:
    case 4:
    case 6:
    case 7:
        PUSH(0x3E8);
    case 5:
        PUSH(0x460);
    case 3:
        break;
    }
    func_802DA5CC(0);
    D_8007DC29 = 0;
    do {
        r = func_802DA6E0();
    } while (r == 1);
    switch (r) {
    case 2:
    case 4:
    case 6:
    case 7:
        PUSH(0x3E8);
    case 5:
        PUSH(0x460);
    case 3:
        break;
    }
    if (gMenuState.unk3F6 == 0 || gMenuState.unk400 < 0x4900) {
        if (gMenuState.unk3E8 == 0) {
            func_80229470(D_8007DB68->unk8 + 0x410);
            o->stack[(s16)o->count++] = D_8007DB68->unk4;
        }
    }
    D_8007DC29 = 1;
}
