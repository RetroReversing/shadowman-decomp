typedef struct 
{
  int x;
  int y;
  int z;
} V3;
extern char *gPlayerActor;
extern char *D_8007B0C0;
int func_8010E8F0(V3 *, void *, f32);
void transformPointByMatrix(int, int, V3 *, V3 *);
volatile unsigned long long func_80278EA8(void)
{
  V3 a;
  V3 b;
  a.x = 0;
  a.y = 0;
  a.z = 0;
  transformPointByMatrix(*((int *) (gPlayerActor + 0x10C)), 4, &a, &b);
  if ((*((u8 *) (D_8007B0C0 + 0x66))) == 0)
  {
    if (func_8010E8F0(&b, D_8007B0C0 + 0x150, 25.0f) & 0xFF)
    {
      *((u8 *) (D_8007B0C0 + 0x66)) = 1;
    }
  }
  *((V3 *) (D_8007B0C0 + 0x150)) = b;
}
