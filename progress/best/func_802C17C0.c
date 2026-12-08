typedef struct {
    u8 pad00[8];
    s16 mode;
    u8 pad0A[0x2A];
} StageEntry;
typedef struct {
    s32 unk00;
    s32 first;
    s32 firstBusy;
    u8 pad0C[8];
    s32 second;
    s32 secondBusy;
} PendingPair;
typedef struct { s32 first, second; } ActivePair;
typedef struct { s16 first, second, request; } RequestPair;

void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_80246F50(s32, s32);
s32 func_8025FE34(s32);
s32 func_80268AF8(s32);
void func_802C074C(s32, s32, s32);
void func_802C0C1C(s32);
void func_802C0C58(s32);
void func_802C0C90(s32, s32);
void func_802C0D88(s32, s32);
void func_802C0E80(s32);
void func_802C0F54(s32);
s32 func_802C13A8(void);
void func_802C147C(s32);
void func_802C15D4(s32);
void func_802C1730(s32);
void func_802C1780(s32);

extern StageEntry D_209890[];
extern s32 D_8002D420;
extern s32 D_8002D424;
extern PendingPair D_8002DBD0;
extern s32 D_8002DBE4;
extern s32 D_8002DBE8;
extern s32 D_80030E34;
extern ActivePair D_80044E84;
extern s32 D_80044E88;
extern s16 D_80044E9A;
extern s32 D_800458F0;
extern s32 D_80074BB0;
extern RequestPair D_80075518;
extern u8 D_80075568;
extern s32 D_800755F8;
extern s32 D_8007BD90;
extern u8 D_8007DB98;

void func_802C17C0(void) {
    StageEntry *stages = D_209890;
    RequestPair *requests;
    s32 second;

    do { if (stages[D_80074BB0].mode == 1 && func_80268AF8(3)) {
        if (!func_80268AF8(4)) {
            func_802C1780(0);
            func_802C1780(1);
        }
        if ((D_8002D420 & 0x200) && D_8002DBE4 == 7) {
            func_802C1730(1);
        } else {
            func_802C1780(1);
        }
        if ((D_8002D420 & 0x100) && D_8002DBD0.first == 7) {
            func_802C1730(0);
        } else {
            func_802C1780(0);
        }
    }
    if (D_800458F0 != 0) {
        return;
    } } while (0);
    if (D_8007DB98 == 0) {
        PendingPair *pending = &D_8002DBD0;
        if (pending->first != 0x1D && pending->second != 0x1D) {
            if (pending->first == -1 && pending->second == pending->first) {
                if (D_80044E84.first != pending->second) {
                    if (pending->firstBusy == 0 && func_8025FE34(D_80044E84.first)) {
                        func_80246F50(D_80044E84.first, 0);
                        func_802C074C(D_80044E84.first, 0, 0x14);
                    }
                    D_80044E84.first = -1;
                }
                if (D_80044E84.second != -1) {
                    if (D_8002DBE8 == 0 && func_8025FE34(D_80044E84.second)) {
                        func_80246F50(D_80044E84.second, 1);
                        func_802C074C(D_80044E84.second, 1, 0x14);
                    }
                    D_80044E88 = -1;
                }
            } else {
                D_80044E84.second = -1;
                D_80044E84.first = -1;
            }
        }
    }
    if ((D_8002D424 & 0x100) && D_80030E34 < 3 && D_800755F8 == 0) {
        func_802C147C(1);
    }
    if ((D_8002D424 & 0x200) && D_80030E34 < 3) {
        if (D_800755F8 != 0) {
            goto check_pending;
        }
        func_802C15D4(1);
    }
    if (D_800755F8 == 0 && !(D_8002D420 & 0x800)) {
        if (D_8002DBD0.first == 6) {
            requests = &D_80075518;
            if (requests->request != 0x7F && (D_8002D424 & 0x100)) {
                func_8023DF7C(&D_80075568, requests, 0x7F, 0xA, 0x28, 2);
                func_8023DF7C(&D_80075568, requests, -1, 0xA, 0x28, 0);
            }
        }
        if (D_8002DBE4 == 6) {
            requests = &D_80075518;
            if (requests->request != 0x80 && (D_8002D424 & 0x200)) {
                func_8023DF7C(&D_80075568, requests, 0x80, 0xA, 0x28, 2);
                func_8023DF7C(&D_80075568, requests, -1, 0xA, 0x28, 1);
            }
        }
        if (D_8002DBD0.first == 3 && D_80075518.first == -1) {
            if (D_80075518.request != 0x81) {
                func_8023DF7C(&D_80075568, &D_80075518, 0x100, 0xA, 0x28, 0);
            }
        }
        if (D_8002DBE4 == 3 && D_80075518.second == -1) {
            if (D_80075518.request != 0x82) {
                func_8023DF7C(&D_80075568, &D_80075518, 0x101, 0xA, 0x28, 1);
            }
        }
    }
check_pending:
    if (!((D_80044E9A | D_8002D424) & 0x700) || !func_802C13A8()) {
        return;
    }
    if ((u16)D_80044E9A & 0x400) {
        PendingPair *pending = &D_8002DBD0;
        if (pending->first != -1 || (second = pending->second) != pending->first) {
            func_802C0C1C(0);
        } else {
            func_802C0C58(0);
            if (pending->first == second && pending->second == pending->first) {
                func_802C0C90(1, 0);
            }
        }
    }
    if (D_8002D424 & 0x200) {
        if (D_8002DBE4 != -1) {
            if (D_8002D420 & 0x800) {
                func_802C0F54(0);
            }
        } else {
            func_802C0C90(1, 0);
            if (!(D_8002D420 & 0x800)) {
                D_8007BD90 = 1;
            }
        }
    }
    if (D_8002D424 & 0x100) {
        if (D_8002DBD0.first != -1) {
            if (D_8002D420 & 0x800) {
                func_802C0E80(0);
            }
        } else {
            func_802C0D88(1, 0);
            if (!(D_8002D420 & 0x800)) {
                D_8007BD90 = 1;
            }
        }
    }
}
