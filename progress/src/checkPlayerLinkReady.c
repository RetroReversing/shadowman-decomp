extern void *gPlayerActor;

/* Returns whether the entity is ready to link to the player's current link target, based on that target's state and flags. */ s32 checkPlayerLinkReady(void *entity) {
    s32 ret;
  s32 ready;
  void *link;
  link = *(void **)((char *)gPlayerActor + 0x10C);
  switch (*(s16 *)(((char *)(*(s32 *)((char *)link + 0x30) + (*(s16 *)((char *)link + 4) * 0x38))) + 0x2E)) {
    case 1:
      if (*(s8 *)((char *)entity + 0x64) == 0)
        goto zero;
      return 1;
    default:
      ready = 1;
      if (*(u16 *)((char *)link + 0x1C) & 2)
        return ready;
  }
zero:
  return 0;
}
