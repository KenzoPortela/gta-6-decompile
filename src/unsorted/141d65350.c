#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d65350.h"
#include "unsorted/14588f8f0.h"

void *sub_141d65350(struct s_141d65350_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_14588f8f0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 4);
    if (v3 != NULL) {
        *(uint128_u *)v4 = 0;
    }
    return v4;
}
