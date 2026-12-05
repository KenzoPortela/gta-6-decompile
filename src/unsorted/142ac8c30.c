#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac8c30.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_142ac8c30(uint64_t a1, struct s_142ac8c30_1 *a2)
{
    void *v1, *v4, *v5, *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26;
    uint32_t v2, v9;
    uint64_t v3, v6, v7, v10;

    v1 = (void *)a2->f0x30_64;
    v2 = a2->f0x2c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 12) = 0;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while ((uint64_t)v2 * 24 != v3);
        v1 = (void *)a2->f0x30_64;
    }
    a2->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x1c_32 = 0;
    v7 = a2->f0x20_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    v8 = (void *)a2->f0x10_64;
    v9 = a2->f0x8_32;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142ac8eb0(v11 + 24);
            }
            v12 = v11 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142ac8eb0(v11 + 80);
            }
            v13 = v11 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142ac8eb0(v11 + 136);
            }
            v14 = v11 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142ac8eb0(v11 + 192);
            }
            v15 = v11 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142ac8eb0(v11 + 248);
            }
            v16 = v11 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142ac8eb0(v11 + 304);
            }
            v17 = v11 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142ac8eb0(v11 + 360);
            }
            v18 = v11 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142ac8eb0(v11 + 416);
            }
            v19 = v11 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142ac8eb0(v11 + 472);
            }
            v20 = v11 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_142ac8eb0(v11 + 528);
            }
            v21 = v11 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_142ac8eb0(v11 + 584);
            }
            v22 = v11 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_142ac8eb0(v11 + 640);
            }
            v23 = v11 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_142ac8eb0(v11 + 696);
            }
            v24 = v11 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_142ac8eb0(v11 + 752);
            }
            v25 = v11 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_142ac8eb0(v11 + 808);
            }
            v26 = v11 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_142ac8eb0(v11 + 864);
            }
            v10 = v10 + 912;
        } while ((uint64_t)v9 * 912 != v10);
        v8 = (void *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

void sub_142ac8eb0(struct s_142ac8eb0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x1c_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}

struct class_14659e650 *sub_142ac8f00(void)
{
    return *(ptr_u *)&g_1469a1bb0;
}

void sub_142ac8f10(void)
{
    struct s_142ac8f60_0 *v1;

    v1 = (struct s_142ac8f60_0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        sub_142ac8f60(v1);
    }
    return;
}

void sub_142ac8f40(uint64_t a1, struct s_142ac8f60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac8f60(a2); return;
}

void sub_142ac8f50(uint64_t a1, struct s_142ac8eb0_0 *a2)
{
    sub_142ac8eb0(a2); return;
}

struct s_142ac8f60_0 *sub_142ac8f60(struct s_142ac8f60_0 *a1)
{
    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 0;
    return a1;
}
