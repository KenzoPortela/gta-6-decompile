#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb6aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140038430.h"
#include "unsorted/140096e60.h"
#include "unsorted/140137420.h"
#include "unsorted/1407f0a60.h"
#include "unsorted/141287800.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144f50d60.h"

void sub_141fb6aa0(void *a1, struct s_141fb6aa0_1 *a2, struct s_141fb6aa0_2 *a3, struct s_141fb6aa0_3 *a4)
{
    struct s_141fb6aa0_32 *v1;
    struct s_141fb6aa0_33 *v2;
    uint32_t v3, v4, v5, v7;
    uint64_t v6, v9, v10, v11, v13;
    void *v8, *v16;
    int32_t v12, v17;
    v256_t v14, v15;

    v1 = (struct s_141fb6aa0_32 *)sub_144f50d60();
    v2 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)v1->f0xc_32 * 24 + 528);
    a3->f0x700_32 = 0;
    a4->f0x80_32 = 0;
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = v2->f0x4a4_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4;
    v6 = 0;
    v7 = v3;
    for (;;) {
        if (v5 != 0) {
            v8 = (void *)v2->f0x4a8_64;
            v9 = (uint64_t)a2 + (v6 << 3) + 8;
            v10 = *(uint64_u *)v9;
            v11 = 0;
            do {
                if (*(uint64_u *)(v8 + v11) == v10) {
                    v12 = a3->f0x700_32;
                    v13 = (uint64_t)a1 + 16 + v6 * 112;
                    a3->f0x700_32 = v12 + 1;
                    v14 = *(v256_u *)v13;
                    v15 = *(v256_u *)(v13 + 32);
                    v16 = (void *)a3 + (int64_t)v12 * 112;
                    *(v256_u *)(v16 + 48) = *(v256_u *)(v13 + 48);
                    *(v256_u *)(v16 + 32) = v15;
                    *(v256_u *)v16 = v14;
                    sub_144e9e0a0(v16 + 80, v13 + 80);
                    *(uint128_u *)(v16 + 88) = *(uint128_u *)(v13 + 88);
                    v17 = a4->f0x80_32;
                    a4->f0x80_32 = v17 + 1;
                    *(uint64_u *)((void *)a4 + ((int64_t)v17 << 3)) = *(uint64_u *)v9;
                    v7 = a2->f0x4_32;
                    break;
                }
                v11 = v11 + 32;
            } while ((uint64_t)v5 << 5 != v11);
        }
        v6 = v6 + 1;
        if (v6 >= v7) break;
        v5 = v2->f0x4a4_32;
    }
    return;
}
