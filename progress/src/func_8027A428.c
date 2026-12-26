typedef struct { char pad[0x24]; f32 x; char pad2[4]; f32 z; } P;
typedef struct { char pad[4]; f32 x; f32 y; f32 z; char pad2[0x34-0x10]; } V;
typedef struct { char p0[0xC]; u16 *list; char p1[0x92-0x10]; u16 cur; char p2[0xA8-0x94]; s16 a8; char p3[0xB0-0xAA]; f32 bx, by, bz; char p4[4]; s32 c0; } S;
extern P effectAnchor;
extern V *D_80036944;
extern S *gPlayerActor;
extern u16 D_8007B0FC;
extern f32 fabsf(f32);

void func_8027A428(void) {
    s16 i;
    u16 *l;
    u16 best;
    f32 max = *(f32 *)0x214464;
    f32 d;
    V *v;
    V *row;

    l = gPlayerActor->list;
    best = *l++;
    i = 0;
    row = D_80036944;
    do {
        D_8007B0FC = *l;
        v = (V *)((s32)(s16)D_8007B0FC * sizeof(V) + (s32)row);
        d = fabsf(effectAnchor.x - v->x) + fabsf(effectAnchor.z - v->z);
        l++;
        if (max < d) {
            gPlayerActor->bx = v->x;
            max = d;
            gPlayerActor->by = v->y;
            best = D_8007B0FC;
            gPlayerActor->bz = v->z;
        }
        i++;
    } while (i < 2);
    if ((s16)best != gPlayerActor->cur) {
        gPlayerActor->c0 = 0;
        gPlayerActor->a8 = 0;
        gPlayerActor->cur = best;
    }
}
