typedef struct {
    u8 pad_00[0xC];
    f32 vx, vy, vz;
    f32 rx, ry, rz;
    f32 px, py, pz;
    u8 pad_30[0x4A];
    s16 unk_7A;
    u8 pad_7C[2];
    u16 unk_7E;
} Obj;
typedef struct { u8 pad_00[8]; Obj *unk_08; } Arg;

extern u32 D_8002DC88;
extern f32 D_8002DC7C;
extern f32 D_8002DC80;
extern f32 D_8002DC84;
extern void *jtbl_203168[];
void func_80109318(s32, void *, s32);
void func_8026E4CC(Obj *, s32);

void func_8024FDB0(Arg *arg0) {
    static void *cases[] = { &&case_a, &&case_b, &&case_c, &&end };
    Obj *obj = arg0->unk_08;

    if (obj->unk_7A != 0) {
        D_8002DC88 = 1;
    }
    if (D_8002DC88 >= 5) {
        goto end;
    }
    goto *jtbl_203168[D_8002DC88];
case_a:
    {
        f32 x = *(f32 *)0x20317C;
        f32 y = *(f32 *)0x203180;
        f32 z = *(f32 *)0x203184;

        obj->vx = x;
        obj->vy = y;
        obj->vz = z;
        if (obj->unk_7A == 0) {
            func_80109318(-1, &obj->px, 0);
            func_8026E4CC(obj, 1);
        }
        obj->unk_7A = 0;
        D_8002DC88++;
        obj->unk_7E &= 0xFFFE;
    }
    goto end;
case_b:
    {
        f32 ax, ay, az;
        f32 bx, by, bz;

        f32 dt;

        ax = obj->vx;
        dt = D_80074BC0;
        ax *= dt;
        ay = obj->vy;
        az = obj->vz;
        az *= dt;
        ay *= dt;
        bx = D_8002DC7C;
        by = D_8002DC80;
        bz = D_8002DC84;
        bx *= dt;
        by *= dt;
        bz *= dt;
        obj->vy -= dt;
        obj->px += ax;
        obj->py += ay;
        obj->pz += az;
        obj->rx += bx;
        obj->ry += by;
        obj->rz += bz;
        if (obj->py <= *(f32 *)0x203188) {
            obj->py = *(f32 *)0x203188;
            D_8002DC88++;
        }
    }
    goto end;
case_c:
    {
        f32 x = *(f32 *)0x20318C;
        f32 y = *(f32 *)0x203190;
        f32 z = *(f32 *)0x203194;

        obj->rx = 0.0f;
        obj->ry = 0.0f;
        obj->rz = 0.0f;
        D_8002DC88 = 1;
        obj->px = x;
        obj->py = y;
        obj->pz = z;
    }
end:
    ;
}
