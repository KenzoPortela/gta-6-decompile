#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14536ada0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1405c6480.h"
#include "unsorted/14069bb80.h"
#include "unsorted/144d9a260.h"

uint64_t sub_14536ada0(struct s_14536ada0_0 *a1, struct s_14536ada0_1 *a2, int32_t a3)
{
    uint16_t v1, v5, v14, v24;
    void *v2, *v3, *v8, *v10, *v11, *v12, *v23;
    uint64_t v4, v6, v7, v9, v13, v15, v16, v17, v20, v21, v22;
    int64_t v18, v19;
    int32_t v25;
    uint32_t v26, v27;

    v1 = a1->f0x8_16;
    if (v1 <= a3) {
        v2 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v1 + 1;
        v3 = v2 + (uint64_t)v1 * 24;
        *(ptr_u *)v3 = a2;
        *(uint64_u *)(v3 + 8) = 0;
        *(uint16_u *)(v3 + 16) = 0;
        v4 = (uint64_t)v1 * 3;
    } else {
        if (v1 == a1->f0xa_16) {
            v5 = v1 + 16;
            a1->f0xa_16 = v5;
            if (v1 == 0xfff0) {
                v6 = 0;
            } else {
                v6 = sub_144d9c140(8, (uint64_t)((uint32_t)v5 << 3) * 3);
            }
            v7 = a3;
            if (a3 != 0) {
                v8 = (void *)a1->f0x0_64;
                v9 = 0;
                do {
                    v10 = v8 + v9;
                    v11 = (void *)(v6 + v9);
                    *(uint64_u *)(v11 + 16) = *(uint64_u *)(v10 + 16);
                    *(uint128_u *)v11 = *(uint128_u *)v10;
                    v9 = v9 + 24;
                } while ((v7 << 3) + (v7 << 4) != v9);
            }
            v12 = (void *)(v6 + v7 * 24);
            *(uint128_u *)v12 = 0;
            *(uint64_u *)(v12 + 16) = 0;
            v13 = a1->f0x0_64;
            v14 = a1->f0x8_16;
            if (v7 != v14) {
                v15 = (v7 << 3) + (v7 << 4);
                do {
                    v16 = v13 + v15;
                    v17 = v6 + 24 + v15;
                    *(uint64_u *)(v17 + 16) = *(uint64_u *)(v16 + 16);
                    *(uint128_u *)v17 = *(uint128_u *)v16;
                    v15 = v15 + 24;
                } while ((uint64_t)((uint32_t)v14 << 3) * 3 != v15);
                v13 = a1->f0x0_64;
            }
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x0_64 = v6;
            a1->f0x8_16 = a1->f0x8_16 + 1;
        } else {
            v18 = a3;
            v19 = v1;
            v20 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            do {
                v19 = v19 - 1;
                v21 = a1->f0x0_64 + v20;
                *(uint64_u *)(v21 + 16) = *(uint64_u *)(v21 - 8);
                *(uint128_u *)v21 = *(uint128_u *)(v21 - 24);
                v20 = v20 - 24;
            } while (v19 > v18);
            a1->f0x8_16 = a1->f0x8_16 + 1;
            v22 = a1->f0x0_64 + v18 * 24;
            *(uint128_u *)v22 = 0;
            *(uint64_u *)(v22 + 16) = 0;
            v6 = a1->f0x0_64;
        }
        v23 = (void *)(v6 + (uint64_t)(uint32_t)a3 * 24);
        *(ptr_u *)v23 = a2;
        *(uint64_u *)(v23 + 8) = 0;
        *(uint16_u *)(v23 + 16) = 0;
        v24 = a1->f0x8_16;
        v25 = a3 + 1;
        if (v25 >= v24) {
            v4 = v24;
        } else {
            v26 = v25;
            do {
                *(uint16_u *)(*(uint64_u *)(v6 + (uint64_t)v26 * 24) + 40) = v26;
                v27 = v26 + 1;
                v26 = v27;
            } while (v24 != v26);
            v4 = v24;
        }
    }
    a2->f0x28_16 = a3;
    return v4;
}
