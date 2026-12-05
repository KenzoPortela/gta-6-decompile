#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555bf10.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1406fd720.h"
#include "unsorted/1406fd8c0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/140a757f0.h"
#include "unsorted/14235c1d0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e6a930.h"

void sub_14555bf10(void *a1)
{
    uint32_t v1, v2, v3, v4, v8, v9, v10, v11, v14, v21, v22, v23;
    uint64_t v5, v6, v7;
    int32_t v12, v13, v15, v16, v17, v18, v19, v20;
    uint8_t local_48[12];

    *(uint32_u *)&g_14751a59c = 0;
    sub_1406fd720();
    v1 = *(uint32_u *)&g_1474fc2b0;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf) + 64))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 272;
    v6 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
    if (v6 != v5) {
        v7 = v6 + 16;
        v8 = *(uint32_u *)&g_14751a59c;
        do {
            if (*(uint32_u *)(*(uint64_u *)(g_1474fc2c8 + v7) + 4) != 0) {
                v9 = *(uint32_u *)(g_1474fc2c0 + v7);
                v10 = v8 + 1;
                *(uint32_u *)&g_14751a59c = v10;
                *(uint32_u *)(g_14751a5a0 + ((uint64_t)v8 << 2)) = v9;
                v8 = v10;
            }
            if (v3 == v2) {
                v11 = v2;
                goto continue_b8;
            }
            v11 = v3 + 1;
            for (;;) {
                if (v11 >= v2) {
                    if (v11 == v2) {
                        v11 = v2;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf) + 64))) break;
                v11 = v11 + 1;
            }
        continue_b8:
            v7 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v3 = v11;
        } while (v7 != v5 + 16);
    }
    sub_1406fd8c0();
    v12 = *(uint32_u *)&g_14751a59c;
    v13 = v12 - 1;
    v14 = v12 + 2;
    v15 = (int32_t)(v13 < 0 ? v14 : (uint32_t)v13) >> 2;
    v16 = v15 < 3 ? v15 : 3;
    if (v14 < 7) {
        *(ptr_u *)local_48 = (void *)g_14751a5a0;
        *(uint32_u *)&local_48[8] = v12;
        sub_140a75840(local_48);
    } else if (v12 >= -2) {
        v17 = v16 + 1;
        v18 = v12 / v17;
        v19 = v12 % v17;
        v20 = 0;
        v21 = 0;
        do {
            v22 = (v20 < v19) + (uint32_t)v18;
            sub_144e6a930(*(uint64_u *)a1, (v22 << 16) | (uint16_t)v21, 7, 0);
            v23 = v20 + 1;
            v20 = v23;
            v21 = v21 + v22;
        } while ((~(v16 >> 31) & v16) + 1 != v20);
    }
    sub_144e6a4b0(*(uint64_u *)a1, 0xffffffff); return;
}
