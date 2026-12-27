s32 allocZeroedBlock(s32, s32, s32);
void osCreateMesgQueue(void *mq, void *msg, s32 count);
extern u32 osMemSize;
typedef struct { char pad0[0x28]; s32 start; s32 end; char pad30[0x10]; } Entry8021DD60;
extern Entry8021DD60 gFrameTasks[];
extern u8 D_80052800[];
extern u8 gFrameMsgQueue[];

/* Allocates one shared buffer for the three frame tasks (smaller on machines with 4 MB or less), then creates their 3-slot message queue. */ void initFrameTaskBuffers(void) {
    s32 bufferSize = 0x8000;

    if (osMemSize > 0x400000U) {
        bufferSize = 0x20000;
    }
    {
        s32 buffer = allocZeroedBlock(bufferSize, 4, 0);
        gFrameTasks[0].start = buffer;
        buffer += bufferSize;
        gFrameTasks[0].end = buffer;
    }
    gFrameTasks[1].start = gFrameTasks[0].start;
    gFrameTasks[2].start = gFrameTasks[0].start;
    gFrameTasks[1].end = gFrameTasks[0].end;
    gFrameTasks[2].end = gFrameTasks[0].end;
    osCreateMesgQueue(gFrameMsgQueue, D_80052800, 3);
}
