/* Computes two 16-bit checksums over the first 14 halfwords (0x1C bytes) of a controller-pak ID block: their sum and the sum of their complements. Always returns 0. */
s32 pakIdChecksums(u16 *block, u16 *sum, u16 *invSum) {
    u32 i = 0;
    u16 t;
    *invSum = 0;
    *sum = 0;
    do {
        t = *(u16 *)((u8 *)block + i);
        i += 2;
        *sum += t;
        *invSum += ~t;
    } while (i < 0x1C);
    return 0;
}
