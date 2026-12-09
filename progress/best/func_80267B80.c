typedef struct { u8 pad[0x1C]; u16 flags; } S75518;
void func_80109318(s32, void *, s32);
void func_8022B090(void);
void func_8022B588(void *);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_80247F98(s32);
s32 func_80267AF4();
void func_80268E6C(s32, s32);
void func_8026B618(s32, s32);
s32 func_8026E2F4(s32);
void func_802A2388(s32, s32, s32, s32, s32);
void func_802D2B40(s32);
extern s32 D_80030C74, D_80074BB0, D_800752D0, D_800753E4, D_80075510, D_800755F8;
extern S75518 D_80075518;
extern s32 D_80075568[], D_8007558C[], D_8007DC30[];
extern void *D_8007BD6C;

void func_80267B80(s32 arg0, s32 arg1, s32 arg2)
{
    S75518 *p;

    func_8022B588(D_8007DC30);
    func_8022B090();
    if (D_800752D0) {
        D_800752D0 = 0;
        D_800753E4 = 0;
        D_80030C74 = 1;
    }
    p = &D_80075518;
    if (p->flags & 4) {
        return;
    }
    if (func_8026E2F4(0x8A)) {
        func_80109318(0xC0, D_8007558C, 0);
        func_8023DF7C(D_8007558C - 9, p, func_80267AF4(), 0xA, 0x4B, 2);
        func_802D2B40(0x10);
        return;
    }
    func_80268E6C(4, -10000);
    func_8026B618(0, 0);
    func_8026B618(1, 0);
    if (D_800755F8) {
        func_80109318(0xC3, D_8007558C, 0);
        func_8023DF7C(D_8007558C - 9, p, 0x67, 0xA, 0x78, 2);
        if (arg1 == 3) {
            func_802A2388(3, arg0, arg2, 0, 0x6E);
        } else {
            func_802A2388(0xA, arg0, arg2, 0, D_80074BB0 ? 0x32A : 0x6E);
        }
        return;
    }
    switch (arg1) {
    case 8:
        func_802A2388(8, arg0, arg2, 0, 0x6E);
        func_8023DF7C(D_80075568, p, 0xB0, 0xA, 0x4B, 2);
        func_80247F98(D_80075510);
        return;
    case 9:
        func_80109318(0xC2, D_8007558C, 0);
        func_802A2388(9, arg0, arg2, 0, 0x6E);
        func_8023DF7C(D_8007558C - 9, p, 0xB2, 0xA, 0x4B, 2);
        return;
    case 3:
        func_80109318(0xC1, D_8007558C, 0);
        func_802A2388(3, arg0, arg2, 0, 0x6E);
        func_8023DF7C(D_8007558C - 9, p, 0xB1, 0xA, 0x4B, 2);
        return;
    case 5:
        if (*(s32 *)(*(s32 *)((s32)*(void **)((s32)D_8007BD6C + 8) + 8) + *(s32 *)((s32)D_8007BD6C + 0x44) * 0x50 + 4) == 1) {
            func_802A2388(3, arg0, arg2, 1, 0x6E);
            func_80109318(0xC1, D_8007558C, 0);
            func_8023DF7C(D_8007558C - 9, p, 0xB1, 0xA, 0x4B, 2);
            return;
        }
        func_8023DF7C(D_80075568, p, func_80267AF4(), 0xA, 0x4B, 2);
        func_802A2388(5, arg0, arg2, 0, 0x6E);
        return;
    default:
        func_80109318(0xC0, D_8007558C, 0);
        func_802A2388(arg1, arg0, arg2, 0, 0x6E);
        func_8023DF7C(D_8007558C - 9, &D_80075518, func_80267AF4(), 0xA, 0x4B, 2);
        return;
    }
}
