#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f5270.h"
#include "unsorted/140006c10.h"
#include "unsorted/140be5180.h"
#include "unsorted/141620050.h"
#include "unsorted/141b1d310.h"

uint128_t sub_1420f5270(struct s_1420f5270_0 *a1, struct s_1420f5270_1 *a2, struct s_1420f5270_2 *a3, void *a4)
{
    uint128_t v1;

    sub_141620050(a1);
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    if (a3 != NULL) {
        a3->f0x30_32 = a2->f0xc_32;
    }
    v1 = *(uint128_u *)a4;
    *(uint128_u *)((void *)a1 + 16) = v1;
    a1->f0x20_32 = 0;
    return v1;
}
