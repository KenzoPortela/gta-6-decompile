#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e7e730.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140158c60.h"
#include "unsorted/14066e510.h"
#include "unsorted/14099ada0.h"
#include "unsorted/14190f810.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14573c0e0.h"
#include "unsorted/1459fba10.h"

void sub_142e7e730(struct s_142e7e730_0 *a1, uint32_t a2, struct s_142e7c210_1 *a3)
{
    struct s_142e7e730_33 *v1;
    struct s_142e7e730_34 *v2;
    void *v3, *v7, *v9;
    struct s_142e7e730_35 *v4;
    uint64_t v5, v6, v10, v14;
    uint32_t v8, v11, v12, v13, v16, v17, v18;
    struct s_142e7e730_36 *v15;
    uint128_t local_48;

    v1 = (struct s_142e7e730_33 *)a1->f0x0_64;
    v2 = *(ptr_u *)(a1->f0x8_64 + 176);
    v3 = (void *)v1 + 16;
    v2->f0x48_64 = (uint64_t)a3;
    v2->f0x154_8 = (v2->f0x154_8 & 0xfe) | (a3 != NULL);
    sub_140004b40(v3);
    sub_14190f810(*(uint64_u *)&g_149e44ec8, a1->f0x8_64);
    sub_144d9dab0(v3);
    sub_142e7c210(v1, a3, a1->f0x8_64);
    v4 = *(ptr_u *)(a1->f0x8_64 + 544);
    if (v4 != NULL) {
        v4->f0x28_32 = 0xffffffff;
    }
    v5 = a1->f0x30_64;
    v6 = a1->f0x10_64;
    if (((v6 == 0) | (v5 == 0)) == 0) {
        local_48 = *(uint128_t *)((void *)a1 + 32);
        ((fn_t)v5)(v1, a3, v6, a1->f0x18_64, &local_48);
    }
    v7 = (void *)v1 + 1424;
    sub_140004b40(v7);
    v8 = v1->f0x580_32;
    v9 = (void *)v1->f0x588_64;
    v10 = sub_14573c0e0(v8, v9, a2);
    v11 = v8 << 4;
    if ((uint32_t)v10 == -1) {
        v10 = v11;
        v12 = v11;
    } else if ((uint32_t)v10 != v11) {
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)((uint32_t)v10 >> 4) * 272 + ((uint32_t)v10 & 0xf)))) {
                v12 = v11;
                break;
            }
            v13 = (uint32_t)v10 + 1;
            if (v11 == v13) {
                v10 = v11;
                v12 = v11;
                break;
            }
            v10 = v13;
        }
    } else {
        v12 = v10;
    }
    v14 = (uint64_t)((uint32_t)v10 >> 4) * 272 + (uint8_t)((uint32_t)v10 << 4);
    if (v14 == (uint64_t)(v8 & 0xfffffff) * 272) {
        sub_144d9dab0(v7);
        return;
    }
    v15 = *(ptr_u *)(v9 + (v14 + 16) + 8);
    ((fn_t)v15->f0x150_64)(((uint64_t)v15 + 15) & 0xfffffffffffffff0, a2, a3);
    if ((uint32_t)v10 == v12) {
        sub_1459fba10((void *)v1 + 1408, v12);
    } else {
        v16 = v10;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_142e7e8e3;
            v17 = v16;
            sub_1459fba10((void *)v1 + 1408, v17);
            sub_144d9dab0(v7);
            return;
        continue_142e7e8e3:
            v18 = v16 + 1;
            v16 = v18;
        } while (v12 != v16);
        sub_1459fba10((void *)v1 + 1408, v12);
    }
    sub_144d9dab0(v7);
    return;
}
