#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a2e00.h"
#include "unsorted/140001000.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1405e0460.h"
#include "unsorted/1409df920.h"
#include "unsorted/141923e80.h"
#include "unsorted/143178040.h"
#include "unsorted/143180c60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145538d80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b7d040.h"

void sub_1431a2e00(void *a1)
{
    void *v1, *v3, *v4, *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28;
    uint64_t v2, v12, v29, v30;
    uint8_t v5;
    struct s_1431a2e00_37 *v6;
    uint32_t v7, v11;
    struct s_1405e0460_1 *v8;
    int32_t v9;
    uint8_t local_70[32];
    uint8_t local_48[32];

    if (*(uint8_t *)&g_148007d80 != 0) {
        sub_143180c60();
    }
    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = v1 + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_48[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_48 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_48[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_48[24] = v4;
    }
    *(uint8_t *)&local_48[19] = *(uint8_t *)&local_48[19] | 0x80;
    *(ptr_u *)v2 = local_48;
    if ((uint8_t)sub_145b7d040(a1) != 0) {
        if (*(uint64_u *)&g_148007d88 != 0) {
            *(uint64_u *)local_70 = 0;
            *(uint32_u *)&local_70[8] = 0;
            *(uint128_u *)&local_70[16] = 0;
            sub_145538d80(local_70, 1);
            v6 = *(ptr_u *)&g_148007d88;
            if (((v6 == NULL) | (v6->f0x10_16 == 0)) == 0) {
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v6->f0x8_64 + ((uint64_t)v7 << 4) + 8);
                    if (v8 != NULL) {
                        sub_1405e0460(local_70, v8);
                    }
                    v9 = v7 + 1;
                    if (v9 < v6->f0x10_16) {
                        v7 = v9;
                    } else {
                        v7 = 0;
                        v6 = NULL;
                    }
                } while (((v6 != NULL) | (v7 != 0)) != 0);
            }
            sub_141923e80(local_70);
            v10 = *(ptr_u *)&local_70[24];
            v11 = *(uint32_u *)&local_70[16];
            if (v11 != 0) {
                v12 = 0;
                do {
                    v13 = v10 + v12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v13 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v13 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v13 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v13 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v13 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v13 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v13 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v13 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v13 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v13 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v13 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v13 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v13 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v13 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v13 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v12 = v12 + 272;
                } while ((uint64_t)v11 * 272 != v12);
                v10 = *(ptr_u *)&local_70[24];
            }
            *(uint32_u *)&local_70[20] = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)&local_70[16] = 0;
            *(uint64_u *)&local_70[24] = 0;
            if (*(uint16_u *)&local_70[10] != 0) {
                v29 = *(uint64_u *)local_70;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
            }
        }
    }
    *(ptr_u *)local_48 = (void *)&g_14667d140;
    v30 = *(uint64_u *)&local_48[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v30;
    return;
}
