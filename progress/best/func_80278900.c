typedef struct { f32 x, y, z; } V3;
typedef struct { u8 w[3]; } Weights80278900;
typedef struct { u8 unk0; u8 unk1; u8 pad2[2]; f32 x; f32 y; f32 z; u8 pad10[0x110]; Weights80278900 *weights; } Obj80278900;
typedef struct { s32 unk0; f32 m[9]; } G80075598;
extern G80075598 D_80075598;
extern char D_800314B0[];
extern char D_800314F4[];
extern char D_80031544[];
extern char D_80031594[];
extern char D_800315E4[];
extern char D_80031634[];
extern char D_80031678[];
extern char D_800316C8[];
extern char D_80031730[];
extern char D_800317F0[];
extern char D_80031840[];
extern char D_80031878[];
s32 func_8010EA2C(void);
s32 func_80113AD0(void);
void func_8010D6D8(void *, char *, u16 *);
char *func_8010D6F8(void *, void *, u16);
void func_8023A0DC(f32, f32, f32, void *, void *);

char *func_80278900(Obj80278900 *obj) {
    char *list[20];
    V3 dir;
    u16 count;
    u8 type;
    s32 total;
    u32 r;
    Weights80278900 *p;
    char *result;

    count = 0;
    if (obj->unk1 == 0) {
        return D_800317F0;
    }
    type = func_8010EA2C();
    p = obj->weights;
    total = p->w[0] + p->w[1] + p->w[2];
    r = func_80113AD0() % total;
    if (r < p->w[0]) {
        switch (type) {
        case 0:
            func_8010D6D8(list, D_800314B0, &count);
            func_8010D6D8(list, D_800314F4, &count);
            func_8010D6D8(list, D_80031544, &count);
            func_8010D6D8(list, D_80031634, &count);
            func_8010D6D8(list, D_80031594, &count);
            func_8010D6D8(list, D_800315E4, &count);
            func_8010D6D8(list, D_800316C8, &count);
            break;
        case 1:
            func_8010D6D8(list, D_800316C8, &count);
            func_8023A0DC(0.0f, 0.0f, 1.0f, &dir, D_80075598.m);
            if (dir.x * obj->x + dir.z * obj->z < 0.0f || func_80113AD0() % 8 == type) {
                func_8010D6D8(list, D_80031730, &count);
            }
            break;
        }
    } else if (r < p->w[0] + p->w[1]) {
        switch (type) {
        case 0:
            func_8010D6D8(list, D_80031678, &count);
            break;
        case 1:
            func_8010D6D8(list, D_80031678, &count);
            break;
        }
    } else if (r < p->w[0] + p->w[1] + p->w[2]) {
        func_8010D6D8(list, D_80031840, &count);
    }
    result = func_8010D6F8(obj, list, count);
    if (result == NULL) {
        result = D_80031878;
    }
    return result;
}
