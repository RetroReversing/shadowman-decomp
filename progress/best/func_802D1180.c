extern u32 D_800458E0;
extern s32 D_8005E9FC;
s32 func_802364D0(s32);
s16 func_8023648C(s32);
s32 func_8023646C(s32);
f32 func_80236544(s32);
s32 func_80233D40(s32);
typedef struct { f32 f; s32 p; } VE;
typedef struct E {
    s16 type; s16 cnt; f32 a, b, c; f32 d, e, f; s32 g; f32 h, i, j;
    f32 pad2C, pad30; VE *vp; f32 k, l; s16 m, n; u8 *str; f32 o, p;
    s16 q, r, s; s16 pad56[3];
} E;

void func_802D1180(E *arg0, s32 arg1, s32 arg2, s32 arg3) {
  s32 __repair_call_argument;
    E *p;
    u32 i, k;
    u16 off;
    s32 n;
    s32 cnt;
    u16 c;
    f32 half;
    func_8023648C(D_8005E9FC);
    __repair_call_argument = D_8005E9FC;
    do {
      n = func_8023648C(__repair_call_argument);
    } while (0);
    func_802364D0(D_8005E9FC);
    off = 0;
    p = arg0;
    for (i = 0; i < D_800458E0; i++, p++) p->type = -1;
    if (n == 0) return;
    half = *(f32 *)0x218898;
    for (i = 0, p = arg0; i < (u32)n; i++, p++) {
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
        p->f = func_8023648C(D_8005E9FC) * half;
        p->o = func_8023648C(D_8005E9FC) * half;
        p->p = func_8023648C(D_8005E9FC) * half;
        p->q = func_8023648C(D_8005E9FC);
        p->r = func_8023648C(D_8005E9FC);
        p->k = func_8023648C(D_8005E9FC) * half;
        p->l = func_8023648C(D_8005E9FC) * half;
        p->g = func_80233D40(D_8005E9FC);
        cnt = p->type;
  if ((int)cnt < 6) {
            if ((int)cnt >= 2) {
                cnt = func_8023648C(D_8005E9FC);
                p->vp = (VE *)(*(&arg2) + off);
                off += cnt * 8;
                p->cnt = cnt;
                while (off & 3) off++;
                for (k = 0; k < (u32)cnt; k++) {
                    p->vp[k].p = *(&arg3) + (func_8023648C(D_8005E9FC) << 3);
                    p->vp[k].f = func_8023648C(D_8005E9FC) * half;
                }
            }
        }
        if (p->type == 5) {
            c = func_8023646C(D_8005E9FC) & 0xFF;
            p->str = (u8 *)(*(&arg2) + off);
            __repair_call_argument = c + 1; off += __repair_call_argument;
            while (off & 3) off++;
            for (k = 0; k < (u32)c; k++) p->str[k] = func_8023646C(D_8005E9FC);
            p->str[c] = 0;
        }
    }
}
