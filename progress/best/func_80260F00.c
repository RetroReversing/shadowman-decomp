typedef struct { s16 type; s16 id; f32 box[6]; } E80260F00;
typedef struct { u8 pad0[0xC]; E80260F00 *entries; u8 pad10[0x12]; s16 count; } H80260F00;
void func_802D0B28(s32, s32, s32);
s32 func_80231D44(f32, f32, f32, f32 *);
s32 func_80231C20(f32 *, s32);
extern H80260F00 *D_8005E9F0;
extern s32 D_8005EA14;
extern s32 D_8002D2B4;
extern f32 *D_8005EA2C;
extern f32 D_8005EA30[3];
extern s32 D_80074CF8[];

void func_80260F00(void) {
    s32 n = 0;
    s32 i, j, found;
    E80260F00 *e;
    f32 box[6];

    func_802D0B28(D_8005EA14, D_8002D2B4, 0);
    do { e = D_8005E9F0->entries;
    for (i = 0; i < D_8005E9F0->count; e++, i++) {
        if (e->type == 5) {
            if (func_80231D44(D_8005EA2C[0], D_8005EA2C[1], D_8005EA2C[2], e->box) != 0) {
                found = 0;
                for (j = 0; j < n; j++) {
                    if (D_80074CF8[j] == e->id) {
                        found = 1;
                    }
                }
                if (!found) {
                    D_80074CF8[n++] = e->id;
                }
            } else {
                box[0] = e->box[0] - D_8005EA30[0];
                box[1] = e->box[1] - D_8005EA30[0];
                box[2] = e->box[2] - D_8005EA30[1];
                box[3] = e->box[3] - D_8005EA30[1];
                box[4] = e->box[4] - D_8005EA30[2];
                box[5] = e->box[5] - D_8005EA30[2];
                if (func_80231C20(box, 0xF) != -1) {
                    found = 0;
                    for (j = 0; j < n; j++) {
                        if (D_80074CF8[j] == e->id) {
                            found = 1;
                        }
                    }
                    if (!found) {
                        D_80074CF8[n++] = e->id;
                    }
                }
            }
        }
    }
    D_80074CF8[n] = -1; } while (0);
}
