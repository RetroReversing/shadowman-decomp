typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u32 count;
    f32 timer;
    Vec3f rot[15];
    Vec3f vel[15];
    f32 height[15];
    f32 unk1AC;
    Vec3f pos;
    u8 flags[4];
} Ring;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[5];
    u8 unk15;
    u8 pad16[3];
    u8 unk19;
    u8 pad1A[6];
    Ring *ring;
} RingObj;

typedef struct {
    u8 pad0[0x3E];
    s16 count;
} Model;

typedef struct {
    u8 pad0[0x3F];
    u8 unk3F;
    u8 kind;
    u8 unk41;
    u8 pad42[2];
    s32 flags;
    u8 pad48[0xC4];
    Model *model;
} RingActor;

typedef struct {
    Vec3f pos;
    u8 padC[0x18];
    Vec3f unk24;
} RingArg;

typedef struct {
    u8 pad0[0x38];
    f32 unk38;
    u8 pad3C[0xA];
    u16 unk46;
    u8 pad48[0x24];
} KindInfo;

extern KindInfo D_00212078[];
extern s32 *D_8002C1B0;
extern s32 D_80036B9C[];
extern f32 D_800373B8[];
extern RingActor *D_8007AFF8;
extern f32 D_8007DB8C;
extern u8 D_8007DB98;

s32 func_80113AD0(void);
void func_8011BA20(void *, s32, s32);
s32 func_8021E37C(s32);
void func_8021E81C(s32, s32, s32, s32, s32, s32 *);
void func_80222BA8(s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32 *);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void func_80239AEC(Vec3f *, f32 *);
void func_8023E724(Model *, u32, Vec3f *, Vec3f *);
void func_80298710(Vec3f *, Vec3f *);
void func_8029ACC8(s32, s32, Vec3f *, Vec3f *, Vec3f *, Vec3f *, f32, f32);
void func_8029CFA0(Vec3f *, Vec3f *, f32, f32);
void func_8029DEF4(Vec3f *, f32, s32);
void func_8029E4BC(Vec3f *, f32);
void func_802A6548(Vec3f *, s32);
void func_802B7394(RingObj *, s32);
void func_802BA2B0(s32, s32, s32);

