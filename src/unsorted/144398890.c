#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144398890.h"
#include "unsorted/140b9e800.h"
#include "unsorted/141226960.h"

void sub_144398890(uint64_t a1, struct class_14666da30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0003;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14666da30;
        a2->f0x10_8 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
    }
    return;
}
