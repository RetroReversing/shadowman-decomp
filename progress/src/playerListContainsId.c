typedef struct S { char pad[0xC]; s16 *list; } S;
extern S *gPlayerActor;
/* Returns 1 if the id appears in the player actor's -1 terminated id list, otherwise 0. */ s32 playerListContainsId(s16 id) {
    s16 *cursor;
    s16 *idList = gPlayerActor->list;
    if (idList != 0) {
        cursor = idList;
        while (1) {
            if (*cursor == id) break;
            cursor++;
            if (*cursor == -1) return 0;
        }
    } else return 0;
    return 1;
}
