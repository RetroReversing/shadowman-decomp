s32 __osDisableInt();
s32 __osRestoreInt();
extern char gEventMesgTable[];

inline static char *eventMesgEntry(char *table, s32 index)
{
    return table + (index * 8);
}

/* Stores a two-word message in gEventMesgTable[index] while interrupts are off. */
void setEventMesg(s32 index, s32 msg, s32 param)
{
    s32 savedInt;
    char *entry;

    savedInt = __osDisableInt();
    entry = gEventMesgTable;
    entry = eventMesgEntry(entry, index);
    *((s32 *) (0 + entry)) = msg;
    *((s32 *) (entry + 4)) = param;
    __osRestoreInt(savedInt);
}
