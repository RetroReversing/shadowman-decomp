typedef struct { f32 x, y, z; } Vec3;
typedef struct { Vec3 p; f32 w; } Mark;
typedef struct { f32 f6C; f32 f70; f32 f74; f32 f78; } Ent;
typedef struct {
    u8 pad0[9];
    u8 unk9;
    u8 padA[0xA];
    f32 unk14;
    u8 pad18[8];
    u8 unk20;
    u8 pad21[2];
    u8 unk23;
    u8 pad24[8];
    u8 unk2C[4];
    s32 unk30[2];
    void *unk38[2];
    f32 unk40[2];
    u8 unk48[4];
    u8 pad4C[0x20];
    Ent e[2];
} S7DB78;
typedef struct { u8 pad0[4]; s32 unk4; u8 pad8[8]; } S2DBD0;
typedef struct { u8 pad0[0x54]; f32 unk54; u8 pad58[0x1B]; s8 unk73; } Obj38;
typedef struct { u8 pad0[0x18]; f32 r[3]; u8 pad24[0x18]; f32 m[0x30 / 4]; } Cam;
typedef struct {
    u8 pad0[0x18];
    f32 rx, ry, rz;
    Vec3 pos;
    f32 scale;
    f32 mtx[12];
    void *unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 unk80;
    u8 pad84[0xC];
} Model;

extern S2DBD0 D_8002DBD0[];
extern S7DB78 D_8007DB78;
extern u8 D_80030EA4[];
extern s32 D_80075500[];
extern u8 D_8007558C[];
extern u8 D_80075518[];
extern s32 D_80072BC8;
extern s32 D_80072BCC;
extern s32 D_8005276C;
extern u32 D_80030F74;
extern Vec3 D_80030F78;
extern Vec3 D_80030F84;
extern Mark D_80075B48[2][30];
extern u8 D_80030F90[];
extern u8 D_80030F9C[];
extern u8 *D_8005EA2C;
extern s32 D_8002C1B0;
extern s32 D_80075580;
extern s32 D_800755F8;
extern u8 D_80031211;
extern s32 D_8005E9CC;
extern s32 D_80030C74;
extern u8 D_80075568[];
extern s16 D_216C56;

void *func_8029BF00();
s32 func_80113AD0();
void func_8011BA20();
void func_8023E724();
f32 func_8022EC3C(f32);
void func_80299D50(s32, void *, void *, f32, f32, s32);
void func_8029FB2C(void *, f32, f32, s32, s32, s32);
s32 func_80268AF8();
void func_8026D250();
s32 func_80268E6C();
s32 func_80109918();
void func_8026B858();
void func_80109A1C();
void func_8026413C();
void func_8026B618();
void func_802A6548();
void func_8026CF68(void *, f32, u8);
void func_8026CB44();
void func_802397D0();
void func_8023B094();
void func_802398C8();
void func_802383C0();
void func_802244AC();
void func_8023981C();
s32 func_80296738();
void *func_802968C0();
void func_8022DDD0();
void func_8029FD28();
s32 func_8022DEA0();
void func_802601CC();
void func_8023DF7C();
void func_80246F50();
void func_802C074C();

#define F32(a) (*(f32 *)(a))
#define TOU32(expr, addr) ({ f32 t_ = (expr); u32 w_; if (!(F32(addr) <= t_)) { w_ = (s32)t_; } else { w_ = (s32)(t_ - F32(addr)); w_ |= 0x80000000; } w_; })

