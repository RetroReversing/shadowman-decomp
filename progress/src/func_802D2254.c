typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    char pad0[0x1E8];
    Vec3 v1E8;
    char pad1F4[0x200 - 0x1F4];
    Vec3 v200;
    Vec3 v20C;
    char pad218[0x24C - 0x218];
    f32 f24C;
    char pad250[0x2F0 - 0x250];
    Vec3 p0;
    Vec3 q0;
    char pad308[0x37C - 0x308];
    s32 idx;
} SBF58;
typedef struct { s32 a; s32 b; Vec3 *v; s32 c; s32 d; } T45930;

extern s32 D_8007C2D0;
extern f32 D_80045B54;
extern f32 D_80045B58;
extern SBF58 D_8007BF58;
extern T45930 D_80045930[];
extern char D_8007C140[];
extern char D_800753E8[];
extern void func_802D2688(void);
extern void func_802D27D0(void);
extern void func_802D282C(void);
extern void func_802D25C0(void);
extern void func_80233F78(void *);
extern void func_80263CB0(void *);
extern void func_80236A18(f32 *, f32 *, f32 *);
extern f64 func_8011BDB0(f64);

void func_802D2254(void)
{
    SBF58 *s_1;
    SBF58 *s_2;
    SBF58 *s_3;
    SBF58 *s_4;
    Vec3 a;
    Vec3 b;
    void *p;

    switch (D_8007C2D0) {
    case 0:
        func_802D2688();
        func_802D27D0();
        func_802D282C();
        func_80233F78(D_8007C140);
        break;
    case 1:
        func_802D2688();
        s_1 = &D_8007BF58;
        func_802D27D0();
        a = s_1->v1E8;
        b = *D_80045930[s_1->idx].v;
        func_80236A18(&a.x, &b.x, &s_1->v20C.x);
        s_1->v20C.x = -s_1->v20C.x;
        s_1->v20C.y = -s_1->v20C.y;
        func_802D282C();
        s_1 = (SBF58 *)&s_1->v1E8;
        func_80233F78(s_1);
        break;
    case 2:
        s_2 = (SBF58 *)D_800753E8;
        func_80263CB0(s_2);
        func_80233F78(s_2);
        break;
    case 3:
        func_802D2688();
        s_3 = &D_8007BF58;
        func_802D27D0();
        a = s_3->v1E8;
        b = *D_80045930[s_3->idx].v;
        func_80236A18(&a.x, &b.x, &s_3->v20C.x);
        s_3->v20C.x = -s_3->v20C.x;
        s_3->v20C.y = -s_3->v20C.y;
        func_802D282C();
        s_3 = (SBF58 *)&s_3->v1E8;
        func_80233F78(s_3);
        break;
    case 4:
        func_802D25C0();
        s_4 = &D_8007BF58;
        a = s_4->p0;
        b = s_4->q0;
        func_80236A18(&a.x, &b.x, &s_4->v200.x);
        s_4->v200.x = -s_4->v200.x;
        s_4->v200.y = -s_4->v200.y;
        s_4->v1E8 = s_4->p0;
        func_80233F78(&s_4->v1E8);
        break;
    }

    if (D_80045B54 > 0.0f) {
        f64 d;
        SBF58 *t = &D_8007BF58;
        d = t->f24C;
        t->f24C = d + func_8011BDB0(D_80045B58) * D_80045B54;
        D_80045B54 *= *(f32 *)0x218C94;
        D_80045B58 += *(f32 *)0x218C98;
        if (D_80045B54 < *(f32 *)0x218C9C) {
            D_80045B54 = 0.0f;
        }
    }
    if (D_80045B54 > 0.0f) {
        f64 d;
        SBF58 *t = &D_8007BF58;
        d = t->f24C;
        t->f24C = d + func_8011BDB0(D_80045B58) * D_80045B54;
        D_80045B54 *= *(f32 *)0x218CA0;
        D_80045B58 += *(f32 *)0x218CA4;
        if (D_80045B54 < *(f32 *)0x218CA8) {
            D_80045B54 = 0.0f;
        }
    }
}
