#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142960f30.h"
#include "unsorted/14087d240.h"
#include "unsorted/144d9a260.h"

void sub_142960f30(uint64_t a1, struct s_142960f30_1 *a2)
{
    uint64_t v1, v4, v21, v22;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v3;

    a2->f0x74_32 = 0;
    v1 = a2->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x70_32 = 0;
    a2->f0x78_64 = 0;
    v2 = (void *)a2->f0x40_64;
    v3 = a2->f0x38_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while ((uint64_t)v3 * 144 != v4);
        v2 = (void *)a2->f0x40_64;
    }
    a2->f0x3c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    sub_14087d240((void *)a2 + 40);
    v21 = a2->f0x30_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a2->f0x30_64 = 0;
    a2->f0xc_32 = 0;
    v22 = a2->f0x10_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
