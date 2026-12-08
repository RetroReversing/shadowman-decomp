typedef struct { f32 x, y, z; } Vec662B4;
typedef struct { u8 pad0[4]; u16 flags; u8 pad6[0x32]; } Entry662B4;
typedef struct { u8 pad0[4]; s16 index; u8 pad6[0x2A]; Entry662B4 *entries; } Model662B4;
typedef struct { u8 pad0[0x78]; s32 active; u8 pad7C[4]; Vec662B4 position; } Camera662B4;
typedef struct { u8 pad0[0x18]; Vec662B4 position; f32 rotation[3]; } Object662B4;
typedef struct { u8 pad0[4]; f32 matrix[3][3]; } Matrix662B4;

extern s32 func_80108B30(void);
extern s32 func_80109918(s32, s32, s16);
extern void func_80109DB4();
extern void func_8011BA20(void *, s32, s32);
extern void func_8022B114(s32, f32, f32, f32);
extern void func_8023B714(Vec662B4 *, f32 (*)[3], f32 *);
extern void func_8023E724(void *, s32, void *, void *);
extern f32 func_802401D0(void *, void *, f32);
extern void func_802645F0(s32, void *, void *);
extern void func_80265E80(f32 *, s32);
extern s32 func_80268AF8(s32);
extern void func_8026B618(s32, s8);
extern void func_8026B718(s32, s8);
extern s32 func_802A5EC4(Vec662B4 *, Vec662B4 *, void *, s32, s32, s32);
extern void func_802A6548(void *, s32);
extern char D_21798C[];
extern s32 D_800458F0;
extern Vec662B4 *D_8005EA2C;
extern Camera662B4 D_8006A510;
extern s32 D_8006A5B4;
extern s32 D_800752D0;
extern s32 D_80075508[];
extern Model662B4 D_80075518;
extern Object662B4 D_80075568;
extern char D_8007558C[];
extern Matrix662B4 D_80075598;
extern s32 D_800755F8;
extern Vec662B4 D_8007BB10;
extern s32 D_8007BDE8[];
extern u8 D_8007DB78[];

void func_802662B4(s32 arg0) {
    Vec662B4 dir;
    Vec662B4 pos;
    Vec662B4 vel;
    Vec662B4 first;
    Vec662B4 second;
    f32 matrix[4][3];
    Vec662B4 origin;
    f32 speed;
    s32 result;
    s32 *effect;

    func_8011BA20(&first, 0, sizeof(first));
    func_8011BA20(&second, 0, sizeof(second));
    switch (arg0) {
    case 0:
        dir = first;
        func_8023E724(&D_80075518, 9, &dir, &pos);
        break;
    case 1:
        dir = second;
        func_8023E724(&D_80075518, 13, &dir, &pos);
        break;
    }
    speed = *(f32 *)0x20DEE4;
    dir.x = 0.0f;
    dir.y = 0.0f;
    dir.z = speed;
    if (D_800752D0 != 0) {
        f32 x, y, z;
        pos = *D_8005EA2C;
        func_80265E80(&pos.x, arg0);
        x = D_8007BB10.x - pos.x;
        y = D_8007BB10.y - pos.y;
        z = D_8007BB10.z - pos.z;
        vel.x = x;
        vel.y = y;
        vel.z = z;
    } else if (D_8007BDE8[arg0] != 0) {
        f32 x, y, z;
        func_802645F0(arg0, &vel, &pos);
        x = vel.x * speed;
        y = vel.y * speed;
        z = vel.z * speed;
        vel.x = x;
        vel.y = y;
        vel.z = z;
    } else if (D_800755F8 == 0) {
        f32 (*m)[3];
        Vec662B4 *in = &dir;
        f32 y, z;
        do { m = D_80075598.matrix; } while (0);
        y = in->y;
        z = in->z;
        __repair_rows: { vel.x = y * m[0][1] + z * m[0][2]; }
if (0) goto __repair_rows;
        do { vel.y = y * m[1][1] + z * m[1][2]; } while (0);
        vel.z = y * m[2][1] + z * m[2][2];
    } else {
        f32 (*m)[3] = matrix;
        Vec662B4 *in = &dir;
        origin = D_80075568.position;
        origin.x -= *(f32 *)0x20DEE8;
        func_8023B714(&origin, m, D_80075568.rotation);
        vel.x = in->x * m[0][0] + in->y * m[0][1] + in->z * m[0][2];
        vel.y = in->x * m[1][0] + in->y * m[1][1] + in->z * m[1][2];
        vel.z = in->x * m[2][0] + in->y * m[2][1] + in->z * m[2][2];
    }
    if (!(D_80075518.entries[D_80075518.index].flags & 0x20)) {
        D_8006A5B4 = 3;
        if (D_800458F0 != 0) {
            func_802401D0(&D_80075568, &pos, 1.0f);
        } else {
            func_802401D0(D_8007558C, &pos, 1.0f);
        }
        if (D_8006A510.active != 0) {
            pos.x = D_8006A510.position.x;
            pos.y = D_8006A510.position.y;
            pos.z = D_8006A510.position.z;
        }
    }
    result = func_802A5EC4(&pos, &vel, D_21798C, 0, 0, 0);
    if (D_8007DB78[arg0 + 0x48] == 0) {
        func_802A6548(D_8007558C, 0x21);
    }
    if (result != 0) {
        effect = &D_80075508[arg0];
        do { if (*effect == 0) {
            *effect = func_80109918((s32)D_8007558C, 0x7F, *(s16 *)0x216C08);
        }
        func_8026B618(arg0, 1); } while (0);
        func_8026B718(arg0, -1);
        func_8022B114(3, 2.0f, 1.0f, 0.0f);
    }
    if (func_80268AF8(7) == 0 && func_80108B30() == 0) {
        func_80109DB4(1);
    }
}
