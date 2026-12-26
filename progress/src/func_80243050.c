extern s32 D_8002D4A4;
void setGameFlag(s32);

void func_80243050(void) {
    switch (D_8002D4A4) {
    case 6:
        setGameFlag(0x84);
    case 5:
        setGameFlag(0x85);
    case 4:
        setGameFlag(0x86);
    case 3:
        setGameFlag(0x87);
    case 2:
        setGameFlag(0x88);
    case 1:
        setGameFlag(0x89);
    }
}
