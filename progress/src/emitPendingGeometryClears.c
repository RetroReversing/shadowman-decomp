/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *gfxDlMain;
extern void *gfxDlOverlay;
extern void *gfxDlPrimary;
extern s32 gPendingGeometryClear;

/* Queues G_GEOMETRYMODE clear commands for pending geometry flags into the display lists selected by the bits of flags. */
void emitPendingGeometryClears(s32 flags) {
    void **__base_D_800569A4;
    void **__base_D_80056998;
    void **__base_D_8005387C;
    s32 clearBits;
    s32 clearBits2;
    s32 clearBits3;
    void *packet;
    void *packet2;
    void *packet3;

    if (flags & 9) {
        clearBits = 0;
        if ((flags & 1) && (gPendingGeometryClear & 1)) {
            clearBits = 0x400;
            gPendingGeometryClear &= ~1;
        }
        if ((flags & 8) && (gPendingGeometryClear & 8)) {
            clearBits |= 0x20000;
            gPendingGeometryClear &= ~8;
        }
        if (clearBits != 0) {
            __base_D_8005387C = &gfxDlMain;
            packet = (*(struct Packet { s32 w[2]; } *volatile *)__base_D_8005387C)++;
            M2C_FIELD(packet, s32 *, 0) = (s32) ((~clearBits & 0xFFFFFF) | 0xD9000000);
            M2C_FIELD(packet, s32 *, 4) = 0;
        }
    }
    if (flags & 0x12) {
        clearBits2 = 0;
        if ((flags & 2) && (gPendingGeometryClear & 2)) {
            clearBits2 = 0x400;
            gPendingGeometryClear &= ~2;
        }
        if ((flags & 0x10) && (gPendingGeometryClear & 0x10)) {
            clearBits2 |= 0x20000;
            gPendingGeometryClear &= ~0x10;
        }
        if (clearBits2 != 0) {
            __base_D_80056998 = &gfxDlOverlay;
            packet2 = (*(struct Packet { s32 w[2]; } *volatile *)__base_D_80056998)++;
            M2C_FIELD(packet2, s32 *, 0) = (s32) ((~clearBits2 & 0xFFFFFF) | 0xD9000000);
            M2C_FIELD(packet2, s32 *, 4) = 0;
        }
    }
    if (flags & 0x24) {
        clearBits3 = 0;
        if ((flags & 4) && (gPendingGeometryClear & 4)) {
            clearBits3 = 0x400;
            gPendingGeometryClear &= ~4;
        }
        if ((flags & 0x20) && (gPendingGeometryClear & 0x20)) {
            clearBits3 |= 0x20000;
            gPendingGeometryClear &= ~0x20;
        }
        if (clearBits3 != 0) {
            __base_D_800569A4 = &gfxDlPrimary;
            packet3 = (*(struct Packet { s32 w[2]; } *volatile *)__base_D_800569A4)++;
            M2C_FIELD(packet3, s32 *, 0) = (s32) ((~clearBits3 & 0xFFFFFF) | 0xD9000000);
            M2C_FIELD(packet3, s32 *, 4) = 0;
        }
    }
}
