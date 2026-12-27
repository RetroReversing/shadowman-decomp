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
extern int pointInZoneBox(float, float, int, void *);
/* Returns the target id of the first zone entry matching zoneId whose type matches the player and whose box contains the player's position (feet offset by a constant), or 0xFFFF if none. */
unsigned short findZoneIdForPlayer(unsigned short zoneId)
{
  N *node;
  if (gPointListB != 0)
  {
    node = gPointListB->head;
    if (node != 0)
    {
      f32 yOffset = *((f32 *) 0x101F64);
      char *entry = (char *) node->e;
      while (1)
      {
        if ((entry != 0) && ((*((short *) (entry + 0x10))) == zoneId))
        {
          char *zone = *((char **) (entry + 0x14));
          char *player = gPlayerMotion;
          if ((*((int *) (zone + 0xC))) == (*((signed char *) (player + 0x71))))
          {
            if (pointInZoneBox(*((float *) (player + 0x24)), (*((float *) (player + 0x28))) + yOffset, *((int *) (player + 0x2C)), zone + 0x10))
            {
              return *((unsigned short *) (entry + 0xC));
            }
          }
        }
        node = node->next;
        if (node == 0)
        {
          break;
        }
        entry = (char *) node->e;
      }
    }
  }
  return 0xFFFF;
}
