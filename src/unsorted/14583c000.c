#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583c000.h"

void sub_14583c000(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14583c010(a2); return;
}

void *sub_14583c010(void *a1)
{
    *(uint64_u *)a1 = 0x439600003f400000;
    return a1;
}
