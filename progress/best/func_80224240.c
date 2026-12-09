typedef struct { u32 w0, w1; } Gfx224;

void *func_8021E344(u16);
s32 func_8021E37C(s32);
s32 func_802234F4(void *, s32, void *, s32, s32, s32, s32);
s32 func_80224CFC(void *, s32, u16, s16, s32);
void func_80225910(s32);
void func_802259B0(s32);
void func_80225A50(s32);
void func_802387D8(void *);
extern s32 D_8002C0F0;
extern Gfx224 *D_8005387C;
extern Gfx224 *D_80056998;
extern Gfx224 *D_800569A4;
extern s32 D_800591A0;

void func_80224240(void *arg0, s32 arg1)
{
    u8 *rec;
    s32 s2;
    s32 s3;
    s32 r;
    Gfx224 *dl;
    Gfx224 *g;
    Gfx224 *p;

    rec = *(u8 **)((u8 *)arg0 + 0x64);
    if (!(D_8002C0F0 & 4))
    {
        return;
    }
    s3 = *(s32 *)(rec + 0x14);
    r = func_80224CFC(rec, s3, *(u16 *)(rec + 0x30), *(s16 *)(rec + 0x3C), arg1 & 0xFF);
    if (r == 0)
    {
        return;
    }
    do { do { s2 = func_8021E37C(r); } while (0); } while (0);
    if (s2 == 0)
    {
        return;
    }
    if (*(u16 *)(rec + 0x3C) & 8)
    {
        func_802387D8(arg0);
    }
    do { if (*(u16 *)(rec + 0x40) != 0)
    {
        dl = func_8021E344(*(u16 *)(rec + 0x40));
        g = dl;
        if (dl == NULL)
        {
            return;
        }
        func_80225910(0x3F);
        p = D_8005387C;
        {
            Gfx224 *_g;
            _g = p++;
            _g->w0 = 0xDE000000;
            _g->w1 = (u32)dl;
        }
        {
            Gfx224 *_g;
            _g = g++;
            _g->w0 = 0xDA380002;
            _g->w1 = (u32)&D_800591A0;
        }
        D_8005387C = p;
        s2 = func_802234F4(dl + 1, s2, rec, s3, *(u16 *)(rec + 0x46), 0, 0);
        s3 += *(u16 *)(rec + 0x46) * 0x12;
    } } while (0);
    if (*(u16 *)(rec + 0x42) != 0)
    {
        dl = func_8021E344(*(u16 *)(rec + 0x42));
        g = dl;
        if (dl == NULL)
        {
            return;
        }
        func_802259B0(0x3F);
        {
            Gfx224 *_g;
            _g = D_80056998++;
            _g->w0 = 0xDE000000;
            _g->w1 = (u32)dl;
        }
        {
            Gfx224 *_g;
            _g = g++;
            _g->w0 = 0xDA380002;
            _g->w1 = (u32)&D_800591A0;
        }
        s2 = func_802234F4(dl + 1, s2, rec, s3, *(u16 *)(rec + 0x48), 1, 0);
        s3 += *(u16 *)(rec + 0x48) * 0x12;
    }
    if (*(u16 *)(rec + 0x44) != 0)
    {
        dl = func_8021E344(*(u16 *)(rec + 0x44));
        g = dl;
        if (dl == NULL)
        {
            return;
        }
        func_80225A50(0x3F);
        {
            Gfx224 *_g;
            _g = D_800569A4++;
            _g->w0 = 0xDE000000;
            _g->w1 = (u32)dl;
        }
        {
            Gfx224 *_g;
            _g = g++;
            _g->w0 = 0xDA380002;
            _g->w1 = (u32)&D_800591A0;
        }
        func_802234F4(dl + 1, s2, rec, s3, *(u16 *)(rec + 0x4A), 2, 0);
    }
}
