typedef struct { s32 pad0; f32 minR; f32 maxR; u8 mC; u8 lo; u8 hi; u8 padF; u16 a10; u16 a12; } E_D6F8;
typedef struct { u8 pad0[0x5A]; s16 m5A; u8 pad5C[0x24]; f32 m80; u8 pad84[0x1A]; s16 m9E; } G_D6F8;
s32 func_80113AD0(void);
u8 func_8010B530(f32, f32, f32);
extern G_D6F8 *D_8007AFF8;
extern u8 *D_8006A4FC;

#define OK_D6F8(e) ((e)->minR * (e)->minR <= D_8007AFF8->m80 && D_8007AFF8->m80 <= (e)->maxR * (e)->maxR \
    && (e)->lo <= t && t <= (e)->hi \
    && func_8010B530(*(f32 *)(D_8006A4FC + 0x1C), (e)->a10, (e)->a12))

E_D6F8 *func_8010D6F8(u8 *arg0, E_D6F8 **arr, s32 n) {
    f32 t;
    u32 start;
    u32 i;
    E_D6F8 *e;

    t = (f32)D_8007AFF8->m5A * *(f32 *)0x102040 / (f32)D_8007AFF8->m9E;
    start = (u32)func_80113AD0() % (u32)n;
    for (i = start; i < n; i++) {
        if (arg0[1] != 0 || arr[i]->mC != 0) {
            e = arr[i];
            if (OK_D6F8(e)) {
                return arr[i];
            }
        }
    }
    for (i = start; i != 0;) {
        i--;
        if (arg0[1] != 0 || arr[i]->mC != 0) {
            e = arr[i];
            if (OK_D6F8(e)) {
                return arr[i];
            }
        }
    }
    return NULL;
}
