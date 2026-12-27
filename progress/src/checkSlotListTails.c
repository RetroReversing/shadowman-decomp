extern s32 *gSlotListHeads;
extern s32 *D_8004AD7C;
/* Walks the slot list heads to their tail nodes and checks the second list's last link; it changes no state. */ void checkSlotListTails(void)
{
  s32 *node;
  s32 *lastNode;
  s32 nodeLink;
  for (node = gSlotListHeads; node != NULL; node = (s32 *)*node) {}
  lastNode = NULL;
  for (node = D_8004AD7C; node != NULL; node = (s32 *)*node) lastNode = node;
  if (lastNode != NULL) {
    nodeLink = *lastNode;
    if ((nodeLink ^ (s32)node) != (s32)lastNode) node = lastNode;
  }
}

