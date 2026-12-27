s32 allocZeroedBlock();
s32 initRncDecoder();
s32 closeFile();
s32 readStreamU8();
s16 readStreamS16();
f32 readStreamF32();
extern s32 D_800312B4[];

typedef struct {
    u8 pad0[8];
    s32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    u8 pad28[4];
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
} Entry8026ED38;

/* Reads a count-prefixed list of entries from a stream into a newly allocated block; each entry may reference a shared table value by index. Returns the block. */
Entry8026ED38 *loadStreamEntries(s32 streamId, s16 streamIndex) {
    s32 stream;
    s32 remaining;
    s32 id;
    Entry8026ED38 *buf;
    Entry8026ED38 *e;

    if (streamId != 0 && streamIndex != -1) {
        stream = initRncDecoder(streamId, streamIndex);
        remaining = readStreamU8(stream) & 0xFF;
        buf = (Entry8026ED38 *) allocZeroedBlock(remaining * sizeof(Entry8026ED38), 2, 0);
        e = buf;
        while (remaining--) {
            id = readStreamU8(stream) & 0xFF;
            if (id) {
                e->unk8 = D_800312B4[id - 1];
            }
            e->unkC = readStreamF32(stream);
            e->unk10 = readStreamF32(stream);
            e->unk14 = readStreamF32(stream);
            e->unk18 = readStreamF32(stream);
            e->unk1C = readStreamF32(stream);
            e->unk20 = readStreamF32(stream);
            e->unk24 = readStreamF32(stream);
            e->unk2C = readStreamS16(stream);
            e->unk2E = readStreamS16(stream);
            e->unk30 = readStreamS16(stream);
            e->unk34 = readStreamS16(stream);
            e++;
        }
        closeFile(stream);
        return buf;
    }
}
