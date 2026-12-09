void func_8025DAB8(f32 *, f32 (*)[3]);
void func_8025DCDC(s32, s32, s32, s32);
void func_8025DD7C(void *, s32, s32, s32);
s32 func_80296738(s32);
s32 func_802968C0(s32, s32);
s32 func_802A5D00(void *, f32 (*)[3]);
f32 func_802A65D0(void *, f32, f32);
extern s32 D_8002C874;
extern s32 D_8002C884;
typedef struct { f32 x, y, z; } F32x3;
typedef struct {
    u8 pad0[0x2C];
    f32 f2C;
    f32 f30;
    u8 pad34[0x1D];
    s8 b51;
    u8 pad52[2];
    F32x3 v54;
    u8 pad60[0x0C];
    F32x3 v6C;
    u8 pad78[0x0C];
    F32x3 v84;
    F32x3 v90;
} Arg;
typedef struct {
    u8 sp10[0x18];
    F32x3 sp28;
    F32x3 sp34;
    f32 sp40;
    f32 sp44[3][4];
    s32 sp74;
    s32 sp78;
    s32 sp7C;
    u8 sp80;
    u8 pad81[0x0F];
    s32 sp90;
    u8 pad94[0x0C];
    F32x3 spA0;
    u8 padAC[0x04];
    F32x3 spB0;
    u8 padBC[0x04];
} Frame;
void func_802B471C(void *arg0)
{
    Arg *a = (Arg *) arg0;
    Frame f;
    u32 var_s2;
    u32 step;
    f32 temp_f0;
    f32 temp_f7;
    f32 k;
f32 __repair_phase_k;
    if (a->b51 == 0) {
        f.sp34 = a->v54;
        f.sp28 = a->v84;
        f.sp74 = func_802968C0(0x24, 0);
        f.sp7C = 0;
        f.sp78 = 0;
        f.sp80 = 0xFF;
        f.sp90 = func_80296738(D_8002C884);
        f.sp40 = func_802A65D0(a, 1.0f, 0.95f);
        func_802A5D00(&a->v6C, f.sp44);
        if (f.sp90 != 0) {
            func_8025DD7C(f.sp10, 2, 6, -1);
            f.spA0.x = a->v54.x - (2.0f * a->v6C.x);
            f.spA0.y = a->v54.y - (2.0f * a->v6C.y);
            f.spA0.z = a->v54.z - (2.0f * a->v6C.z);
            f.spB0.x = a->v84.x - (2.0f * a->v90.x);
            var_s2 = f.sp80;
            f.spB0.y = a->v84.y - (2.0f * a->v90.y);
            step = var_s2 / 5;
            f.spB0.z = a->v84.z - (2.0f * a->v90.z);
            {
                u8 __repair_i;
                for (__repair_i = 0; __repair_i < 3; __repair_i++) {
                    { long long phantom_wide = var_s2; }
                    f.spA0.x = f.spA0.x - (2.0f * a->v6C.x);
                    f.spA0.y = f.spA0.y - (2.0f * a->v6C.y);
                    f.spA0.z = f.spA0.z - (2.0f * a->v6C.z);
                    f.spB0.x = f.spB0.x - (2.0f * a->v90.x);
                    f.spB0.y = f.spB0.y - (2.0f * a->v90.y);
                    var_s2 = var_s2 - step;
                    f.spB0.z = f.spB0.z - (2.0f * a->v90.z);
                    f.sp34 = f.spA0;
                    f.sp28 = f.spB0;
                    f.sp80 = var_s2;
                    func_8025DD7C(f.sp10, 2, 6, -1);
                }
            }
        }
    } else {
        temp_f0 = (a->f30 / a->f2C) * *(f32 *)0x216A84;
        temp_f7 = *(f32 *)0x216A88;
        if (!(temp_f7 <= temp_f0)) {
            var_s2 = (s32) temp_f0;
        } else {
            var_s2 = ((s32) (temp_f0 - temp_f7)) | 0x80000000;
        }
        var_s2 = var_s2 & 0xFF;
        if (var_s2 != 0) {
            f.sp34 = a->v54;
            f.sp28 = a->v84;
            f.sp74 = func_802968C0(0x23, 0);
            f.sp7C = 0;
            f.sp78 = 0;
            f.sp80 = 0xFF;
            f.sp90 = func_80296738(D_8002C874);
            k = *(f32 *)0x216A8C;
            f.sp40 = k - ((a->f30 / a->f2C) * k);
            func_8025DAB8(&f.sp28.x, f.sp44);
            func_8025DCDC(var_s2, var_s2, var_s2, var_s2);
            func_8025DD7C(f.sp10, 6, 0x46, -1);
            
            f.sp28.x = f.sp28.x + (*(f32 *)0x216A90);
            f.sp28.y = f.sp28.y + (*(f32 *)0x216A90);
            f.sp28.z = f.sp28.z + (*(f32 *)0x216A90);
            func_8025DAB8(&f.sp28.x, f.sp44);
            func_8025DD7C(f.sp10, 6, 0x46, -1);
        }
    }
}
