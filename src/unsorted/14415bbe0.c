#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415bbe0.h"
#include "unsorted/144d9a260.h"

void sub_14415bbe0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(32);
    if (v1 != 0) {
        *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v1 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)(v1 + 16) + 8) = 0xff7fffffff7fffff;
    }
    return;
}
