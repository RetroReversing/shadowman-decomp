typedef struct { int a; int key; int c; int val; } Ent;
extern int D_8002D56C[];
extern Ent slotObjects[];

/* Checks the first two slot objects and returns the value of the first entry whose key matches, or 0 if none does. */ int findSlotObjectValue(int wantedKey) {
    int value = 0;
    int i = 0;
    Ent *base = slotObjects;
    int *p = D_8002D56C;
    do {
        Ent *e = (Ent *)((*p << 4) + (int)base);
        i++;
        if (e->key == wantedKey) value = e->val;
        p++;
    } while (i < 2 && value == 0);
    return value;
}
