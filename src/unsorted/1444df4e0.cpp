#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444df4e0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141a5f680.h"
#include "unsorted/1435026b0.h"

void sub_1444df4e0(void *a1, struct s_1435026b0_1 *a2, uint128_t a3, float a4, uint32_t a5)
{
    struct s_1444df4e0_32 *v1;
    uint128_t v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;
    uint128_t local_58;

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a5;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v1->f0x20_64;
        v6 = v3 == v5;
        v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = v1->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v9);
            }
            ((struct class_146418450 *)((struct class_146418450 *)v9))->ctor(a2, a3, v2, a4);
            local_58 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_58)), ((struct s_1400016d0_33 *)(v9)), 167, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
