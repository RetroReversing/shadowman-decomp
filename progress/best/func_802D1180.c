extern u32 D_800458E0;
extern s32 D_8005E9FC;
s32 func_802364D0(s32);
s16 func_8023648C(s32);
s32 func_8023646C(s32);
f32 func_80236544(s32);
s32 func_80233D40(s32);
typedef struct { f32 x, y, z; } V3;
typedef struct E {
    s16 type; s16 cnt; f32 a, b, c; f32 d, e, f; s32 g; f32 h, i, j;
    s32 pad[3]; V3 *vp; f32 k, l; s16 m, n; u8 *str; f32 o, p; s16 q, r, s; s16 pad2;
} E;
typedef struct { f32 f; s32 p; } VE;

void func_802D1180(E *arg0, s32 arg2, s32 arg3) {
    E *p;
    u32 i, n, k;
    u32 off;
    u16 u;
    s16 cnt;
    n = func_8023648C(D_8005E9FC);
    func_8023648C(D_8005E9FC);
    func_802364D0(D_8005E9FC);
    off = 0;
    for (i = 0; i < D_800458E0; i++) arg0[i].type = -1;
    if (n == 0) return;
    for (i = 0, p = arg0; i < (u32)(s16)n; i++, p++) {
        p->type = func_8023646C(D_8005E9FC) & 0xFF;
        p->s = func_8023646C(D_8005E9FC) & 0xFF;
        p->m = func_8023648C(D_8005E9FC);
        p->n = func_8023648C(D_8005E9FC);
        p->a = func_80236544(D_8005E9FC);
        p->b = func_80236544(D_8005E9FC);
        p->c = func_80236544(D_8005E9FC);
        p->h = p->a; p->i = p->b; p->j = p->c;
        p->d = func_8023648C(D_8005E9FC);
        p->e = func_80236544(D_8005E9FC);
        p->f = func_8023648C(D_8005E9FC) * 0.5f;
        p->o = func_8023648C(D_8005E9FC) * 0.5f;
        p->p = func_8023648C(D_8005E9FC) * 0.5f;
        p->q = func_8023648C(D_8005E9FC);
        p->r = func_8023648C(D_8005E9FC);
        p->k = func_8023648C(D_8005E9FC) * 0.5f;
        p->l = func_8023648C(D_8005E9FC) * 0.5f;
        p->g = func_80233D40(D_8005E9FC);
        if (p->type < 6 && p->type >= 2) {
            cnt = func_8023648C(D_8005E9FC);
            p->vp = (V3 *)(arg2 + (u16)off);
            off += cnt * 8;
            p->cnt = cnt;
            while (off & 3) off++;
            for (k = 0; k < (u32)cnt; k++) {
                ((VE *)p->vp)[k].p = arg3 + (func_8023648C(D_8005E9FC) << 3);
                ((VE *)p->vp)[k].f = func_8023648C(D_8005E9FC) * 0.5f;
            }
        }
        if (p->type == 5) {
            u8 c = func_8023646C(D_8005E9FC);
            p->str = (u8 *)(arg2 + (u16)off);
            off += c + 1;
            while (off & 3) off++;
            for (k = 0; k < c; k++) p->str[k] = func_8023646C(D_8005E9FC);
            p->str[c] = 0;
        }
    }
}
