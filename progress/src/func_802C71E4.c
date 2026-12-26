extern s32 gInputFlags;
extern f32 D_80030E44;
extern f32 D_80030E4C;
extern f32 D_800458A0;
extern f32 D_800458A4;

void func_802C71E4(void) {
    if (gInputFlags & 1) {
        D_80030E4C = D_800458A4;
    } else if (gInputFlags & 2) {
        D_80030E4C = -D_800458A4;
    }
    if (gInputFlags & 8) {
        D_80030E44 = D_800458A0 * *(f32 *)0x218538;
    } else if (gInputFlags & 4) {
        D_80030E44 = -D_800458A0 * *(f32 *)0x21853C;
    }
}
