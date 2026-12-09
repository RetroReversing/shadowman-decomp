typedef struct {
    u8 pad00[0x18];
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 x24, y28, z2C;
    u8 pad30[4];
    u8 m34[4];
} Cam;

typedef struct {
    u8 pad00[4];
    f32 x, y, z;
    u8 pad10[0x34 - 0x10];
} Node;

typedef struct {
    u8 pad00[0x1A];
    s16 node;
    u8 pad1C[0x2C - 0x1C];
    u16 m2C;
    u8 pad2E[0x3B - 0x2E];
    u8 state;
    u8 pad3C[0x40 - 0x3C];
    u8 kind;
    u8 pad41[3];
    u32 flags;
    u8 pad48[0x5A - 0x48];
    s16 m5A;
    u8 pad5C[0x70 - 0x5C];
    f32 x70, y74, z78;
    u8 pad7C[0x90 - 0x7C];
    u16 m90;
    u8 pad92[2];
    u16 m94;
    u16 m96;
    u16 m98;
    u16 m9A;
    u8 pad9C[4];
    s16 mA0;
    u8 padA2[2];
    s16 mA4;
    s16 mA6;
    u8 padA8[2];
    s16 mAA;
    s16 mAC;
    s16 mAE;
    f32 xB0, yB4, zB8;
    f32 mBC;
    u8 padC0[4];
    f32 mC4;
    f32 vC8, vCC, vD0;
    u8 padD4[0x108 - 0xD4];
    s32 m108;
} Obj;

extern Obj *D_8007AFF8;
extern Cam *D_8006A4FC;
extern Node *D_80036944;
extern S_D_80075568_Layout D_80075568;
extern s32 D_8007B0F8;
extern f32 D_8007B0F0;
extern f32 D_8007B0F4;
extern f32 D_8002D390;
extern f32 D_80031C6C;

s32 func_80113AD0(void);
void func_802397D0(f32 *);
void func_8023981C(f32 *);
void func_80239A3C(f32);
void func_80239A94(f32);
void func_8023A0DC(f32, f32, f32, f32 *, void *);
void func_80270090(u8);
void func_80270E0C(f32);
f32 func_802712B0(f32, f32);
f32 func_80272214(f32);
f32 func_80272260(void);
void func_80274468(void);
void func_802744E8(void);
void func_80109318(s32, void *, s32);
void func_80109A1C(s32, void *);
u8 func_8026F8FC(void);
f32 func_802701A4(f32, f32, f32, f32, f32, f32, f32);
void func_80270E5C(void);
void func_8027A428(void);
void func_8027A7B0(s32, void *);
void func_8027AAB0(f32, f32, f32, f32);
void func_8027ACC4(f32, f32, f32);
extern f32 fabsf(f32);
extern f64 fabs(f64);

typedef struct { f32 x, y, z; } Vec3;

