#define FIELD(p, T, offset) (*(T *)((u8 *)(p) + (offset)))

extern s32 D_800458F0;
extern void *D_8006A4FC;
extern void *D_8007AFF8;
extern u8 D_8007DC04;
extern s16 D_8007B0A2;
extern u8 D_80052777;
extern f32 D_80075568[];
extern u8 D_212078[][108];
extern u8 D_80034650[];

void func_80273BCC(void);
void func_80273E28(void);
void func_80270E5C(void);
u8 func_8026F8FC(void);
u8 func_80272100(s32);
void func_8027206C(s32, s32);
void func_80272260(void *);
void func_80275B84(s32, f32);
void func_8023A0DC(f32, f32, f32, f32 *, void *);
void func_802745C4(s32, s32, s32, s32);
void func_80271F88(s32, s32);
void func_80270090(s32);
u8 func_802725CC(s32);
u8 func_80272354(s32, s32);
void func_80270430(s32);
void func_802705B8(s32);
void func_80277528(s32);
void func_80275B40(s32, s32, s32, s32);
void func_80277400(s32);
void func_802776D8(s32);
void func_802747B0(void *, s32);
void func_80275274(s32, s32, s32);
u8 func_8026F480(s32, s32);
void func_80271F04(s32, s32, s32);
void func_80274204(s32);
void func_80271370(void);
void func_8026F288(s32, f32);
u8 func_8028633C(f32);

void func_80285D10(void) {
    f32 speed;
    f32 displacement[3];
    void *pos;

    if (D_800458F0 && D_8007DC04 != 5) {
        func_80273BCC();
        func_80273E28();
        pos = D_8006A4FC;
        if (FIELD(pos, f32, 0x2C) < *(f32 *)0x214EF0) {
            FIELD(pos, f32, 0x2C) = *(f32 *)0x214EF4;
        }
        return;
    }
    func_80273BCC();
    func_80270E5C();
    if (!func_8026F8FC()) {
        return;
    }
    {
    void *obj;
    obj = D_8007AFF8;
    if (FIELD(obj, u8, 0x38) == 0xFF) {
        if (func_80272100(FIELD(obj, u8, 0x3B)) == 1) {
            func_8027206C(13, 100);
        }
        return;
    }
    func_80272260(obj);
    }
    speed = FIELD(D_8007AFF8, f32, 0x6C);
    func_80275B84(17, speed);
    /* Case numbers provisionally follow the physical arm order. Verify jtbl_214EF8. */
    switch (FIELD(D_8007AFF8, u8, 0x3B)) {
    case 0:
        if (func_80272100(FIELD(D_8007AFF8, u8, 0x3B)) == 1) {
            f32 x, y;
            func_8023A0DC(0.0f, 0.0f, 200.0f, displacement, (u8 *)D_8006A4FC + 0x34);
            pos = D_8006A4FC;
            x = FIELD(pos, f32, 0x24) + displacement[0];
            y = FIELD(pos, f32, 0x28) - *(f32 *)0x214F58;
            FIELD(pos, f32, 0x24) = x;
            FIELD(pos, f32, 0x28) = y;
            FIELD(pos, f32, 0x2C) += displacement[2];
        }
        func_802745C4(-1, -1, 10, 75);
        return;
    case 1:
        func_80271F88(13, 100);
        func_80270090(18);
        return;
    case 2:
        FIELD(D_8007AFF8, u32, 0x44) &= ~0x8000;
        func_80271F88(9, 75);
        if (func_802725CC(6) != 1) {
            if (func_80272354(7, FIELD(D_212078[FIELD(D_8007AFF8, u8, 0x40)], s32, 0x10)) != 1) {
                func_80270430(4);
            }
        }
        break;
    case 3:
        if (!(FIELD(D_8007AFF8, u32, 0x44) & 0x8000)) {
            func_8027206C(13, 100);
            FIELD(D_8007AFF8, u32, 0x44) |= 0x8000;
        }
        func_80272100(2);
        break;
    case 4:
        func_802705B8(5);
        break;
    case 5:
        func_80277528(5);
        return;
    case 6: {
        void *obj;
        func_80275B40(9, 9, 9, 75);
        func_80277400(2);
        obj = D_8007AFF8;
        if (FIELD(obj, u8, 0x3B) == 2 && FIELD(obj, s16, 0x16) == D_8007B0A2) {
            FIELD(obj, u16, 0x94) = 0;
            { void *__fence_obj; do { __fence_obj = obj; } while (0); FIELD(__fence_obj, f32, 0x70) = D_80075568[9]; }
            FIELD(obj, f32, 0x74) = D_80075568[10];
            FIELD(obj, f32, 0x78) = D_80075568[11];
            FIELD(obj, u32, 0x44) |= 0x40;
            func_802776D8(22);
            return;
        }
        obj = D_8007AFF8;
        if (FIELD(obj, u16, 0x94) == 1 || FIELD(obj, u8, 0x3C) == 3) {
            return;
        }
        break;
    }
    case 7:
        func_802747B0(D_80034650, 3);
        break;
    case 8:
        func_80277400(23);
        break;
    case 9:
        func_80271F88(5, 0);
        func_80272100(4);
        break;
    case 10:
        func_80275274(17, 75, 21);
        break;
    case 11: {
        void *obj;
        obj = D_8007AFF8;
        if (FIELD(obj, u32, 0x44) & 0x20000) {
            FIELD(obj, u32, 0x44) &= ~0x20000;
            FIELD(obj, s8, 0x54) = 75;
        }
        func_80271F88(9, 75);
        FIELD(D_8007AFF8, s8, 0x54) -= D_80052777;
        obj = D_8007AFF8;
        if (FIELD(obj, s8, 0x54) < 0) {
            FIELD(obj, u16, 0x92) = 1;
            goto next_state;
        }
        return;
    }
    case 12: {
        void *obj;
        u8 result;
        s32 action;
        do { obj = D_8007AFF8; action = FIELD(D_212078[FIELD(obj, u8, 0x40)], s32, 0x10); } while (0);
        FIELD(obj, u32, 0x48) &= ~0x1000;
        result = func_8026F480(9, action);
        obj = D_8007AFF8;
        FIELD(obj, u16, 0x90) = result;
        FIELD(obj, u32, 0x48) |= 0x1000;
        if (func_80272100(7) == 1 && FIELD(D_8007AFF8, u16, 0x90) == 1) {
next_state:
            FIELD(D_8007AFF8, s8, 0x54) = 10;
            func_80270090(2);
        }
        break;
    }
    case 13: {
        void *obj;
        obj = D_8007AFF8;
        if (FIELD(FIELD(obj, void *, 0x10C), s16, 4) == 18) {
            FIELD(obj, u16, 0x5A) = 1;
            FIELD(obj, u32, 0x44) &= ~0x2000;
        }
        func_80271F04(14, 18, 10);
        func_80272100(13);
        break;
    }
    case 14:
        func_80271F88(16, 75);
        func_80274204(2);
        break;
    case 15:
        func_80271370();
        return;
    case 16:
        func_80271F88(9, 0);
        FIELD(D_8007AFF8, s8, 0x54) = 40;
        func_80277400(2);
        return;
    case 17:
        func_80277400(10);
        return;
    case 23:
        func_8026F288(2, speed);
        func_80271F88(11, 100);
        func_80272100(2);
        if (FIELD(D_8007AFF8, u8, 0x3B) != 2) {
            return;
        }
        func_8027206C(9, 75);
        break;
    }
    if (FIELD(D_8007AFF8, u16, 0x92) != 1 || func_8028633C(speed) != 1) {
        func_80273E28();
    }
}
