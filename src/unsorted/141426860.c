#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141426860.h"
#include "unsorted/141426910.h"
#include "unsorted/145071840.h"
#include "unsorted/1453c60b0.h"

void sub_141426860(struct class_146509fb0 *a1, struct s_141426860_1 *a2, void *a3, float a4)
{
    uint8_t local_b8[21];
    uint8_t local_a0[92];

    sub_145071840(local_b8);
    *(v256_u *)&local_a0[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a0[60] = v256(0, 0, 0, 0);
    *(uint128_t *)local_b8 = *(uint128_t *)((void *)a2 + 96);
    *(uint64_u *)&local_b8[13] = a2->f0x6d_64;
    sub_1453c60b0(local_a0, (void *)a2 + 120);
    *(uint64_u *)&local_a0[24] = a2->f0x90_64;
    *(uint128_t *)&local_a0[40] = *(uint128_t *)a3;
    *(float_u *)&local_a0[88] = a4;
    a2->f0x4_32 = a1->f0x44_32;
    sub_141426910((void *)a1 + 64, local_b8);
    return;
}
