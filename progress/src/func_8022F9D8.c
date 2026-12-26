typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
} E8022F9D8;

typedef struct {
    u8 pad0[6];
    u16 unk6;
    s32 unk8;
} A8022F9D8;

extern E8022F9D8 *cacheEntries;
extern s32 D_80052764;
extern s32 D_8005987C;
extern u16 cacheSlotCount;
extern char D_20220C[];

void func_8022F7F8(E8022F9D8 *);
void func_8022FBA0(s32);
void defragmentCacheSlots(void);
u32 func_8022FF14(s32);
s32 func_8022FFB8(void);
void func_801186D0(char *, char *, ...);

void func_8022F9D8(A8022F9D8 *arg0) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    char buf[0x100];
    u32 count = 0;
    E8022F9D8 *e;
    u32 a;
    u32 b;
    s32 temp;
    u32 temp2;

    do {
        e = &cacheEntries[arg0->unk6];
        temp = arg0->unk8;
        if (temp != 0) {
            e->unk1C = D_80052764;
        } else {
            func_8022F7F8(e);
        }
        if (D_8005987C == 0) {
            break;
        }
        {
            if (count < 0x32) {
                func_8022FBA0(0);
            } else {
                func_8022FBA0(1);
            }
            count++;
            defragmentCacheSlots();
            if (count > 100) {
                a = (cacheSlotCount << 8) - func_8022FF14(0);
                temp2 = a >> 10;
                b = func_8022FF14(1) >> 10;
                a = temp2 - b;
                func_801186D0(buf, D_20220C, a, b, func_8022FFB8());
            } else {
                dead_count_0++;
            }
        }
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    } while (D_8005987C != 0);
}

