#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ea300.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/141153080.h"
#include "unsorted/144d9dab0.h"

void *sub_1417ea300(void)
{
    struct s_1417ea300_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v10;
    uint32_t v9;

    sub_140004b40(&g_147612d90);
    if (*(uint32_u *)&g_147612dc0 < *(uint32_u *)&g_147612db0) {
        v1 = *(ptr_u *)&g_147612d88;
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
                sub_1417ea3f0(v8);
                v9 = *(uint32_u *)&g_147612db4;
                v10 = *(ptr_u *)&g_147612db8;
                *(uint32_u *)&g_147612db4 = v9 + 1;
                *(ptr_u *)(v10 + ((uint64_t)v9 << 3)) = v8;
                sfence();
                *(uint32_u *)&g_147612dc0 = *(uint32_u *)&g_147612dc0 + 1;
                sub_144d9dab0(&g_147612d90);
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(&g_147612d90);
    return v8;
}

struct s_1417ea3f0_0 *sub_1417ea3f0(struct s_1417ea3f0_0 *a1)
{
    a1->f0x0_32 = 1;
    a1->f0x28_64 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x30_32 = 3;
    return a1;
}
