void drawLayeredObject();
void emitObjectDisplayLists();
void emitLayeredObjectGfx();
s32 transformModelVerts();
extern s32 glowTexture;
extern u8 *stepHeightState;

typedef struct {
    char pad0[0x32];
    u16 m32;
    char pad34[8];
    u32 m3C;
} Rec;
typedef struct {
    char pad0[0x64];
    Rec *m64;
} Obj;

void func_802244AC(Obj *arg0, s32 arg1) {
    Rec *r = arg0->m64;
    s16 i;

    s32 res;
    f32 *p;

    if (glowTexture != 0) {
        if (r->m3C & 0x7F) {
            emitLayeredObjectGfx(arg0, r);
            return;
        }
        if (*(u16 *)((u8 *)r + 0x3C) & 4) {
            drawLayeredObject(arg0, arg1 & 0xFF);
            return;
        }
        for (i = 0; i < 0xC; i++) {
            p = (f32 *)(stepHeightState + i * 4);
            p[0xF] = p[0xF] * *(f32 *)0x200190;
        }
        res = transformModelVerts(r, 0, arg0->m64->m32, arg1 & 0xFF);
        switch ((u32)res) {
        case 0:
            return;
        case 1:
            arg1 = 0;
            break;
        case 2:
            arg1 = 1;
            break;
        }
        emitObjectDisplayLists(arg0, arg1 & 0xFF);
    }
}
