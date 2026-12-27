extern u8 pendingLevel[];
extern s32 D_800305B8, D_80045C08, D_21A15C[], variantFlagTable[];
extern f32 spawnTransforms[];
extern s32 allGameFlagsMatch(s32);

/* Sets obj's position (0x24) and rotation (0x18) from the spawn transform for the current level variant. */
void loadSpawnTransform(u8 *obj) {
    s32 variant = 0;
    f32 *pos, *rot;
    f32 posX, posY, posZ, rotX, rotY, rotZ;
    if ((u32)(pendingLevel[0x8C]-4)<2) { struct Row_ { s32 pad[4]; s32 value; } *t = (struct Row_ *)D_21A15C; variant = t[D_800305B8].value; }
    else if (pendingLevel[0x8D]==0) variant=D_80045C08;
    else {
        while (variantFlagTable[variant*3] != 0) {
            if (allGameFlagsMatch(variantFlagTable[variant*3])) break;
            variant++;
        }
    }
    {
        u8 *base = (u8 *)spawnTransforms;
        s32 i = variant * 2;
        pos = (f32 *)(base + (i + variant) * 8);
        i++;
        rot = (f32 *)(base + (i * 2 + i) * 4);
    }
    posX=pos[0]; posY=pos[1]; posZ=pos[2];
    rotX=rot[0]; rotY=rot[1]; rotZ=rot[2];
    *(f32 *)(obj+0x24)=posX; *(f32 *)(obj+0x28)=posY; *(f32 *)(obj+0x2c)=posZ;
    *(f32 *)(obj+0x18)=rotX; *(f32 *)(obj+0x1c)=rotY; *(f32 *)(obj+0x20)=rotZ;
}
