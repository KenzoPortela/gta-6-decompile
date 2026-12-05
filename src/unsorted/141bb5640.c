#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb5640.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/14008e810.h"
#include "unsorted/141bb5860.h"

int32_t sub_141bb5640(struct s_141bb5640_0 *a1, struct s_141bb5640_1 *a2, void *a3, struct s_141bb5640_3 *a4, uint64_t a5, uint64_t a6)
{
    uint16_t v1, v8;
    void *v2, *v4, *v6, *v9, *v11, *v12, *v13, *v16;
    uint64_t v3, v10, v14, v15, v17, v18;
    struct s_141bb5640_32 *v5;
    uint32_t v7;
    uint8_t local_110[15];
    uint8_t local_101[89];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            sub_141bb5860(a2->f0x798_64, *(uint32_u *)v4, *(uint32_u *)(v4 + 4));
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = (struct s_141bb5640_32 *)a5;
    v6 = (void *)a1->f0x40_64;
    if (v6 == NULL) {
        v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else {
        v7 = (uint32_t)VCALL(v6, 1)(v6, a3, v5, a6);
    }
    a4->f0x8_32 = a1->f0x8_32;
    a4->f0x0_64 = a1->f0x0_64;
    v8 = a1->f0x18_16;
    if (v8 != 0) {
        v9 = (void *)a1->f0x10_64;
        v10 = 0;
        do {
            v11 = v9 + v10;
            v12 = *(ptr_u *)v11;
            if (v12 == NULL) goto continue_b10;
            if ((uint8_t)VCALL(v12, 4)(v12, v5->f0x20_64)   != 0) {
                a4->f0x0_32 = a4->f0x0_32 | *(uint32_u *)(v11 + 8);
                a4->f0x4_32 = a4->f0x4_32 | *(uint32_u *)(v11 + 12);
                a4->f0x8_32 = a4->f0x8_32 | *(uint32_u *)(v11 + 16);
            }
        continue_b10:
            v10 = v10 + 24;
        } while ((uint64_t)((uint32_t)v8 << 3) * 3 != v10);
    }
    *(uint64_u *)&local_101[81] = 0;
    *(uint128_u *)&local_101[65] = 0;
    v13 = (void *)a1->f0x30_64;
    if (v13 != NULL) {
        VCALL(v13, 1)(v13, v5, local_110);
        v14 = *(uint64_u *)&local_101[73];
        if (v14 != 0) {
            ((fn_t)v14)((uint64_t)local_99 & 0xfffffffffffffff0, (uint64_t)local_101 & 0xfffffffffffffff0);
        }
    } else {
        v14 = 0;
    }
    v15 = *(uint64_u *)&local_101[81];
    *(uint64_u *)&local_99[65] = *(uint64_u *)&local_101[65];
    v16 = (void *)a2 + 1696;
    *(uint64_u *)&local_99[73] = v14;
    *(uint64_u *)&local_99[81] = v15;
    if ((void *)v16 != local_a8) {
        v17 = a2->f0x700_64;
        if (v17 != 0) {
            ((fn_t)v17)(v16, local_a8);
            v14 = *(uint64_u *)&local_99[73];
        }
        if (v14 != 0) {
            ((fn_t)v14)(v16, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        a2->f0x6f0_64 = *(uint64_u *)&local_99[65];
        a2->f0x6f8_64 = v14;
        v15 = *(uint64_u *)&local_99[81];
        a2->f0x700_64 = v15;
    }
    if (v15 != 0) {
        ((fn_t)v15)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v18 = *(uint64_u *)&local_101[81];
    if (v18 != 0) {
        ((fn_t)v18)((uint64_t)local_101 & 0xfffffffffffffff0);
    }
    return v7;
}
