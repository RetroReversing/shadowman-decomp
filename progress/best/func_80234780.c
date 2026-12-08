void *func_80233CD8(s32, s32);
void func_80234A0C(void *, void *, void *, void *);
void func_8023A154(f32, f32, f32, void *, void *);
extern s32 D_8002D2B4;
extern char D_8005E910[];
extern void *D_8005E9EC;
extern s32 D_8005EA14;
typedef struct { f32 x, y, z; } V780;
typedef struct { char pad0[0x24]; V780 pos; } O780;
typedef struct {
    V780 pos;
    char padC[0x24];
    V780 d;
    char pad3C[0x30];
    f32 mtx[9];
    char pad90[0x3C];
    f32 unkCC;
    f32 unkD0;
} S780;
extern S780 *D_8005EA2C;

void func_80234780(void) {
    V780 origin, a, b, c, d;
    O780 *obj;
    f32 s;
    f32 t;

    obj = func_80233CD8(D_8005EA14, D_8002D2B4);
    s = *(f32 *)0x202330;
    D_8005E9EC = obj;
    D_8005EA2C->d.x = D_8005EA2C->pos.x - obj->pos.x;
    D_8005E9EC = obj;
    D_8005EA2C->d.y = D_8005EA2C->pos.y - obj->pos.y;
    D_8005EA2C->d.z = D_8005EA2C->pos.z - obj->pos.z;
    t = D_8005EA2C->unkD0 / D_8005EA2C->unkCC;
    origin.x = D_8005EA2C->d.x;
    origin.y = D_8005EA2C->d.y;
    origin.z = D_8005EA2C->d.z;
    func_8023A154(s, t, s, &a, D_8005EA2C->mtx);
    a.x += D_8005EA2C->d.x;
    a.y += D_8005EA2C->d.y;
    a.z += D_8005EA2C->d.z;
    func_8023A154(s, -t, s, &b, D_8005EA2C->mtx);
    b.x += D_8005EA2C->d.x;
    b.y += D_8005EA2C->d.y;
    b.z += D_8005EA2C->d.z;
    func_8023A154(-s, -t, s, &c, D_8005EA2C->mtx);
    c.x += D_8005EA2C->d.x;
    c.y += D_8005EA2C->d.y;
    c.z += D_8005EA2C->d.z;
    func_8023A154(-s, t, s, &d, D_8005EA2C->mtx);
    d.x += D_8005EA2C->d.x;
    d.y += D_8005EA2C->d.y;
    d.z += D_8005EA2C->d.z;
    func_80234A0C(&origin, &a, &b, D_8005E910);
    func_80234A0C(&origin, &c, &d, D_8005E910 + 0x28);
    func_80234A0C(&origin, &d, &a, D_8005E910 + 0x50);
    func_80234A0C(&origin, &b, &c, D_8005E910 + 0x78);
}
