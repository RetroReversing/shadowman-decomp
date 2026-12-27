typedef struct
{
  s16 a;
  u16 b;
} ValuePair;
extern ValuePair D_8004ECB4[];
extern ValuePair D_8004ED0C[];

/* Records the u16 that arg0 points to in the first free slot (a, then b) of the pair table entry for kind 3 or 4, indexed by arg0[6]. Returns 1 when recorded, 0 for other kinds. */
s32 recordPairValueByKind(s32 *arg0, s32 kind)
{
  ValuePair *entry;
  switch (kind)
  {
    case 3:
      entry = &D_8004ED0C[arg0[6]];
      break;

    case 4:
      entry = &D_8004ECB4[arg0[6]];
      break;

    default:
      return 0;

  }
  if (entry->a == 0)
  {
    entry->a = *(*((u16 **) arg0));
  }
  else
  {
    entry->b = *(*((u16 **) arg0));
  }
  return 1;
}
