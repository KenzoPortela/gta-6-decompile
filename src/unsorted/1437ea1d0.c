#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ea1d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401f13d0.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c371e0.h"
#include "unsorted/144ec8b40.h"

void sub_1437ea1d0(struct s_14074bad0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_1437ea1d0_32 *v2;
    void *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint64_t v5;

    v1 = (uint32_t)sub_14074bad0(a1, a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1437ea1d0_32 *)sub_140c37410(a1, a2);
    if (v2 != NULL) {
        v3 = v2->f0xb0_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0xb8_64;
            v5 = 0;
            do {
                v6 = v4 + v5;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = v6 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v6 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v6 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v6 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v6 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v6 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v6 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v6 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v6 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v6 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v6 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v6 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v6 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v6 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v6 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v5 = v5 + 80;
            } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) != v5);
        }
        v2->f0xb4_32 = 0;
    }
    sub_144ec8b40();
    sub_1401f13d0(sub_140c1a840(), v1); return;
}
