#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d10f50.h"
#include "unsorted/1407d8c10.h"
#include "unsorted/140a92b80.h"
#include "unsorted/140a92d20.h"

void sub_141d10f50(struct s_141d10f50_0 *a1, uint8_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;

    if (a2 != 0) {
        if (a1->f0x24_32 != 0) {
            v1 = 0;
            for (;;) {
                sub_140a92c40(*(uint64_u *)((void *)a1 + (v1 << 3) + 40));
                v1 = v1 + 1;
                if (v1 >= a1->f0x24_32) break;
            }
        }
    }
    a1->f0x24_32 = 0;
    a1->f0xa8_16 = 0;
    v2 = a1->f0xb0_32;
    if (v2 == 0) {
        a1->f0xb4_32 = 0;
        return;
    }
    v3 = (void *)a1->f0xb8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_140a93560(v5 + 24);
        }
        v6 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            sub_140a93560(v5 + 72);
        }
        v7 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_140a93560(v5 + 120);
        }
        v8 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_140a93560(v5 + 168);
        }
        v9 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            sub_140a93560(v5 + 216);
        }
        v10 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_140a93560(v5 + 264);
        }
        v11 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_140a93560(v5 + 312);
        }
        v12 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            sub_140a93560(v5 + 360);
        }
        v13 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_140a93560(v5 + 408);
        }
        v14 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_140a93560(v5 + 456);
        }
        v15 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            sub_140a93560(v5 + 504);
        }
        v16 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_140a93560(v5 + 552);
        }
        v17 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_140a93560(v5 + 600);
        }
        v18 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            sub_140a93560(v5 + 648);
        }
        v19 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_140a93560(v5 + 696);
        }
        v20 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_140a93560(v5 + 744);
        }
        v4 = v4 + 784;
    } while ((uint64_t)v2 * 784 != v4);
    a1->f0xb4_32 = 0;
    return;
}
