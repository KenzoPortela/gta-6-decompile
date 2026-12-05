#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431591a0.h"
#include "unsorted/140bfd050.h"
#include "unsorted/1431419e0.h"

int32_t sub_1431591a0(struct s_1431591a0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v11;
    uint64_t v3, v4, v5, v6, v7, v9, v12;
    uint8_t v8, v10;
    float v13;
    uint128_t v14;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0xe8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = a1->f0xf0_64;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = *(uint64_u *)(v5 + (v6 << 4));
    v8 = v7 != 0;
    if (((v7 == a2) | (v7 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v9 = *(uint64_u *)(v5 + (v6 << 4));
            v10 = v9 != 0;
            v8 = v10;
            if ((v10 & (v9 != a2)) == 0) break;
        }
    }
    if (v8 == 0) {
        v11 = 0;
    } else {
        v12 = v5 + (v6 << 4) + 8;
        v13 = *(float_u *)v12;
        if (a3 == 0) {
            v14 = 0;
        } else {
            v14 = sub_1431422f0(a1->f0x8_64, a3);
        }
        *(uint32_u *)v12 = v14;
        sub_1431592d0(a1);
        v11 = v13 != *(float_u *)v12;
    }
    return v11;
}

void sub_1431592d0(struct s_1431592d0_0 *a1)
{
    uint32_t v1, v20, v25;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v23;
    uint64_t v3, v22, v24;

    v1 = a1->f0x240_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x250_64;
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
            v3 = v3 + 80;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v3);
    }
    a1->f0x244_32 = 0;
    v20 = a1->f0xe8_32;
    v21 = (void *)a1->f0xf0_64;
    if (v20 == 0) {
        v22 = 0;
    } else {
        v23 = v21;
        v22 = 0;
        while (*(uint64_u *)v23 == 0) {
            v22 = v22 + 1;
            if (v20 == v22) {
                return;
            }
            v23 = v23 + 16;
        }
    }
    if ((uint32_t)v22 == v20) {
        return;
    }
    v24 = (uint32_t)v22;
    for (;;) {
        sub_140bfd050(a1, *(uint32_u *)(v21 + (v24 << 4) + 8));
        if ((uint32_t)v22 == v20) {
            v24 = v20;
            v25 = v20;
            goto continue_b50;
        }
        v25 = (uint32_t)v22 + 1;
        for (;;) {
            if (v25 >= v20) {
                if (v25 == v20) break;
            } else {
                v24 = v25;
                if (*(uint64_u *)(v21 + (v24 << 4)) != 0) goto continue_b50;
            }
            v25 = v25 + 1;
        }
        v24 = v20;
        v25 = v20;
    continue_b50:
        if ((v24 << 4) + (uint64_t)v21 == ((uint64_t)a1->f0xe8_32 << 4) + a1->f0xf0_64) {
            return;
        }
        v22 = v25;
    }
}
