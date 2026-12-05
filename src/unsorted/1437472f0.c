#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437472f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140275110.h"
#include "unsorted/1407a5130.h"
#include "unsorted/140c8e2d0.h"
#include "unsorted/140fec6b0.h"
#include "unsorted/1413a6860.h"
#include "unsorted/1437437d0.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/1453cda60.h"

void sub_1437472f0(struct class_1465005f0 *a1)
{
    struct s_1437472f0_32 *v1, *v9;
    v256_t v2, v3, v4, v5, v6, v7;
    int32_t v8;
    void *v10, *v17, *v24;
    struct s_1437472f0_33 *v11;
    uint32_t v12, v13, v15, v16, v19, v20, v22, v23, v26, v27, v29, v30;
    struct s_1437472f0_34 *v14;
    struct s_1437472f0_35 *v18;
    struct s_1437472f0_36 *v21;
    struct s_1437472f0_37 *v25;
    struct s_1437472f0_38 *v28;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_84[100];

    if (a1->f0x124_32 != 0) {
        v1 = (struct s_1437472f0_32 *)a1->f0x128_64;
        if (v1->f0x0_32 != 0) {
            sub_1453cda60(local_84);
            v2 = *(v256_u *)&local_84[32];
            v3 = *(v256_u *)&local_84[64];
            *(v256_u *)v1 = *(v256_u *)local_84;
            *(v256_u *)((void *)v1 + 32) = v2;
            *(v256_u *)((void *)v1 + 64) = v3;
            v1->f0x60_32 = *(uint32_u *)&local_84[96];
        }
        if (v1->f0xa0_32 != 0) {
            sub_1453cda60(local_84);
            v4 = *(v256_u *)&local_84[32];
            v5 = *(v256_u *)&local_84[64];
            *(v256_u *)&v1->f0xa0_32 = *(v256_u *)local_84;
            *(v256_u *)((void *)v1 + 192) = v4;
            *(v256_u *)((void *)v1 + 224) = v5;
            v1->f0x100_32 = *(uint32_u *)&local_84[96];
        }
        if (v1->f0x140_32 != 0) {
            sub_1453cda60(local_84);
            v6 = *(v256_u *)&local_84[32];
            v7 = *(v256_u *)&local_84[64];
            *(v256_u *)&v1->f0x140_32 = *(v256_u *)local_84;
            *(v256_u *)((void *)v1 + 352) = v6;
            *(v256_u *)((void *)v1 + 384) = v7;
            v1->f0x1a0_32 = *(uint32_u *)&local_84[96];
        }
        v1->f0x1f0_8 = v1->f0x1f0_8 & 0xfe;
    }
    v8 = a1->f0x20_32;
    if (v8 != -1) {
        sub_143744fa0(mulhi_s32((uint32_t)v8, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v8 * 1431655766) >> 63));
        a1->f0x20_32 = 0xffffffff;
        sub_1450b6bd0(a1);
    }
    sub_1407a5130((void *)a1 + 288, 1);
    v9 = (struct s_1437472f0_32 *)a1->f0x128_64;
    v9->f0x64_32 = 7;
    if (v9->f0x68_64 != 0) {
        v10 = *(ptr_u *)&g_148f05d40;
        local_98 = *(uint128_u *)&v9->f0x68_64;
        sub_1413a6860(v10, &local_98);
        v11 = (struct s_1437472f0_33 *)v9->f0x70_64;
        if (v11 != NULL) {
            v12 = v11->f0x8_32;
            v11->f0x8_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v11, 1)(v11);
                v13 = v11->f0xc_32;
                v11->f0xc_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            }
        }
        *(uint128_u *)&v9->f0x68_64 = 0;
    }
    if (v9->f0x78_64 != 0) {
        v14 = (struct s_1437472f0_34 *)v9->f0x80_64;
        if (v14 != NULL) {
            v15 = v14->f0x8_32;
            v14->f0x8_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v14, 1)(v14);
                v16 = v14->f0xc_32;
                v14->f0xc_32 = v16 - 1;
                if (v16 == 1) {
                    VCALL(v14, 2)(v14);
                }
            }
        }
        *(uint128_u *)&v9->f0x78_64 = 0;
    }
    v9->f0x9d_8 = v9->f0x9d_8 & 0xfe;
    v9->f0x8c_32 = 0;
    if (v9->f0x108_64 != 0) {
        v17 = *(ptr_u *)&g_148f05d40;
        local_a8 = *(uint128_u *)&v9->f0x108_64;
        sub_1413a6860(v17, &local_a8);
        v18 = (struct s_1437472f0_35 *)v9->f0x110_64;
        if (v18 != NULL) {
            v19 = v18->f0x8_32;
            v18->f0x8_32 = v19 - 1;
            if (v19 == 1) {
                VCALL(v18, 1)(v18);
                v20 = v18->f0xc_32;
                v18->f0xc_32 = v20 - 1;
                if (v20 == 1) {
                    VCALL(v18, 2)(v18);
                }
            }
        }
        *(uint128_u *)&v9->f0x108_64 = 0;
    }
    if (v9->f0x118_64 != 0) {
        v21 = (struct s_1437472f0_36 *)v9->f0x120_64;
        if (v21 != NULL) {
            v22 = v21->f0x8_32;
            v21->f0x8_32 = v22 - 1;
            if (v22 == 1) {
                VCALL(v21, 1)(v21);
                v23 = v21->f0xc_32;
                v21->f0xc_32 = v23 - 1;
                if (v23 == 1) {
                    VCALL(v21, 2)(v21);
                }
            }
        }
        *(uint128_u *)&v9->f0x118_64 = 0;
    }
    v9->f0x13d_8 = v9->f0x13d_8 & 0xfe;
    v9->f0x12c_32 = 0;
    if (v9->f0x1a8_64 != 0) {
        v24 = *(ptr_u *)&g_148f05d40;
        local_b8 = *(uint128_u *)&v9->f0x1a8_64;
        sub_1413a6860(v24, &local_b8);
        v25 = (struct s_1437472f0_37 *)v9->f0x1b0_64;
        if (v25 != NULL) {
            v26 = v25->f0x8_32;
            v25->f0x8_32 = v26 - 1;
            if (v26 == 1) {
                VCALL(v25, 1)(v25);
                v27 = v25->f0xc_32;
                v25->f0xc_32 = v27 - 1;
                if (v27 == 1) {
                    VCALL(v25, 2)(v25);
                }
            }
        }
        *(uint128_u *)&v9->f0x1a8_64 = 0;
    }
    if (v9->f0x1b8_64 != 0) {
        v28 = (struct s_1437472f0_38 *)v9->f0x1c0_64;
        if (v28 != NULL) {
            v29 = v28->f0x8_32;
            v28->f0x8_32 = v29 - 1;
            if (v29 == 1) {
                VCALL(v28, 1)(v28);
                v30 = v28->f0xc_32;
                v28->f0xc_32 = v30 - 1;
                if (v30 == 1) {
                    VCALL(v28, 2)(v28);
                }
            }
        }
        *(uint128_u *)&v9->f0x1b8_64 = 0;
    }
    v9->f0x1dd_8 = v9->f0x1dd_8 & 0xfe;
    v9->f0x1cc_32 = 0;
    return;
}
