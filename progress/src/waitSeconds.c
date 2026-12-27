typedef struct {
    void *next, *prev;
    u64 interval, value;
    void *queue, *message;
} Timer227;
extern u64 func_8011E150(f32);
extern s32 osSetTimer(Timer227 *, u64, u64, void *, void *);
extern s32 osRecvMesg(void *, void *, s32);
extern s32 messageThreadQueue;

/* Blocks the calling thread for the given number of seconds by setting an OS timer and waiting for its message. */ void waitSeconds(f32 seconds)
{
    Timer227 timer;
    u64 timerTicks = func_8011E150(seconds * *(f32 *)0x20017C);
    osSetTimer(&timer, timerTicks, 0, &messageThreadQueue, 0);
    osRecvMesg(&messageThreadQueue, 0, 1);
}
