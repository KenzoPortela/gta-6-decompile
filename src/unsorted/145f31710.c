#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f31710.h"
#include "unsorted/140066af0.h"

void sub_145f31710(void *a1, struct s_145f31710_1 *a2)
{
    struct s_145f31710_32 *v1;

    v1 = (struct s_145f31710_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x150_32 = (*(uint32_u *)a1 & 1) | (v1->f0x150_32 & 0xfffffffe);
    }
    return;
}
