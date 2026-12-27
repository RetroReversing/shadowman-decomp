typedef struct { char pad[0xC]; s8 f[1]; } S;
typedef struct { s32 flags; char pad[0xC]; } E;
extern S fragScroll;
extern E *D_8005E90C;
u8 readStreamU8(s32);
s32 readStreamS16(s32);
/* Reads a count, then (id, value) pairs from the entity stream: stores each value in fragScroll[id] and marks that entry's flags with 0x800000. */ void readFragScrollUpdates(s32 stream) {
    u16 count;
    u8 id;

    count = readStreamS16(stream);
    while (count--) {
        id = readStreamU8(stream);
        fragScroll.f[id] = readStreamU8(stream);
        D_8005E90C[id].flags |= 0x800000;
    }
}
