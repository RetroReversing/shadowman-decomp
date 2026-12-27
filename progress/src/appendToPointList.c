void linkPointNode(s32 a, s32 b, s32 c, s32 d, s32 e);

/* Walks back to the head of a point list and appends a new node with the given value, id, weight and extra. */
void appendToPointList(s32 *list, s32 value, s32 id, s32 weight, s32 extra) {
    while (*list != 0) {
        list = (s32 *)*list;
    }
    linkPointNode((s32)list, value, id, weight, extra);
}
