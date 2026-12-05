#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d57840.h"
#include "unsorted/1414e6bc0.h"
#include "unsorted/141c7e2a0.h"
#include "unsorted/141c7e460.h"
#include "unsorted/1433f5e50.h"
#include "unsorted/144d9a260.h"

void sub_145d57840(uint64_t a1, struct s_141c7e460_1 *a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3, v8;
    uint16_t v5;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24;
    uint8_t local_30[30];

    sub_141c7e2a0(local_30, a2, 1);
    v1 = *(uint32_u *)&g_14875f3e4;
    v2 = (uint64_t)v1 << 5;
    *(uint32_u *)&g_14875f3e4 = v1 + 1;
    sub_1414e6bc0((void *)&g_14875f3e8 + v2, local_30);
    v3 = *(uint64_u *)&local_30[16];
    *(uint64_u *)&local_30[16] = 0;
    v4 = *(uint32_u *)&local_30[24];
    v5 = *(uint16_u *)&local_30[28];
    *(uint64_u *)(g_14875f3f8 + v2) = v3;
    v6 = *(uint32_u *)local_30;
    *(uint32_u *)(g_14875f400 + v2) = v4;
    v7 = *(ptr_u *)&local_30[8];
    *(uint16_u *)(g_14875f404 + v2) = v5;
    if (v6 != 0) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v9 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v9 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v9 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v9 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v9 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v9 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v9 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v9 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v9 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v9 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v9 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v9 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v9 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v9 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v9 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v8 = v8 + 80;
        } while (((uint64_t)v6 << 4) + ((uint64_t)v6 << 6) != v8);
        v7 = *(ptr_u *)&local_30[8];
    }
    *(uint32_u *)&local_30[4] = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    return;
}
