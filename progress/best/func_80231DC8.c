typedef struct { s16 type; s16 id; f32 x0, x1, y0, y1, z0, z1; } Zone;
typedef struct { s32 current; u8 p0[8]; Zone *zones; s32 unk10; u8 p1[8]; s16 unk1C; u8 p2[4]; s16 count; } Level;
extern Level *D_8005E9F0;
extern s32 D_8002C0F0;
extern s32 D_8002D290[];
extern s32 D_8002D2B4;
extern s32 D_8005E9CC;
extern s32 D_8005EA14;
extern s32 D_8006973C;
extern s32 D_800698A0;
extern s32 D_800753E4;
extern s8 D_80075568[];
extern char D_2022CC[];
void func_801186D0(char *, char *, s32);
void func_80220F7C(f32, f32, f32, char *);
s32 func_80231D44(f32, f32, f32, f32 *);
void func_80234780(void);
void func_80237AA8(void);
void func_802D0B28(s32, s32, s32);
void func_802D10F0(s32);

void func_80231DC8(f32 arg0, f32 arg1, f32 arg2) {
    char buf[0x28];
    Zone *z = D_8005E9F0->zones;
    s32 i = 0;

    if (D_8005E9F0->count > 0) {
        f32 half;
        do {
            half = *(const f32 *)0x2022D0;
            do { do { if (D_8002C0F0 & 0x200) {
                if ((u16)z->type < 4 || z->type == 6 || z->type == 5) {
                    func_801186D0(buf, D_2022CC, D_8002D290[z->type]);
                    func_80220F7C((z->x1 - z->x0) * half + z->x0, (z->y1 - z->y0) * half + z->y0,
                                  (z->z1 - z->z0) * half + z->z0, buf);
                }
            } } while (0); } while (0);
            if (func_80231D44(arg0, arg1, arg2, &z->x0)) {
                switch (z->type) {
                case 0:
      {
        s32 *ptr = &D_8002D2B4;
                    if (D_8005E9F0->current != z->id) {
                        func_802D0B28(D_8005EA14, z->id, 1);
                        *ptr = z->id;
                        func_80234780();
                        if (D_8005E9F0->unk10 != 0) {
                            D_800698A0 = D_8005E9F0->unk10;
                            D_8006973C = D_8005E9F0->unk1C;
                            func_80237AA8();
                        }
                        return;
                    }
                    break;
      }
                case 1:
                    if (D_800753E4 == 0) {
                        func_802D10F0(z->id);
                    }
                    if (D_80075568[0x71] == -1 && D_800753E4 == 4) {
                        func_802D10F0(z->id);
                    }
                    break;
                case 3:
                    D_8005E9CC = 0;
                    break;
                }
            }
            z++;
            i++;
        } while (i < D_8005E9F0->count);
    }
}
