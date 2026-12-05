#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ebb60.h"
#include "unsorted/141f6ac80.h"

void sub_1422ebb60(uint64_t a1, struct class_1461b1940 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_8 = 0;
        a2->f0x28_64 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
        a2->vt = (void *)&g_1461b1940;
    }
    return;
}
