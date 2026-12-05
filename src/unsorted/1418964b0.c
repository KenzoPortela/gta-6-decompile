#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418964b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/145307e30.h"

void sub_1418964b0(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    sub_141896530(v1 + 8);
    return;
}

void sub_141896530(struct s_141896530_0 *a1)
{
    uint32_t v1, v6, v13, v15;
    struct s_141896530_32 *v2, *v3;
    uint64_t v4, v10, v12;
    struct s_141896530_33 *v5;
    void *v7, *v8, *v9, *v14, *v16, *v18, *v19;
    uint128_t v11, v17;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141896530_32 *)a1->f0x10_64;
    v3 = v2;
    do {
        if (v3->f0x47_8 != 1) goto continue_b13;
        if (v3->f0x44_8 != 0) goto continue_b13;
        v4 = sub_145308c40();
        v3->f0x44_8 = 2;
        v3->f0x40_32 = v4;
        v5 = (struct s_141896530_33 *)a1->f0x20_64;
        v6 = v5->f0x4_32 + 1;
        v5->f0x4_32 = v6;
        v7 = (void *)v5->f0x8_64;
        v8 = v7 + (uint64_t)v6 * 24;
        *(uint32_u *)v8 = v4;
        v9 = v8 + 8;
        *(ptr_u *)v9 = v3;
        *(ptr_u *)(v8 + 16) = (void *)v5 + 16;
        v5->f0x10_64 = (uint64_t)v8;
        if (v6 < 2) {
            v10 = v6;
        } else {
            v11 = *(uint128_u *)v9;
            v12 = v6;
            v13 = v6;
            for (;;) {
                v7 = (void *)v5->f0x8_64;
                v12 = (uint32_t)v12 >> 1;
                v14 = v7 + v12 * 24;
                v15 = *(uint32_u *)v14;
                if (v15 <= (uint32_t)v4) {
                    v12 = v13;
                    break;
                }
                v16 = v7 + (uint64_t)v13 * 24;
                *(uint32_u *)v16 = v15;
                v17 = *(uint128_u *)(v14 + 8);
                *(uint128_u *)(v16 + 8) = v17;
                *(ptr_u *)(uint64_t)(v17 >> 64) = v16;
                if (v13 <= 3) {
                    v7 = (void *)v5->f0x8_64;
                    break;
                }
                v13 = v12;
            }
            if ((uint32_t)v12 == v6) {
                v10 = v6;
            } else {
                v10 = (uint32_t)v12;
                v18 = v7 + v10 * 24;
                *(uint32_u *)v18 = v4;
                *(uint128_u *)(v18 + 8) = v11;
                *(ptr_u *)(uint64_t)(v11 >> 64) = v18;
                v7 = (void *)v5->f0x8_64;
            }
        }
        v19 = v7 + v10 * 24;
        *(ptr_u *)*(uint64_u *)(v19 + 16) = v19;
    continue_b13:
        v3 = (void *)v3 + 80;
    } while ((uint64_t)v3 != (uint64_t)v1 * 80 + (uint64_t)v2);
    return;
}
