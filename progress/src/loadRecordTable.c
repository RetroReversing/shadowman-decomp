/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *allocZeroedBlock();
s32 initRncDecoder();
s32 closeFile();
s32 streamRead();
s32 readStreamU32();

typedef struct { unsigned short field_0; unsigned char pad_2[2]; void * field_4; unsigned short field_8; } __repair_record_temp_s4;
/* Loads a stream of records for the loader: reads a header, builds a table of pointers to 64-byte records, then reads each record's fields from the stream. */ void loadRecordTable(void *loader) {
    u16 count;
    u16 secondCount;
    u16 index;
    s32 stream;
    s32 slot;
    s32 unusedCount;
    u16 i;
    
    u16 *temp_s0_2;
    void *pointerTable;
    void *header;
    void *recordData;

    
    header = allocZeroedBlock(0xC, 2, 0);
    stream = initRncDecoder(M2C_FIELD(loader, s32 *, 0x10), M2C_FIELD(loader, s16 *, 0x14));
    readStreamU32((i = 0, stream));
    streamRead(&count, 2, 1, stream);
    ((__repair_record_temp_s4*)header)->field_0 = count;
    streamRead(&secondCount, 2, 1, stream);
    ((__repair_record_temp_s4*)header)->field_8 = secondCount;
    pointerTable = allocZeroedBlock(count * 4, 2, 0);
    recordData = allocZeroedBlock(count << 6, 2, 0);
    ((__repair_record_temp_s4*)header)->field_4 = pointerTable;
    if (count != 0) {
        do {
            streamRead(&index, 2, 1, stream);
            slot = i & 0xFFFF;
            i += 1;
            *(s32 *)((slot * 4) + pointerTable) = recordData + (slot << 6);
        } while ((u32) (i & 0xFFFF) < count);
        i = 0;
        if ((unusedCount = count) != 0) {
do {
                streamRead((recordData + ((i & 0xFFFF) << 6)), 2, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 4, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 8, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0xC, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x10, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x14, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x18, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x1C, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x20, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x24, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x28, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x2C, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x30, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x34, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x38, 4, 1, stream);
                streamRead((recordData + ((i & 0xFFFF) << 6)) + 0x3C, 4, 1, stream);
                i += 1;
            } while ((u32) (i & 0xFFFF) < count);
        }
    }
    M2C_FIELD(loader, void **, 8) = header;
    closeFile(stream);
}