void func_802B87E8(RingObj *arg0, RingActor *arg1, RingArg *arg2)
{
    Vec3f sp30;
    Vec3f sp40;
    Vec3f sp50;
    Vec3f sp60;
    Vec3f sp70;
    Vec3f sp80;
    Vec3f sp90;
    Vec3f spA0[5];
    Vec3f spE0[5];
    Vec3f sp120;
    f32 sp130[12];
    u8 sp160[5][4];
    Vec3f sp178;
    Vec3f sp188;
    Ring *ring;
    u32 i;
    u32 ic;
    u32 j;
    u32 n;
    s32 k;
    s32 dl;
    s32 obj;
    Model *model;
    f32 f;
    f32 lim;
    f32 a;
    f32 b;
    f32 c;
    f32 t;
    f32 t2;
    f32 b3;
    f32 a3;
    f32 c2;
    f32 b2;
    f32 a2;
    f32 b1;
    f32 a1;
    f32 cc;
    f32 lm;
    f32 x;
    f32 y;
    f32 z;
    Vec3f *p;
    f64 d;
    u32 u;

    if (arg0->ring != NULL) {
        ring = arg0->ring;
    if (ring->count == 0) {
        a1 = *(f32 *)0x217DD0;
        b1 = *(f32 *)0x217DD4;
        ring->count++;
        ring->timer = *(f32 *)0x217DD8;
        for (i = 0; i < 15; i++) {
            ring->rot[i].x = func_80113AD0() % 360;
            ring->rot[i].y = func_80113AD0() % 360;
            ring->rot[i].z = func_80113AD0() % 360;
            ring->vel[i].x = func_8022EBE8(a1) + b1;
            ring->vel[i].y = func_8022EBE8(a1) + b1;
            ring->vel[i].z = func_8022EBE8(a1) + b1;
            ring->height[i] = 0;
        }
        if (arg1->kind == 0x19) {
            func_802A6548(&arg2->unk24, 0x4A);
        }
    }
    ring->pos = arg2->unk24;
    ring->pos.y += D_00212078[arg1->kind].unk38;
    if (arg0->unk19 == 0 && ring->timer <= 0.0f) {
        n = ring->count;
        if (n != 0) {
            if (n < 15) {
            n++;
            u = 40 / n;
            d = (s32)u;
            ring->count = n;
            if ((s32)u < 0) {
                d += *(f64 *)0x217DE0;
            }
            ring->timer = d;
            }
        }
    }
    if (arg0->unk15 == 1) {
        if (arg0->unk19 == 0) {
            ring->timer = 0;
            ring->unk1AC = *(f32 *)0x217DE8;
            ring->flags[0] = 0;
            ring->flags[1] = 0;
            ring->flags[2] = 0;
            ring->flags[3] = 0;
            arg0->unk19 = 1;
        }
        if (arg0->unk15 == 1 && arg0->unk19 == 1 && ring->flags[0] == 0) {
            func_8011BA20(&sp60, 0, 12);
            D_8007AFF8 = arg1;
            arg1->flags |= 0x10;
            ring->flags[0] = 1;
            model = arg1->model;
            if (model == NULL) {
                lim = *(f32 *)0x217DEC;
                n = (u16)(D_00212078[arg1->kind].unk46 / 12);
                k = 0;
                if (n < 13) {
                    lim = (s32)n;
                }
                a2 = *(f32 *)0x217DF0;
                b2 = *(f32 *)0x217DF4;
                c2 = *(f32 *)0x217DF8;
                while (1) {
                    d = k;
                    if (k < 0) {
                        d += *(f64 *)0x217E00;
                    }
                    if (!((f32)d < lim)) {
                        break;
                    }
                    sp30.x = func_8022EBE8(a2);
                    sp30.y = func_8022EC3C(*(f32 *)0x217E08) + *(f32 *)0x217E0C;
                    sp30.z = func_8022EBE8(a2);
                    sp40.x = func_8022EC3C(b2);
                    sp40.y = func_8022EC3C(b2);
                    sp40.z = func_8022EC3C(b2);
                    sp50.x = func_8022EBE8(c2);
                    sp50.y = func_8022EBE8(c2);
                    sp50.z = func_8022EBE8(c2);
                    obj = func_80113AD0();
                    obj %= 3;
                    k++;
                    t = func_8022EC3C(*(f32 *)0x217E10) + *(f32 *)0x217E14;
                    func_8029ACC8(13, obj, &ring->pos, &sp30, &sp40, &sp50, t, func_80113AD0() % 50 + 100);
                }
            } else {
                lim = D_00212078[arg1->kind].unk46 * *(f32 *)0x217E18;
                if (lim < *(f32 *)0x217E1C) {
                    lim = *(f32 *)0x217E1C;
                }
                if (!(*(f32 *)0x217E20 <= lim)) {
                    n = (s32)lim;
                } else {
                    n = (s32)(lim - *(f32 *)0x217E20) | 0x80000000;
                }
                if (model->count != 0) {
                    n /= (u32)model->count;
                }
                if (n == 0) {
                    n = 1;
                }
                n = (n >= 3) ? 2 : n;
                i = 0;
                if (model->count != 0) {
                    a3 = *(f32 *)0x217E24;
                    b3 = *(f32 *)0x217E28;
                    do {
                        for (j = 0; j < n; j++) {
                            func_8023E724(model, i, &sp60, &sp70);
                            sp30.x = func_8022EBE8(a3);
                            sp30.y = func_8022EC3C(*(f32 *)0x217E2C) + *(f32 *)0x217E30;
                            sp30.z = func_8022EBE8(a3);
                            sp40.x = func_80113AD0() % 360;
                            sp40.y = func_80113AD0() % 360;
                            sp40.z = func_80113AD0() % 360;
                            sp50.x = func_8022EBE8(b3);
                            sp50.y = func_8022EBE8(b3);
                            sp50.z = func_8022EBE8(b3);
                            obj = func_80113AD0();
                    obj %= 3;
                            t = func_8022EC3C(*(f32 *)0x217E34) + *(f32 *)0x217E38;
                            func_8029ACC8(13, obj, &sp70, &sp30, &sp40, &sp50, t, func_80113AD0() % 50 + 100);
                        }
                        sp30.x = sp30.y = sp30.z = 0.0f;
                        sp30.y = func_8022EC3C(*(f32 *)0x217E3C) + *(f32 *)0x217E40;
                        t = func_8022EC3C(*(f32 *)0x217E44) + *(f32 *)0x217E48;
                        func_8029CFA0(&sp70, &sp30, t, func_8022EC3C(*(f32 *)0x217E4C) + *(f32 *)0x217E50);
                        i++;
                    } while (i < model->count);
                }
            }
            func_802A6548(&arg2->unk24, 0x28);
            switch (arg0->unkC) {
                case 5:
                    func_8029DEF4(&ring->pos, 100.0f, arg1->unk3F);
                    break;
                case 6:
                    func_8029E4BC(&ring->pos, arg1->unk41);
                    break;
            }
        }
    }
    if (ring->timer > 0.0f) {
        ring->timer -= D_8007DB8C;
    }
    if (ring->count != 0 && D_8007DB98 == 0) {
        D_8002C1B0 = D_80036B9C;
        spA0[1].x = 0.0f;
        spA0[3].x = 0.0f;
        cc = *(f32 *)0x217E54;
        ic = 0;
        if (ring->count != 0) {
        lm = *(f32 *)0x217E58;
        b = *(f32 *)0x217E5C;
        t2 = *(f32 *)0x217E60;
        do {
            dl = func_8021E37C(5);
            if (dl == 0) {
                break;
            }
            model = arg1->model;
            if (model != NULL) {
                func_8011BA20(&sp178, 0, 12);
                func_8023E724(model, 0, &sp178, &sp120);
            } else {
                sp120 = arg2->pos;
            }
            sp80.x = sp80.y = sp80.z = 0.0f;
            sp90 = sp80;
            sp90.y += ring->height[ic];
            sp160[0][0] = 0xFF;
            sp160[0][1] = 0xFF;
            sp160[0][2] = 0xFF;
            sp160[1][0] = 0x43;
            sp160[1][1] = 0xFF;
            sp160[1][2] = 0xF9;
            sp160[2][0] = 0;
            sp160[2][1] = 0xFF;
            sp160[2][2] = 0xEA;
            sp160[3][0] = 0x43;
            sp160[3][1] = 0xFF;
            sp160[3][2] = 0xF8;
            sp160[4][0] = 0xFF;
            sp160[4][1] = 0xFF;
            sp160[4][2] = 0xFF;
            if (arg0->unk15 == 1 && arg0->unk19 == 1) {
                f32 s;
                f32 e;

                s = ring->timer * *(f32 *)0x217E64;
                if (s < 0.0f) {
                    s = 0.0f;
                }
                e = s * *(f32 *)0x217E68;
                if (!(lm <= e)) {
                    u = (s32)e;
                } else {
                    u = (s32)(e - lm) | 0x80000000;
                }
                sp160[0][3] = u;
                sp160[1][3] = 0;
                sp160[2][3] = 0;
                sp160[3][3] = 0;
                e = s * *(f32 *)0x217E6C;
                if (!(lm <= e)) {
                    u = (s32)e;
                } else {
                    u = (s32)(e - lm) | 0x80000000;
                }
                e = b - s * *(f32 *)0x217E70;
                sp160[4][3] = u;
                spA0[1].x -= e;
                spA0[3].x += e;
                sp90.y += *(f32 *)0x217E78 - s * *(f32 *)0x217E74;
            } else {
                sp160[0][3] = 0xBE;
                sp160[1][3] = 0;
                sp160[2][3] = 0;
                sp160[3][3] = 0;
                sp160[4][3] = 0xBE;
            }
            spA0[0] = sp80;
            spA0[0].x -= cc;
            spA0[1] = sp90;
            spA0[1].x = spA0[1].x - cc - b;
            spA0[1].y -= sp90.y * t2;
            spA0[2] = sp90;
            spA0[3] = sp90;
            spA0[3].x = spA0[3].x + cc + b;
            spA0[3].y -= sp90.y * t2;
            spA0[4] = sp80;
            spA0[4].x += cc;
            func_80239AEC(&ring->rot[ic], sp130);
            for (j = 0; j < 5; j++) {
                x = spA0[j].x;
                y = spA0[j].y;
                z = spA0[j].z;
                spE0[j].x = x * sp130[0] + y * sp130[1] + z * sp130[2];
                spE0[j].y = x * sp130[3] + y * sp130[4] + z * sp130[5];
                spE0[j].z = x * sp130[6] + y * sp130[7] + z * sp130[8];
                p = &spE0[j];
                p->x += sp120.x;
                p->y += sp120.y;
                p->z += sp120.z;
                func_80222BA8(dl + j * 16, p->x, p->y, p->z, 0, 0, 0,
                              sp160[j][0], sp160[j][1], sp160[j][2], sp160[j][3], D_8002C1B0);
            }
            if (D_8002C1B0 != NULL) {
                func_8021E81C(dl, 0, 0, 5, 0, D_8002C1B0);
            }
            f = D_800373B8[(ic + 1) % 3];
            if (ring->height[ic] < f) {
                ring->height[ic] += (f - ring->height[ic]) * *(f32 *)0x217E7C;
            }
            ring->rot[ic].x += ring->vel[ic].x;
            ring->rot[ic].y += ring->vel[ic].y;
            ring->rot[ic].z += ring->vel[ic].z;
            ic++;
        } while (ic < ring->count);
        }
        if (func_80113AD0() % 10 >= 4) {
            a = *(f32 *)0x217E80;
            sp188.x = func_8022EBE8(a);
            sp188.y = func_8022EBE8(a);
            sp188.z = func_8022EBE8(a);
            func_80298710(&sp120, &sp188);
        }
    }
    if (arg0->unk15 == 1 && arg0->unk19 == 1 && ring->timer <= 0.0f) {
        func_802B7394(arg0, 0);
    }
    } else {
        func_802BA2B0(4, arg0->unk0, arg0->unk8);
    }
}
