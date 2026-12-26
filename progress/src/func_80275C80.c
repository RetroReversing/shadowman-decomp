typedef struct N
{
  struct N *next;
  int pad;
  struct E *e;
} N;
typedef struct L
{
  N *head;
} L;
extern L *gPointListB;
extern char *gPlayerMotion;
extern signed char D_dummy;
extern int pointInZoneBox(float, float, int, void *);
unsigned short func_80275C80(unsigned short arg0)
{
  N *n;
  if (gPointListB != 0)
  {
    n = gPointListB->head;
    if (n != 0)
    {
      f32 k = *((f32 *) 0x21428C);
      char *e = (char *) n->e;
      while (1)
      {
        if ((e != 0) && ((*((short *) (e + 0x10))) == arg0))
        {
          char *a = *((char **) (e + 0x14));
          char *p = gPlayerMotion;
          if ((*((int *) (a + 0xC))) == (*((signed char *) (p + 0x71))))
          {
            if (pointInZoneBox(*((float *) (p + 0x24)), (*((float *) (p + 0x28))) + k, *((int *) (p + 0x2C)), a + 0x10))
            {
              return *((unsigned short *) (e + 0xC));
            }
          }
        }
        n = n->next;
        if (n == 0)
        {
          break;
        }
        e = (char *) n->e;
      }

    }
  }
  return 0xFFFF;
}
