typedef struct { char pad[0x40]; f32 f40; char pad2[0x28]; } Ent;
extern Ent D_00212078[];
extern char *gPlayerActor;
extern u8 func_80272144(f32, u8);
extern u8 tryPlayerAimOrFire(u8, f32);

u8 func_802756F0(u8 arg0, f32 arg1) {
    u8 r;
    if (*(u32 *)(gPlayerActor + 0x48) & 8) {
        r = func_80272144(D_00212078[(u8)gPlayerActor[0x40]].f40, gPlayerActor[0x3B]);
        if (r != 1) return 0;
        if (tryPlayerAimOrFire(arg0, arg1) != r) return 0;
        gPlayerActor[0x3D] = 0x28;
        return 1;
    }
    return 0;
}
