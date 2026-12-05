#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bbacb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406d1780.h"
#include "unsorted/1406f68f0.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/14285d8b0.h"
#include "unsorted/145502dc0.h"

void sub_145bbacb0(struct s_145bbacb0_0 *a1)
{
    a1->f0x193_8 = a1->f0x193_8 | 2;
    sub_140e9b340(a1);
    a1->f0x124_32 = *(uint32_u *)&g_14abbef40;
    sub_145bbace0(); return;
}

void sub_145bbace0(void)
{
    struct s_145bbace0_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x310_32;
    if (v2 == 0) {
        v1->f0x314_32 = 0;
        sub_1455032d0((void *)v1 + 784, (void *)v1 + 768); return;
    }
    v3 = (void *)v1->f0x318_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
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
        v4 = v4 + 784;
    } while ((uint64_t)v2 * 784 != v4);
    v1->f0x314_32 = 0;
    sub_1455032d0((void *)v1 + 784, (void *)v1 + 768); return;
}
