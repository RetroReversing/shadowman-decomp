typedef struct { f32 x, y, z; } Vec3_9DBC;
Vec3_9DBC *func_801043F8();
s32 func_80104E4C();
void func_80109870();
void func_80109918();
s32 func_80113AD0();
s32 func_8023646C();
s16 func_8023648C();
s32 func_802364D0();
extern u32 D_8005EA0C;
extern s32 D_8004DF44;
extern s32 D_8005E9FC;

void func_80109DBC(void) {
    s16 n;
    Vec3_9DBC *p;
    u8 saved;
    u8 count;
    u8 r;
    s16 a;
    u8 b;
    u32 *g;

    if (D_8004DF44 != -1) {
        func_80104E4C(D_8005E9FC, D_8004DF44, 0);
        n = func_802364D0(D_8005E9FC);
        func_802364D0(D_8005E9FC);
        g = &D_8005EA0C;
        saved = ((u8 *)g)[3];
        p = func_801043F8(n * 12, 2, 0);
        while (--n != -1) {
            D_8005EA0C = func_8023646C(D_8005E9FC);
            p->x = func_802364D0(D_8005E9FC);
            p->y = func_802364D0(D_8005E9FC);
            p->z = func_802364D0(D_8005E9FC);
            switch (func_8023646C(D_8005E9FC)) {
            case 0:
                func_80109918(p, 0x7F, func_8023648C(D_8005E9FC));
                break;
            case 1:
                count = func_8023646C(D_8005E9FC);
                a = func_8023648C(D_8005E9FC);
                b = func_8023646C(D_8005E9FC);
                r = (u32)func_80113AD0() % count;
                while (--count != 0xFF) {
                    if (count == r) {
                        func_80109870(p, func_8023648C(D_8005E9FC), a, b);
                    } else {
                        func_8023648C(D_8005E9FC);
                    }
                }
                break;
            }
            p++;
        }
        D_8005EA0C = saved;
    }
}
