typedef struct { f32 x, y, z; } Vec3_9DBC;
Vec3_9DBC *func_801043F8();
s32 func_80104E4C();
void func_80109870();
void queuePointEffect();
u32 randomInt(void);
s32 readStreamU8();
s16 readStreamS16();
s32 readStreamU32();
extern u32 D_8005EA0C;
extern s32 D_8004DF44;
extern s32 entityStream;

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
        func_80104E4C(entityStream, D_8004DF44, 0);
        n = readStreamU32(entityStream);
        readStreamU32(entityStream);
        g = &D_8005EA0C;
        saved = ((u8 *)g)[3];
        p = func_801043F8(n * 12, 2, 0);
        while (--n != -1) {
            D_8005EA0C = readStreamU8(entityStream);
            p->x = readStreamU32(entityStream);
            p->y = readStreamU32(entityStream);
            p->z = readStreamU32(entityStream);
            switch (readStreamU8(entityStream)) {
            case 0:
                queuePointEffect(p, 0x7F, readStreamS16(entityStream));
                break;
            case 1:
                count = readStreamU8(entityStream);
                a = readStreamS16(entityStream);
                b = readStreamU8(entityStream);
                r = (s32)randomInt() % count;
                while (--count != 0xFF) {
                    if (count == r) {
                        func_80109870(p, readStreamS16(entityStream), a, b);
                    } else {
                        readStreamS16(entityStream);
                    }
                }
                break;
            }
            p++;
        }
        D_8005EA0C = saved;
    }
}


