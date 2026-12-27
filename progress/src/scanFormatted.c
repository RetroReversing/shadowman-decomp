extern void vScanFormatted(int, int, void *);
/* sscanf-style wrapper: parses input against format, storing results through the varargs. */ void scanFormatted(int input, int format, ...) {
int *__repair_home1 = &format;

    char *ap;
    ap = (char *)__builtin_next_arg((*__repair_home1));
    vScanFormatted(input, (*__repair_home1), &ap);
    ap = 0;
}
