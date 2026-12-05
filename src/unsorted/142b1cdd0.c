#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b1cdd0.h"
#include "unsorted/1407485e0.h"
#include "unsorted/141426cf0.h"
#include "unsorted/144d9a260.h"

void sub_142b1cdd0(uint32_t a1)
{
    struct s_142b1ce10_0 *v1;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_14a9ec928;
        if (v1 != NULL) {
            sub_142b1ce10(v1);
            sub_144d9c130(v1);
        }
        *(uint64_u *)&g_14a9ec928 = 0;
    }
    return;
}

void sub_142b1ce10(struct s_142b1ce10_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a1->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_142b1cf10((void *)a1 + 96);
    v2 = a1->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x68_64 = 0;
    sub_142b1cf10((void *)a1 + 80);
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x58_64 = 0;
    sub_142b1cf10((void *)a1 + 64);
    v4 = a1->f0x48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x48_64 = 0;
    sub_142b1cf10((void *)a1 + 48);
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x38_64 = 0;
    sub_142b1cf10((void *)a1 + 32);
    v6 = a1->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x28_64 = 0;
    sub_142b1cf10((void *)a1 + 16);
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x18_64 = 0;
    sub_142b1cf10(a1);
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_142b1cf10(struct s_142b1cf10_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 32));
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 56));
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 80));
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 104));
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 128));
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 152));
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 176));
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 200));
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 224));
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 248));
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 272));
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 296));
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 320));
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 344));
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 368));
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1407485e0(*(uint64_u *)(v4 + 392));
            }
            v3 = v3 + 400;
        } while ((uint64_t)v2 * 400 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
