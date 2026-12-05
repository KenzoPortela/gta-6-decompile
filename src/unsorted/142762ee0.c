#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142762ee0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/140661a20.h"
#include "unsorted/145879910.h"

int32_t sub_142762ee0(void *a1, void *a2, uint32_t a3)
{
    struct s_142762ee0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    struct s_142762ee0_33 *v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_1492d7d90;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 0xffffffff;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            local_38 = *(uint128_t *)a2;
            local_48 = *(uint128_u *)a1;
            sub_145879910(v8, &local_48, &local_38, a3);
            v9 = *(ptr_u *)&g_1492d7d90;
            return ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
