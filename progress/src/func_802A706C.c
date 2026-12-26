typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x12]; u16 m12; } M64;
typedef struct {
    u8 pad0[0x24];
    Vec3f pos;
    u8 pad30[0x34];
    M64 *m64;
    u8 pad68[4];
    void *m6C;
} Arg1;
typedef struct {
    u8 pad0[8];
    void *m8;
    u8 pad0C[0x18];
    s32 m24;
    u8 pad28[8];
    f32 m30;
    u8 pad34[0x10];
    s32 m44;
    u8 pad48[0x0C];
    Vec3f pos;
    u8 pad60[0x0C];
    f32 m6C;
    f32 m70;
    f32 m74;
} Ply;
typedef struct {
    u8 pad0[8];
    void *m8;
    u8 pad0C[0x10];
    void (*m1C)(Ply *, s32, s32);
} S4;
typedef struct {
    u8 pad0[8];
    s32 m8;
    u8 pad0C[0x44];
} Ent50;
typedef struct {
    u8 pad0[0x40];
    u8 m40;
    u8 pad41[3];
    s32 m44;
    u8 pad48[0xC4];
    void *m10C;
} S2;
typedef struct {
    u8 pad0[0x3E];
    s16 m3E;
    s32 m40;
} S22;
typedef struct {
    u8 pad0[0x24];
    Vec3f pos;
    u8 pad30[0x10];
} Ent40;
typedef struct {
    u8 used;
    u8 pad1[0xB];
    Vec3f pos;
    s32 arg;
    s32 m1C;
    s32 pad20;
} Ent;
extern u32 D_80036E08;
extern S2 *gPlayerActor;
extern Ent D_8007BBD0[];
extern void *D_8007BD38;
extern s32 D_8007BD3C;
extern Vec3f D_8007BD50;
extern Ply *D_8007BD6C;
extern f32 effectAmountRate;
s32 func_80241504(Vec3f *, Vec3f *, s32, Vec3f *, f32);

void func_802A706C(s32 arg0, Arg1 *arg1)
{
    Ply *pl;
    S2 *s2;
    S4 *s4;
    S22 *s22;
    Vec3f tmp;
    Vec3f start;
    Vec3f end;
    f32 fs0;
    s32 i;
    Ent40 *e;

    pl = D_8007BD6C;
    s2 = arg1->m6C;
    s4 = pl->m8;
    if (pl->m30 == 0.0f) {
        return;
    }
    end = pl->pos;
    start = end;
    end.x = end.x + pl->m6C * effectAmountRate;
    end.y = end.y + pl->m70 * effectAmountRate;
    end.z = end.z + pl->m74 * effectAmountRate;
    gPlayerActor = s2;
    if (end.x == start.x && end.x == start.y && end.z == start.z) {
        end.y = end.y + *(f32 *)0x2162F8;
    }
    if (!(gPlayerActor->m44 & 0x08000000)) {
        return;
    }
    if (func_80241504(&start, &end, ((Ent50 *)s4->m8)[pl->m44].m8, arg1, (f32)arg1->m64->m12) == 0) {
        return;
    }
    s22 = s2->m10C;
    if (s22 == NULL) {
        D_8007BD50 = arg1->pos;
        D_8007BD38 = NULL;
        if (s4->m1C != NULL) {
            s4->m1C(pl, 1, arg0);
        }
        return;
    }
    D_8007BD38 = s22;
    fs0 = *(f32 *)0x2162FC;
    if (gPlayerActor->m40 == 0x38) {
        fs0 = *(f32 *)0x216300;
    }
    e = (Ent40 *)s22->m40;
    if (s22->m3E <= 0) {
        return;
    }
    i = 0;
    do {
        tmp.x = e->pos.x;
        tmp.y = e->pos.y;
        tmp.z = e->pos.z;
        if (func_80241504(&start, &end, pl->m24, &tmp, fs0) != 0) {
            D_8007BD50 = tmp;
            D_8007BD3C = i & 0xFFFF;
            if (D_80036E08 < 10) {
                D_8007BBD0[D_80036E08].used = 2;
                D_8007BBD0[D_80036E08].pos = tmp;
                D_8007BBD0[D_80036E08].m1C = i & 0xFFFF;
                D_8007BBD0[D_80036E08].arg = arg0;
                D_80036E08 = D_80036E08 + 1;
            }
            return;
        }
        i++;
        e++;
    } while ((i & 0xFFFF) < s22->m3E);
}

