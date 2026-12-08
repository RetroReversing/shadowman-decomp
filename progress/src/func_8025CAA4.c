typedef struct { f32 x, y, z; } V_5CAA4;
typedef struct { u8 pad0[0x18]; f32 vx, vy, vz; V_5CAA4 pos; u8 pad30[0x41]; u8 unk71; } O_5CAA4;
typedef struct { u8 pad0[2]; u8 flag; u8 id; s16 x, y, z; u8 padA[2]; f32 vy; } S_5CAA4;
typedef struct { u8 pad0[0x24]; V_5CAA4 pos; f32 unk30; } P_5CAA4;
typedef struct { u8 pad0[7]; u8 id; u8 pad8[0x2C]; } T_5CAA4;
void func_802D0850(void *);
s32 func_8026E2F4(s32);
void func_8026E26C(s32);
u8 func_8025FEA0(s32);
void func_8025BF90(s32);
void func_8025C8FC(void);
void func_802D0B28(s32, s8, s32);
extern u8 D_20A0B0[];
extern s8 D_8007DB78;
extern s32 D_80074BB0;
extern S_5CAA4 D_80075F20;
extern O_5CAA4 D_80075568;
extern T_5CAA4 D_209890[];
extern s32 D_8005EA14;
extern P_5CAA4 *D_8005E9F0;
extern P_5CAA4 *D_8005E9EC;
extern V_5CAA4 D_80074F70;

void func_8025CAA4(void) {
    func_802D0850(D_20A0B0);
    D_80074BB0 = D_8007DB78;
    if (func_8026E2F4(0x20) != 0) {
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
    case 0:
        func_8026E26C(0x11);
        break;
    case 1:
        func_8026E26C(0x10);
        break;
    case 2:
        func_8026E26C(0x12);
        break;
    case 3:
    case 4:
    case 20:
        if (func_8025FEA0(0x10) + func_8025FEA0(0x11) + func_8025FEA0(0x1C) == 3) {
            D_80074BB0 = 0x10;
        }
        break;
    }
    func_8025BF90(D_80074BB0);
    if (D_80075F20.flag == 0) {
        P_5CAA4 *p;
        u8 id = D_209890[D_80074BB0].id;
        D_80075568.unk71 = id;
        func_802D0B28(D_8005EA14, id, 1);
        p = D_8005E9F0;
        D_80075568.pos.x = p->pos.x;
        D_80075568.pos.y = p->pos.y;
        D_80075568.pos.z = p->pos.z;
        D_80075568.vy = p->unk30;
        D_80075568.vx = D_80075568.vz = 0.0f;
    } else {
        D_80075568.unk71 = D_80075F20.id;
        func_802D0B28(D_8005EA14, D_80075F20.id, 1);
        D_80075568.pos.x = D_80075F20.x + D_8005E9EC->pos.x;
        D_80075568.pos.y = D_80075F20.y + D_8005E9EC->pos.y;
        D_80075568.pos.z = D_80075F20.z + D_8005E9EC->pos.z;
        D_80075568.vy = D_80075F20.vy;
        D_80075568.vx = D_80075568.vz = 0.0f;
    }
    func_8025C8FC();
    D_80074F70.x = D_80075568.pos.x;
    D_80074F70.y = D_80075568.pos.y;
    D_80074F70.z = D_80075568.pos.z;
}
