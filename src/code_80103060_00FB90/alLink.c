#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* identical to alLink in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
struct N { struct N *next; struct N **prev; };
void alLink(struct N *arg0, struct N **arg1) { arg0->next = *arg1; arg0->prev = arg1; if (*arg1) (*arg1)->prev = (struct N **)arg0; *arg1 = arg0; }

