s32 readStreamU32(s32);
void func_80241EAC(void);
extern s32 entityStream;
typedef struct { s8 a, b, c, d; s16 e; s16 pad[3]; } Ent;
extern Ent paletteCycles[8];

void func_80241DC0(void) {
    Ent *p;
    s32 i;

    func_80241EAC();
    readStreamU32(entityStream);
    for (i = 0, p = paletteCycles; i < 8; i++, p++) {
        p->a = readStreamU32(entityStream);
        p->b = readStreamU32(entityStream);
        p->c = readStreamU32(entityStream);
        p->d = readStreamU32(entityStream);
        p->e = readStreamU32(entityStream) * 2;
    }
}
