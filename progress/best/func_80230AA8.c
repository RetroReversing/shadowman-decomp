typedef struct { u16 a; u16 b; u8 *data; } E230AA8;
void func_8011BA20(u8 *, s32);
extern E230AA8 *D_80059890;
extern s32 D_80059898;
extern u32 D_8005989C;

u8 *func_80230AA8(u32 size, s16 id)
{
  u32 __repair_entry_i;
    u16 const_0xffff;
    u16 count;
    u32 i;
    u32 j;
    u8 ok;

    i = (size + 0xFF); const_0xffff = 0xFFFF;
    count = i >> 8;
    D_80059898 = 0;
    for (i = 0; i < D_8005989C; i++) {
    }
    for (i = 0; i < D_8005989C; i++) {
        if (D_80059890[i].a == const_0xffff) {
            __repair_entry_i = i;
            ok = 1;
            for (j = 0; j < count; j++) {
                if (D_80059890[__repair_entry_i + j].a != const_0xffff) {
                    ok = 0;
                }
            }
            if (ok) {
                for (__repair_entry_i = 0; __repair_entry_i < count; __repair_entry_i++) {
                    D_80059890[i + __repair_entry_i].a = id;
                    D_80059890[i + __repair_entry_i].b = count;
                }
                func_8011BA20(D_80059890[i].data, 0);
                return D_80059890[i].data;
            }
        }
    }
    return 0;
}
