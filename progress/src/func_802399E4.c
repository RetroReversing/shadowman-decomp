extern f32 cosRadians(f32);
extern f32 sinRadians(f32);
extern f32 D_8002D360[];

void func_802399E4(f32 arg0) {
    f32 a;
    f32 s;
    f32 c;

    a = arg0 * *(f32 *)0x202494;
    s = sinRadians(a);
    c = cosRadians(a);
    D_8002D360[4] = c;
    D_8002D360[5] = -s;
    D_8002D360[7] = s;
    D_8002D360[8] = c;
}
