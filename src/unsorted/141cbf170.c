#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cbf170.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1412db920.h"

void sub_141cbf170(void)
{
    uint32_t v1, v2, v4, v24, v26, v28;
    bool v3, v25, v30, v34;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    uint64_t v6, v23;
    int64_t v27, v29, v31, v32, v33;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1471292a8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1471292a8;
            v3 = v1 == v2;
            *(uint32_u *)&g_1471292a8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471292d8;
            if (v4 == 0) {
                *(uint32_u *)&g_1471292dc = 0;
                sub_140465670(&g_1471292a8); return;
            }
            v5 = *(ptr_u *)&g_1471292e0;
            v6 = 0;
            do {
                v7 = v5 + v6;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v7 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v7 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v7 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v7 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v7 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v7 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v7 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v7 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v7 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v7 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v7 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v7 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v7 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v7 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v7 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v6 = v6 + 2448;
            } while ((uint64_t)v4 * 2448 != v6);
            *(uint32_u *)&g_1471292dc = 0;
            sub_140465670(&g_1471292a8); return;
        }
        v23 = v1;
        v24 = *(uint32_u *)&g_1471292a8;
        v25 = v1 == v24;
        *(uint32_u *)&g_1471292a8 = v25 ? v1 + 0x10000 : v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_1471292b8 >> 7) & 0xffffff;
        v27 = *(uint64_u *)&g_1471292b8;
        v28 = v26;
        while (v28 != 0) {
            if (v27 < 4294967296) {
                pause();
                v27 = *(uint64_u *)&g_1471292b8;
            } else {
                v29 = *(uint64_u *)&g_1471292b8;
                v30 = v27 == v29;
                *(uint64_u *)&g_1471292b8 = v30 ? v27 + -4294967296 : v29;
                v31 = v30 ? v27 : v29;
                if (v27 == v31) goto L_b17;
                v27 = v31;
            }
            v28 = v28 - 1;
        }
        v32 = *(uint64_u *)&g_1471292b8;
        do {
            local_30 = v32;
            for (; v32 <= 4294967295; v32 = local_30) {
                if ((uint8_t)sub_140006180(&g_1471292b8, 1, &local_30) != 0) goto L_b17;
            }
            v33 = *(uint64_u *)&g_1471292b8;
            v34 = v32 == v33;
            *(uint64_u *)&g_1471292b8 = v34 ? v32 + -4294967296 : v33;
            v32 = v34 ? v32 : v33;
        } while (local_30 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}
