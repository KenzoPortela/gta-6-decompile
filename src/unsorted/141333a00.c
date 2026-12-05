#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141333a00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140a868e0.h"
#include "unsorted/141333930.h"

struct s_141333a00_0 *sub_141333a00(struct s_141333a00_0 *a1, struct s_141333a00_1 *a2, struct s_141333a00_2 *a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v21;
    uint32_t v2, v3, v4;
    void *v16, *v18, *v20;
    uint8_t local_54[20];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_32 = 0;
    a1->f0x18_32 = a4;
    v1 = a2->f0x48_64;
    *(uint128_u *)&a1->f0x20_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = v1;
    if ((uint32_t)a4 == 0) {
        return a1;
    }
    v2 = a3->f0x10_32;
    if ((uint32_t)a4 > 8) {
        if (v2 < (uint32_t)a4) {
            v3 = v2;
            v4 = 0;
        } else {
            *(ptr_u *)&local_54[12] = (void *)a1 + 32;
            v5 = (uint32_t)a4;
            v6 = ((uint64_t)v2 << 3) - (v5 << 3);
            *(uint64_u *)&local_54[4] = v6;
            v7 = 0;
            v8 = 1;
            do {
                v9 = a1->f0x30_64;
                v10 = v7 << 3;
                v11 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + v6 + v10);
                if (v9 > v7) goto continue_b14;
                v12 = v8 >> 2;
                if (v12 + 1 + v7 == v9) goto continue_b14;
                v13 = (v12 + 4 + v7) & 0xfffffffffffffffc;
                v14 = v13 << 3;
                v15 = *(uint64_u *)*(uint64_u *)&local_54[12];
                if (v15 != 0) {
                    v16 = *(ptr_u *)&g_14abcc310;
                    v17 = VCALL(v16, 11)(v16, v15, v14);
                } else {
                    v18 = (void *)a1->f0x38_64;
                    *(uint32_u *)local_54 = 2;
                    v17 = VCALL(v18, 10)(v18, v14, local_54);
                }
                v6 = *(uint64_u *)&local_54[4];
                a1->f0x20_64 = v17;
                a1->f0x30_64 = v13;
                a4 = (uint32_t)a4;
            continue_b14:
                v7 = v7 + 1;
                a1->f0x28_64 = v7;
                *(uint64_u *)(a1->f0x20_64 + v10) = v11;
                v8 = v8 + 1;
            } while (v7 + (v2 - v5) < v2);
            a3 = (struct s_141333a00_2 *)a1->f0x8_64;
            v3 = a3->f0x10_32;
            v4 = a1->f0x10_32;
        }
    } else if (v2 < (uint32_t)a4) {
        v3 = v2;
        v4 = 0;
    } else {
        v19 = v2 - (uint64_t)(uint32_t)a4;
        v20 = (void *)a1 + 64;
        do {
            v21 = v19 + 1;
            *(uint64_u *)v20 = *(uint64_u *)(a3->f0x40_64 + (v19 << 3));
            v19 = v21;
            v20 = v20 + 8;
        } while (v19 < v2);
        v3 = v2;
        v4 = 0;
    }
    a3->f0x10_32 = v3 - (uint32_t)a4;
    a1->f0x10_32 = v4 + (uint32_t)a4;
    return a1;
}
