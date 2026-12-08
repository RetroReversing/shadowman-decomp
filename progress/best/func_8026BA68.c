typedef struct { f32 x, y, z; } Vec3;

extern s32 D_8002DBD0[];
extern u8 D_8007DB78[];
extern u8 D_80030EA4[];
extern s32 D_80075500[];
extern s32 D_8007558C;
extern u8 D_80075518[];
extern s32 D_80072BC8;
extern s32 D_80072BCC;
extern s32 D_8005276C;
extern s32 D_80030F74;
extern u8 D_80030F78[];
extern u8 D_80030F84[];
extern u8 D_80075B48[];
extern u8 D_80030F90[];
extern u8 D_80030F9C[];
extern s32 D_8005EA2C;
extern s32 D_8002C1B0;
extern u8 D_80075580[];
extern u8 D_800755F8[];
extern u8 D_80031211[];
extern s32 D_8005E9CC;
extern s32 D_80030C74;
extern u8 D_80075568[];
extern s16 D_216C56;

s32 func_8029BF00();
s32 func_80113AD0();
void func_8011BA20();
void func_8023E724();
f32 func_8022EC3C();
void func_80299D50();
void func_8029FB2C(s32, f32, f32, s32, s32, s32);
s32 func_80268AF8();
void func_8026D250();
s32 func_80268E6C();
void *func_80109918();
void func_8026B858();
void func_80109A1C();
void func_8026413C();
void func_8026B618();
void func_802A6548();
void func_8026CF68();
void func_8026CB44();
void func_802397D0();
void func_8023B094();
void func_802398C8();
void func_802383C0();
void func_802244AC();
void func_8023981C();
s32 func_80296738();
void func_802968C0();
void func_8022DDD0();
void func_8029FD28();
s32 func_8022DEA0();
void func_802601CC();
void func_8023DF7C();
void func_80246F50();
void func_802C074C();

#define F32(a) (*(f32 *)(a))
#define VEC(a) (*(Vec3 *)(a))

