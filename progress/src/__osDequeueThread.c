/* adapted from similar verified C in __osDequeueThread in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_8008EE00 in V-RALLY (matched), with its names changed by decompdecomp */

/* Removes thread from a singly linked thread queue (queue points at the head link); does nothing if it is not queued. */ void __osDequeueThread(void **queue, void *thread) { void *cur = *queue; while (cur) { if (cur == thread) { *queue = *(void **)cur; return; } queue = cur; cur = *(void **)cur; } }
