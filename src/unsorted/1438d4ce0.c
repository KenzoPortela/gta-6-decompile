#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438d4ce0.h"
#include "unsorted/14027a160.h"
#include "unsorted/1405c8050.h"
#include "unsorted/1438d19d0.h"
#include "unsorted/144d9a260.h"

void sub_1438d4ce0(void)
{
    uint32_t v1, v6;
    void *v2, *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint64_t v3, v7, v24, v25;
    struct s_1405c8050_0 *v4;

    v1 = *(uint32_u *)&g_14999f03c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14999f040;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                sub_1405c8050(v4);
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = *(ptr_u *)&g_14999f050;
    v6 = *(uint32_u *)&g_14999f048;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = v5 + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v8 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v8 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v8 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v8 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v8 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v8 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v8 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v8 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v8 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v8 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v8 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v8 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v8 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v8 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v8 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 272;
        } while ((uint64_t)v6 * 272 != v7);
    }
    *(uint32_u *)&g_14999f04c = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14999f048 = 0;
    *(uint64_u *)&g_14999f050 = 0;
    *(uint32_u *)&g_14999f03c = 0;
    v24 = *(uint64_u *)&g_14999f040;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&g_14999f038 = 0;
    *(uint64_u *)&g_14999f040 = 0;
    *(uint32_u *)&g_14999f02c = 0;
    v25 = *(uint64_u *)&g_14999f030;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&g_14999f028 = 0;
    *(uint64_u *)&g_14999f030 = 0;
    return;
}
