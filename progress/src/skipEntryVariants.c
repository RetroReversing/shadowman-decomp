s32 readStreamU8(s32);
s32 readStreamS16(s32);

/* Skips the data of an unresolved entry: variantCount variants, each with a header, a sub-list of items and two trailing bytes. */
void skipEntryVariants(s32 stream, s32 variantCount) {
    s16 variant;
    s16 item;

    for (variant = variantCount - 1; variant != -1; variant--) {
        readStreamS16(stream);
        readStreamU8(stream);
        for (item = readStreamU8(stream) - 1; item != -1; item--) {
            readStreamS16(stream);
        }
        readStreamU8(stream);
        readStreamU8(stream);
    }
}
