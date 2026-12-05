#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553a6d0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140358c00.h"

void sub_14553a6d0(struct s_14553a6d0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint16_t v1;
    struct s_14553a6d0_32 *v2, *v3;
    uint32_t v4, v9, v11;
    void *v5, *v7, *v8, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29;
    uint64_t v6, v10, v13;

    v1 = a1->f0x60_16;
    if (v1 != 0) {
        v2 = (struct s_14553a6d0_32 *)a1->f0x58_64;
        v3 = v2;
        do {
            v4 = v3->f0x94_32;
            if (v4 == 0) goto continue_14553a753;
            v5 = (void *)v3->f0x98_64;
            v6 = 0;
            do {
                v7 = v5 + v6;
                v8 = v7 + 4;
                v9 = *(uint32_u *)v8;
                if (v9 + 2 >= 3 && v9 >> 24 < a3 && (*(uint16_u *)(v7 + 8) & ((uint32_t)1 << (a2 & 0x1f))) != 0) {
                    *(uint32_u *)v8 = 0xffffffff;
                }
                v6 = v6 + 10;
            } while (((uint64_t)v4 << 1) + ((uint64_t)v4 << 3) != v6);
        continue_14553a753:
            v3 = (void *)v3 + 248;
        } while ((uint64_t)v3 != (uint64_t)v1 * 248 + (uint64_t)v2);
    }
    v10 = ((int64_t)(int32_t)a1->f0xac_32 << 2) + (uint64_t)g_14ab7f610;
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    v11 = a1->f0x0_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x8_64;
        v13 = 0;
        for (;;) {
            v14 = v12 + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v14 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v14 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v14 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v14 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v14 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v14 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v14 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v14 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v14 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v14 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v14 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v14 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v14 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v14 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v14 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v13 = v13 + 144;
            if (((uint64_t)v11 << 4) + ((uint64_t)v11 << 7) == v13) break;
        }
    }
    a1->f0x4_32 = 0;
    a1->f0xd8_8 = 0;
    return;
}
