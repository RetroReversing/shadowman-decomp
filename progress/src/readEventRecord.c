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

typedef struct {
    u32 id;
    s32 unk04;
    s32 unk08;
    f32 minX;
    f32 maxX;
    f32 minY;
    f32 maxY;
    f32 minZ;
    f32 maxZ;
    f32 center[3];
    f32 radius;
    s32 unk34;
    s32 unk38;
    u32 unk3C;
    u32 unk40;
    u32 unk44;
    u32 unk48;
    u32 unk4C;
    u32 unk50;
} EventRecord;

s32 memsetBytes();
void normalizeBoundsPairs(f32 *);
void computeBoundsCenter(f32 *, f32 *);
s16 readStreamS16();
s32 readStreamU32();
f32 readStreamF32();

/* Reads one event record from the stream: its header fields, a min/max bounding box
   (normalized so min <= max), and the box's center and radius. */
void readEventRecord(EventRecord *rec, s32 stream) {
    f32 *bounds;

    memsetBytes(rec, 0, 0x54);
    rec->unk04 = readStreamS16(stream);
    rec->id = readStreamU32(stream);
    rec->unk08 = readStreamS16(stream);
    rec->unk38 = readStreamS16(stream);
    rec->unk34 = readStreamS16(stream);
    rec->unk3C = readStreamU32(stream);
    rec->unk40 = readStreamU32(stream);
    rec->unk44 = readStreamU32(stream);
    rec->unk48 = readStreamU32(stream);
    rec->unk4C = readStreamU32(stream);
    rec->unk50 = readStreamU32(stream);
    rec->minX = readStreamF32(stream);
    rec->minY = readStreamF32(stream);
    rec->minZ = readStreamF32(stream);
    rec->maxX = readStreamF32(stream);
    rec->maxY = readStreamF32(stream);
    bounds = &rec->minX;
    rec->maxZ = readStreamF32(stream);
    normalizeBoundsPairs(bounds);
    computeBoundsCenter(bounds, rec->center);
}
