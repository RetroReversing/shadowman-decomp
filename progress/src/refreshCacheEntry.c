extern int frameCounter;
void setCacheEntryOwner(void *, int);
void loadCacheEntry(void *);

/* Refreshes an unpinned cache entry: loads it if its flag 1 is set, otherwise clears its owner,
   then stamps it with the current frame. Entries with flag 2 set are left alone. */
void refreshCacheEntry(void *entry) {
    unsigned short flags = *(unsigned short *)((char *)entry + 6);

    if (!(flags & 2)) {
        if (flags & 1) {
            loadCacheEntry(entry);
        } else {
            setCacheEntryOwner(entry, 0);
        }
        *(int *)((char *)entry + 0x1C) = frameCounter;
    }
}