void func_80279A60(void) {
    Vec3 pos;
    f32 node[3];
    f32 save[3];
    Obj *p;
    Cam *c;
    Node *n;
    Node *t;
    f32 a;
    f32 k;
    f32 d;
    f32 dx, dy, dz;
    f32 r;
    u8 arg;

    if (D_8007AFF8->flags & 0x10000000) {
        return;
    }
    func_80270E5C();
    D_8007B0F8 = 0;
    if (D_8007AFF8->mA6 != 0) {
        D_8007AFF8->mA6--;
    }
    if (--D_8007AFF8->mAA <= 0) {
        D_8007AFF8->mAA = func_80113AD0() % 15 + 15;
        if (D_8006A4FC->f18 > *(f32 *)0x2143F0) {
            D_8007AFF8->mBC = *(f32 *)0x2143F4;
        }
        if (D_8006A4FC->f18 < *(f32 *)0x2143F8) {
            D_8007AFF8->mBC = *(f32 *)0x2143FC;
        }
    }
    if (!func_8026F8FC()) {
        return;
    }
    if (D_8007AFF8->m90 == 0) {
        D_8007AFF8->m90 = 1;
        func_80109318(-1, &D_8006A4FC->x24, 0);
    }
    if (D_8007AFF8->kind == 0x33) {
        D_8007B0F8 = 1;
        func_8023A0DC(0.0f, 0.0f, 187.0f, &pos.x, D_8006A4FC->m34);
        pos.x += D_8006A4FC->x24;
        pos.y += D_8006A4FC->y28 - *(f32 *)0x214400;
        pos.z += D_8006A4FC->z2C;
        func_80239A3C(D_8006A4FC->f1C + *(f32 *)0x214404);
        func_80239A94(D_8006A4FC->f20 + *(f32 *)0x214408);
        func_802397D0(&D_8002D390);
        func_8023981C(&D_80031C6C);
        *(Vec3 *)((u8 *)&D_80031C6C - 0x1C) = pos;
    }
    if (D_8007AFF8->state != 0) {
        D_8007B0F0 = func_80272214(*(f32 *)0x21440C);
        if (D_8007AFF8->mA6 < 0x33) {
            if (D_8007AFF8->mA4 != 0) {
                D_8007AFF8->mA4 = 0;
                func_80109318(-1, &D_8006A4FC->x24, 0);
                D_8007AFF8->m96 += 0x28;
            }
            if (D_8007AFF8->m96 != 0) {
                D_8007AFF8->m96--;
                if (D_8007AFF8->m96 == 0 && D_8007AFF8->m98 == 0) {
                    D_8007AFF8->m98 = 1;
                }
                if (!(D_8007AFF8->m96 & 3)) {
                    if (D_8007AFF8->kind == 8) {
                        func_8027ACC4(*(f32 *)0x214410, *(f32 *)0x214414, -310.0f);
                    } else {
                        func_8027ACC4(*(f32 *)0x214418, *(f32 *)0x21441C, -187.0f);
                    }
                }
            }
        }
        D_8006A4FC->f18 += D_8007AFF8->mBC;
        if (D_8007AFF8->mAE > 0) {
            if (D_8007AFF8->mAC < D_8007AFF8->mA0) {
                D_8007AFF8->mAC += D_8007AFF8->mAE;
            } else {
                D_8007AFF8->mAC = D_8007AFF8->mA0;
            }
        } else {
            if (D_8007AFF8->mAC > -D_8007AFF8->mA0) {
                D_8007AFF8->mAC += D_8007AFF8->mAE;
            } else {
                D_8007AFF8->mAC = -D_8007AFF8->mA0;
            }
        }
        if (D_8007AFF8->m94 == 1 || D_8007AFF8->m94 == 2) {
            a = func_80272260() + *(f32 *)0x214420;
            if (a < 0.0f) {
                a += *(f32 *)0x214424;
            }
            if (*(f32 *)0x214428 < a) {
                a -= *(f32 *)0x214428;
            }
            if (*(f32 *)0x21442C < a && a < *(f32 *)0x214430) {
                D_8007AFF8->mAC = D_8007AFF8->mAC * *(f32 *)0x214434;
                D_8007AFF8->mAE = D_8007AFF8->mAE * *(f32 *)0x214434;
            }
            func_80270E0C(D_8007AFF8->mAC);
        } else if (D_8007AFF8->mAC != 0) {
            save[0] = D_8007AFF8->x70;
            save[1] = D_8007AFF8->y74;
            save[2] = D_8007AFF8->z78;
            a = D_8006A4FC->f1C;
            D_8007AFF8->vD0 = *(f32 *)0x214438;
            d = fabs(D_8007AFF8->mAC);
            if (d < func_802712B0(a, D_8007AFF8->m2C)) {
                func_80270E0C(D_8007AFF8->mAC);
                return;
            }
        }
    }
    func_8027AAB0(D_8007AFF8->vC8, D_8007AFF8->vCC, D_8007AFF8->vD0, 0.93f);
    p = D_8007AFF8;
    switch (p->state) {
    case 0:
        if (p->m9A == 0) {
            p->m9A = 1;
            node[0] = D_80036944[p->node].x;
            node[1] = D_80036944[p->node].y;
            node[2] = D_80036944[p->node].z;
            p->vC8 = (node[0] - D_8006A4FC->x24) * *(f32 *)0x21443C;
            p->vCC = (node[1] - D_8006A4FC->y28) * *(f32 *)0x21443C;
            p->vD0 = (node[2] - D_8006A4FC->z2C) * *(f32 *)0x21443C;
            func_80109A1C(p->m108, p);
            func_80274468();
        }
        func_80270E0C((func_80113AD0() & 0xF) + 0xF);
        if (D_8006A4FC->f18 < *(f32 *)0x214440) {
            D_8006A4FC->f18 = D_8006A4FC->f18 + *(f32 *)0x214444;
        }
        c = D_8006A4FC;
        c->x24 += D_8007AFF8->vC8;
        c->y28 += D_8007AFF8->vCC;
        c->z2C += D_8007AFF8->vD0;
        t = D_80036944;
        n = (Node *)(D_8007AFF8->node * sizeof(Node) + (s32)t);
        dx = n->x - c->x24;
        dy = n->y - c->y28;
        dz = n->z - c->z2C;
        if (fabsf(dx) + fabsf(dz) + fabsf(dy) < *(f32 *)0x214448 || c->y28 < n->y) {
            func_80109318(0x52, &c->x24, 0);
            func_802744E8();
            func_80270090(1);
        }
        break;
    case 2:
        func_8027A7B0(0x14, p);
        break;
    case 0x14:
        D_8007AFF8->mA0 = 6;
        D_8007AFF8->mC4 = *(f32 *)0x21444C;
        func_8027A428();
        D_8007AFF8->m94 = 0;
        D_8007AFF8->vD0 = *(f32 *)0x214450;
        if (D_8007AFF8->m96 != 0) {
            D_8007AFF8->vD0 = 0.0f;
            D_8007AFF8->vC8 = 0.0f;
        }
        D_8007AFF8->x70 = D_8007AFF8->xB0;
        D_8007AFF8->y74 = D_8007AFF8->yB4;
        D_8007AFF8->z78 = D_8007AFF8->zB8;
        r = func_802701A4(D_8007AFF8->xB0, D_8007AFF8->yB4, D_8007AFF8->zB8, D_8006A4FC->x24, D_8006A4FC->y28, D_8006A4FC->z2C, *(f32 *)0x214454);
        k = *(f32 *)0x214458;
        D_8007B0F4 = r;
        if (r != k) {
                D_8007AFF8->vD0 = 0.0f;
            D_8007AFF8->vC8 = 0.0f;
            D_8007AFF8->x70 = D_80075568.pos.x;
            D_8007AFF8->y74 = D_80075568.pos.y;
            D_8007AFF8->z78 = D_80075568.pos.z;
            D_8007AFF8->m94 = 2;
            D_8007AFF8->mA0 = 6;
        }
        if (D_8007AFF8->m94 != 0 || D_8007AFF8->mA6 != 0) {
            if (D_8007AFF8->mA6 != 0 || D_8007B0F0 != k) {
                D_8007AFF8->m94 = 1;
                D_8007AFF8->vD0 = 0.0f;
                D_8007AFF8->x70 = D_80075568.pos.x;
                D_8007AFF8->y74 = D_80075568.pos.y;
                D_8007AFF8->z78 = D_80075568.pos.z;
                D_8007AFF8->mA0 = 2;
            }
                if (D_8007AFF8->mA6 == 0 && (D_8007B0F4 == *(f32 *)0x21445C || D_8007B0F0 == *(f32 *)0x21445C)) {
                D_8007AFF8->m94 = 0;
                D_8007AFF8->mA0 = 6;
                D_8007AFF8->vD0 = *(f32 *)0x214460;
                D_8007AFF8->x70 = D_8007AFF8->xB0;
                D_8007AFF8->y74 = D_8007AFF8->yB4;
                D_8007AFF8->z78 = D_8007AFF8->zB8;
            }
        }
        func_80270090(2);
        break;
    case 0xE:
        p->m5A = 1;
        p->flags &= ~0x2000;
        func_80270090(2);
        break;
    }
}
