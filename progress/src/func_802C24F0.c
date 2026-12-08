extern s32 D_80074BB0;
extern s32 func_80268AF8(s32);
typedef struct { u8 pad0[8]; s16 flag; u8 padA[0x2A]; } E802C24F0;
typedef struct { u8 pad0[0x20]; f32 a; f32 b; } O802C24F0;
extern E802C24F0 D_00209890[];
#define OBJ(x) (*(O802C24F0 **)(x))
#define RET(x) { O802C24F0 *o = OBJ(x); return o->b * o->a; }
f32 func_802C24F0(s32 arg0) {
    s32 q;
    switch (arg0) {
    case 2:
        if (D_00209890[D_80074BB0].flag == 0) { extern O802C24F0 *D_002177F4; return D_002177F4->b * D_002177F4->a; }
        q = func_80268AF8(4) / 1000;
        return (OBJ(0x217834)->b * (f32)q + *(f32 *)0x218374) * OBJ(0x217834)->a;
    case 3: RET(0x217814)
    case 4: RET(0x217914)
    case 5: RET(0x217854)
    case 6: RET(0x2178D4)
    case 7: RET(0x217954)
    case 8: RET(0x217994)
    case 9: RET(0x2179D4)
    case 30: RET(0x2179B4)
    default: return 0.0f;
    }
}
