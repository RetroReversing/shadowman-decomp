extern int gSpeechVariableTable[];
int func_8011BF70(int, int);

/* Stores value for the speech variable called name in the first matching slot of gSpeechVariableTable, returning 1 if one was found and 0 otherwise. */ unsigned setSpeechVariable(int name, int value) {
    unsigned found = 0;
    unsigned index = 0;
    int *entry = gSpeechVariableTable;
    do {
        if (func_8011BF70(name, entry[0]) == 0) {
            entry[1] = value;
            found = 1;
        }
        index++;
        entry += 2;
    } while (index < 0x4B && found == 0);
    return found;
}
