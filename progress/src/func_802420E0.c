typedef struct { char pad[0xC]; s8 f[1]; } S;
typedef struct { s32 flags; char pad[0xC]; } E;
extern S D_8006A710;
extern E *D_8005E90C;
u8 readStreamU8(s32);
s32 readStreamS16(s32);
void func_802420E0(s32 arg0) {
    u16 count;
    u8 id;

    count = readStreamS16(arg0);
    while (count--) {
        id = readStreamU8(arg0);
        D_8006A710.f[id] = readStreamU8(arg0);
        D_8005E90C[id].flags |= 0x800000;
    }
}
