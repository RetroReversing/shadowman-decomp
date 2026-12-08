typedef struct S_func_80229840_arg0 {
    void *unk_00;
    u32 unk_04;
    u8 unk_08[0x14];
    f32 (*unk_1C)(f32);
} S_func_80229840_arg0;
u64 func_8011E150(f32);
s64 func_8011E3B0(f32);
#define FLOAT_TO_U32_AT(x, address) ({ f32 _x = (x); f32 _limit = *(f32 *)(address); u32 _result; if (!(_limit <= _x)) _result = (s32)_x; else { _result = (s32)(_x - _limit); _result |= 0x80000000; }; _result; })
void func_80229840(S_func_80229840_arg0 *arg0, f32 value)
{
    if (arg0->unk_1C != NULL) value = arg0->unk_1C(value);
    switch (arg0->unk_04) {
    case 0: *(u8 *)arg0->unk_00 = FLOAT_TO_U32_AT(value, 0x201E04); break;
    case 1: *(s8 *)arg0->unk_00 = (s32)value; break;
    case 2: *(u16 *)arg0->unk_00 = FLOAT_TO_U32_AT(value, 0x201E08); break;
    case 3: *(s16 *)arg0->unk_00 = (s32)value; break;
    case 4: *(u32 *)arg0->unk_00 = FLOAT_TO_U32_AT(value, 0x201E0C); break;
    case 5: *(s32 *)arg0->unk_00 = (s32)value; break;
    case 6: *(u64 *)arg0->unk_00 = (u64)value; break;
    case 7: *(s64 *)arg0->unk_00 = (s64)value; break;
    case 8: *(f32 *)arg0->unk_00 = value; break;
    }
}
