#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443bbaf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1454b9340.h"

int8_t sub_1443bbaf0(struct s_1443bbaf0_0 *a1, struct s_1454b9340_0 *a2, uint128_t a3)
{
    uint64_t v1;
    struct s_1443bbaf0_32 *v2;
    uint32_t v3;

    a1->f0x4_8 = 1;
    a1->f0x0_32 = 0x1ffff;
    v1 = sub_1454b9340(a2, 1169, a3, 0);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x0_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    return v1 != 0;
}
