#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ec470.h"
#include "unsorted/140035fd0.h"

void sub_1419ec470(struct s_1419ec480_0 *a1)
{
    sub_1419ec480(a1); return;
}

void sub_1419ec480(struct s_1419ec480_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    v1 = a1->f0x8c0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8c8_64;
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
            v3 = v3 + 528;
        } while ((uint64_t)v1 * 528 != v3);
    }
    a1->f0x8c4_32 = 0;
    a1->f0xcdc_32 = 0;
    a1->f0xcec_32 = 0;
    a1->f0xcfc_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 128) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 136) = 0;
    *(uint128_t *)((void *)a1 + 144) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 176) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 184) = 0xff7fffffff7fffff;
    a1->f0xd4c_32 = 0;
    sub_1419ec600(a1); return;
}

uint64_t sub_1419ec600(struct s_1419ec600_0 *a1)
{
    uint64_t v1;
    v256_t v2, v3;

    v1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
    v2 = zext256_32((uint32_t)(v1 >> 5));
    v3 = v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2320) = v3;
    *(v256_u *)((void *)a1 + 2384) = v3;
    *(v256_u *)((void *)a1 + 2448) = v3;
    *(v256_u *)((void *)a1 + 2512) = v3;
    *(v256_u *)((void *)a1 + 2352) = v3;
    *(v256_u *)((void *)a1 + 2416) = v3;
    *(v256_u *)((void *)a1 + 2480) = v3;
    *(v256_u *)((void *)a1 + 2544) = v3;
    *(v256_u *)((void *)a1 + 2576) = v3;
    a1->f0xa30_32 = (uint32_t)(v1 >> 5);
    a1->f0xa38_32 = 0;
    return v1 >> 5;
}
