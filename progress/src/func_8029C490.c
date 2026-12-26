f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *func_80296BC0(f32 *, f32 *, void *);
extern u32 D_80036D78;

typedef struct { unsigned char pad_0[76]; f32 field_4C; f32 field_50; f32 field_54; f32 field_58; } __repair_record_temp_v0;
typedef struct { s32 w[3]; } vec3w;

s32 func_8029C490(void *arg0) {
    f32 sp10[3];
    vec3w sp20;
    f32 a;
    f32 b;
    f32 t;
    u32 i;
    __repair_record_temp_v0 *rec;

    a = *(f32 *)0x215C18;
    b = *(f32 *)0x215C1C;
    i = 0;
    do {
        sp10[0] = randomFloatRange(a);
        sp10[1] = randomFloatRange(*(f32 *)0x215C20) + a;
        sp10[2] = randomFloatRange(a);
        sp20 = *(vec3w *)arg0;
        ((f32 *)sp20.w)[0] += randomFloatRange(b);
        ((f32 *)sp20.w)[1] += randomFloatRange(b);
        ((f32 *)sp20.w)[2] += randomFloatRange(b);
        rec = func_80296BC0((f32 *)sp20.w, sp10, &D_80036D78);
        if (rec != NULL) {
            rec->field_4C = randomFloatUpTo(a) + *(f32 *)0x215C24;
            t = randomFloatUpTo(*(f32 *)0x215C28) + *(f32 *)0x215C2C;
            rec->field_58 = *(f32 *)0x215C30;
            rec->field_54 = t;
            rec->field_50 = t;
        }
        i++;
    } while (i < 0x20U);
    return 0;
}
