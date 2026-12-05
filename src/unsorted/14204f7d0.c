#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204f7d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_14204f7d0(struct s_14204f7d0_0 *a1, struct s_14204f7d0_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7, v9, v12, v13;
    void *v5, *v8, *v10, *v14, *v15;
    struct s_1403c9020_0 *v11;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v2 * 56);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v4 * 56;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = (uint64_t)v5 + 32 + v7;
                    *(uint32_u *)(v8 + 8) = *(uint32_u *)(v9 - 24);
                    *(uint64_u *)v8 = *(uint64_u *)(v9 - 32);
                    v10 = (void *)(v9 - 16);
                    *(uint128_u *)(v8 + 16) = *(uint128_u *)v10;
                    *(uint128_u *)v10 = 0;
                    *(uint64_u *)(v8 + 48) = *(uint64_u *)(v9 + 16);
                    *(uint128_u *)(v8 + 32) = *(uint128_u *)v9;
                }
                v7 = v7 + 56;
            } while (v6 != v7);
            v11 = v5 + 16;
            do {
                sub_1403c9020(v11);
                v11 = (void *)v11 + 56;
                v6 = v6 - 56;
            } while (v6 != 0);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
        v13 = a1->f0x4_32;
    } else {
        v13 = v1;
        v3 = a1->f0x8_64;
    }
    a1->f0x4_32 = v13 + 1;
    if (v3 == 0) {
        return;
    }
    v14 = (void *)(v3 + (uint64_t)(uint32_t)v13 * 56);
    *(uint32_u *)(v14 + 8) = a2->f0x8_32;
    v15 = v14 + 16;
    *(uint64_u *)v14 = a2->f0x0_64;
    if ((int8_t)a2->f0x1f_8 > -1) {
        sub_1401bd1f0(v15, a2->f0x10_64, a2->f0x18_16);
    } else {
        *(uint128_u *)v15 = *(uint128_u *)&a2->f0x10_64;
    }
    *(uint64_u *)(v14 + 48) = a2->f0x30_64;
    *(uint128_u *)(v14 + 32) = *(uint128_u *)((void *)a2 + 32);
    return;
}
