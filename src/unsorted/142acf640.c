#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acf640.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9a260.h"

void sub_142acf640(void)
{
    uint32_t v1, v12;
    void *v2, *v3, *v5, *v7, *v9, *v10, *v11, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29;
    uint64_t v4, v6, v8, v13;

    v1 = *(uint32_u *)&g_14a922f00;
    if (v1 == 0) {
        *(uint32_u *)&g_14a922f04 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a922f08;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b9;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 40;
            *(uint32_u *)(v6 + 28) = 0;
            v7 = (void *)(v6 + 32);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 24) = 0;
            *(uint64_u *)v7 = 0;
            v9 = (void *)(v6 + 16);
            v10 = *(ptr_u *)v9;
            v11 = (void *)(v6 + 8);
            v12 = *(uint32_u *)v11;
            if (v12 != 0) {
                v13 = 0;
                do {
                    v14 = v10 + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v14 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v14 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v14 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v14 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v14 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v14 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v14 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v14 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v14 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v14 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v14 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v14 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v14 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v14 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v14 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v13 = v13 + 272;
                } while ((uint64_t)v12 * 272 != v13);
                v10 = *(ptr_u *)v9;
            }
            *(uint32_u *)(v6 + 12) = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v11 = 0;
            *(uint64_u *)v9 = 0;
        continue_b9:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 656;
    } while ((uint64_t)v3 != (uint64_t)v1 * 656 + (uint64_t)v2);
    *(uint32_u *)&g_14a922f04 = 0;
    return;
}
