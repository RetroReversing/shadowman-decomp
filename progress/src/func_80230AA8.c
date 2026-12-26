typedef struct { u16 a; u16 b; u8 *data; } E230AA8;
void memsetBytes(u8 *, s32, s32);
extern E230AA8 *D_80059890;
extern s32 D_80059898;
extern u32 D_8005989C;

u8 *func_80230AA8(u32 size, s16 id)
{
    u16 count;
    u32 i;
    u32 j;
    u8 ok;

    count = (size + 0xFF) >> 8;
    D_80059898 = 0;
    for (i = 0; i < D_8005989C; i++) {
    }
    for (i = 0; i < D_8005989C; i++) {
        if (D_80059890[i].a == 0xFFFF) {
            ok = 1;
            for (j = 0; j < count; j++) {
                if (D_80059890[i + j].a != 0xFFFF) {
                    ok = 0;
                }
            }
            if (ok) {
                for (j = 0; j < count; j++) {
                    D_80059890[i + j].a = id;
                    D_80059890[i + j].b = count;
                }
                memsetBytes(D_80059890[i].data, 0, size);
                return D_80059890[i].data;
            }
        }
    }
    return 0;
}

