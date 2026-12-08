#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u32 hi : 9;
    u32 mid : 7;
    u32 lo : 16;
    u32 unk4;
    u32 data;
    u32 ptr;
} Ent30698;

typedef struct {
    u16 flags;
    u16 unk2;
    u32 unk4;
    u8 pad[0x20];
} Slot30698;

extern u32 D_8002C1B4;
extern u8 D_8004ADE8[];
extern u8 D_8004AE18[];
extern u32 D_80052764;
extern Slot30698 D_800598A0[];
s32 func_80104BC0(void *, s16);
void *func_80230AA8(s32, u16);
void func_80230D28(Slot30698 *, void **);
void func_80104980(s16, void *, void *, void *);
u8 func_802309B8(void);

u32 func_80230698(s16 id, void **out) {
    Ent30698 *obj;
    u32 i;

    while (!(D_800598A0[id].flags & 1)) {
        obj = func_80230AA8(func_80104BC0(D_8004ADE8, id), id);
        func_80230D28(&D_800598A0[id], out);
        if (obj != NULL) {
            *out = obj;
            func_80104980(id, obj, D_8004ADE8, D_8004AE18);
            D_8002C1B4 = obj->data >> 4;
            for (i = 0; i < D_8002C1B4; i++) {
                if (obj[i].data != 0) {
                    obj[i].data += ((u32)obj >> 1) << 1;
                }
                obj[i].ptr += (u32)obj;
                obj[i].mid = 0;
            }
            D_800598A0[id].flags |= 1;
            D_800598A0[id].unk4 = D_80052764;
            return D_8002C1B4;
        }
        if (!func_802309B8()) {
            *out = NULL;
            break;
        }
    }
    return 0;
}

