f32 randomFloatRange(f32);
void *func_80296BC0(s32, s32, void *);
void *func_80103878(s32, s32, s32);
void *func_80299248(f32 *);
extern s32 D_80036CC0;

typedef struct {
    u32 count;
    void **items;
} List_8029E4BC;

typedef struct {
    u8 pad_0[0xC];
    f32 unk_0C;
    u8 pad_10[0x14];
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    u8 pad_30[0x14];
    List_8029E4BC *unk_44;
    u8 pad_48[4];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    u8 pad_58[0x1B];
    s8 unk_73;
} Obj_8029E4BC;

void *func_8029E4BC(s32 arg0, f32 arg1) {
    Obj_8029E4BC *obj;
    List_8029E4BC *list;
    u32 count;
    u32 i;
    f32 vec[3];

    obj = func_80296BC0(arg0, 0, &D_80036CC0);
    if (obj != NULL) {
        obj->unk_73 = 0;
        obj->unk_0C = arg1;
        obj->unk_50 = 600.0f;
        obj->unk_54 = 600.0f;
        obj->unk_4C = 1.0f;
        obj->unk_24 = obj->unk_28 = obj->unk_2C = 0.0f;
        count = arg1;
        if (count > 20) {
            count = 20;
            obj->unk_4C = 2.0f;
        }
        obj->unk_44 = func_80103878(count * 4 + 8, 2, 0);
        if (obj->unk_44 != NULL) {
            i = 0;
            list = obj->unk_44;
            list->items = (void **)(list + 1);
            list->count = count;
            if (count != 0) {
                do {
                    vec[0] = randomFloatRange(30.0f);
                    vec[1] = randomFloatRange(30.0f);
                    vec[2] = randomFloatRange(30.0f);
                    if (vec[0] < 0.0f) {
                        vec[0] -= 15.0f;
                    } else {
                        vec[0] += 15.0f;
                    }
                    if (vec[1] < 0.0f) {
                        vec[1] -= 15.0f;
                    } else {
                        vec[1] += 15.0f;
                    }
                    if (vec[2] < 0.0f) {
                        vec[2] -= 15.0f;
                    } else {
                        vec[2] += 15.0f;
                    }
                    list->items[i] = func_80299248(vec);
                    i++;
                } while (i < count);
            }
        } else {
            obj->unk_44 = NULL;
        }
    }
    return obj;
}

