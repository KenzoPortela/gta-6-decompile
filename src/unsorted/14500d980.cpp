#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14500d980.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/14014a630.h"
#include "unsorted/1447f1460.h"
#include "unsorted/14500dbc0.h"

void sub_14500d980(struct s_14500d980_0 *a1)
{
    void *v1, *v2, *v6, *v9, *v10, *v12, *v15, *v16;
    uint32_t v3, v11;
    uint128_t v4, v5;
    uint64_t v7, v13;
    struct s_14500db20_1 *v8;
    struct s_14014a630_1 *v14;
    uint8_t local_58[32];

    v1 = ((char *)((void *)a1)) + 800;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)a1)) + 816;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    v3 = a1->f0x104_32;
    if (v3 == 0) {
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v6 = (void *)a1->f0x108_64;
        v7 = 0;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v8 = ((struct s_1447f37a0_33 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8 != NULL) {
                sub_14500db20(local_58, v8);
                v9 = ((char *)((void *)v8)) + 208;
                *(uint128_t *)v9 = *(uint128_t *)local_58;
                v10 = ((char *)((void *)v8)) + 224;
                *(uint128_t *)v10 = *(uint128_t *)&local_58[16];
                v4 = v_fmin_x86_32x4(*(uint128_t *)v9, *(uint128_u *)v1);
                *(uint128_t *)v1 = v4;
                v5 = v_fmax_x86_32x4(*(uint128_t *)v10, *(uint128_u *)v2);
                *(uint128_t *)v2 = v5;
            }
            v7 = v7 + 8;
        } while ((uint64_t)v3 << 3 != v7);
    }
    v11 = a1->f0x114_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x118_64;
        v13 = 0;
        for (;;) {
            v14 = ((struct s_14014a630_1 *)(*(ptr_u *)(((char *)(v12)) + v13)));
            if (v14 != NULL) {
                sub_14014a630(local_58, v14);
                v15 = ((char *)((void *)v14)) + 96;
                *(uint128_t *)v15 = *(uint128_t *)local_58;
                v16 = ((char *)((void *)v14)) + 112;
                *(uint128_t *)v16 = *(uint128_t *)&local_58[16];
                v4 = v_fmin_x86_32x4(*(uint128_t *)v15, *(uint128_u *)v1);
                *(uint128_t *)v1 = v4;
                v5 = v_fmax_x86_32x4(*(uint128_t *)v16, *(uint128_u *)v2);
                *(uint128_t *)v2 = v5;
            }
            v13 = v13 + 8;
            if ((uint64_t)v11 << 3 == v13) break;
        }
    }
    *(uint128_t *)v1 = v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
    *(uint128_t *)v2 = v_fadd32x4(v5, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    return;
}

void sub_14500db20(void *a1, struct s_14500db20_1 *a2)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v7;
    uint128_t v5, v6, v8;
    uint8_t local_60[24];

    v1 = a2->f0x24_32;
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)(a1)) + 16;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    if (v1 >= 1) {
        ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_60))->ctor_8(((struct s_1400ebd90_0 *)(a2->f0x10_64)), a2->f0xf8_32, (uint32_t)v1);
        v3 = *(ptr_u *)&local_60[16];
        v4 = 0;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v7 = v4 + 16;
            v8 = *(uint128_t *)(((char *)(v3)) + ((uint32_t)v4 & 0xfffffff0));
            v5 = v_fmin_x86_32x4(v8, v5);
            v6 = v_fmax_x86_32x4(v8, v6);
            v4 = v7;
        } while ((uint64_t)((int64_t)v1 << 4) != v4);
        *(uint128_t *)a1 = v5;
        *(uint128_t *)v2 = v6;
    }
    return;
}
