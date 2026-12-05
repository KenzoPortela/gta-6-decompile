#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a87d70.h"
#include "unsorted/140003340.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/1451a42f0.h"

void sub_141a87d70(struct s_141a87d70_0 *a1, struct s_141a87d70_1 *a2, struct s_1451a42f0_0 *a3, struct s_1451a42f0_0 *a4)
{
    uint64_t v1, v2, v3, v4, v9, v13, v14, v15, v16, v21;
    uint16_t v5, v17;
    struct s_141a87d70_33 *v6;
    void *v7, *v11, *v12, *v19, *v23, *v25;
    uint32_t v8, v10, v20, v22, v24;
    struct s_141a87d70_32 *v18;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = sub_140aeb590(a2->f0x20_16, 0, a3);
    a1->f0x8_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (v2 <= v1 && v2 + 0x1fffff >= v1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a1->f0x8_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&a1->f0x8_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = a2->f0x20_16;
    if (v5 != 0) {
        v6 = (struct s_141a87d70_33 *)a1->f0x8_64;
        v7 = (void *)a2->f0x18_64;
        v8 = v6->f0x10_32;
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = v7 + v9;
            v12 = (void *)v6 + v10;
            *(uint128_u *)(v12 + 40) = *(uint128_u *)v11;
            v9 = v9 + 24;
            *(uint64_u *)(v12 + 56) = *(uint64_u *)(v11 + 16);
            if ((uint64_t)((uint32_t)v5 << 3) * 3 == v9) break;
            v10 = v10 + v8;
        }
    }
    v13 = sub_140aeb590(a2->f0x10_16, 0, a4);
    a1->f0x10_64 = v13;
    v14 = *(uint64_u *)&g_14abce178;
    if (v14 <= v13 && v14 + 0x1fffff >= v13) {
        v15 = *(uint64_u *)&g_14abce1e8;
        v16 = (uint64_t)&a1->f0x10_64 - v15;
        if (((v16 > 0xffffff) | ((uint64_t)&a1->f0x10_64 < v15)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
        }
    }
    v17 = a2->f0x10_16;
    if (v17 == 0) {
        return;
    }
    v18 = (struct s_141a87d70_32 *)a1->f0x10_64;
    v19 = (void *)a2->f0x8_64;
    v20 = v18->f0x10_32;
    v21 = 0;
    v22 = 0;
    do {
        v23 = v19 + v21;
        if (*(uint16_u *)(v23 + 16) == 0) {
            v24 = 0;
        } else {
            v24 = *(uint32_u *)*(uint64_u *)(v23 + 8);
        }
        v25 = (void *)v18 + v22;
        *(uint32_u *)(v25 + 40) = v24;
        v21 = v21 + 24;
        *(uint32_u *)(v25 + 44) = *(uint32_u *)v23;
        v22 = v22 + v20;
    } while ((uint64_t)((uint32_t)v17 << 3) * 3 != v21);
    return;
}
