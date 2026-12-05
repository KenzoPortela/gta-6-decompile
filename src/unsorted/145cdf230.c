#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdf230.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141e197f0.h"
#include "unsorted/142261740.h"
#include "unsorted/1422a69d0.h"
#include "unsorted/142a5f4f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"

void sub_145cdf230(struct s_145cdf230_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    void *v4, *v7, *v8, *v10;
    struct s_145cdf230_32 *v9;
    uint64_t local_40;

    v1 = a2;
    sub_144fc9930(&local_40, 0);
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    sub_144fd9d80(local_40);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint128_u *)v7 = *(uint128_u *)v8;
                sub_142a6f9b0(v7 + 16, v8 + 16);
                sub_142a6f9b0(v7 + 32, v8 + 32);
                sub_142a6fb80(v7 + 48, v8 + 48);
                *(uint16_u *)(v7 + 64) = *(uint16_u *)(v8 + 64);
            }
            v6 = v6 + 72;
        } while (v5 != v6);
        v9 = v4 + 32;
        do {
            sub_1422625b0((void *)v9 + 16);
            sub_145507240(v9->f0x18_64);
            v9->f0x18_64 = 0;
            sub_1422ac0e0(v9);
            sub_145507240(v9->f0x8_64);
            v9->f0x8_64 = 0;
            sub_1422ac0e0((void *)v9 - 16);
            v10 = (void *)v9 - 8;
            sub_145507240(*(uint64_u *)v10);
            *(uint64_u *)v10 = 0;
            v9 = (void *)v9 + 72;
            v5 = v5 - 72;
        } while (v5 != 0);
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
