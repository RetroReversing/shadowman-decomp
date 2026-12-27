/* Transforms count packed s8 skin vertices (8-byte stride) from src by the 3x3 float matrix mtx, writing the results to dst. */
void transformSkinVertices(s8 *dst, f32 *mtx, s16 count, s8 *src)
{
    f32 tmp[3];
    f32 x, y, z;
    s16 i;
    s16 next;

    for (i = 0; i < count; )
    {
        x = src[0];
        tmp[0] = x;
        y = src[1];
        tmp[1] = y;
        z = src[2];
        tmp[2] = z;
        tmp[0] = x * mtx[0] + y * mtx[1] + z * mtx[2];
        tmp[1] = x * mtx[3] + y * mtx[4] + z * mtx[5];
        tmp[2] = x * mtx[6] + y * mtx[7] + z * mtx[8];
        next = i + 1;
        i = next;
        src += 8;
        dst[0] = tmp[0];
        dst[1] = tmp[1];
        dst[2] = tmp[2];
        dst += 8;
    }
}
