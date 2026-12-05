#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8b6d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140494cd0.h"
#include "unsorted/140682040.h"
#include "unsorted/140b87fa0.h"

uint64_t sub_141f8b6d0(void *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v2, v4, v5, v7;
    uint8_t v3, v19;
    int32_t v6, v8;
    uint64_t v9, v11, v12, v13, v15;
    struct s_141f8b6d0_32 *v10;
    bool v14;
    void *v16, *v17, *v18;

    v1 = a9;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    v5 = a5;
    v6 = (uint32_t)sub_140682040(&g_14ab468c0, a2);
    if (v6 >= 0) {
        if (v5 == v4) {
            v7 = v5;
        } else {
            v8 = v4 + 1;
            v9 = (int64_t)v8 * 715827883;
            v7 = v8 - ((uint32_t)(v9 >> 34) + (uint32_t)(v9 >> 63)) * 24;
        }
        v10 = *(ptr_u *)&g_14764b3e8;
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0xfffffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = v10->f0x20_64;
            v14 = v11 == v13;
            v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000) : v13;
            if (v11 == v13) {
                v10->f0x10_32 = v10->f0x10_32 + 1;
                v15 = v10->f0x28_64 + v12;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
                v16 = (void *)v10->f0x0_64;
                if (v16 == NULL) break;
                v17 = v16 + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v17);
                }
                *(ptr_u *)v17 = (void *)&g_1461fe0d0;
                *(ptr_u *)(v17 + 40) = a1;
                *(float_u *)(v17 + 12) = a3 * 0.01f;
                *(float_u *)(v17 + 16) = a4;
                *(uint32_u *)(v17 + 8) = v6;
                *(uint32_u *)(v17 + 20) = v5;
                *(uint32_u *)(v17 + 24) = v7;
                *(uint32_u *)(v17 + 28) = v2;
                v18 = v17 + 36;
                v19 = *(uint8_t *)v18;
                *(uint32_u *)(v17 + 32) = v1;
                *(uint8_t *)v18 = (((a2 == 0xde969e50) | (a2 == 0xae3ba771)) << 1) | ((v19 & 0xf8) | v3);
                *(uint8_t *)&g_14ab47f59 = 0;
                return (uint64_t)v17;
            }
            v11 = v14 ? v11 : v13;
        }
        __trap("bp");
    }
    return 0;
}
