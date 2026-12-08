typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3_477A0;
typedef struct 
{
  V3_477A0 unk0;
  V3_477A0 unkC;
  V3_477A0 unk18;
  V3_477A0 unk24;
} S_75568;
void func_80234BEC(V3_477A0 *, V3_477A0 *, V3_477A0 *);
extern V3_477A0 D_80073318;
extern V3_477A0 D_80073350;
extern s32 D_80073364;
extern f32 D_80074BC0;
extern S_75568 D_80075568;
extern V3_477A0 D_8007BEB8;
inline static void scale_477A0(V3_477A0 *d, V3_477A0 *v, f32 s)
{
  d->x = v->x * s;
  d->y = v->y * s;
  d->z = v->z * s;
}

inline static void sub_477A0(V3_477A0 *d, V3_477A0 *a, V3_477A0 *b)
{
  d->x = a->x - b->x;
  d->y = a->y - b->y;
  d->z = a->z - b->z;
}

inline static void add_477A0(V3_477A0 *d, V3_477A0 *a, V3_477A0 *b)
{
  d->x = a->x + b->x;
  d->y = a->y + b->y;
  d->z = a->z + b->z;
}

inline static f32 inline_fn()
{
  return D_80073318.y;
}

void func_802477A0(void)
{
  V3_477A0 a;
  V3_477A0 out;
  V3_477A0 diff;
  if (D_80073364)
  {
    a.x = D_80073350.x * (*((f32 *) 0x202C74));
    a.y = D_80073350.y * (*((f32 *) 0x202C74));
    a.z = D_80073350.z * (*((f32 *) 0x202C74));
    D_80075568.unk18.x += D_80073350.x * D_80074BC0;
    D_80075568.unk18.y += D_80073350.y * D_80074BC0;
    D_80075568.unk18.z += D_80073350.z * D_80074BC0;
    D_80073364 = D_80073364;
    diff.x = D_80075568.unk24.x - D_80073318.x;
    diff.y = D_80075568.unk24.y - inline_fn();
    diff.z = D_80075568.unk24.z - D_80073318.z;
    func_80234BEC(&a, &diff, &out);
    D_80073364 = 0;
    D_8007BEB8.x = D_80074BC0 * out.x;
    D_8007BEB8.y = D_80074BC0 * out.y;
    D_8007BEB8.z = D_80074BC0 * out.z;
  }
}

