typedef struct { u32 w0; u32 w1; } Awords19C48;
typedef union { Awords19C48 words; long long int force; } Acmd19C48;
typedef struct { u8 pad_0[0x28]; s32 *unk_28; u8 pad_2C[0xC]; s32 unk_38; } S19C48;
extern u32 D_800286A0;
#define CUR D_800286A0
u32 func_8011B51C(void);
void func_80118630(u32, s32);

#define SHL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define aClear(pkt, d, c) { Acmd19C48 *_a = (Acmd19C48 *)pkt; _a->words.w0 = SHL(2, 24, 8) | SHL(d, 0, 24); _a->words.w1 = (u32)(c); }
#define aSetBuf(pkt, i, c) { Acmd19C48 *_a = (Acmd19C48 *)pkt; _a->words.w0 = SHL(8, 24, 8) | SHL(i, 0, 16); _a->words.w1 = SHL(c, 0, 16); }
#define aLoad(pkt, s) { Acmd19C48 *_a = (Acmd19C48 *)pkt; _a->words.w0 = SHL(4, 24, 8); _a->words.w1 = (u32)(s); }
#define aMove(pkt, i, o, c) { Acmd19C48 *_a = (Acmd19C48 *)pkt; _a->words.w0 = SHL(10, 24, 8) | SHL(i, 0, 24); _a->words.w1 = SHL(o, 16, 16) | SHL(c, 0, 16); }

Acmd19C48 *func_80119C48(S19C48 *arg0_in, s16 *arg1, s32 count, s32 arg3, Acmd19C48 *p) {
  S19C48 * arg0;
    s32 dmem;
    s32 n;
    s32 len;
    s32 off;
    s32 pad;
  arg0 = arg0_in;
    do { dmem = *arg1; } while (0);

    if (*arg0->unk_28 == 0) {
        aClear(p, dmem, count << 1);
        return p + 1;
    }
    do { while (count != 0) {
        n = count;
        do { do { do { if (arg0->unk_38 == 0) {
            CUR = func_8011B51C();
            if (CUR == 0) {
                aClear(p++, dmem, count << 1);
                return p;
            }
            func_80118630(CUR, 0x200);
            arg0->unk_38 = 0x100;
        } } while (0); } while (0); } while (0);
        do { if (arg0->unk_38 < n) {
            n = arg0->unk_38;
        }
        off = CUR & 7;
        len = (n << 1); len += off;
        if (dmem & 7) {
            pad = 8 - (dmem & 7);
        } else {
            pad = 0;
        }
        aSetBuf(p++, dmem + pad, len + 8 - (len & 7));
        aLoad(p++, (CUR & 0x1FFFFFFF) - off);
        if (off != 0 || pad != 0) {
            aMove(p++, dmem + off + pad, dmem, n << 1);
        }
        count -= n;
        dmem += n << 1; } while (0);
        D_800286A0 += n << 1;
        arg0->unk_38 -= n;
    } } while (0);
    return p;
}
