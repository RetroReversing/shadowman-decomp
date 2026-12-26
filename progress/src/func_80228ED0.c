typedef struct {
    s32 f0;
    s32 f4;
    f32 f8;
    s32 fC;
    s8 f10;
} Rec670;

extern s32 gTextScroll;
extern u16 gfxClipHeight;
extern s32 D_8002D18C;
extern s32 D_8004AE18;
extern s8 D_8007DB7E;

s32 allocZeroed(s32, s32, s32);
s32 loadBlobChunk(s16, s32, s32, s32 *);
s32 getBlobEntryWord(s32, s16);
s32 func_80221E98(s32, u16);
void func_802D5B40(void);

void func_80228ED0(s32 arg0, s16 arg1)
{
    s32 temp_v0;
    Rec670 *base;
    s32 val;

    func_802D5B40();
    temp_v0 = allocZeroed(getBlobEntryWord(arg0, arg1) + 1, 2, 0);
    base = (Rec670 *)&gTextScroll;
    base->f4 = temp_v0;
    loadBlobChunk(arg1, temp_v0, arg0, &D_8004AE18);
    base->f0 = temp_v0;
    base->f10 = 0;
    base->f4 = temp_v0;
    base->fC = 0;
    val = gfxClipHeight;
    D_8007DB7E = 1;
    base->f8 = (f32)val;
    D_8002D18C = func_80221E98(0x35, val);
}
