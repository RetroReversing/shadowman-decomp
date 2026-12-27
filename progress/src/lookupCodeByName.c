struct Entry { s32 key; s16 value; s16 pad; };
extern s32 hashResourceName(void *);
extern void func_8011BFE0(void);

/* Looks up the code for a resource name in a table of name hashes. A leading "data\" path prefix is skipped first. Returns -1 when the name is not in the table. */
s16 lookupCodeByName(char *resourceName, struct Entry *codeTable)
{
    s32 nameHash;
    u16 index = 0;

    func_8011BFE0();
    if (resourceName[0] == 'd') {
        char second = resourceName[1];
        if (second == 'a' && resourceName[2] == 't' && resourceName[3] == second && resourceName[4] == '\\') {
            resourceName += 5;
        }
    }
    nameHash = hashResourceName(resourceName);
    while (codeTable[index].value != -1) {
        if (nameHash == codeTable[index].key) {
            return codeTable[index].value;
        }
        index++;
    }
    return -1;
}
