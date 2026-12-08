typedef struct {
    u8 pad00[4];
    u16 flags;
    u8 pad06[0x32];
} AnimEntry8128;

typedef struct {
    s16 index0;
    s16 index1;
    s16 anim;
    u8 pad06[0x10];
    s16 frame;
    u8 pad18[0xA];
    s16 unk22;
    u8 pad24[0xC];
    AnimEntry8128 *entries;
} AnimState8128;

typedef struct {
    u8 pad00[8];
    s16 field08;
    u8 pad0A[0x2A];
} AnimRow8128;

typedef struct {
    u8 pad00[8];
    s32 first;
    u8 pad0C[0xC];
    s32 second;
} AnimInput8128;

extern AnimRow8128 D_209890[];
extern s32 D_8002D420, D_8002D424, D_800458AC, D_80074BB0;
extern AnimInput8128 D_8002DBD0;
extern AnimState8128 D_80075518, D_80075568;
extern u8 D_8007558C[];

void func_8023DF7C(void *, void *, s32, s32, s32, s32);
s32 func_802C4308(void);
s32 func_802C7FF4(void);
f32 func_802C9F60(void *);
f32 func_802CA1E4(void *);

void func_802C8128(void) {
    s32 first = (s32)func_802C9F60(D_8007558C);
    s32 second = (s32)func_802CA1E4(D_8007558C);
    if (D_8002DBD0.first != 0) {
        first = 0;
    }
    if (D_8002DBD0.second != 0) {
        second = 0;
    }

    if ((D_8002D420 & 0x80) && D_800458AC == 0) {
        D_800458AC = 1;
        if (D_80075518.anim == 0x43) {
            func_8023DF7C((u8 *)D_8007558C - 0x24, &D_80075518, 0x5C, 10, 0, 2);
        } else if (D_80075518.anim == 0x42) {
            func_8023DF7C(D_8007558C - 0x24, &D_80075518, 0x5D, 10, 0, 2);
        } else {
            func_8023DF7C(D_8007558C - 0x24, &D_80075518, 0x5B, 10, 0, 2);
        }
    }
    if ((u32)((u16)D_80075518.anim - 0x42) < 2U) {
        if (second != 0 && first != 0) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x41, 10, 40, 2);
        }
        if (D_80075518.anim == 0x43 && second != 0 && first == 0) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x42, 10, 20, 2);
        }
        if (D_80075518.anim == 0x42 && first != 0 && second == 0) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x43, 10, 20, 2);
        }
    }
    if (D_80075518.anim == 0x41) {
        if (second == 0) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x43, 10, 40, 2);
        } else if (first == 0) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x42, 10, 40, 2);
        }
    }
    if (D_80075518.anim == 0x43 && D_80075518.index1 != -1 && (D_80075518.entries[D_80075518.index1].flags & 2)) {
        func_8023DF7C(&D_80075568, &D_80075518, 0xBC, 10, 0, 2);
    }
    if (D_80075518.anim == 0x42 && D_80075518.index0 != -1 && (D_80075518.entries[D_80075518.index0].flags & 2)) {
        func_8023DF7C(&D_80075568, &D_80075518, 0xBE, 10, 0, 2);
    }
    if (D_80075518.anim == 0xBE && (D_80075518.index0 == -1 || !(D_80075518.entries[D_80075518.index0].flags & 2))) {
        func_8023DF7C(&D_80075568, &D_80075518, 0xBF, 10, 0, 2);
    }
    if (D_80075518.anim == 0xBC && (D_80075518.index1 == -1 || !(D_80075518.entries[D_80075518.index1].flags & 2))) {
        func_8023DF7C(&D_80075568, &D_80075518, 0xBD, 10, 0, 2);
    }
    if (D_80075518.anim == 0x1B && (D_8002D420 & 1) && D_80075518.frame >= 0xAB && func_802C7FF4()) {
        if (D_209890[D_80074BB0].field08 == 0) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x20, 0x6E, 40, 2);
        } else {
            func_8023DF7C(&D_80075568, &D_80075518, 0x1F, 0x6E, 40, 2);
        }
    }
    if (D_80075518.anim == 0x4B && (D_8002D420 & 1) && D_80075518.frame >= 0xAB && func_802C7FF4()) {
        func_8023DF7C(&D_80075568, &D_80075518, 0x47, 0x82, 40, 2);
    }
    if (D_80075518.anim == 0x4C && (D_8002D420 & 1) && D_80075518.frame >= 0x5B && func_802C7FF4()) {
        func_8023DF7C(&D_80075568, &D_80075518, 0x48, 0x82, 40, 2);
    }
    if (((D_8002D424 & 1) || (func_802C4308() && (D_8002D420 & 1))) && func_802C7FF4()) {
        if (D_80075518.anim == 0x43) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x47, 10, 40, 2);
        } else if (D_80075518.anim == 0x42) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x48, 10, 40, 2);
        } else if (D_209890[D_80074BB0].field08 == 0) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x20, 10, 40, 2);
        } else {
            func_8023DF7C(&D_80075568, &D_80075518, 0x1F, 10, 40, 2);
        }
    }
    if (first == 0 && second == 0) {
        func_8023DF7C(&D_80075568, &D_80075518, 0x12, 10, 40, 2);
        D_80075518.unk22 = 0x40;
    }
    if (D_8002D424 & 2) {
        if (D_80075518.anim == 0x41) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x44, 10, 0, 2);
        } else if (D_80075518.anim == 0x43) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x45, 10, 0, 2);
        } else if (D_80075518.anim == 0x42) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x46, 10, 0, 2);
        }
    }
}
