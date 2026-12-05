#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f634b0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400c7b40.h"
#include "unsorted/1400c7b70.h"
#include "unsorted/1400c7c90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016cf40.h"
#include "unsorted/14016d020.h"
#include "unsorted/140acba60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f63820.h"
#include "unsorted/145026bd0.h"

void sub_144f634b0(struct class_146401e50 *a1, void *a2, struct s_14016dfc0_2 *a3, uint32_t a4)
{
    uint32_t v1, v6, v9, v12, v13, v15, v35;
    uint64_t v2, v16;
    int32_t v3;
    void *v4, *v7, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32;
    struct s_144f634b0_33 *v5;
    struct s_144f634b0_34 *v8;
    struct s_144f634b0_35 *v10;
    struct s_144f634b0_36 *v11;
    struct s_144f634b0_32 *v33;
    struct s_144f63820_0 *v34;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint8_t local_b4[12];
    uint64_t local_a8;
    uint8_t local_a0[40];
    uint8_t local_64[8];
    uint8_t local_5c[28];

    *(ptr_u *)&local_b4[4] = a2;
    *(uint64_u *)local_64 = 7;
    sub_1400c7c90(a1, local_64, a4);
    v1 = *(uint32_u *)&local_64[4];
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)local_5c;
    do {
        v3 = *(uint32_u *)v2;
        v4 = (void *)a1 + 240 + ((int64_t)v3 << 3);
        if ((uint8_t)sub_145028490(*(uint64_u *)v4) != 0) goto continue_b3;
        sub_14016dd90(((uint64_t)(uint32_t)v3 << 5) + 0x14875f1b8, local_a0, a3, a3);
        sub_14016dcf0(*(uint64_u *)&local_b4[4], &local_a8, local_a0);
        sub_140acbf50(v4, &local_a8);
        v5 = (struct s_144f634b0_33 *)local_a8;
        if (v5 != NULL) {
            v6 = v5->f0x10_32;
            v5->f0x10_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        sub_1400d7840(local_b4, (uint32_t)v3);
        sub_14016e2f0(v4, *(uint32_u *)local_b4);
        sub_1400cd260(&local_b8, (uint32_t)v3);
        sub_14016dc20(v4, local_b8);
        v7 = *(ptr_u *)&local_a0[32];
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
        }
        v8 = *(ptr_u *)&local_a0[24];
        if (v8 != NULL) {
            v9 = v8->f0x10_32;
            v8->f0x10_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        }
        v10 = *(ptr_u *)&local_a0[16];
        if (v10 != NULL) {
            v11 = (struct s_144f634b0_36 *)v10->f0x18_64;
            v12 = v10->f0x10_32;
            v10->f0x10_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v11 != NULL) {
                v13 = v11->f0x10_32;
                v11->f0x10_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
            }
        }
        v14 = *(ptr_u *)&local_a0[8];
        v15 = *(uint32_u *)local_a0;
        if (v15 != 0) {
            v16 = 0;
            do {
                v17 = v14 + v16;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v17 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v17 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v17 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v17 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v17 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v17 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v17 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v17 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v17 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v17 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v17 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v17 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v17 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v17 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v17 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v16 = v16 + 80;
            } while (((uint64_t)v15 << 4) + ((uint64_t)v15 << 6) != v16);
            v14 = *(ptr_u *)&local_a0[8];
        }
        *(uint32_u *)&local_a0[4] = 0;
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    continue_b3:
        v33 = (struct s_144f634b0_32 *)a1->f0x28_64;
        v34 = (struct s_144f63820_0 *)v33->f0x28_64;
        v35 = v33->f0xc_32;
        sub_144f63820(v34);
        sub_1450283f0(v4, v34, v35);
        v2 = v2 + 4;
    } while (v2 != (uint64_t)local_d8 + ((uint64_t)v1 << 2) + 124);
    return;
}