void func_8026BA68(s32 arg0) {
    s32 t_1;
    s32 t_2;
    s32 t_3;
    s32 t_4;
    s32 t_5;
    s32 t_6;
    s32 t_7;
    s32 t_8;
    s32 t_9;
    s32 t_10;
    s32 t_11;
    s32 t_12;
    s32 t_13;
    s32 state_1;
    s32 state_2;
    s32 state_3;
    s32 state_4;
    s32 state_5;
    s32 state_6;
    s32 state_7;
    Vec3 v28, v38, v48, v58;
    u8 pad68[0x30];
    u8 big78[0x30];
    u8 mat90[0x20];
    u8 vecAC[0x5C];
    u8 vec108[0x30];
    u32 color138;

    switch (D_8002DBD0[arg0 * 4 + 1] - 2) {
    case 0:
    case 1:
        state_1 = D_8007DB78[arg0 + 0x48];
        if (state_1 == 0) {
            t_1 = D_80075500[arg0];
            if (t_1 == 0) {
                D_80075500[arg0] = func_8029BF00(arg0);
            }
        }
        break;
    case 2:
        if (D_8007DB78[arg0 + 0x48] != 1) break;
        if (*(f32 *)(D_8007DB78 + arg0 * 4 + 0x40) == 0.0f) {
            t_2 = *(s32 *)(D_8007DB78 + 0x38);
            if (t_2 != 0 && *(s8 *)(t_2 + 0x73) == 0) {
                if (D_80030EA4[arg0] == 0) {
                    *(f32 *)(t_2 + 0x54) = F32(0x20E3D4);
                } else {
                    *(f32 *)(t_2 + 0x54) = F32(0x20E3D8);
                }
                *(s8 *)(t_2 + 0x73) = 1;
                D_80030EA4[arg0] = 0;
            }
        }
        break;
    case 3:
        state_2 = D_8007DB78[arg0 + 0x48];
        if (state_2 != 1) break;
        t_3 = func_80113AD0();
        if ((s32)(t_3 % 10) >= 8) {
            func_8011BA20((s8 *)&v28, 0, 0xC);
            if (arg0 == 0) {
                func_8023E724(D_80075518, D_80072BC8, &v28, &v38);
            } else if (arg0 == state_2) {
                func_8023E724(D_80075518, D_80072BCC, &v28, &v38);
            }
            t_4 = func_8022EC3C(F32(0x20E3DC));
            v28.x = 0.0f;
            v28.z = 0.0f;
            v28.y = t_4 + F32(0x20E3E0);
            t_5 = func_8022EC3C(F32(0x20E3E4));
            state_3 = t_5 + F32(0x20E3E8);
            t_6 = func_8022EC3C(F32(0x20E3EC));
            t_7 = t_6 + F32(0x20E3E8);
            func_80299D50(0xD, &v38, &v28, state_3, t_7, 3);
        }
        if (D_8005276C & 3) break;
        func_8011BA20((s8 *)&v48, 0, 0xC);
        if (arg0 == 0) {
            func_8023E724(D_80075518, D_80072BC8, &v48, &v58);
        } else if (arg0 == 1) {
            func_8023E724(D_80075518, D_80072BCC, &v48, &v58);
        }
        func_8029FB2C(&v58, 2.0f, 300.0f, 0xFF, 0xFF, 0xFF);
        break;
    case 4:
        t_8 = func_80268AF8(5);
        if (t_8 == 0) break;
        state_4 = D_8007DB78[arg0 + 0x48];
        if (state_4 == 1) {
            func_8011BA20((s8 *)pad68, 0, 0xC);
            if ((u32)D_80030F74 < 0x1D) {
                if (arg0 == 0) {
                    v28 = VEC(D_80030F78);
                    func_8023E724(D_80075518, 9, &v28, &v38);
                    v28 = VEC(D_80030F78);
                    v28.z -= F32(0x20E3F0);
                    func_8023E724(D_80075518, 9, &v28, &v48);
                } else if (arg0 == 1) {
                    v28 = VEC(D_80030F84);
                    func_8023E724(D_80075518, 0xD, &v28, &v38);
                    v28 = VEC(D_80030F84);
                    v28.z -= F32(0x20E3F4);
                    func_8023E724(D_80075518, 0xD, &v28, &v48);
                }
                t_9 = D_80030F74;
                VEC(D_80075B48 + t_9 * 16) = v38;
                *(f32 *)(D_80075B48 + t_9 * 16 + 0xC) = F32(0x20E3F8);
                VEC(D_80075B48 + t_9 * 16 + 0x1E0) = v48;
                *(f32 *)(D_80075B48 + t_9 * 16 + 0x1EC) = F32(0x20E3F8);
                D_80030F74 = t_9 + 1;
            }
        }
        func_8026D250();
        break;
    case 5:
        state_5 = D_8007DB78[arg0 + 0x48];
        t_10 = 0;
        if (state_5 == 1) {
            t_10 = func_80268E6C(5, -6);
        }
        if (t_10 == -6 || D_8007DB78[0x9] == 1) {
            t_11 = D_80075500[arg0];
            if (t_11 == 0) {
                D_80075500[arg0] = (s32)func_80109918(D_8007558C, 0x7F, D_216C56);
            }
            func_8026B858(arg0);
            if (D_8007DB78[arg0 + 0x48] == 1) {
                f32 f6c = *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C);
                f32 ft0 = f6c * F32(0x20E400);
                f32 fv1 = f6c * F32(0x20E3FC);
                u32 a3;
                u32 v1;
                if (!(F32(0x20E404) <= fv1)) {
                    a3 = (s32)fv1;
                } else {
                    a3 = (s32)(fv1 - F32(0x20E404)) | 0x80000000;
                }
                fv1 = f6c * F32(0x20E408);
                if (!(F32(0x20E40C) <= fv1)) {
                    v1 = (s32)fv1;
                } else {
                    v1 = (s32)(fv1 - F32(0x20E40C)) | 0x80000000;
                }
                func_8029FB2C(D_8007558C, 2.0f, ft0, a3 & 0xFF, v1 & 0xFF, 0);
                f6c = *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C);
                if (f6c < F32(0x20E410)) {
                    f32 nf = f6c + *(f32 *)(D_8007DB78 + 0x14) * F32(0x20E414);
                    *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) = nf;
                    if (F32(0x20E410) < nf) {
                        *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) = F32(0x20E410);
                    }
                } else {
                    *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) = F32(0x20E410);
                }
            } else {
                f32 f6c = *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C);
                *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) = f6c - f6c * F32(0x20E418);
            }
            {
                f32 f78 = *(f32 *)(D_8007DB78 + arg0 * 16 + 0x78);
                if (f78 > 0.0f) {
                    *(f32 *)(D_8007DB78 + arg0 * 16 + 0x78) = f78 - f78 * F32(0x20E41C);
                } else {
                    *(f32 *)(D_8007DB78 + arg0 * 16 + 0x78) = 0.0f;
                }
            }
            {
                f32 f = *(f32 *)(D_8007DB78 + 0x14) * F32(0x20E420);
                *(f32 *)(D_8007DB78 + arg0 * 16 + 0x70) += *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) * f;
            }
        } else {
            t_12 = D_80075500[arg0];
            if (t_12 != 0) {
                func_80109A1C((s8 *)t_12);
                D_80075500[arg0] = 0;
            }
            {
                f32 f6c = *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C);
                *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) = f6c - f6c * F32(0x20E424);
            }
            func_8026B858(arg0);
        }
        break;
    case 6:
        state_6 = D_8007DB78[arg0 + 0x48];
        if (state_6 == 1) {
            if (arg0 == 0) {
                func_8023E724(D_80075518, D_80072BC8, D_80030F90, &v28);
            } else if (arg0 == 1) {
                func_8023E724(D_80075518, D_80072BCC, D_80030F9C, &v28);
            }
            t_13 = 0;
            for (;;) {
                f32 f6c = *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C);
                if (!((f32)(f64)t_13 < f6c * F32(0x20E434))) {
                    if (f6c < F32(0x20E448)) {
                        *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) = F32(0x20E448);
                    } else {
                        *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) = f6c + *(f32 *)(D_8007DB78 + 0x14) * F32(0x20E44C);
                    }
                    break;
                }
                {
                    f32 a = func_8022EC3C(F32(0x20E430));
                    f32 b;
                    f32 c;
                    v28.y = a + F32(0x20E438);
                    b = func_8022EC3C(F32(0x20E43C));
                    c = f6c * F32(0x20E440);
                    t_13++;
                    b = func_8022EC3C(c) + b;
                    a = a + F32(0x20E444);
                    func_80299D50(0x2C, &v28, &v28, b, a, 1);
                }
            }
        } else {
            f32 f6c = *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C);
            f6c -= *(f32 *)(D_8007DB78 + 0x14) * F32(0x20E450);
            *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) = f6c;
            if (f6c < 0.0f) {
                *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) = 0.0f;
            }
        }
        break;
    default:
        state_7 = D_8007DB78[arg0 + 0x48];
        if (state_7 == 1) {
            D_8007DB78[0x20] = 1;
            D_8007DB78[0x23] = 1;
            func_8026413C(2);
            func_8026B618(arg0, 2);
            *(f32 *)(D_8007DB78 + arg0 * 16 + 0x74) = 0.0f;
            *(f32 *)(D_8007DB78 + arg0 * 16 + 0x78) = 0.0f;
            *(s32 *)D_80075580 = 0;
            func_802A6548(*(s32 *)D_8005EA2C + 0x60, 8);
            D_80031211[0] = 1;
            break;
        }
        if (state_7 == 2) {
            f32 f6c;
            u32 cv;
            func_8011BA20((s8 *)vec108, 0, 0x30);
            f6c = *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C);
            if (!(F32(0x20E454) <= f6c)) {
                cv = (s32)f6c;
            } else {
                cv = (s32)(f6c - F32(0x20E454)) | 0x80000000;
            }
            color138 = cv;
            if (*(f32 *)(D_8007DB78 + arg0 * 16 + 0x78) < F32(0x20E458)) {
                s32 obj = *(s32 *)D_8005EA2C;
                s32 spF8;
s32 __repair_result_spF8;
                f32 fs0;
                VEC(mat90) = VEC(obj);
                ((f32 *)mat90)[0] = F32(0x20E45C) - *(f32 *)(obj + 0x18);
                ((f32 *)mat90)[1] = -*(f32 *)(obj + 0x1C);
                ((f32 *)mat90)[2] = -*(f32 *)(obj + 0x20);
                ((f32 *)mat90)[3] = F32(0x20E460);
                ((s32 *)mat90)[8] = 0;
                ((s32 *)mat90)[9] = 0;
                ((u8 *)mat90)[0x1A] = 0xFF;
                ((f32 *)vec108)[0] = F32(0x20E460);
                ((f32 *)vec108)[4] = F32(0x20E460);
                ((f32 *)vec108)[8] = F32(0x20E460);
                __repair_result_spF8 = func_80296738(0x13);
                func_802968C0(0xA, 0);
                fs0 = (f32)D_8005276C + F32(0x20E464);
                ((f32 *)vec108)[0] = F32(0x20E468);
                ((f32 *)vec108)[4] = F32(0x20E468);
                ((f32 *)vec108)[8] = F32(0x20E468);
                func_8026CF68(big78, (f32)D_8005276C + fs0, ((u8 *)&color138)[3]);
                func_8026CB44(big78, 0);
                func_802397D0((void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)));
                func_8023B094(big78);
                func_802398C8(vecAC, vec108, vecAC);
                func_802398C8((void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)), vecAC, (void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)));
                func_802383C0(big78);
                D_8002C1B0 = __repair_result_spF8;
                func_802244AC(big78, 1);
                func_8023981C((void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)));
                ((f32 *)vec108)[0] = F32(0x20E46C);
                ((f32 *)vec108)[4] = F32(0x20E46C);
                ((f32 *)vec108)[8] = F32(0x20E46C);
                func_8026CF68(big78, (f32)D_8005276C + fs0, ((u8 *)&color138)[3]);
                spF8 = func_80296738(7);
                func_8026CB44(big78, 2);
                func_802397D0((void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)));
                func_8023B094(big78);
                func_802398C8(vecAC, vec108, vecAC);
                func_802398C8((void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)), vecAC, (void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)));
                func_802383C0(big78);
                D_8002C1B0 = spF8;
                func_802244AC(big78, 1);
                func_8023981C((void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)));
                ((f32 *)vec108)[0] = F32(0x20E470);
                ((f32 *)vec108)[4] = F32(0x20E470);
                ((f32 *)vec108)[8] = F32(0x20E470);
                func_8026CF68(big78, (f32)D_8005276C + fs0, ((u8 *)&color138)[3]);
                func_8026CB44(big78, 0);
                func_802397D0((void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)));
                func_8023B094(big78);
                func_802398C8(vecAC, vec108, vecAC);
                func_802398C8((void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)), vecAC, (void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)));
                func_802383C0(big78);
                D_8002C1B0 = spF8;
                func_802244AC(big78, 1);
                func_8023981C((void *)(*(s32 *)(*(s32 *)D_8005EA2C + 0x3C)));
                f6c = *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C);
                if (f6c < F32(0x20E474)) {
                    *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) = f6c + F32(0x20E478);
                } else {
                    *(f32 *)(D_8007DB78 + arg0 * 16 + 0x6C) = F32(0x20E474);
                }
                f6c = *(f32 *)(D_8007DB78 + arg0 * 16 + 0x70);
                if (f6c < F32(0x20E47C)) {
                    *(f32 *)(D_8007DB78 + arg0 * 16 + 0x70) = f6c + F32(0x20E480);
                } else {
                    *(f32 *)(D_8007DB78 + arg0 * 16 + 0x70) = F32(0x20E47C);
                }
            }
            {
                f32 f74 = *(f32 *)(D_8007DB78 + arg0 * 16 + 0x74);
                f74 += *(f32 *)(D_8007DB78 + 0x14) * F32(0x20E484);
                *(f32 *)(D_8007DB78 + arg0 * 16 + 0x74) = f74;
                if (F32(0x20E488) < f74) {
                    if (*(f32 *)(D_8007DB78 + arg0 * 16 + 0x78) == 0.0f) {
                        func_8022DDD0(4, 0x32, 0, 0, 0);
                        *(f32 *)(D_8007DB78 + arg0 * 16 + 0x78) = F32(0x20E488);
                        func_8029FD28();
                    }
                }
            }
            if (*(f32 *)(D_8007DB78 + arg0 * 16 + 0x78) == F32(0x20E48C)) {
                if (func_8022DEA0() & 0xFF) {
                    func_8026B618(arg0, 2);
                } else {
                    func_802601CC();
                    if (D_8005E9CC == -1) {
                        func_8022DDD0(5, 0x32, 0, 0, 0);
                        func_8023DF7C(D_80075568, D_80075518, 1, 0xA, 2, 0);
                        func_80246F50(-1, 1);
                        func_802C074C(-1, 1, 0);
                        D_80031211[0] = 0;
                        D_80030C74 = 5;
                    } else {
                        D_80031211[0] = 1;
                        D_8007DB78[0x23] = 1;
                    }
                    func_8026B618(arg0, 2);
                }
            }
        }
        break;
    }
    if (!(D_8007DB78[arg0 + 0x2C] & 1)) {
        *(f32 *)(D_8007DB78 + arg0 * 4 + 0x40) += *(f32 *)(D_8007DB78 + 0x14);
    }
}
