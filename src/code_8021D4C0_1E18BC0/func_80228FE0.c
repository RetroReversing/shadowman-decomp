#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
struct Entry { s32 key; s16 value; s16 pad; };
extern s32 func_8026D7D0(void *);
extern void func_8011BFE0(void);

s16 func_80228FE0(char *name, struct Entry *table)
{
    s32 key;
    u16 i = 0;

    func_8011BFE0();
    if (name[0] == 'd') {
        char ch = name[1];
        if (ch == 'a' && name[2] == 't' && name[3] == ch && name[4] == '\\') {
            name += 5;
        }
    }
    key = func_8026D7D0(name);
    while (table[i].value != -1) {
        if (key == table[i].key) {
            return table[i].value;
        }
        i++;
    }
    return -1;
}

