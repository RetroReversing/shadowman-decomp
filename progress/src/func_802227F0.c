typedef struct {
    void *next, *prev;
    u64 interval, value;
    void *queue, *message;
} Timer227;
extern u64 func_8011E150(f32);
extern s32 osSetTimer(Timer227 *, u64, u64, void *, void *);
extern s32 osRecvMesg(void *, void *, s32);
extern s32 D_80059100;

void func_802227F0(f32 seconds)
{
    Timer227 timer;
    u64 ticks = func_8011E150(seconds * *(f32 *)0x20017C);
    osSetTimer(&timer, ticks, 0, &D_80059100, 0);
    osRecvMesg(&D_80059100, 0, 1);
}
