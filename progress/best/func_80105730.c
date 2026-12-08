s32 func_80105A68(u32, u8);
typedef struct { s32 unk0; s32 unk4; s32 unk8; u16 unkC; u16 unkE; } Node_80105730;

void func_80105730(Node_80105730 *arg0, u8 arg1) {
    u16 len;
    u16 i;
    Node_80105730 *p;
    u32 code;
    u32 inc;

    for (len = 1, code = 0, inc = 0x80000000; len <= 16; len++, inc >>= 1) {
        for (i = 0, p = arg0; i < arg1; i++, p++) {
            if (p->unkC == len) {
                u32 q = code / inc;
                code += inc;
                p->unk8 = func_80105A68(q, len);
            }
        }
    }
}
