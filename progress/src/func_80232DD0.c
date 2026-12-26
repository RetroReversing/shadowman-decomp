s32 readStreamS16(s32);
extern s32 entityStream;

typedef struct {
    u16 x;
    u16 y;
    u16 z;
} Vec80232DD0;

void func_80232DD0(Vec80232DD0 *v, s32 count) {
    u16 x, y, z;

    x = y = z = 0;
    do {
        count--;
        v->x = x + readStreamS16(entityStream);
        v->y = y + readStreamS16(entityStream);
        v->z = z + readStreamS16(entityStream);
        x = v->x;
        y = v->y;
        z = v->z;
        v++;
    } while (count != 0);
}
