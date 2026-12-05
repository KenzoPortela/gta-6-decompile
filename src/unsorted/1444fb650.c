#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444fb650.h"
#include "unsorted/140133910.h"
#include "unsorted/140643e70.h"
#include "unsorted/14131c000.h"

void sub_1444fb650(void)
{
    struct s_1444fb650_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v4;
    uint8_t local_30[8];

    if (*(uint64_u *)&g_149e249a8 == 0) {
        return;
    }
    sub_140644b10(local_30, 2);
    v1 = *(ptr_u *)&g_149e249a8;
    v2 = v1->f0x38_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x40_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14131d9b0(v5 + 20);
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_14131d9b0(v5 + 32);
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14131d9b0(v5 + 44);
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14131d9b0(v5 + 56);
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14131d9b0(v5 + 68);
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14131d9b0(v5 + 80);
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14131d9b0(v5 + 92);
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14131d9b0(v5 + 104);
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14131d9b0(v5 + 116);
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14131d9b0(v5 + 128);
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14131d9b0(v5 + 140);
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14131d9b0(v5 + 152);
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14131d9b0(v5 + 164);
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14131d9b0(v5 + 176);
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14131d9b0(v5 + 188);
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_14131d9b0(v5 + 200);
            }
            v4 = v4 + 208;
        } while ((uint64_t)v2 * 208 != v4);
    }
    v1->f0x3c_32 = 0;
    sub_140644920(local_30);
    return;
}
