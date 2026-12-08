typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    u8 pad00[0x18];
    Vec3 f18;
    Vec3 f24;
    f32 f30;
    u8 pad34[0x30];
    s32 f64[3];
    u8 f70;
    u8 pad71[0xF];
    s32 f80;
    u8 pad84[0xC];
} Big;
typedef struct {
    Vec3 pos;
    f32 fC;
    u8 pad10[0x14];
    Vec3 rot;
    u8 pad30[0x1C];
    f32 f4C;
    u8 pad50[8];
    f32 f58;
    f32 f5C;
    u8 pad60[0x13];
    s8 f73;
} Obj;
u32 func_80113AD0(void);
f32 func_80236880(void *, void *);
void func_8025DCDC(s32, s32, s32, s32);
void func_8025DD7C(void *, s32, s32, s32);
void func_80267F78(f32, void *, s32, s32);
s32 func_80296698(s32);
s32 func_80296738(s32);
s32 func_802968C0(s32, s32);
void func_802A1FCC(f32, void *, s32, s32);
extern s32 D_2158DC[];
extern void *D_8005EA2C;
extern char D_80075518[];
extern f32 D_80075568[];
extern f32 D_8007DB88[];

void func_8029EBBC(Obj *arg0) {
    Vec3 d;
    Vec3 v;
    Big b;
    f32 lim;
    f32 dist;
    u32 n;
    s32 cnt;
    s32 *tbl;

    if (arg0->f73 == 0) {
        arg0->rot.y = func_80236880(arg0, D_8005EA2C);
        cnt = func_80296698(0x1D) - 1;
        arg0->f58 += arg0->f5C * D_8007DB88[1];
        if (cnt != 0 && (f32)cnt < arg0->f58) {
            arg0->f58 = (s32)arg0->f58 % cnt;
        }
        if (arg0->fC <= 0.0f) {
            d.x = arg0->pos.x - D_80075568[9];
            d.y = (arg0->pos.y - D_80075568[10]) + *(f32 *)0x215DBC;
            d.z = arg0->pos.z - D_80075568[11];
            dist = d.x * d.x + d.y * d.y + d.z * d.z;
            if (arg0->f4C == *(f32 *)0x215DC0) {
                v = arg0->pos;
                v.y += *(f32 *)0x215DC4;
                lim = *(f32 *)0x215DC8;
                n = 0x65;
            } else {
                lim = *(f32 *)0x215DCC;
                n = 5;
                v = arg0->pos;
            }
            if (*(f32 *)0x215DD0 <= arg0->f4C && dist < lim) {
                {
                    s32 t = n * 100;
                    f64 f = t;
                    if (t < 0) {
                        f += *(f64 *)0x215DD8;
                    }
                    func_80267F78(f, arg0, 3, 0x16);
                }
                tbl = D_2158DC;
                func_802A1FCC(*(f32 *)0x215DE0, D_80075518, tbl[(s32)func_80113AD0() % 4], 0);
                arg0->fC = *(f32 *)0x215DE4;
            }
        } else {
            arg0->fC -= D_8007DB88[1];
        }
    }
    b.f80 = func_80296738(0x1D) + (s32)arg0->f58 * 0x10;
    if (b.f80 != 0) {
        b.f24 = arg0->pos;
        b.f18 = arg0->rot;
        b.f64[0] = func_802968C0(0xB, 0);
        b.f64[2] = 0;
        b.f64[1] = 0;
        b.f70 = 0xFF;
        b.f30 = arg0->f4C;
        func_8025DCDC(0xFF, 0xFF, 0xFF, 0xFF);
        func_8025DD7C(&b, 4, 6, 0);
    }
}
