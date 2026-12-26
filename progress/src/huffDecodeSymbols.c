typedef struct {
    u8 pad0[0x14];
    u16 *cursor;
} BitStream;
typedef struct {
    u16 child[2];
} HuffNode;
typedef struct {
    u8 pad0[0xA0];
    HuffNode samples[64];
    s32 count;
    u8 pad1A4[0x14];
} HuffRun;
typedef struct {
    u8 pad0[0xE];
    u16 bits;
    u8 pad10[0xC];
    HuffRun *runs;
    HuffNode *nodes;
} HuffTable;
typedef struct {
    s32 unk0;
    s32 start;
    s32 count;
    s32 unkC;
    HuffTable *table;
} Section;
s32 readStreamBits(s16 *out, u16 bits, u16 count, s16 isSigned, BitStream *stream);
extern u16 huffBitWindow;
extern u16 huffBitsLeft;

static __inline__ s16 CopyRun(HuffRun *run, s16 *dst) {
    s16 i = 0;
    for (; i < run->count; i++) {
        dst[i] = run->samples[i].child[1];
    }
    return i;
}

/* Decodes symbols from a Huffman-coded stream until `symbolCount` are written to `symbols`.
 * Handles literal, escape, run-copy and end-of-section codes, advancing through the section
 * list as each section fills. Returns the number of symbols decoded, or -1 if the stream ends early. */
s32 huffDecodeSymbols(Section *sections, s16 *symbols, s16 symbolCount, s16 *sectionsAdvanced, BitStream *stream) {
    s16 node = 0;
    s16 section = 0;
    s16 decoded = 0;
    u16 code;
    u16 bit;
    s16 next;
    HuffTable *table;
    HuffNode *nodes;
    HuffRun *run;

    *sectionsAdvanced = 0;
    table = sections->table;
    nodes = table->nodes;
    while (decoded < symbolCount) {
        if (huffBitsLeft != 0) {
            huffBitsLeft--;
            bit = huffBitWindow & 0x8000;
            huffBitWindow <<= 1;
            if (bit) {
                next = nodes[node].child[1];
            } else {
                next = nodes[node].child[0];
            }
            if (nodes[next].child[0] != 0x800) {
                node = next;
                continue;
            }
            code = nodes[next].child[1];
            node = 0;
            if ((code & 0xF00) == 0 || (code & 0xF00) == 0xF00) {
                symbols[decoded] = code;
                decoded++;
            } else if ((s16)code == 0x900) {
                code = huffBitWindow;
                if ((u16)readStreamBits((s16 *)&huffBitWindow, table->bits, 1, 0, stream) == 0) {
                    return -1;
                }
                code |= huffBitWindow >> huffBitsLeft;
                huffBitWindow <<= 16 - huffBitsLeft;
                symbols[decoded] = code;
                decoded++;
            } else if ((code & 0xF00) == 0xA00) {
                decoded += CopyRun(run = (HuffRun *)((code & 0xFF) * sizeof(HuffRun) + (s32)table->runs), &symbols[decoded]);
            } else if ((code & 0xF00) == 0xB00) {
                while (decoded < symbolCount) {
                    symbols[decoded++] = 0;
                }
                while (symbolCount >= sections[section].start + sections[section].count) {
                    section++;
                    (*sectionsAdvanced)++;
                }
                return symbolCount;
            }
            if (decoded >= sections[section].start + sections[section].count) {
                section++;
                (*sectionsAdvanced)++;
                table = sections[section].table;
                nodes = table->nodes;
            }
        } else {
            if ((u16)readStreamBits((s16 *)&huffBitWindow, 16, 1, 0, stream) == 0) {
                return -1;
            }
            huffBitsLeft += 16;
        }
    }
    return decoded;
}
