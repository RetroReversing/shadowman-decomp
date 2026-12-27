s32 func_8011BF70();
struct E { int a; int b; };
extern struct E gSpeechVariableTable[];

/* Returns the index of the first speech variable table entry (0x4B entries) whose first field matches value according to func_8011BF70, or -1 if none does. */ u32 findSpeechVariableSlot(s32 value) {
    u32 index;
    u32 found = -1;
    for (index = 0; index < 0x4B; index++) {
        if (found != -1) break;
        if (func_8011BF70(gSpeechVariableTable[index].a, value) == 0) found = index;
    }
    return found;
}
