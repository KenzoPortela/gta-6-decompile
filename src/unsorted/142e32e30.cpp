#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e32e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1412129f0.h"
#include "unsorted/141944e30.h"
#include "unsorted/145e89790.h"

void sub_142e32e30(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142e32e30_32 *v2;
    void *v5, *v7, *v13, *v14;
    struct s_142e32e30_33 *v6;
    uint64_t v8, v9, v10, v12;
    bool v11;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = v6->f0x20_64;
        v11 = v8 == v10;
        v6->f0x20_64 = v11 ? (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
        if (v8 == v10) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v12 = v6->f0x28_64 + v9;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v6->f0x30_32;
            v13 = (void *)v6->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v6->f0x8_32 * (uint32_t)v8;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v14);
            }
            local_28 = *(uint128_t *)(((char *)(a1)) + 48);
            local_38 = *(uint128_t *)(((char *)(a1)) + 32);
            local_48 = *(uint128_t *)(((char *)(a1)) + 16);
            ((struct class_1466ae8a0 *)((struct class_1466ae8a0 *)v14))->ctor_2(&local_48, &local_38, &local_28);
            local_50 = (uint64_t)v14;
            sub_1412129f0(((struct s_1400016d0_33 *)(v7)), &local_50);
            return;
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}
