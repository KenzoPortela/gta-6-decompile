#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a2830.h"
#include "unsorted/140014c60.h"

int32_t sub_1456a2830(struct s_1456a2830_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    if (a2 != 0) {
        v1 = a1->f0x30_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x40_64;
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
                v3 = v3 + 208;
            } while ((uint64_t)v1 * 208 != v3);
        }
        a1->f0x34_32 = 0;
    }
    a1->f0x124_32 = 0;
    a1->f0x134_32 = 0;
    return 0;
}
