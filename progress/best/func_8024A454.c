extern void func_80109318(s32, void *, s32);
extern f32 func_80113BE0(f32);
typedef struct { s32 a; f32 b; } S8002DC50_A454;
extern S8002DC50_A454 D_8002DC50;
extern s32 D_80052768;
typedef struct { s32 init; f32 x; f32 y; f32 z; s32 dir; } State8024A454;
typedef struct { u8 pad0[0x18]; f32 x; f32 y; f32 z; u8 pos[0x48]; State8024A454 *state; u8 pad70[0xA]; s16 phase; } Obj8024A454;
void func_8024A454(u8 *arg0) {
    Obj8024A454 *obj = *(Obj8024A454 **)(arg0 + 8);
    State8024A454 *st = obj->state;
    s32 d = 450;
    f32 y;
    if (st->init == 0) {
        st->x = obj->x;
        st->y = obj->y;
        st->z = obj->z;
        st->init = 1;
    }
    if (obj->phase == 0) {
        y = st->y + func_80113BE0((f32)(s32)((u32)D_80052768 % (u32)d) / (f32)d * *(f32 *)0x202E10) * D_8002DC50.b;
    } else {
        y = st->y + func_80113BE0((f32)(s32)((u32)(D_80052768 + obj->phase) % (u32)d) / (f32)d * *(f32 *)0x202E14) * (f32)obj->phase;
    }
    if (obj->y < y) {
        if (st->dir == -1) func_80109318(0x18E, obj->pos, 0);
        st->dir = 1;
    } else {
        if (st->dir == 1) func_80109318(0x18E, obj->pos, 0);
        st->dir = -1;
    }
    obj->y = y;
}
