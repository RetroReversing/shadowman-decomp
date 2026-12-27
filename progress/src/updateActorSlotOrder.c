extern u8 D_8002E088[];

/* Writes an order value into each of the ten slot entries of the actor's table, counting up from the actor's own slot, which gets order 0. */ void updateActorSlotOrder(void *actor) {
    s32 orderBase;
    u32 slot;
    u32 ownSlot;
    u8 *slotTable;
    orderBase = 0xA;
    ownSlot = (u16)(*(u16 *)((u8 *)actor + 0x14) - 0xB0);
    slotTable = *(u8 **)(*(u8 **)(*(u8 **)((u8 *)actor + 8) + 0x64) + 0x14);
    for (slot = 0; slot < 0xA; slot++) {
        if (slot == ownSlot) {
            orderBase = 0;
        }
        slotTable[D_8002E088[slot] * 0x12 + 2] = orderBase + slot;
    }
}
