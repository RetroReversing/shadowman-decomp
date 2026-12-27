typedef struct N { char pad[0x34]; struct N *next; } N;
typedef struct H { int pad; N *head; N *tail; } H;
/* Counts the items in a menu list, from its head up to but not including its tail. */ int menuListCount(H *list) {
    int count = 1;
    N *item;
    for (item = list->head; item != 0 && item != list->tail; item = item->next) {
        count++;
    }
    return count;
}
