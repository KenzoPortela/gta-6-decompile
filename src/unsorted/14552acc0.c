#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552acc0.h"
#include "unsorted/140104a00.h"
#include "unsorted/143cf8aa0.h"

void *sub_14552acc0(struct s_14552acc0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a2 - 30;
    if (v1 > 21) {
        return sub_143cfd770(a1->f0x94_32, a1->f0x98_64, a2);
    }
    v2 = *(uint8_t *)((void *)a1 + v1 + 200);
    if (v2 != 255) {
        return *(ptr_u *)(a1->f0x98_64 + ((uint64_t)v2 << 3));
    }
    return NULL;
}
