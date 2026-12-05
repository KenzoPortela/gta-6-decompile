#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433eb210.h"
#include "unsorted/141010d30.h"
#include "unsorted/1421c7200.h"
#include "unsorted/1433e07d0.h"

int8_t sub_1433eb210(uint8_t a1)
{
    uint8_t v1, v2;

    *(uint8_t *)&g_14875e548 = 1;
    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = *(uint8_t *)&g_14875e549;
        *(uint8_t *)&g_14875e549 = 1;
        v1 = v2;
    }
    return v1;
}

void sub_1433eb230(struct s_1433eb230_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v9, v11;
    void *v3, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28;
    uint64_t v7, v8, v10, v12;

    *(uint8_t *)&g_14875e548 = 0;
    v1 = *(uint8_t *)&g_14875e549;
    *(uint8_t *)&g_14875e549 = 0;
    v2 = a1->f0x2940_32;
    v3 = (void *)a1->f0x2948_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        v9 = v2;
    } else {
        v10 = v8 + 16;
        do {
            sub_141010d30(*(uint64_u *)(v3 + v10 + 8), v1 & 1);
            if (v5 == v4) {
                v11 = v4;
                goto continue_b15;
            }
            v11 = v5 + 1;
            for (;;) {
                if (v11 >= v4) {
                    if (v11 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b15;
                v11 = v11 + 1;
            }
            v11 = v4;
        continue_b15:
            v10 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v5 = v11;
        } while (v10 != v7 + 16);
        v9 = a1->f0x2940_32;
        v3 = (void *)a1->f0x2948_64;
    }
    if (v9 == 0) {
        a1->f0x2944_32 = 0;
        return;
    }
    v12 = 0;
    do {
        v13 = v3 + v12;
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
    } while ((uint64_t)v9 * 272 != v12);
    a1->f0x2944_32 = 0;
    return;
}
