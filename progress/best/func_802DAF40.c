typedef struct { s16 id; s16 w; u8 h; u8 x; u8 y; u8 pad; } Entry;
typedef struct { u8 pad0[0x36]; u16 flags; } Obj;
extern Entry D_2D70B0[];
extern f32 D_8002D200[];
extern s32 D_8000030C;
extern u32 D_80000318;
extern s8 D_80046390;
extern u8 D_80046391;
extern u16 D_80046392;
extern s32 D_80046394;
extern u8 D_8004AE08[];
extern s32 D_800590C0;
s32 func_80236450(void *, s32);
void func_80103B98(s32);
void func_8022953C(void *);
void func_8021FB8C(s32, s32, int, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, u8);

static inline u32 toU32(f32 x, const f32 *limit) {
    if (!(*limit <= x)) {
        return (s32)x;
    }
    return (s32)(x - *limit) | 0x80000000;
}

void func_802DAF40(Obj *obj) {
    u8 alpha;

    do { do { if (!(obj->flags & 0x80)) {
        if (D_80046394 == 0) {
            D_80046394 = func_80236450(D_8004AE08, D_2D70B0[D_80046391].id);
            D_80046392 = 0;
        }
        D_80046392++;
        do { if (D_80046392 < 30) {
            alpha = toU32(D_80046392 * *(const f32 *)0x2D70E4, (const f32 *)0x2D70E8);
        } else if (D_80046392 > *(const f32 *)0x2D70EC) {
            alpha = toU32(*(const f32 *)0x2D70F4 - (D_80046392 - *(const f32 *)0x2D70EC) * *(const f32 *)0x2D70F0, (const f32 *)0x2D70F8);
        } else {
            alpha = 1;
            if (D_8000030C == alpha && (D_800590C0 & 0x9000)) {
                D_80046392 = 0xD1;
            }
            alpha = 0xFF;
        } } while (0);
        func_8021FB8C(D_2D70B0[D_80046391].x, D_2D70B0[D_80046391].y,
                      D_2D70B0[D_80046391].w * D_8002D200[0], D_2D70B0[D_80046391].h * D_8002D200[1],
                      D_2D70B0[D_80046391].w, D_2D70B0[D_80046391].h, D_80046394, 0, 0, 2, 0xFF, 0xFF, 0xFF, alpha);
        if (D_80046392 >= *(const f32 *)0x2D70FC) {
            func_80103B98(D_80046394);
            D_80046394 = 0;
            D_80046391++;
            if (D_2D70B0[D_80046391].id == -1) {
                D_80046390 = 0;
                func_8022953C(obj);
                return;
            }
            if (D_80046391 == 1 && D_80000318 <= 0x400000) {
                D_80046391++;
            }
        }
    } } while (0); } while (0);
}
