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

extern Obj *gPlayerActor;
extern Cam *gPlayerMotion;
extern Node *pathNodes;
extern S_D_80075568_Layout levelTarget;
extern s32 D_8007B0F8;
extern f32 D_8007B0F0;
extern f32 D_8007B0F4;
extern f32 gRotationMatrix;
extern f32 D_80031C6C;

s32 randomInt(void);
void func_802397D0(f32 *);
void func_8023981C(f32 *);
void setYRotationMatrix(f32);
void func_80239A94(f32);
void mtxMulPoint(f32, f32, f32, f32 *, void *);
void setPlayerState(u8);
void func_80270E0C(f32);
f32 func_802712B0(f32, f32);
f32 func_80272214(f32);
f32 playerTurnDelta(void);
void func_80274468(void);
void func_802744E8(void);
void playPositionalSound(s32, void *, s32);
void releaseSoundEntry(s32, void *);
u8 func_8026F8FC(void);
f32 sqDistanceWithin(f32, f32, f32, f32, f32, f32, f32);
void updatePlayerDamage(void);
void func_8027A428(void);
void updatePlayerTimedState(s32, void *);
void func_8027AAB0(f32, f32, f32, f32);
void spawnAimSparkBurst(f32, f32, f32);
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

    if (gPlayerActor->flags & 0x10000000) {
        return;
    }
    updatePlayerDamage();
    D_8007B0F8 = 0;
    if (gPlayerActor->mA6 != 0) {
        gPlayerActor->mA6--;
    }
    if (--gPlayerActor->mAA <= 0) {
        gPlayerActor->mAA = randomInt() % 15 + 15;
        if (gPlayerMotion->f18 > *(f32 *)0x2143F0) {
            gPlayerActor->mBC = *(f32 *)0x2143F4;
        }
        if (gPlayerMotion->f18 < *(f32 *)0x2143F8) {
            gPlayerActor->mBC = *(f32 *)0x2143FC;
        }
    }
    if (!func_8026F8FC()) {
        return;
    }
    if (gPlayerActor->m90 == 0) {
        gPlayerActor->m90 = 1;
        playPositionalSound(-1, &gPlayerMotion->x24, 0);
    }
    if (gPlayerActor->kind == 0x33) {
        D_8007B0F8 = 1;
        mtxMulPoint(0.0f, 0.0f, 187.0f, &pos.x, gPlayerMotion->m34);
        pos.x += gPlayerMotion->x24;
        pos.y += gPlayerMotion->y28 - *(f32 *)0x214400;
        pos.z += gPlayerMotion->z2C;
        setYRotationMatrix(gPlayerMotion->f1C + *(f32 *)0x214404);
        func_80239A94(gPlayerMotion->f20 + *(f32 *)0x214408);
        func_802397D0(&gRotationMatrix);
        func_8023981C(&D_80031C6C);
        *(Vec3 *)((u8 *)&D_80031C6C - 0x1C) = pos;
    }
    if (gPlayerActor->state != 0) {
        D_8007B0F0 = func_80272214(*(f32 *)0x21440C);
        if (gPlayerActor->mA6 < 0x33) {
            if (gPlayerActor->mA4 != 0) {
                gPlayerActor->mA4 = 0;
                playPositionalSound(-1, &gPlayerMotion->x24, 0);
                gPlayerActor->m96 += 0x28;
            }
            if (gPlayerActor->m96 != 0) {
                gPlayerActor->m96--;
                if (gPlayerActor->m96 == 0 && gPlayerActor->m98 == 0) {
                    gPlayerActor->m98 = 1;
                }
                if (!(gPlayerActor->m96 & 3)) {
                    if (gPlayerActor->kind == 8) {
                        spawnAimSparkBurst(*(f32 *)0x214410, *(f32 *)0x214414, -310.0f);
                    } else {
                        spawnAimSparkBurst(*(f32 *)0x214418, *(f32 *)0x21441C, -187.0f);
                    }
                }
            }
        }
        gPlayerMotion->f18 += gPlayerActor->mBC;
        if (gPlayerActor->mAE > 0) {
            if (gPlayerActor->mAC < gPlayerActor->mA0) {
                gPlayerActor->mAC += gPlayerActor->mAE;
            } else {
                gPlayerActor->mAC = gPlayerActor->mA0;
            }
        } else {
            if (gPlayerActor->mAC > -gPlayerActor->mA0) {
                gPlayerActor->mAC += gPlayerActor->mAE;
            } else {
                gPlayerActor->mAC = -gPlayerActor->mA0;
            }
        }
        if (gPlayerActor->m94 == 1 || gPlayerActor->m94 == 2) {
            a = playerTurnDelta() + *(f32 *)0x214420;
            if (a < 0.0f) {
                a += *(f32 *)0x214424;
            }
            if (*(f32 *)0x214428 < a) {
                a -= *(f32 *)0x214428;
            }
            if (*(f32 *)0x21442C < a && a < *(f32 *)0x214430) {
                gPlayerActor->mAC = gPlayerActor->mAC * *(f32 *)0x214434;
                gPlayerActor->mAE = gPlayerActor->mAE * *(f32 *)0x214434;
            }
            func_80270E0C(gPlayerActor->mAC);
        } else if (gPlayerActor->mAC != 0) {
            save[0] = gPlayerActor->x70;
            save[1] = gPlayerActor->y74;
            save[2] = gPlayerActor->z78;
            a = gPlayerMotion->f1C;
            gPlayerActor->vD0 = *(f32 *)0x214438;
            d = fabs(gPlayerActor->mAC);
            if (d < func_802712B0(a, gPlayerActor->m2C)) {
                func_80270E0C(gPlayerActor->mAC);
                return;
            }
        }
    }
    func_8027AAB0(gPlayerActor->vC8, gPlayerActor->vCC, gPlayerActor->vD0, 0.93f);
    p = gPlayerActor;
    switch (p->state) {
    case 0:
        if (p->m9A == 0) {
            p->m9A = 1;
            node[0] = pathNodes[p->node].x;
            node[1] = pathNodes[p->node].y;
            node[2] = pathNodes[p->node].z;
            p->vC8 = (node[0] - gPlayerMotion->x24) * *(f32 *)0x21443C;
            p->vCC = (node[1] - gPlayerMotion->y28) * *(f32 *)0x21443C;
            p->vD0 = (node[2] - gPlayerMotion->z2C) * *(f32 *)0x21443C;
            releaseSoundEntry(p->m108, p);
            func_80274468();
        }
        func_80270E0C((randomInt() & 0xF) + 0xF);
        if (gPlayerMotion->f18 < *(f32 *)0x214440) {
            gPlayerMotion->f18 = gPlayerMotion->f18 + *(f32 *)0x214444;
        }
        c = gPlayerMotion;
        c->x24 += gPlayerActor->vC8;
        c->y28 += gPlayerActor->vCC;
        c->z2C += gPlayerActor->vD0;
        t = pathNodes;
        n = (Node *)(gPlayerActor->node * sizeof(Node) + (s32)t);
        dx = n->x - c->x24;
        dy = n->y - c->y28;
        dz = n->z - c->z2C;
        if (fabsf(dx) + fabsf(dz) + fabsf(dy) < *(f32 *)0x214448 || c->y28 < n->y) {
            playPositionalSound(0x52, &c->x24, 0);
            func_802744E8();
            setPlayerState(1);
        }
        break;
    case 2:
        updatePlayerTimedState(0x14, p);
        break;
    case 0x14:
        gPlayerActor->mA0 = 6;
        gPlayerActor->mC4 = *(f32 *)0x21444C;
        func_8027A428();
        gPlayerActor->m94 = 0;
        gPlayerActor->vD0 = *(f32 *)0x214450;
        if (gPlayerActor->m96 != 0) {
            gPlayerActor->vD0 = 0.0f;
            gPlayerActor->vC8 = 0.0f;
        }
        gPlayerActor->x70 = gPlayerActor->xB0;
        gPlayerActor->y74 = gPlayerActor->yB4;
        gPlayerActor->z78 = gPlayerActor->zB8;
        r = sqDistanceWithin(gPlayerActor->xB0, gPlayerActor->yB4, gPlayerActor->zB8, gPlayerMotion->x24, gPlayerMotion->y28, gPlayerMotion->z2C, *(f32 *)0x214454);
        k = *(f32 *)0x214458;
        D_8007B0F4 = r;
        if (r != k) {
                gPlayerActor->vD0 = 0.0f;
            gPlayerActor->vC8 = 0.0f;
            gPlayerActor->x70 = levelTarget.pos.x;
            gPlayerActor->y74 = levelTarget.pos.y;
            gPlayerActor->z78 = levelTarget.pos.z;
            gPlayerActor->m94 = 2;
            gPlayerActor->mA0 = 6;
        }
        if (gPlayerActor->m94 != 0 || gPlayerActor->mA6 != 0) {
            if (gPlayerActor->mA6 != 0 || D_8007B0F0 != k) {
                gPlayerActor->m94 = 1;
                gPlayerActor->vD0 = 0.0f;
                gPlayerActor->x70 = levelTarget.pos.x;
                gPlayerActor->y74 = levelTarget.pos.y;
                gPlayerActor->z78 = levelTarget.pos.z;
                gPlayerActor->mA0 = 2;
            }
                if (gPlayerActor->mA6 == 0 && (D_8007B0F4 == *(f32 *)0x21445C || D_8007B0F0 == *(f32 *)0x21445C)) {
                gPlayerActor->m94 = 0;
                gPlayerActor->mA0 = 6;
                gPlayerActor->vD0 = *(f32 *)0x214460;
                gPlayerActor->x70 = gPlayerActor->xB0;
                gPlayerActor->y74 = gPlayerActor->yB4;
                gPlayerActor->z78 = gPlayerActor->zB8;
            }
        }
        setPlayerState(2);
        break;
    case 0xE:
        p->m5A = 1;
        p->flags &= ~0x2000;
        setPlayerState(2);
        break;
    }
}
