/* Heapsorts items by ascending key. items is 1-based: entries 1..count are sorted in place. */
typedef struct { f32 key; s32 val; } HeapItem;

void heapSortByKey(u32 count, HeapItem *items) {
    u32 parent, heapEnd, hole, child;
    HeapItem sifted;

    if (count < 2) return;
    parent = (count >> 1) + 1;
    heapEnd = count;
    for (;;) {
        if (parent > 1) {
            parent--;
            sifted = items[parent];
        } else {
            sifted = items[heapEnd];
            items[heapEnd] = items[1];
            heapEnd--;
            if (heapEnd == 1) {
                items[1] = sifted;
                return;
            }
        }
        hole = parent;
        child = parent << 1;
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
