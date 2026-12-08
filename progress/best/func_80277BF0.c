#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { s32 x, y, z; } Vec3;
typedef struct {
    u8 pad0[0x18];
    Vec3 f18;
    Vec3 f24;
    u8 pad30[0x7A - 0x30];
    s16 f7A;
} Child;
typedef struct {
    u8 pad0[0xC];
    s16 fC;
    s16 fE;
    s16 f10;
} Obj64;
typedef struct {
    Vec3 f0;
    u8 padC[0xC];
    Vec3 f18;
    Vec3 f24;
    u8 pad30[0x64 - 0x30];
    Obj64 *f64;
    u8 pad68[0x71 - 0x68];
    s8 f71;
    u8 pad72[0x88 - 0x72];
    void *f88;
} Dst;
typedef struct {
    u8 pad0[0x90];
    s16 f90;
    u8 pad92[0x9A - 0x92];
    s16 f9A;
    u8 pad9C[0xA6 - 0x9C];
    s16 fA6;
    u8 padA8[0x10C - 0xA8];
    void *f10C;
} Base;
typedef struct {
    u8 pad0[0x8];
    Child *f8;
} Arg0;

s32 func_8026E2F4(s32);
void func_8023B094(void *);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_8027363C(void *, s32);
void func_80273BCC(void);

extern Vec3 D_2142E8;
extern Vec3 D_2142F4;
extern s32 D_8002D4B4;
extern s32 D_800312D0;
extern void *D_8006A4FC;
extern void *D_8007AFF8;
extern Base *D_8007B0B0;
extern Dst *D_8007B0B4;

void func_80277BF0(Arg0 *arg0) {
    Base *p8007B0B0;
    Child *temp_s4;
    Child *temp_s4_2;
    s32 temp_s3;
    Vec3 sp18;
    Vec3 sp28;

    if (func_8026E2F4(0x8A) != 0) {
        return;
    }
    temp_s4 = arg0->f8;
    if (temp_s4->f7A != 3) {
        return;
    }
    temp_s3 = D_8002D4B4;
    switch (temp_s3) {
    case 0:
        *(s32 **)((s8 *)D_8007B0B0->f10C + 0x34) = &D_800312D0;
        p8007B0B0 = D_8007B0B0;
        *(s16 *)((s8 *)p8007B0B0->f10C + 4) = -1;
        do {
            p8007B0B0 = D_8007B0B0;
            *(s16 *)((s8 *)p8007B0B0->f10C + 2) = -1;
        } while (0);
        p8007B0B0 = D_8007B0B0;
        *(s16 *)((s8 *)p8007B0B0->f10C + 0) = -1;
        p8007B0B0 = D_8007B0B0;
        func_8023DF7C(D_8007B0B4, p8007B0B0->f10C, 0, 0xA, 0xA, 2);
        D_8007B0B0->f90 = 0;
        *(u16 *)((s8 *)D_8007B0B0->f10C + 0x1C) &= 0xFFFD;
        temp_s4_2 = arg0->f8;
        D_8007B0B4->f24 = temp_s4_2->f24;
        D_8007B0B4->f0 = temp_s4_2->f24;
        D_8007B0B4->f18 = temp_s4_2->f18;
        func_8023B094(D_8007B0B4);
        D_8006A4FC = D_8007B0B4;
        D_8007AFF8 = D_8007B0B0;
        func_80273BCC();
        D_8007B0B4->f64->fC = 0;
        D_8007B0B4->f64->fE = 0;
        D_8007B0B4->f64->f10 = 0;
        func_8023B094(D_8007B0B4);
        D_8007B0B0->fA6 = 0x8C;
        D_8007B0B0->f9A = 1;
        break;
    case 1:
        *(s32 **)((s8 *)D_8007B0B0->f10C + 0x34) = &D_800312D0;
        *(s16 *)((s8 *)D_8007B0B0->f10C + 4) = -1;
        *(s16 *)((s8 *)D_8007B0B0->f10C + 2) = -1;
        *(s16 *)((s8 *)D_8007B0B0->f10C + 0) = -1;
        func_8023DF7C(D_8007B0B4, D_8007B0B0->f10C, 1, 0xA, 0xA, 2);
        D_8007B0B0->f90 = temp_s3;
        *(u16 *)((s8 *)D_8007B0B0->f10C + 0x1C) &= 0xFFFD;
        sp18 = D_2142E8;
        sp28 = D_2142F4;
        D_8007B0B4->f24 = sp18;
        D_8007B0B4->f0 = sp18;
        D_8007B0B4->f18 = sp28;
        func_8023B094(D_8007B0B4);
        D_8007B0B4->f64->fC = 0;
        D_8006A4FC = D_8007B0B4;
        D_8007B0B4->f64->fE = 0;
        D_8007AFF8 = D_8007B0B0;
        D_8007B0B4->f64->f10 = 0;
        func_8023B094(D_8007B0B4);
        D_8007B0B0->fA6 = 0x8C;
        D_8007B0B0->f9A = 2;
        if (D_8007B0B4->f71 == 8) {
            temp_s4->f7A = 0;
            return;
        }
        func_8027363C(D_8007B0B4->f88, 8);
        break;
    default:
        temp_s4->f7A = 0;
        return;
    }
    temp_s4->f7A = 0;
}
