typedef struct { f32 x, y, z; } V_5CAA4;
typedef struct { u8 pad0[0x18]; f32 vx, vy, vz; V_5CAA4 pos; u8 pad30[0x41]; u8 unk71; } O_5CAA4;
typedef struct { u8 pad0[2]; u8 flag; u8 id; s16 x, y, z; u8 padA[2]; f32 vy; } S_5CAA4;
typedef struct { u8 pad0[0x24]; V_5CAA4 pos; f32 unk30; } P_5CAA4;
typedef struct { u8 pad0[7]; u8 id; u8 pad8[0x2C]; } T_5CAA4;
void func_802D0850(void *);
s32 gameFlagIsSet(s32);
void func_8026E26C(s32);
u8 func_8025FEA0(s32);
void func_8025BF90(s32);
void func_8025C8FC(void);
void modelSlotRequest(s32, s8, s32);
extern u8 D_20A0B0[];
extern s8 effectSlots;
extern s32 D_80074BB0;
extern S_5CAA4 D_80075F20;
extern O_5CAA4 effectAnchor;
extern T_5CAA4 D_209890[];
extern s32 D_8005EA14;
extern P_5CAA4 *D_8005E9F0;
extern P_5CAA4 *D_8005E9EC;
extern V_5CAA4 D_80074F70;

void func_8025CAA4(void) {
    func_802D0850(D_20A0B0);
    D_80074BB0 = effectSlots;
    if (gameFlagIsSet(0x20) != 0) {
        switch (D_80074BB0) {
        case 1:
            D_80074BB0 = 0x11;
            break;
        case 2:
            D_80074BB0 = 0x12;
            break;
        case 3:
            D_80074BB0 = 0x13;
            break;
        case 0:
            D_80074BB0 = 0x10;
            break;
        }
    }
    switch (D_80074BB0) {
    case 1:
    case 2:
    case 3:
    case 16:
    case 17:
    case 18:
    case 19:
        func_8026E26C(0x11);
        break;
    case 4:
    case 5:
        func_8026E26C(0x10);
        break;
    case 6:
    case 7:
    case 8:
    case 10:
    case 11:
    case 13:
    case 15:
        func_8026E26C(0x12);
        break;
    case 0:
        if (func_8025FEA0(0x10) + func_8025FEA0(0x11) + func_8025FEA0(0x1C) == 3) {
            D_80074BB0 = 0x10;
        }
        break;
    case 20:
        break;
    }
    func_8025BF90(D_80074BB0);
    if (D_80075F20.flag == 0) {
        P_5CAA4 *p;
        u8 id = D_209890[D_80074BB0].id;
        effectAnchor.unk71 = id;
        modelSlotRequest(D_8005EA14, id, 1);
        p = D_8005E9F0;
        effectAnchor.pos.x = p->pos.x;
        effectAnchor.pos.y = p->pos.y;
        effectAnchor.pos.z = p->pos.z;
        effectAnchor.vy = p->unk30;
        effectAnchor.vx = effectAnchor.vz = 0.0f;
    } else {
        effectAnchor.unk71 = D_80075F20.id;
        modelSlotRequest(D_8005EA14, D_80075F20.id, 1);
        effectAnchor.pos.x = D_80075F20.x + D_8005E9EC->pos.x;
        effectAnchor.pos.y = D_80075F20.y + D_8005E9EC->pos.y;
        effectAnchor.pos.z = D_80075F20.z + D_8005E9EC->pos.z;
        effectAnchor.vy = D_80075F20.vy;
        effectAnchor.vx = effectAnchor.vz = 0.0f;
    }
    func_8025C8FC();
    D_80074F70.x = effectAnchor.pos.x;
    D_80074F70.y = effectAnchor.pos.y;
    D_80074F70.z = effectAnchor.pos.z;
}
