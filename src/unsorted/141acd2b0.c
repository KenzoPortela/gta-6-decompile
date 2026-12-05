#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141acd2b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400f6200.h"
#include "unsorted/140341fc0.h"
#include "unsorted/14056e730.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/1419e3b40.h"
#include "unsorted/14265e560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454481a0.h"
#include "unsorted/14582ac50.h"

void sub_141acd2b0(struct s_141acd2b0_0 *a1)
{
    uint32_t v1, v3, v4, v14, v20;
    struct s_141acd2b0_32 *v2;
    struct s_141acd2b0_33 *v5;
    struct s_141acd2b0_34 *v6;
    uint64_t v7, v10, v13, v22, v24, v25, v26;
    struct s_141acd2b0_35 *v8;
    uint16_t v9, v18;
    void *v11, *v15, *v16, *v19, *v21, *v23, *v27;
    struct s_141acd2b0_36 *v12;
    struct s_141acd2b0_37 *v17;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[32];

    local_90 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_1476d5118;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1476d5110 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x18_64) {
            if (v2->f0x0_64 == (uint64_t)a1) {
                return;
            }
        }
    }
    v3 = a1->f0x198_32;
    v4 = *(uint32_u *)&g_1476d5100;
    local_94 = v3;
    if (v4 != 0) {
        v5 = *(ptr_u *)(*(uint64_u *)&g_1476d50f8 + ((uint64_t)(v3 % v4) << 3));
        for (; v5 != NULL; v5 = v5->f0x18_64) {
            if (v3 == v5->f0x0_32) goto L_b12;
        }
    }
    v6 = (struct s_141acd2b0_34 *)sub_1419e3c80(&local_94);
    v7 = v6->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v6->f0x0_64 = 0;
    v6->f0x8_32 = 0;
L_b12:
    v8 = (struct s_141acd2b0_35 *)sub_1419e3c80(&local_94);
    v9 = v8->f0x8_16;
    if (v9 == v8->f0xa_16) {
        sub_14582c260(v8, (uint64_t)v9 + 16, v9);
        v10 = v8->f0x8_16;
    } else {
        v10 = v9;
    }
    v11 = (void *)v8->f0x0_64;
    v8->f0x8_16 = v10 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint16_t)v10 << 3)) = a1;
    v12 = (struct s_141acd2b0_36 *)sub_141acd640(&local_90);
    v13 = v12->f0x0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v12->f0x0_64 = 0;
    v12->f0x8_32 = 0;
    v14 = a1->f0x124_32;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)a1->f0x128_64;
    v16 = v15;
    do {
        v17 = *(ptr_u *)v16;
        if (v17 == NULL || v17->f0x118_64 != 0 || (v17->f0x128_8 & 1) != 0) goto continue_b22;
        class_1462061c0__vf71((struct class_1462061c0 *)v17, local_88);
        v18 = v12->f0x8_16;
        v19 = (void *)v12->f0x0_64;
        if (v18 == v12->f0xa_16) {
            v20 = (uint32_t)v18 + 16;
            v21 = (void *)sub_144d9c140(16, v20 << 5);
            if (v18 != 0) {
                v22 = 0;
                do {
                    v23 = v21 + v22;
                    if (v23 != NULL) {
                        v24 = (uint64_t)v19 + 16 + v22;
                        *(uint128_t *)v23 = *(uint128_t *)(v24 - 16);
                        *(uint128_t *)(v23 + 16) = *(uint128_t *)v24;
                    }
                    v22 = v22 + 32;
                } while ((uint32_t)v18 << 5 != v22);
            }
            v25 = ((uint32_t)v18 << 5) + (uint64_t)v21;
            if (v21 != NULL) {
                *(uint64_u *)v25 = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v25 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v25 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)(v25 + 16) + 8) = 0xff7fffffff7fffff;
            }
            *(uint64_u *)(v25 + 32) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 32) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 48) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 48) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 64) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 64) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 80) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 80) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 96) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 96) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 112) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 112) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 128) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 128) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 144) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 144) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 160) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 160) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 176) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 176) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 192) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 192) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 208) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 208) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 224) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 224) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 240) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 240) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 256) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 256) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 272) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 272) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 288) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 288) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 304) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 304) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 320) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 320) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 336) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 336) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 352) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 352) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 368) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 368) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 384) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 384) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 400) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 400) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 416) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 416) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 432) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 432) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 448) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 448) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 464) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 464) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v25 + 480) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v25 + 480) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 496) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 496) + 8) = 0xff7fffffff7fffff;
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            v12->f0xa_16 = v20;
            v12->f0x0_64 = (uint64_t)v21;
            v26 = v12->f0x8_16;
            v19 = v21;
        } else {
            v26 = v18;
        }
        v12->f0x8_16 = v26 + 1;
        v27 = v19 + ((uint32_t)(uint16_t)v26 << 5);
        *(uint128_t *)v27 = *(uint128_t *)local_88;
        *(uint128_t *)(v27 + 16) = *(uint128_t *)&local_88[16];
    continue_b22:
        v16 = v16 + 8;
    } while ((uint64_t)v16 != (uint64_t)v15 + ((uint64_t)v14 << 3));
    return;
}

void *sub_141acd640(void *a1)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v5, v9;
    void *v4;
    struct s_141acd640_32 *v6, *v7;

    v1 = *(uint32_u *)&g_1476d5118;
    if (v1 == 0) {
        sub_14582c2c0();
        v2 = *(uint32_u *)&g_1476d5118;
    } else {
        v2 = v1;
    }
    v3 = *(uint64_u *)a1;
    v4 = *(ptr_u *)&g_1476d5110;
    v5 = (uint32_t)v3 % (uint32_t)v2;
    v6 = *(ptr_u *)(v4 + (v5 << 3));
    if (v6 != NULL) {
        v7 = v6;
        for (;;) {
            if (v3 == v7->f0x0_64) {
                return (void *)v7 + 8;
            }
            v7 = (struct s_141acd640_32 *)v7->f0x18_64;
            if (v7 == NULL) break;
        }
    }
    v8 = *(uint32_u *)&g_1476d5120 + 1;
    *(uint32_u *)&g_1476d5120 = v8;
    if (v8 == (uint32_t)v2 && *(uint8_t *)&g_1476d5127 != 0) {
        v9 = sub_1400f6200(v2);
        sub_142664b20((uint32_t)v9);
        v3 = *(uint64_u *)a1;
        v4 = *(ptr_u *)&g_1476d5110;
        v5 = (uint32_t)v3 % *(uint32_u *)&g_1476d5118;
        v6 = *(ptr_u *)(v4 + (v5 << 3));
    }
    v7 = (struct s_141acd640_32 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->f0x0_64 = v3;
        v7->f0x8_64 = 0;
        v7->f0x10_32 = 0;
        v7->f0x18_64 = (uint64_t)v6;
    }
    *(ptr_u *)(v4 + (v5 << 3)) = v7;
    return (void *)v7 + 8;
}
