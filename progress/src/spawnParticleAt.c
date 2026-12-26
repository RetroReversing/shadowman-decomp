extern char D_80036C18[];
s32 randomInt(void);
void *func_80296BC0(s32, s32, void *);

void *spawnParticleAt(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 ret;
    void *p;

    p = func_80296BC0(arg0, arg1, D_80036C18);
    if (p != NULL) {
        *(u8 *)((u8 *)p + 0x73) = 0;
        *(f32 *)((u8 *)p + 0x50) = arg3;
        *(f32 *)((u8 *)p + 0x54) = arg3;
        *(f32 *)((u8 *)p + 0xC) = arg2;
        *(f32 *)((u8 *)p + 0x4C) = arg2;
        ret = randomInt();
        *(s32 *)((u8 *)p + 0x6C) = 0x1C;
        *(f32 *)((u8 *)p + 0x58) = (f32)(ret % 3);
    }
    return p;
}
