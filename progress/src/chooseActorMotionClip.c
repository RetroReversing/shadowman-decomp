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
s32 isPlayerOutOfWeaponRange(void);
s32 randomInt(void);
void func_8010D6D8(void *, char *, u16 *);
char *pickMotionEntry(void *, void *, u16);
void mtxMulPoint(f32, f32, f32, void *, void *);

/* Picks an actor's next motion clip: builds a candidate list from the actor's state and a weighted random roll, then returns the clip chosen from that list (or a fallback). */ char *chooseActorMotionClip(Obj80278900 *obj) {
    char *candidates[20];
    V3 dir;
    u16 count;
    u8 type;
    s32 total;
    u32 roll;
    Weights80278900 *p;
    char *result;

    count = 0;
    if (obj->unk1 == 0) {
        return D_800317F0;
    }
    type = isPlayerOutOfWeaponRange();
    p = obj->weights;
    total = p->w[0] + p->w[1] + p->w[2];
    roll = randomInt() % total;
    if (roll < p->w[0]) {
        switch (type) {
        case 0:
            func_8010D6D8(candidates, D_800314B0, &count);
            func_8010D6D8(candidates, D_800314F4, &count);
            func_8010D6D8(candidates, D_80031544, &count);
            func_8010D6D8(candidates, D_80031634, &count);
            func_8010D6D8(candidates, D_80031594, &count);
            func_8010D6D8(candidates, D_800315E4, &count);
            func_8010D6D8(candidates, D_800316C8, &count);
            break;
        case 1:
            func_8010D6D8(candidates, D_800316C8, &count);
            mtxMulPoint(0.0f, 0.0f, 1.0f, &dir, D_80075598.m);
            if (dir.x * obj->x + dir.z * obj->z < 0.0f || randomInt() % 8 == type) {
                func_8010D6D8(candidates, D_80031730, &count);
            }
            break;
        }
    } else if (roll < p->w[0] + p->w[1]) {
        switch (type) {
        case 0:
            func_8010D6D8(candidates, D_80031678, &count);
            break;
        case 1:
            func_8010D6D8(candidates, D_80031678, &count);
            break;
        }
    } else if (roll < p->w[0] + p->w[1] + p->w[2]) {
        func_8010D6D8(candidates, D_80031840, &count);
    }
    result = pickMotionEntry(obj, candidates, count);
    if (result == NULL) {
        result = D_80031878;
    }
    return result;
}
