s32 readStreamS16(s32);
extern s32 entityStream;

typedef struct {
    u16 x;
    u16 y;
    u16 z;
} ShortVec3;

/* Reads count vertices from the entity stream. Each component is a delta from the previous vertex, so every vertex is the running sum of the deltas read so far. */
void readDeltaVertices(ShortVec3 *v, s32 count) {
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
