#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ebec0.h"
#include "unsorted/141f6acc0.h"

void sub_1422ebec0(uint64_t a1, struct class_1461b1820 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_8 = 0;
        a2->f0x24_32 = 0;
        *(uint128_u *)((void *)a2 + 20) = 0;
        a2->vt = (void *)&g_1461b1820;
    }
    return;
}
