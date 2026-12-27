typedef struct {
    s32 pad[9];
    s32 values[4];
} Entry92CDC;

extern s32 pathLinkHandlerIndex;
extern Entry92CDC *pathNodeArray;
extern void (*pathLinkHandlers[])(s32, s32);

/* Calls the current link handler for each of a path node's first four links (stops at -1); returns how many links were visited. */ u32 expandPathNodeLinks(s32 nodeId) {
    u32 linkIdx;
    s32 linkNode;

    for (linkIdx = 0; (linkNode = pathNodeArray[nodeId].values[linkIdx]) != -1 && linkIdx < 4; linkIdx++) {
        pathLinkHandlers[pathLinkHandlerIndex](nodeId, linkNode);
    }
    return linkIdx;
}
