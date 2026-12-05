#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b96970.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14018d860.h"
#include "unsorted/140260530.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140890e50.h"
#include "unsorted/141dab120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3030.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e665b0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1451e3ee0.h"
#include "unsorted/145213e80.h"
#include "unsorted/1452b3070.h"
#include "unsorted/14544b420.h"
#include "unsorted/145b96d20.h"

void sub_145b96970(struct class_1462e68f0 *a1, struct class_1462e68f0 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    bool v1;
    uint64_t v2, v3, v4, v12, v13, v15, v20, v22, v23, v24, v25;
    struct s_1404a7680_0 *v5;
    struct s_145b96970_32 *v6;
    uint32_t v7, v11, v14, v16, v17, v19;
    uint128_t v8, v9;
    struct s_145b96970_33 *v10;
    void *v18, *v21;
    uint8_t local_428[24];
    uint64_t local_410;
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint64_t local_3e8;
    uint8_t local_3a8[8];
    uint8_t local_3a0[608];
    uint8_t local_6e[23];

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    v1 = a3 == 2;
    if (v1) {
        v2 = 0x9daa6fdf;
    } else {
        v2 = 0xdada82be;
    }
    sub_141dab120(&local_3e8, a2, v2);
    v3 = local_3e8;
    v4 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
    *(uint64_u *)local_428 = v3;
    if ((uint8_t)sub_145213e80(local_428, v4) == 0) {
        return;
    }
    sub_1452b3070(&local_3e8);
    v5 = (struct s_1404a7680_0 *)class_1462e68f0__vf44(a2);
    if (v5 == NULL) {
        v5 = (struct s_1404a7680_0 *)class_1462e68f0__vf44(a1);
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        sub_14544b920(&local_3e8, 0x5e97386, (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7, 0);
        ((uint128_t (*)(FD_ANYARGS))sub_1450da2c0)(a2,   &v8);
        sub_14544b920(&local_3e8, 0x75adbb33, v8, 1);
        if (v5 == NULL) {
            sub_144de1380(local_6e);
            return;
        }
    }
    *(uint8_t *)&local_6e[22] = 0;
    *(uint32_u *)&local_3a0[604] = 0xd4c63c5c;
    local_3f8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_3f8, &local_3e8);
    if (v1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x44c55936,   &v9);
        *(uint32_u *)&local_6e[18] = v9;
    }
    v10 = (struct s_145b96970_33 *)a5;
    if ((uint32_t)a4 != 0x3adb3357) {
        v11 = *(uint32_u *)&local_3a8[4];
        if (v11 != 0) {
            v12 = (uint64_t)local_3a0;
            v13 = (uint64_t)v11 << 3;
            do {
                if (*(uint32_u *)v12 == (uint32_t)a4) {
                    *(uint32_u *)(v12 + 4) = (uint32_t)(a4 >> 32);
                    goto L_b11;
                }
                v12 = v12 + 8;
                v13 = v13 - 8;
            } while (v13 != 0);
        }
        sub_14544b920(&local_3e8, (uint32_t)a4, (uint32_t)(a4 >> 32), 1);
    }
L_b11:
    if (v10 != NULL) {
        sub_14544b920(&local_3e8, 0xdc68b735, v10->f0x170_32, 1);
    }
    *(uint128_t *)local_408 = 0;
    sub_145b96d20(v3, local_408, v5, local_3a8);
    v14 = *(uint32_u *)&local_408[4];
    if (v14 != 0) {
        *(uint64_u *)&local_428[16] = *(uint64_u *)&local_408[8];
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = NULL;
        do {
            v19 = *(uint32_u *)(*(uint64_u *)&local_428[16] + v15);
            if (v19 > 0xfffffffd) goto continue_b31;
            v20 = sub_144e665b0(&g_149e581c0, v19, 0xffffffff, 0, 0);
            *(uint64_u *)&local_428[8] = v20;
            if (v20 == 0) goto continue_b31;
            if (v16 != v17) {
                v21 = v18;
                v22 = v17;
            } else {
                v22 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v21 = (void *)sub_144d9c140(8, v22 << 3);
                if (v17 != 0) {
                    memcpy(v21, v18, (uint64_t)v17 << 3);
                }
                if (v18 != NULL) {
                    sub_144d9c130(v18);
                }
            }
            *(uint64_u *)(v21 + ((uint64_t)v16 << 3)) = *(uint64_u *)&local_428[8];
            v16 = v16 + 1;
            v17 = v22;
            v18 = v21;
        continue_b31:
            v15 = v15 + 4;
        } while ((uint64_t)v14 << 2 != v15);
        sub_1404a75b0(v5, *(uint64_u *)local_428, 0, &local_3e8);
        if (v16 != 0) {
            v23 = 0;
            do {
                v24 = *(uint64_u *)(v18 + v23);
                local_410 = v24;
                if (v24 != 0) {
                    sub_1408925f0(&local_410);
                }
                v23 = v23 + 8;
            } while ((uint64_t)v16 << 3 != v23);
        }
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
    } else {
        sub_1404a75b0(v5, v3, 0, &local_3e8);
    }
    v25 = *(uint64_u *)&local_408[8];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    sub_144de1380(local_6e);
    return;
}
