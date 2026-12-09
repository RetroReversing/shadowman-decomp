typedef struct { f32 x, y, z; } Vec;
typedef struct { s32 unk0; Vec pos; u8 pad10[0x24]; } Node;
typedef struct { u8 pad0[0x24]; Vec pos; } Obj;
typedef struct {
    u8 pad00[0x0C];
    s16 (*table)[4];
    u8 pad10[0x60];
    Vec pos;
    u8 pad7C[0x18];
    u16 unk94;
    u16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 pad9C[2];
    s16 unk9E;
    s16 unkA0;
    u16 unkA2;
    u8 padA4[0x1C];
    f32 unkC0;
} State;

extern State *D_8007AFF8;
extern u16 D_80036270[];
extern s32 jtbl_2153C0[];
extern Node *D_80036944;
extern Obj *D_8006A4FC[];
extern u16 D_8007B240;
extern u8 D_8007B242;
extern u16 D_8007B244;
extern s32 func_80113AD0(void);
extern void func_8028CD34(void);
extern s32 func_8028D200(f32);
extern s32 func_80271F88(s32, s32);

void func_8028C94C(void) {
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_a1;
    s16 n;

    temp_v0_2 = D_80036270[D_8007AFF8->unk9A * 3];
    D_8007AFF8->unk9E = temp_v0_2;
    if ((s16) temp_v0_2 == -1) {
        D_8007AFF8->unk9A = 0;
        D_8007AFF8->unk9E = D_80036270[0];
    }
    
    D_8007AFF8->unkA0 = ((struct { struct { u8 _p0[0x1]; u8 f; u8 _p1[0x1]; } items[1]; } *)D_80036270)->items[(D_8007AFF8->unk9A)].f;
    D_8007AFF8->unk9A = D_8007AFF8->unk9A + 1;
    D_8007AFF8->unkA2 = D_80036270[(D_8007AFF8->unk9A) * 3 + 2];
    temp_a1 = D_8007AFF8->unk9E;
    if ((u32) temp_a1 >= 6U) {
        return;
    }
    switch (temp_a1) {
    case 0:
        if (D_8007AFF8->unkC0 != 0.0f) {
            D_8007AFF8->unkA0 = 0x61;
        }
        if (D_8007AFF8->unkA0 == 0x61) {
            D_8007AFF8->unkA0 = D_8007B240;
        }
        if (D_8007AFF8->unkA0 == 0x60) {
            D_8007AFF8->unkA0 = D_8007B244;
        }
        if (D_8007AFF8->unkA0 == 0x62) {
            D_8007AFF8->unkA0 = func_80113AD0() % 3;
            if (D_8007AFF8->unkA0 >= 3) {
                D_8007AFF8->unkA0 = 0;
            }
        }
        D_8007AFF8->unk96 = D_8007AFF8->unkA0;
        n = D_8007AFF8->table[D_8007AFF8->unk94][D_8007AFF8->unkA0];
        D_8007AFF8->pos.x = D_80036944[n].pos.x;
        D_8007AFF8->pos.y = D_80036944[n].pos.y;
        D_8007AFF8->pos.z = D_80036944[n].pos.z;
        if (D_8007AFF8->unkA0 == D_8007B240) {
            if (D_8007AFF8->unk96 != D_8007B244) {
                break;
            }
            if ((u8) func_8028D200(*(f32 *) 0x2153D8) == 1) {
                D_8007AFF8->unk9E = -1; break;
            }
            break;
        }
            break;
    case 1:
        if (D_8007AFF8->unkC0 != 0.0f) {
            D_8007AFF8->unk9E = -1;
        }
        func_8028CD34();
        break;
    case 2:
        if (D_8007AFF8->unkC0 != 0.0f) {
            D_8007AFF8->unkA0 = 0x63;
        }
        if (D_8007AFF8->unkA0 == 0x63) {
            D_8007AFF8->unkA0 = D_8007B242;
        }
        if (D_8007AFF8->unkA0 == 0x62) {
            D_8007AFF8->unkA0 = func_80113AD0() % 3;
            if (D_8007AFF8->unkA0 >= 3) {
                D_8007AFF8->unkA0 = 0;
            }
        }
        func_8028CD34();
        D_8007AFF8->unk94 = D_8007AFF8->unkA0;
        n = D_8007AFF8->table[(u16) D_8007AFF8->unkA0][D_8007AFF8->unk96];
        D_8007AFF8->pos.x = D_8006A4FC[0]->pos.x;
        D_8007AFF8->pos.z = D_8006A4FC[0]->pos.z;
        D_8007AFF8->pos.y = D_80036944[n].pos.y;
        if (D_8007AFF8->unkA0 == D_8007B242) {
            if (D_8007AFF8->unk94 != D_8007B242) {
                func_80271F88(5, 100);
                break;
            }
            if ((u8) func_8028D200(*(f32 *) 0x2153DC) != 1) {
                func_80271F88(5, 100);
                break;
            }
            D_8007AFF8->unk9E = -1; break;
        }
            func_80271F88(5, 100);
            break;
    case 3:
    case 4:
    case 5:
    default:
        break;
    }
    return;


}
