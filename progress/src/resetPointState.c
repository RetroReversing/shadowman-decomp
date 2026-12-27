s32 memsetBytes();
extern char gPointResults[];
extern char gPointDoneFlags[];
extern char D_8004ECB4[];
extern char D_8004ED08[];
extern char D_8004ED0C[];

/* Resets the six point slots: results to -1, done flags to 0. Also clears three
 * small status words. Called from loadLevel. */
void resetPointState(void)
{
  char *results;
  char *cursor;
  s32 count;
  char *done;
  s16 minusOne;
  do { count = 6; minusOne = -1; done = gPointDoneFlags; results = gPointResults; } while (0);
  cursor = results + 0xC;
  do
  {
    cursor -= 2;
    count -= 1;
    *((s16 *) cursor) = minusOne;
    *((char *)((u32)count + (u32)done)) = 0;
  }
  while (count != 0);
  memsetBytes(D_8004ECB4, 0, 4);
  memsetBytes(D_8004ED0C, 0, 4);
  memsetBytes(D_8004ED08, 0, 4);
}
