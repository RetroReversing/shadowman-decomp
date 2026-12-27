typedef struct { f32 key; s32 val; } HeapItem;

/* In-place heapsort of a 1-based array of HeapItem by key, ascending (Numerical Recipes style). */
void heapSortItems(u32 count, HeapItem *items) {
    u32 start, heapEnd, hole, child;
    HeapItem sifted;

    if (count < 2) return;
    start = (count >> 1) + 1;
    heapEnd = count;
    for (;;) {
        if (start > 1) {
            start--;
            sifted = items[start];
        } else {
            sifted = items[heapEnd];
            items[heapEnd] = items[1];
            heapEnd--;
            if (heapEnd == 1) {
                items[1] = sifted;
                return;
            }
        }
        hole = start;
        child = start << 1;
        while (child <= heapEnd) {
            if (child < heapEnd && items[child].key < items[child + 1].key) child++;
            if (sifted.key < items[child].key) {
                items[hole] = items[child];
                hole = child;
                child <<= 1;
            } else {
                break;
            }
        }
        items[hole] = sifted;
    }
}
