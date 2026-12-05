#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417db1f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/1400c8100.h"
#include "unsorted/140bd1720.h"
#include "unsorted/1417db5b0.h"
#include "unsorted/1417dbf80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145647140.h"

int32_t sub_1417db1f0(struct s_1417db1f0_0 *a1, void *a2)
{
    uint64_t v1, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30;
    uint8_t v2;
    uint32_t v3, v8, v11, v12;
    struct s_1400c8100_0 *v4;
    struct s_144f62a80_2 *v5;
    struct s_1417db1f0_32 *v6;
    uint16_t v7;
    struct s_1417db1f0_33 *v10;
    void *v31;
    uint8_t local_3d78[144];
    uint8_t local_3ce8[208];
    uint16_t local_3bd8;
    uint128_t local_3ba8;
    uint128_t local_3b98;
    uint8_t local_3b88[15192];

    __chkstk();
    v1 = class_1462e6510__vf36((struct class_1462e6510 *)a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_144f62a80_2 *)sub_1400c8100(v4);
        *(uint64_u *)&local_3b88[15184] = 0;
        sub_144f626a0(local_3b88, (void *)v4 + 32, v5, 0);
        local_3b98 = 0;
        local_3ba8 = 0;
        sub_1417dbf80(local_3ce8, &local_3ba8, 0, 0, 0, 0, 0, 0xbf800000, 0xffffffffffffffff, 0, 0, 0, 0, 0, 0, 0, 0, &local_3b98);
        v6 = (struct s_1417db1f0_32 *)sub_144fa1860(a1->f0x9c_32);
        sub_1417db5b0(&local_3bd8, local_3b88, (((uint32_t)v6->f0xe50_64 & 2) | (uint64_t)((uint32_t)v6->f0xe40_64 & 0x8000)) != 0, 65.0f, 0x3f000000, 0x40000000, 0x3f400000);
        v7 = local_3bd8;
        v3 = ((uint64_t)&local_3bd8 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v7 & 0xe) == 0);
        if (a2 != NULL) {
            *(uint16_u *)a2 = v7;
        }
        *(uint64_u *)&local_3ce8[200] = 2;
        v8 = *(uint32_u *)&local_3ce8[180];
        if (v8 != 0) {
            v9 = 0;
            do {
                v10 = *(ptr_u *)(local_3d78 + v9 + 328);
                if (v10 == NULL) goto continue_b8;
                v11 = v10->f0x30_32;
                v10->f0x30_32 = v11 - 1;
                if (v11 == 1) {
                    sub_144e3f350(v10);
                    sub_144d9c130(v10);
                }
            continue_b8:
                v9 = v9 + 8;
            } while ((uint64_t)v8 << 3 != v9);
        }
        *(uint64_u *)&local_3ce8[176] = 2;
        v12 = *(uint32_u *)local_3ce8;
        if (v12 != 0) {
            v13 = 0;
            do {
                v14 = (uint64_t)local_3d78 + v13;
                v15 = v14 + 160;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v14 + 161;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v14 + 162;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v14 + 163;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v14 + 164;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v14 + 165;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v14 + 166;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v14 + 167;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v14 + 168;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v14 + 169;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v14 + 170;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v14 + 171;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v14 + 172;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v14 + 173;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v14 + 174;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v14 + 175;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v13 = v13 + 80;
            } while (((uint64_t)v12 << 4) + ((uint64_t)v12 << 6) != v13);
        }
        v31 = *(ptr_u *)&local_3b88[15184];
        if (v31 != NULL) {
            VCALL(v31, 0)(v31, 0);
        }
    }
    return v3;
}
