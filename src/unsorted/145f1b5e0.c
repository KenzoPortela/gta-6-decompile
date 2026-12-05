#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f1b5e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/1445e9f70.h"

void sub_145f1b5e0(void *a1)
{
    struct s_145f1b5e0_32 *v1;
    void *v2;

    v1 = *(ptr_u *)a1;
    if ((void *)v1 != &g_149e312b0) {
        sub_145f1b630(v1, sub_140d06fa0, 0);
        v1->f0x8_32 = 0;
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, *(uint64_u *)a1);
        *(ptr_u *)a1 = (void *)&g_149e312b0;
    }
    return;
}

void sub_145f1b630(struct s_145f1b630_0 *a1, fn_t a2, int32_t a3)
{
    uint32_t v1, v14;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v13;
    uint128_t v10, v11, v12;
    uint8_t local_40[16];

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_64;
    *(ptr_u *)local_40 = (void *)a1 + 64;
    v3 = (v2 - (uint64_t)&a1->f0x40_64) << 3;
    v4 = v3 + 63;
    *(uint64_u *)&local_40[8] = v3;
    if (v4 < 64) {
        return;
    }
    v5 = a1->f0x40_64;
    if (v5 == 0) {
        v6 = v4 >> 6;
        v7 = 0;
        do {
            if (v6 - 1 == v7) {
                return;
            }
            v5 = *(uint64_u *)((void *)a1 + (v7 << 3) + 72);
            v7 = v7 + 1;
        } while (v5 == 0);
        if (v7 >= v6) {
            return;
        }
        v8 = v7 << 6;
    } else {
        v8 = 0;
    }
    v9 = -v5 & v5;
    v10 = v_shuffle64x2((uint128_t)v9, (uint128_t)v9, 0, 0);
    v11 = v_shuffle64x2((uint128_t)(uint32_t)(((uint32_t)((v9 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v9 >> 32 != 0) << 3)), (uint128_t)v8, 0, 2) | (~v_eq64x2(v10 & u128(0xcccccccccccccccc, 0xff00ff00ff00ff00), 0) & u128(0x2, 0x2));
    v12 = v_sub64x2(v_add64x2(v11, v_eq64x2(v10 & u128(0xaaaaaaaaaaaaaaaa, 0xf0f0f0f0f0f0f0f0), 0)), v_eq32x4(v11, v11));
    v13 = (uint64_t)(v12 >> 64) + ((uint64_t)v12 << 2);
    v14 = 0;
    do {
        if ((*(uint64_u *)(*(uint64_u *)local_40 + (v13 >> 6 << 3)) >> (v13 & 0x3f)) & 1) {
            a2((void *)a1 + a3, v13, local_40);
            v14 = v14 + 1;
        }
        v13 = v13 + 1;
    } while (v14 < v1);
    return;
}
