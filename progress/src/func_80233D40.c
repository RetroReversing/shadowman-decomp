extern s32 readStreamU8(s32);
s32 func_80233D40(s32 arg0)
{
    s32 x;
    s32 t;

    x |= 0xFF;
    t = readStreamU8(arg0);
    x &= 0xFFFFFF;
    x |= t << 24;
    t = readStreamU8(arg0);
    x &= 0xFF00FFFF;
    x |= (t & 0xFF) << 16;
    t = readStreamU8(arg0);
    x &= 0xFFFF00FF;
    return x | ((t & 0xFF) << 8);
}
