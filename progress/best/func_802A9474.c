struct W3 { s32 a, b, c; };
extern s32 D_8002C794;
s32 func_80296738(s32 arg0);
s32 func_802968C0(s32 arg0, f32 arg1);
f32 func_802A65D0(void *arg0, f32 arg1, f32 arg2);
s32 func_802A5D00(void *arg0, void *arg1);
void func_8025DCDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8025DD7C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

typedef struct {
    u8 pad0[0x18];
    f32 x, y, z;
    struct W3 pos;
    f32 scale;
    u8 matrix[0x30];
    s32 id, flags1, flags2;
    u8 alpha;
    u8 pad71[0xF];
    s32 image;
    u8 pad84[0xC];
} Fx802A9474;

void func_802A9474(void *arg0) {
    Fx802A9474 fx;
    f32 temp_fv0;
    s32 temp_v0;
    u8 var_s1;
    u32 temp_t;

    temp_fv0 = (*(f32 *)((u8 *)arg0 + 0x30) / *(f32 *)((u8 *)arg0 + 0x2C)) * *(f32 *)0x216408;
    if (!(*(f32 *)0x21640C <= temp_fv0))
        temp_t = (s32)temp_fv0;
    else
        temp_t = (s32)(temp_fv0 - *(f32 *)0x21640C) | 0x80000000;
    var_s1 = temp_t;
    if (var_s1 != 0) {
        temp_v0 = func_80296738(D_8002C794);
        fx.image = temp_v0;
        if (temp_v0 != 0) {
            fx.image = (temp_v0 + ((s32)*(f32 *)((u8 *)arg0 + 0x60) * 0x10));
            fx.pos = *(struct W3 *)((u8 *)arg0 + 0x54);
            fx.id = func_802968C0(0x15, 0);
            fx.z = 0.0f;
            fx.x = 0.0f;
            fx.flags2 = 0;
            fx.flags1 = 0;
            fx.alpha = 0xFF;
            fx.y = *(f32 *)0x216410;
            fx.scale = func_802A65D0(arg0, 1.0f, 0.95f);
            func_802A5D00((u8 *)arg0 + 0x6C, fx.matrix);
            func_8025DCDC(var_s1, var_s1, var_s1, var_s1);
            func_8025DD7C(&fx, 6, 0x46, -1);
        }
    }
}
