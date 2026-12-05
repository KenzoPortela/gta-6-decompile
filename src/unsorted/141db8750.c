#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db8750.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14017eb10.h"
#include "unsorted/1404a0470.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140577040.h"
#include "unsorted/1413b86f0.h"
#include "unsorted/1418f8d40.h"
#include "unsorted/141b37510.h"
#include "unsorted/1430eac00.h"
#include "unsorted/144f97130.h"
#include "unsorted/145553b00.h"
#include "unsorted/145ec2ab0.h"
#include "unsorted/145ed3db0.h"

void sub_141db8750(uint32_t a1)
{
    uint32_t v1, v23, v24;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3, v21, v22, v25;
    struct s_141db8750_32 *v20;
    struct s_145ec2ab0_0 *v26;
    uint32_t local_54;
    uint8_t local_50[17];

    if (a1 != 32) {
        return;
    }
    sub_141b37510(12, &g_147f56660, 2);
    *(uint64_u *)&g_14a1e8a10 = 0;
    *(uint8_t *)&g_14a1e8a18 = 1;
    *(uint8_t *)&g_14a1e8a40 = 1;
    *(uint8_t *)&g_14a1e8a68 = 1;
    v1 = *(uint32_u *)&g_14a1e8a90;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a1e8a98;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    }
    *(uint32_u *)&g_14a1e8a94 = 0;
    v20 = *(ptr_u *)&g_14a1e89d8;
    if (v20 == NULL) {
        v20 = (struct s_141db8750_32 *)sub_144f97130(16);
        if (v20 != NULL) {
            sub_1430eb020(v20);
        }
        *(ptr_u *)&g_14a1e89d8 = v20;
    }
    if (v20->f0x8_16 != 0) {
        v21 = 0;
        v22 = 0;
        do {
            v23 = *(uint32_u *)(v20->f0x0_64 + v21);
            local_54 = v23;
            sub_1413b86f0(&g_14a1e8a90, local_50, &local_54);
            if (*(uint8_t *)&local_50[16] == 1) {
                v24 = *(uint32_u *)&local_50[12];
                v25 = (uint64_t)(v24 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v24 & 0xf) << 3);
                *(uint32_u *)(v25 + 16) = v23;
                *(uint16_u *)(v25 + 20) = v22;
            }
            v20 = *(ptr_u *)&g_14a1e89d8;
            v22 = v22 + 1;
            v21 = v21 + 24;
        } while (v22 < v20->f0x8_16);
    }
    if (*(uint64_u *)&g_14a1efc40 == 0) {
        *(uint64_u *)&g_14a1efc40 = 0;
        sub_145ed3db0();
        v26 = *(ptr_u *)&g_14aae3b70;
        *(ptr_u *)&g_14a1efc38 = (void *)&g_14a1e8958;
        sub_145ec2ab0(v26);
    }
    *(uint8_t *)&g_14a1e8ac1 = 0;
    sub_145553b00();
    sub_1418f8d40(); return;
}
