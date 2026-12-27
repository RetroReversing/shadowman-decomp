extern s32 (*listCompareFn)(s32 *, s32 *);

/* Sorts a singly linked list (next pointer at offset 0) with listCompareFn, quicksort style: partitions around a pivot, sorts both halves recursively, and joins them. Returns the new head. */
s32 *quickSortList(s32 *list)
{
    s32 *head;
    s32 *node;
    s32 *pivot;
    s32 *lessHead;
    s32 *greaterHead;
    s32 *nextNode;
    s32 cmp;
    head = list;
    node = list;
    for (;;)
    {
        node = (s32 *) (*node);
        if (node == NULL)
        {
            return head;
        }
        cmp = listCompareFn(head, node);
        if (cmp != 0)
        {
            break;
        }
    }
    pivot = head;
    if (cmp > 0)
    {
        pivot = node;
    }
    do {
        greaterHead = NULL;
        lessHead = NULL;
        node = head;
        while (node != NULL) {
            nextNode = (s32 *) (*node);
            if (listCompareFn(pivot, node) < 0) {
                *node = (s32) greaterHead;
                greaterHead = node;
            } else {
                *node = (s32) lessHead;
                lessHead = node;
            }
            node = nextNode;
        }
        lessHead = quickSortList(lessHead);
        greaterHead = quickSortList(greaterHead);
        node = lessHead;
        if ((*lessHead) != 0) {
            do {
                node = (s32 *) (*node);
            } while ((*node) != 0);
        }
        *node = (s32) greaterHead;
        return lessHead;
    } while (0);
}
