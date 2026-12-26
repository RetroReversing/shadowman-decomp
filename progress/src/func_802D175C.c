typedef struct { char pad[0x30]; u8 flag; char pad2[3]; } E34;
typedef struct { s16 x; s16 y; s16 z; } S3;
s16 readStreamS16(s32);
extern E34 D_209890[];
extern s32 entityStream;
extern s32 currentLevel;

void func_802D175C(S3 *arg0, s32 arg1) {
    s16 temp_s2;
    s16 temp_v0;

    do {
        arg0->x = readStreamS16(entityStream);
        arg0->y = readStreamS16(entityStream);
        temp_s2 = readStreamS16(entityStream);
        temp_v0 = readStreamS16(entityStream);
        if (D_209890[currentLevel].flag & 1) {
            arg0->z = temp_v0;
        } else {
            arg0->z = temp_s2;
        }
        arg0++;
        arg1 -= 1;
    } while (arg1 != 0);
}
