s32 osVirtualToPhysical(s32);
u8 *memcpy(u8 *, u8 *, s32);
extern OSTask gSpTaskCopy;

/* Copies an RSP task into gSpTaskCopy and converts its data pointers from virtual to physical addresses. Returns the copy. */
OSTask *spTaskCopyPhysical(OSTask *srcTask)
{
    OSTask *task = &gSpTaskCopy;
    OSTask *ret = task;
    memcpy((u8 *) ret, (u8 *) srcTask, 0x40);
    if (task->ucode != 0) task->ucode = osVirtualToPhysical(task->ucode);
    if (task->ucodeData != 0) task->ucodeData = osVirtualToPhysical(task->ucodeData);
    if (task->dramStack != 0) task->dramStack = osVirtualToPhysical(task->dramStack);
    if (task->outputBuff != 0) task->outputBuff = osVirtualToPhysical(task->outputBuff);
    if (task->outputBuffSize != 0) task->outputBuffSize = osVirtualToPhysical(task->outputBuffSize);
    if (task->dataPtr != 0) task->dataPtr = osVirtualToPhysical(task->dataPtr);
    if (task->yieldDataPtr != 0) task->yieldDataPtr = osVirtualToPhysical(task->yieldDataPtr);
    return ret;
}
