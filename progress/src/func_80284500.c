typedef struct { u8 pad0[0x3B]; u8 state; u8 pad3C[0x54]; u16 u90; u8 pad92[0xE]; s16 a0, a2, a4, a6, a8; u8 padAA[0x1E]; f32 c8, cc, d0; } G45;
typedef struct { u8 pad0[0x24]; f32 pos[3]; } P45;
extern G45 *D_8007AFF8;
extern P45 *D_8006A4FC;
f32 func_802701A4(f32, f32, f32, f32, f32, f32, f32);
s32 func_80109318();
u32 func_80113AD0(void);
void func_80270E0C(f32);
void func_80270E5C(void);
s32 func_802745C4(s32, s32, s32, s32);
void func_80284744(void);
void func_80284A00(void);
void func_80284B3C(void);

void func_80284500(void) {
    func_80270E5C();
    switch (D_8007AFF8->state) {
    case 0:
        func_802745C4(-1, -1, -1, 0);
        return;
    case 1:
        if (D_8007AFF8->a2 > 0) {
            if (D_8007AFF8->a8 > 0) {
                D_8007AFF8->a8--;
                return;
            }
            if (--D_8007AFF8->a2 <= 0) {
                func_80109318(0x7F, D_8006A4FC->pos, 0);
                D_8007AFF8->a4 = (s32)func_80113AD0() % 360 / 6;
                D_8007AFF8->a6 = -6;
                if (func_80113AD0() & 1) {
                    D_8007AFF8->a6 = 6;
                }
            }
        }
        if (D_8007AFF8->a4 > 0) {
            func_80270E0C(D_8007AFF8->a6);
            if (--D_8007AFF8->a4 <= 0) {
                D_8007AFF8->a0 = 0;
                D_8007AFF8->a2 = (func_80113AD0() & 0x1F) + 0x1F;
                D_8007AFF8->a8 = (func_80113AD0() & 0x1F) + 0xF;
            }
            return;
        }
        D_8007AFF8->a0--;
        if (func_802701A4(D_8007AFF8->c8, D_8007AFF8->cc, D_8007AFF8->d0, D_8006A4FC->pos[0], D_8006A4FC->pos[1], D_8006A4FC->pos[2], *(f32 *)0x214DA0) == *(f32 *)0x214DA4 && D_8007AFF8->a0 > 0) {
            break;
        }
        if (D_8007AFF8->u90 == 0) {
            func_80284A00();
        } else {
            func_80284B3C();
        }
        break;
    }
    func_80284744();
}
