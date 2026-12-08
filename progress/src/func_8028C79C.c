typedef struct {
    u8 pad0[0x3B];
    u8 unk3B;
    u8 pad3C[0x98 - 0x3C];
    u16 unk98;
    u8 pad9A[4];
    s16 unk9E;
    u8 padA0[0x18];
    f32 unkB8;
} State_8028C79C;
typedef struct { u8 pad[0x1C]; f32 unk1C; } Obj_8028C79C;
extern Obj_8028C79C *D_8006A4FC;
extern State_8028C79C *D_8007AFF8;
void func_8023B094(void *);
s32 func_80271F88(s32, s32);
s32 func_80272100(s32);
s32 func_8028D200(f32);
void func_8028D100(void);
void func_8028CF48(void);

void func_8028C79C(void) {
    D_8006A4FC->unk1C = D_8007AFF8->unkB8;
    func_8023B094(D_8006A4FC);
    switch (D_8007AFF8->unk9E) {
    case 0:
        func_80271F88(5, 100);
        if ((u8)func_80272100(D_8007AFF8->unk3B) == 1) {
            D_8007AFF8->unk9E = -1;
        }
        break;
    case 1:
        func_80271F88(3, 100);
        if ((u8)func_80272100(D_8007AFF8->unk3B) == 1) {
            if (D_8007AFF8->unk98 == 0) {
                D_8007AFF8->unk98 = 1;
            } else {
                D_8007AFF8->unk98 = 0;
            }
            D_8007AFF8->unk9E = -1;
        }
        break;
    case 2:
        func_80271F88(1, 100);
        if ((u8)func_80272100(D_8007AFF8->unk3B) == 1) {
            D_8007AFF8->unk9E = -1;
        }
        break;
    case 3:
        func_80271F88(2, 100);
        if ((u8)func_80272100(D_8007AFF8->unk3B) == 1) {
            D_8007AFF8->unk9E = -1;
        }
        break;
    case 4:
        func_80271F88(5, 100);
        if ((u8)func_8028D200(*(f32 *)0x2153B8) == 1) {
            D_8007AFF8->unk9E = -1;
        } else {
            func_8028D100();
            func_8028CF48();
        }
        break;
    case 5:
        break;
    }
}
