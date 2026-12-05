#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2d760.h"
#include "unsorted/140001000.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14025cfe0.h"
#include "unsorted/14132fa10.h"
#include "unsorted/142b1d770.h"
#include "unsorted/142d2da40.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450caf90.h"

struct s_14025cfe0_0 *class_1465d24b0::vf2(struct s_14025cfe0_0 *a2, struct s_1401013c0_1 *a3, struct s_1400016d0_33 *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2, v3;
    uint32_t v4, v6;
    int64_t v5;
    uint64_t v7;
    uint32_t local_34;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    a2->f0x0_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    v4 = *(uint32_u *)v1;
    if (v4 != 0) {
        v5 = v4;
    } else {
        v5 = this->f0x8_32;
    }
    sub_142d2da40(&local_34, v5);
    v6 = local_34;
    v7 = sub_142b1e5c0(a3, v6, a4, v2, v3);
    sub_142b1d7b0(a2, (uint32_t)v7);
    a2->f0xc_32 = v6;
    return a2;
}
