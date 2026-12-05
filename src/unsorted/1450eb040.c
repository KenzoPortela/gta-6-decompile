#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450eb040.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008b80.h"
#include "unsorted/14004b990.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1403e2320.h"
#include "unsorted/141518420.h"
#include "unsorted/14327bf30.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e9e0a0.h"

void sub_1450eb040(struct s_1450eb040_0 *a1, uint64_t a2)
{
    uint32_t v1;
    int32_t v2, v9, v18;
    struct s_1450eb040_32 *v3;
    uint64_t v4, v10, v12, v13, v19;
    v256_t v5, v6, v7, v8, v14, v15, v16, v17, v20;
    void *v11;

    sub_140004b40(&g_1487ba8c8);
    v1 = a1->f0x7c_32;
    v2 = *(uint32_u *)&g_1488cd810;
    if (v2 >= 1) {
        v3 = (struct s_1450eb040_32 *)g_148871f40;
        v4 = v2;
        do {
            if (v3->f0x340_64 != a2) goto continue_1450eb084;
            if (((v1 | v3->f0x7c_32) & 0x180) == 0) {
                sub_144d9dab0(&g_1487ba8c8); return;
            }
            v5 = *(v256_u *)a1;
            v6 = *(v256_u *)((void *)a1 + 32);
            v7 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)((void *)v3 + 76) = *(v256_u *)((void *)a1 + 76);
            *(v256_u *)((void *)v3 + 64) = v7;
            *(v256_u *)((void *)v3 + 32) = v6;
            *(v256_u *)v3 = v5;
            v3->f0x6c_64 = a1->f0x6c_64;
            v3->f0x84_32 = a1->f0x84_32;
            *(uint128_u *)((void *)v3 + 116) = *(uint128_u *)((void *)a1 + 116);
            memcpy((void *)v3 + 144, (void *)a1 + 144, 320);
            *(uint128_t *)((void *)v3 + 464) = *(uint128_t *)((void *)a1 + 464);
            *(uint128_t *)((void *)v3 + 480) = *(uint128_t *)((void *)a1 + 480);
            v8 = *(v256_u *)((void *)a1 + 496);
            *(v256_u *)((void *)v3 + 512) = *(v256_u *)((void *)a1 + 512);
            *(v256_u *)((void *)v3 + 496) = v8;
            if ((void *)v3 == a1) goto L_b10;
            v9 = a1->f0x280_32;
            v3->f0x280_32 = v9;
            if (v9 == 0) goto L_b10;
            v10 = 0;
            v11 = (void *)v3 + 544;
            do {
                v12 = v10 + 4;
                *(uint32_u *)v11 = *(uint32_u *)((void *)a1 + v10 + 544);
                v10 = v12;
                v11 = v11 + 4;
            } while ((uint64_t)((int64_t)v9 << 2) != v10);
            goto L_b10;
        continue_1450eb084:
            v3 = (void *)v3 + 976;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (((v2 > 383) | ((v1 & 0x180) == 0)) != 0) {
        sub_144d9dab0(&g_1487ba8c8); return;
    }
    v13 = (int64_t)v2 * 976;
    *(uint32_u *)&g_1488cd810 = v2 + 1;
    v14 = *(v256_u *)a1;
    v15 = *(v256_u *)((void *)a1 + 32);
    v16 = *(v256_u *)((void *)a1 + 64);
    v3 = (void *)g_148871f40 + v13;
    *(v256_u *)(g_148871f8c + v13) = *(v256_u *)((void *)a1 + 76);
    *(v256_u *)(g_148871f80 + v13) = v16;
    *(v256_u *)(g_148871f60 + v13) = v15;
    *(v256_u *)v3 = v14;
    *(uint64_u *)(g_148871fac + v13) = a1->f0x6c_64;
    *(uint32_u *)(g_148871fc4 + v13) = a1->f0x84_32;
    *(uint128_u *)(g_148871fb4 + v13) = *(uint128_u *)((void *)a1 + 116);
    memcpy((void *)&g_148871fd0 + v13, (void *)a1 + 144, 320);
    *(uint128_t *)(g_148872110 + v13) = *(uint128_t *)((void *)a1 + 464);
    *(uint128_t *)(g_148872120 + v13) = *(uint128_t *)((void *)a1 + 480);
    v17 = *(v256_u *)((void *)a1 + 496);
    *(v256_u *)(g_148872140 + v13) = *(v256_u *)((void *)a1 + 512);
    *(v256_u *)(g_148872130 + v13) = v17;
    if ((void *)v3 != a1) {
        v18 = a1->f0x280_32;
        *(uint32_u *)(g_1488721c0 + v13) = v18;
        if (v18 != 0) {
            v19 = 0;
            do {
                *(uint32_u *)((void *)v3 + v19 + 544) = *(uint32_u *)((void *)a1 + v19 + 544);
                v19 = v19 + 4;
            } while ((uint64_t)((int64_t)v18 << 2) != v19);
        }
    }
L_b10:
    v20 = *(v256_u *)((void *)a1 + 644);
    *(v256_u *)((void *)v3 + 672) = *(v256_u *)((void *)a1 + 672);
    *(v256_u *)((void *)v3 + 644) = v20;
    sub_144e9e0a0((void *)v3 + 704, (void *)a1 + 704);
    memcpy((void *)v3 + 708, (void *)a1 + 708, 264);
    sub_144d9dab0(&g_1487ba8c8); return;
}
