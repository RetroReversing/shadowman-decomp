void alLink(void *, void *);
void alUnlink(void *);
void copyBytes(s32, void *, s32);
s32 alSetIntState(s32);

/* Takes a free node from the queue, copies the event into it and links it into the delta-ordered list with the given delay. A maximum delay posts with a zero delta at the tail. Interrupts are masked while the list is edited. */
void alEvtqPostEvent(s32 *queue, s32 event, s32 delta) {
  s32 *node, *link, *next;
  s32 maxDelay, savedInts;
  maxDelay=0;
  savedInts=alSetIntState(1);
  node=(s32*)queue[0];
  if(node==0) { alSetIntState(savedInts); return; }
  alUnlink(node);
  maxDelay=0;
  copyBytes(event,(char*)node+0xC,0x10);
  if(delta==0x7FFFFFFF) maxDelay=-1;
  link=(s32*)((char*)queue+8);
  if(link!=0) do {
    next=(s32*)*link;
    if(next==0) {
      if(maxDelay!=0) node[2]=0; else node[2]=delta;
      alLink(node,link); break;
    }
    if(delta<next[2]) {
      node[2]=delta; next[2]-=delta; alLink(node,link); break;
    }
    delta-=next[2]; link=next;
  } while(link!=0);
  alSetIntState(savedInts);
}
