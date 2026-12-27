s16 findNearestPathNode();
extern s32 pathGoalNode;
extern s32 pathPendingGoal;
extern s32 pathNodeArray;
extern s32 gPlayerMotion;
typedef struct 
{
  char pad0[0x28];
  s16 m28;
  s16 m2A;
  s16 m2C;
  char pad2E[0x2];
  f32 m30;
  f32 m34;
  f32 m38;
} Rec;
/* Advances a walker along the path toward goalNode and reports the path state (0 = none, 1 = reached start, 2 = at goal, 3 = stepped to next node). */ s32 updateWalkerPath(void *walker, s32 goalNode)
{
  Rec *rec = walker;
  s16 node;
  s16 goal;
  if (goalNode != (-1))
  {
    if (rec->m28 == (-3))
    {
      node = findNearestPathNode(gPlayerMotion + 0x24, 0x44FA0000);
      rec->m28 = node;
      rec->m2A = node;
      {
        {
          {
            {
              rec->m30 = *((f32 *) (4 + (((char *) pathNodeArray) + (node * 0x34))));
            }
          }
        }
      }
      rec->m34 = *((f32 *) ((((char *) pathNodeArray) + (rec->m2A * 0x34)) + 8));
      rec->m38 = *((f32 *) ((((char *) pathNodeArray) + (rec->m2A * 0x34)) + 0xC));
      return 1;
    }
    rec->m2C = goalNode;
    getPathSearchDepth();
    runPathSearch(rec->m2C, 0x23);
    pathPendingGoal = -1;
    pathGoalNode = rec->m2C;
    goal = rec->m2C;
    if (rec->m28 == rec->m2C)
    {
      rec->m2A = rec->m2C;
      rec->m30 = *((f32 *) ((((char *) pathNodeArray) + (goal * 0x34)) + 4));
      rec->m34 = *((f32 *) ((((char *) pathNodeArray) + (rec->m2A * 0x34)) + 8));
      rec->m38 = *((f32 *) ((((char *) pathNodeArray) + (rec->m2A * 0x34)) + 0xC));
      return 2;
    }
    node = requestPathNextNode(rec->m28, goal);
    rec->m2A = node;
    if (((u32) node) <= getPathSearchDepth())
    {
      rec->m30 = *((f32 *) ((((char *) pathNodeArray) + (node * 0x34)) + 4));
      rec->m34 = *((f32 *) ((((char *) pathNodeArray) + (node * 0x34)) + 8));
      rec->m38 = *((f32 *) ((((char *) pathNodeArray) + (node * 0x34)) + 0xC));
      return 3;
    }
    return 0;
  }
  return 0;
}
