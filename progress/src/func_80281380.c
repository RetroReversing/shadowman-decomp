typedef struct { f32 x, y, z; } V81380;
typedef struct { s32 unk0; u8 pad4[8]; s32 unkC; } O81380;
typedef struct {
    V81380 pos;
    u8 padC[0x18];
    s32 unk24;
    s32 unk28f;
    s32 unk2C;
    u8 pad30[4];
    f32 m[4][3];
    void *unk64;
    O81380 *unk68;
} C81380;
typedef struct {
    u8 pad0[0x38];
    u8 unk38;
    u8 pad39[2];
    u8 unk3B;
    u8 pad3C[8];
    s32 unk44;
    u8 pad48[0x12];
    s16 unk5A;
    u8 pad5C[0x40];
    s16 unk9C;
    u8 pad9E[2];
    s16 unkA0;
    u8 padA2[0x66];
    s8 *unk108;
} P81380;
typedef struct { u8 pad0[8]; s16 unk8; u8 padA[0x2A]; } E81380;
extern C81380 *D_8006A4FC;
extern P81380 *D_8007AFF8;
extern E81380 D_209890[];
extern s32 D_80074BB0;
extern u8 D_8007BDF8;
extern s32 D_80052774;
f32 func_80273A60(s32, s32, s32);
void func_8023B094(void *);
void func_80270E5C(void *);
void func_80274468(void);
void func_802744E8(void);
void func_80109A1C(s8 *);
s32 func_80109318(s16, s32, s32);
void func_80270090(u8);

static inline void xform81380(V81380 *out, s16 *in, f32 (*m)[3]) {
    f32 x = in[0];
    f32 y = in[1];
    f32 z = in[2];
    out->x = x * m[0][0] + y * m[0][1] + z * m[0][2] + m[3][0];
    out->y = x * m[1][0] + y * m[1][1] + z * m[1][2] + m[3][1];
    out->z = x * m[2][0] + y * m[2][1] + z * m[2][2] + m[3][2];
}

void func_80281380(void) {
    O81380 *o;
    s32 *p;

    if (D_8007AFF8->unk38 == 0x62) {
        *(f32 *)&D_8006A4FC->unk28f = func_80273A60(D_8006A4FC->unk24, D_8006A4FC->unk28f, D_8006A4FC->unk2C) + *(f32 *)0x214B00;
        func_8023B094(D_8006A4FC);
        xform81380(&D_8006A4FC->pos, (s16 *)((u8 *)D_8006A4FC->unk64 + 0xC), D_8006A4FC->m);
    }
    o = D_8006A4FC->unk68;
    if (D_209890[D_80074BB0].unk8 == 0 || D_8007BDF8 == 0) {
        o->unkC = 0;
        return;
    }
    o->unkC = 1;
    func_80270E5C(o);
    switch (D_8007AFF8->unk3B) {
    case 0:
        if (D_8007AFF8->unk9C == 0) {
            D_8007AFF8->unk9C = 1;
            D_8007AFF8->unk44 |= 0x10000;
            func_80274468();
            func_80109A1C(D_8007AFF8->unk108);
            D_8007AFF8->unk108 = 0;
            func_80109318(0xEE, (s32)&D_8006A4FC->unk24, 0);
        }
        if (D_8007AFF8->unkA0 != 0) {
            if (D_80052774 >= D_8007AFF8->unkA0) {
                D_8007AFF8->unkA0 = 0;
                func_802744E8();
            } else {
                D_8007AFF8->unkA0 -= D_80052774;
            }
        }
        break;
    case 2:
        break;
    case 0xE:
        D_8007AFF8->unk5A = 1;
        D_8007AFF8->unk44 &= ~0x2000;
        func_80270090(2);
        break;
    }
    p = &D_8006A4FC->unk68->unk0;
    if (*p == 8) {
        *p = 0;
    }
}
