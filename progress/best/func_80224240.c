void *func_8021E344(u16);
s32 func_8021E37C(s32);
s32 func_802234F4(void *, s32, void *, s32, s32, s32, s32);
s32 func_80224CFC(void *, s32, u16, s16, s32);
void func_80225910(s32);
void func_802259B0(s32);
void func_80225A50(s32);
void func_802387D8(void *);
extern s32 D_8002C0F0;
extern struct { s32 value; } D_8005387C;
extern s32 D_80056998;
extern s32 D_800569A4;
extern s32 D_800591A0;

void func_80224240(void *arg0, s32 arg1)
{
    u8 *rec;
    s32 s2;
    s32 s3;
    s32 r;
    void *buf;
    void *keep;
    u8 *temp;
    s32 temp2;

    temp2 = D_8002C0F0 & 4;
    temp = *(u8 **)((u8 *)arg0 + 0x64);
    rec = temp;
    if (!temp2)
    {
        return;
    }
    s3 = *(s32 *)(rec + 0x14);
    r = func_80224CFC(rec, s3, *(u16 *)(rec + 0x30), *(s16 *)(rec + 0x3C), arg1 & 0xFF);
    if (r == 0)
    {
        return;
    }
    s2 = func_8021E37C(r);
    if (s2 == 0)
    {
        return;
    }
    if (*(u16 *)(rec + 0x3C) & 8)
    {
        func_802387D8(arg0);
    }
    if (*(u16 *)(rec + 0x40) != 0)
    {
        buf = func_8021E344(*(u16 *)(rec + 0x40));
        if (buf == NULL)
        {
            return;
        }
        keep = buf;
        func_80225910(0x3F);
        {
            s32 *cmd = (s32 *)D_8005387C.value;
            cmd[0] = 0xDE000000;
            cmd[1] = (s32)keep;
            ((s32 *)keep)[0] = 0xDA380002;
            ((s32 *)keep)[1] = (s32)&D_800591A0;
            D_8005387C.value += 8;
        }
        s2 = func_802234F4((u8 *)keep + 8, s2, rec, s3, *(u16 *)(rec + 0x46), 0, 0);
        buf = (void *) *(u16 *)(rec + 0x46); s3 += (u32) buf * 0x12;
    }
    if (*(u16 *)(rec + 0x42) != 0)
    {
        buf = func_8021E344(*(u16 *)(rec + 0x42));
        if (buf == NULL)
        {
            return;
        }
        keep = buf;
        func_802259B0(0x3F);
        {
            s32 *cmd = (s32 *)D_80056998;
            D_80056998 += 8;
            cmd[0] = 0xDE000000;
            cmd[1] = (s32)keep;
            ((s32 *)keep)[0] = 0xDA380002;
            ((s32 *)keep)[1] = (s32)&D_800591A0;
        }
        s2 = func_802234F4((u8 *)keep + 8, s2, rec, s3, *(u16 *)(rec + 0x48), 1, 0);
        s3 += *(u16 *)(rec + 0x48) * 0x12;
    }
    if (*(u16 *)(rec + 0x44) != 0)
    {
        buf = func_8021E344(*(u16 *)(rec + 0x44));
        if (buf == NULL)
        {
            return;
        }
        keep = buf;
        func_80225A50(0x3F);
        {
            s32 *cmd = (s32 *)D_800569A4;
            D_800569A4 += 8;
            cmd[0] = 0xDE000000;
            cmd[1] = (s32)keep;
            ((s32 *)keep)[0] = 0xDA380002;
            ((s32 *)keep)[1] = (s32)&D_800591A0;
        }
        func_802234F4((u8 *)keep + 8, s2, rec, s3, *(u16 *)(rec + 0x4A), 2, 0);
    }
}
