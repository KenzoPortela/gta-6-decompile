#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141521e10.h"

void sub_141521e10(struct s_141521e10_0 *a1)
{
    uint16_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        do {
            sub_141521e70(*(uint64_u *)(v2 + v3));
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v4 = a1->f0x28_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x20_64;
        v6 = 0;
        do {
            sub_141521e70(*(uint64_u *)(v5 + v6));
            v6 = v6 + 8;
        } while ((uint32_t)v4 << 3 != v6);
    }
    return;
}

int32_t sub_141521e70(struct s_141521e70_0 *a1)
{
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x88_8 = 1;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    return 0;
}