void func_8026BA68(s32 arg0) {
    Vec3 v18;
    Vec3 v28;
    Vec3 v38;
    Vec3 v48;
    Vec3 v58;
    Vec3 v68;
    Model model;
    f32 mtx[12];
    u32 color;

    switch (D_8002DBD0[arg0].unk4) {
    case 11:
        if (D_8007DB78.unk48[arg0] == 0 && D_8007DB78.unk38[arg0] == NULL) {
            D_8007DB78.unk38[arg0] = func_8029BF00(arg0);
        } else if (D_8007DB78.unk48[arg0] == 1 && D_8007DB78.unk40[arg0] == 0.0f) {
            Obj38 *p = D_8007DB78.unk38[arg0];
            if (p != NULL && p->unk73 == 0) {
                if (D_80030EA4[arg0] == 0) {
                    p->unk54 = 1.0f;
                } else {
                    p->unk54 = 200.0f;
                }
                p->unk73 = 1;
                D_80030EA4[arg0] = 0;
            }
        }
        break;
    case 30:
        if (D_8007DB78.unk48[arg0] != 1) {
            break;
        }
        if (func_80113AD0() % 10 >= 8) {
            f32 a;
            func_8011BA20(&v28, 0, 0xC);
            switch (arg0) {
            case 0:
                func_8023E724(D_80075518, D_80072BC8, &v28, &v38);
                break;
            case 1:
                func_8023E724(D_80075518, D_80072BCC, &v28, &v38);
                break;
            }
            v18.x = v18.z = 0.0f;
            v18.y = func_8022EC3C(0.5f) + 0.05f;
            a = func_8022EC3C(3.5f) + 5.0f;
            func_80299D50(0xD, &v38, &v18, a, func_8022EC3C(0.3f) + 0.05f, 3);
        }
        if (D_8005276C & 3) {
            break;
        }
        func_8011BA20(&v48, 0, 0xC);
        switch (arg0) {
        case 0:
            func_8023E724(D_80075518, D_80072BC8, &v48, &v58);
            break;
        case 1:
            func_8023E724(D_80075518, D_80072BCC, &v48, &v58);
            break;
        }
        func_8029FB2C(&v58, 2.0f, 300.0f, 0xFF, 0xFF, 0xFF);
        break;
    case 18:
        if (func_80268AF8(5) == 0) {
            break;
        }
        if (D_8007DB78.unk48[arg0] == 1) {
            func_8011BA20(&v68, 0, 0xC);
            if (D_80030F74 < 29) {
                switch (arg0) {
                case 0:
                    v28 = D_80030F78;
                    func_8023E724(D_80075518, 9, &v28, &v38);
                    v28 = D_80030F78;
                    v28.z -= 30.0f;
                    func_8023E724(D_80075518, 9, &v28, &v48);
                    break;
                case 1:
                    v28 = D_80030F84;
                    func_8023E724(D_80075518, 0xD, &v28, &v38);
                    v28 = D_80030F84;
                    v28.z -= 30.0f;
                    func_8023E724(D_80075518, 0xD, &v28, &v48);
                    break;
                }
                D_80075B48[0][D_80030F74].p = v38;
                D_80075B48[0][D_80030F74].w = 25.0f;
                D_80075B48[1][D_80030F74].p = v48;
                D_80075B48[1][D_80030F74].w = 25.0f;
                D_80030F74++;
            }
        }
        func_8026D250();
        break;
    case 10: {
        s32 r = 0;
        if (D_8007DB78.unk48[arg0] == 1) {
            r = func_80268E6C(5, -6);
        }
        if (r == -6 || D_8007DB78.unk9 == 1) {
            if (D_80075500[arg0] == 0) {
                D_80075500[arg0] = func_80109918(D_8007558C, 0x7F, D_216C56);
            }
            func_8026B858(arg0);
            if (D_8007DB78.unk48[arg0] == 1) {
                func_8029FB2C(D_8007558C, 2.0f, D_8007DB78.e[arg0].f6C * 300.0f, (u32)(D_8007DB78.e[arg0].f6C * 250.0f) & 0xFF,
                              (u32)(D_8007DB78.e[arg0].f6C * 143.0f) & 0xFF, 0);
                {
                f32 f;
                if (D_8007DB78.e[arg0].f6C < 1.0f) {
                    D_8007DB78.e[arg0].f6C += D_8007DB78.unk14 * 0.0065f;
                    if (1.0f < D_8007DB78.e[arg0].f6C) {
                        D_8007DB78.e[arg0].f6C = 1.0f;
                    }
                } else {
                    D_8007DB78.e[arg0].f6C = 1.0f;
                }
                }
            } else {
                D_8007DB78.e[arg0].f6C -= D_8007DB78.e[arg0].f6C * 0.15f;
            }
            if (0.0f < D_8007DB78.e[arg0].f78) {
                D_8007DB78.e[arg0].f78 -= D_8007DB78.e[arg0].f78 * 0.05f;
            } else {
                D_8007DB78.e[arg0].f78 = 0.0f;
            }
            D_8007DB78.e[arg0].f70 += D_8007DB78.e[arg0].f6C * (D_8007DB78.unk14 * 0.5f);
        } else {
            if (D_80075500[arg0] != 0) {
                func_80109A1C(D_80075500[arg0]);
                D_80075500[arg0] = 0;
            }
            D_8007DB78.e[arg0].f6C -= D_8007DB78.e[arg0].f6C * 0.25f;
            func_8026B858(arg0);
        }
        break;
    }
    case 2:
        if (D_8007DB78.unk48[arg0] == 1) {
            u32 i;
            switch (arg0) {
            case 0:
                func_8023E724(D_80075518, D_80072BC8, D_80030F90, &v28);
                break;
            case 1:
                func_8023E724(D_80075518, D_80072BCC, D_80030F9C, &v28);
                break;
            }
            for (i = 0; (f32)i < D_8007DB78.e[arg0].f6C * 0.125f; i++) {
                f32 a;
                v18.x = v18.z = 0.0f;
                v18.y = func_8022EC3C(0.5f) + 0.05f;
                a = D_8007DB78.e[arg0].f6C * 0.041666668f + func_8022EC3C(0.2f);
                func_80299D50(0x2C, &v28, &v18, a, func_8022EC3C(0.5f) + 0.08f, 1);
            }
            if (D_8007DB78.e[arg0].f6C < 48.0f) {
                D_8007DB78.e[arg0].f6C += D_8007DB78.unk14 * 0.15f;
            } else {
                D_8007DB78.e[arg0].f6C = 48.0f;
            }
        } else {
            D_8007DB78.e[arg0].f6C -= D_8007DB78.unk14 * 0.5f;
            if (D_8007DB78.e[arg0].f6C < 0.0f) {
                D_8007DB78.e[arg0].f6C = 0.0f;
            }
        }
        break;
    case 29:
        if (D_8007DB78.unk48[arg0] == 1) {
            D_8007DB78.unk20 = 1;
            D_8007DB78.unk23 = 1;
            func_8026413C(2);
            D_8007DB78.e[arg0].f74 = 0.0f;
            D_8007DB78.e[arg0].f78 = 0.0f;
            func_8026B618(arg0, 2);
            D_80075580 = 0;
            D_800755F8 = 0;
            func_802A6548(D_8005EA2C + 0x60, 8);
            D_80031211 = 1;
            break;
        }
        if (D_8007DB78.unk48[arg0] != 2) {
            break;
        }
        func_8011BA20(mtx, 0, 0x30);
        {
            u32 c = D_8007DB78.e[arg0].f6C;
            color = c;
        }
        if (D_8007DB78.e[arg0].f78 < 2.0f) {
            model.pos = *(Vec3 *)D_8005EA2C;
            model.rx = 90.0f - ((Cam *)D_8005EA2C)->r[0];
            model.ry = -((Cam *)D_8005EA2C)->r[1];
            model.rz = -((Cam *)D_8005EA2C)->r[2];
            model.scale = 1.0f;
            model.unk68 = 0;
            model.unk6C = 0;
            model.unk70 = 0xFF;
            mtx[0] = 1.0f;
            mtx[4] = 1.0f;
            mtx[8] = 1.0f;
            model.unk80 = func_80296738(0x13);
            model.unk64 = func_802968C0(0xA, 0);
            func_8026CF68(&model, (f32)D_8005276C, ((u8 *)&color)[3]);
            func_8026CB44(&model, 0);
            func_802397D0(D_8005EA2C + 0x3C);
            func_8023B094(&model);
            func_802398C8(model.mtx, mtx, model.mtx);
            func_802398C8(D_8005EA2C + 0x3C, model.mtx, D_8005EA2C + 0x3C);
            func_802383C0(&model);
            D_8002C1B0 = model.unk80;
            func_802244AC(&model, 1);
            func_8023981C(D_8005EA2C + 0x3C);
            mtx[0] = 1.4f;
            mtx[4] = 1.4f;
            mtx[8] = 1.4f;
            func_8026CF68(&model, (f32)D_8005276C + 100.0f, ((u8 *)&color)[3]);
            func_8026CB44(&model, 0);
            func_802397D0(D_8005EA2C + 0x3C);
            func_8023B094(&model);
            func_802398C8(model.mtx, mtx, model.mtx);
            func_802398C8(D_8005EA2C + 0x3C, model.mtx, D_8005EA2C + 0x3C);
            func_802383C0(&model);
            D_8002C1B0 = model.unk80;
            func_802244AC(&model, 1);
            func_8023981C(D_8005EA2C + 0x3C);
            mtx[0] = 1.2f;
            mtx[4] = 1.2f;
            mtx[8] = 1.2f;
            func_8026CF68(&model, (f32)D_8005276C + 100.0f, ((u8 *)&color)[3]);
            model.unk80 = func_80296738(7);
            func_8026CB44(&model, 2);
            func_802397D0(D_8005EA2C + 0x3C);
            func_8023B094(&model);
            func_802398C8(model.mtx, mtx, model.mtx);
            func_802398C8(D_8005EA2C + 0x3C, model.mtx, D_8005EA2C + 0x3C);
            func_802383C0(&model);
            D_8002C1B0 = model.unk80;
            func_802244AC(&model, 1);
            func_8023981C(D_8005EA2C + 0x3C);
            if (D_8007DB78.e[arg0].f6C < 255.0f) {
                D_8007DB78.e[arg0].f6C += 0.8f;
            } else {
                D_8007DB78.e[arg0].f6C = 255.0f;
            }
            if (D_8007DB78.e[arg0].f70 < 255.0f) {
                D_8007DB78.e[arg0].f70 += 0.15f;
            } else {
                D_8007DB78.e[arg0].f70 = 255.0f;
            }
        }
        D_8007DB78.e[arg0].f74 += D_8007DB78.unk14 * 0.5f;
        if (200.0f < D_8007DB78.e[arg0].f74 && D_8007DB78.e[arg0].f78 == 0.0f) {
            func_8022DDD0(4, 0x32, 0, 0, 0);
            D_8007DB78.e[arg0].f78 = 1.0f;
            func_8029FD28();
        }
        if (D_8007DB78.e[arg0].f78 == 1.0f) {
            if (!(func_8022DEA0() & 0xFF)) {
                func_802601CC();
                if (D_8005E9CC == -1) {
                    func_8022DDD0(5, 0x32, 0, 0, 0);
                    D_8007DB78.unk23 = 0;
                    D_8007DB78.unk20 = 0;
                    func_8023DF7C(D_80075568, D_80075518, 1, 0xA, 0, 2);
                    func_80246F50(-1, 1);
                    func_802C074C(-1, 1, 0);
                    D_80031211 = 0;
                    D_80030C74 = 5;
                } else {
                    D_80031211 = 1;
                    D_8007DB78.unk23 = 1;
                }
            }
        }
        func_8026B618(arg0, 2);
        break;
    }
    if (!(D_8007DB78.unk2C[arg0] & 1)) {
        D_8007DB78.unk40[arg0] += D_8007DB78.unk14;
    }
}
