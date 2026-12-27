void setGameFlag(s32); /* matched callee */
extern s32 liftHeightLevel9;

/* Sets the game flags 0x90..0x94 for the lift height: each height from 1 up to the current one sets its flag, falling through from the highest. */
void setLiftHeightGameFlags(void) {
    switch (liftHeightLevel9) {
    case 5:
        setGameFlag(0x94);
        /* fallthrough */
    case 4:
        setGameFlag(0x93);
        /* fallthrough */
    case 3:
        setGameFlag(0x92);
        /* fallthrough */
    case 2:
        setGameFlag(0x91);
        /* fallthrough */
    case 1:
        setGameFlag(0x90);
        break;
    }
}
