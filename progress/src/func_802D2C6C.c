typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
} EvtRec;

s32 func_80104C50(s32 *, s32);
void closeFile(s32);
void func_802322A4(f32 *);
s16 readStreamS16(s32);
s32 readStreamU32(s32);
f32 readStreamF32(s32);
void func_80239398();
s32 *func_80261408();
extern char D_2D2A50[];
extern EvtRec D_8007C448[];

s32 func_802D2C6C(s32 *arg0, s16 arg1)
{
    s32 file;
    s32 result;
    s32 i;
    s32 count;
    s32 id;

    result = 0;
    file = func_80104C50(arg0, arg1);
    if (file != 0) {
        if ((readStreamU32(file) == 0x45657674) && (readStreamU32(file) == 0x76303032)) {
            count = readStreamS16(file);
            for (i = 0; i < count; i++) {
                id = readStreamS16(file);
                readStreamU32(file);
                readStreamS16(file);
                readStreamS16(file);
                readStreamS16(file);
                D_8007C448[i].unk0 = readStreamU32(file);
                D_8007C448[i].unk4 = readStreamU32(file);
                readStreamU32(file);
                readStreamU32(file);
                readStreamU32(file);
                readStreamU32(file);
                D_8007C448[i].unk8 = readStreamF32(file);
                D_8007C448[i].unk10 = readStreamF32(file);
                D_8007C448[i].unk18 = readStreamF32(file);
                D_8007C448[i].unkC = readStreamF32(file);
                D_8007C448[i].unk14 = readStreamF32(file);
                D_8007C448[i].unk1C = readStreamF32(file);
                func_802322A4(&D_8007C448[i].unk8);
                func_80239398(func_80261408()[id], &D_8007C448[i], 0, D_2D2A50, 0x800);
            }
        }
        closeFile(file);
    }
    return result;
}
