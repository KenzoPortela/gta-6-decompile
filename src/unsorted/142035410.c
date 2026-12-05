#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142035410.h"
#include "unsorted/14063af30.h"
#include "unsorted/14087f1f0.h"
#include "unsorted/144d9a260.h"

void sub_142035410(uint32_t a1)
{
    uint64_t v1, v5, v13, v19, v21, v24, v26;
    uint32_t v2, v9, v11, v17, v18;
    void *v3, *v6, *v7, *v8, *v10, *v12, *v14, *v15, *v16, *v20, *v22, *v23, *v25;
    struct s_142035410_32 *v4;

    v1 = sub_144d9c140(8, (uint64_t)a1 * 56);
    v2 = *(uint32_u *)&g_148d3b7d4;
    v3 = *(ptr_u *)&g_148d3b7d8;
    if (v2 != 0) {
        v4 = (struct s_142035410_32 *)(v1 + 32);
        v5 = 32;
        for (;;) {
            if ((uint64_t)v4 == 32) goto continue_b8;
            v6 = v3 + v5;
            *(uint128_u *)((void *)v4 - 32) = *(uint128_u *)(v6 - 32);
            v7 = (void *)v4 - 16;
            *(uint128_u *)v7 = 0;
            v8 = v6 - 16;
            v9 = *(uint32_u *)v8;
            v10 = v6 - 12;
            v11 = *(uint32_u *)v10;
            if (((v9 != 0) | (v11 == 0)) != 1) {
                sub_140641f50(v7, v11);
                v12 = (void *)v4 - 8;
                memcpy(*(uint64_u *)v12, *(uint64_u *)(v6 - 8), (uint64_t)*(uint32_u *)v10 << 2);
                v13 = *(uint64_u *)v12;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            } else {
                *(uint32_u *)v7 = v9;
                *(uint32_u *)((void *)v4 - 12) = v11;
                *(uint32_u *)v10 = 0;
            }
            v14 = (void *)v4 - 8;
            *(uint64_u *)v14 = 0;
            v15 = v6 - 8;
            *(uint64_u *)v14 = *(uint64_u *)v15;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)v8 = 0;
            *(uint128_u *)v4 = 0;
            v16 = v6 + 4;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)v6;
            if (((v18 != 0) | (v17 == 0)) != 1) {
                sub_140641f50(v4, v17);
                memcpy(v4->f0x8_64, *(uint64_u *)(v6 + 8), (uint64_t)*(uint32_u *)v16 << 2);
                v19 = v4->f0x8_64;
                v4->f0x0_64 = *(uint64_u *)v6;
                *(uint64_u *)v6 = 0;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            } else {
                v4->f0x0_32 = v18;
                v4->f0x4_32 = v17;
                *(uint32_u *)v16 = 0;
            }
            v4->f0x8_64 = 0;
            v20 = v6 + 8;
            v4->f0x8_64 = *(uint64_u *)v20;
            *(uint64_u *)v20 = 0;
            *(uint32_u *)v6 = 0;
            v4->f0x10_32 = *(uint32_u *)(v6 + 16);
        continue_b8:
            if ((uint64_t)v2 * 0xffffffffffffffc8 + v5 != -24) {
                v4 = (void *)v4 + 56;
                v5 = v5 + 56;
            } else {
                break;
            }
        }
        v21 = 0;
        do {
            v22 = v3 + v21;
            *(uint32_u *)(v22 + 36) = 0;
            v23 = v22 + 40;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(v22 + 32) = 0;
            *(uint64_u *)v23 = 0;
            *(uint32_u *)(v22 + 20) = 0;
            v25 = v22 + 24;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)(v22 + 16) = 0;
            *(uint64_u *)v25 = 0;
            v21 = v21 + 56;
        } while ((uint64_t)v2 * 56 != v21);
        v3 = *(ptr_u *)&g_148d3b7d8;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_148d3b7d8 = v1;
    *(uint32_u *)&g_148d3b7d0 = a1;
    return;
}
