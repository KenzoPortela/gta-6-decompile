#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c19cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/145258940.h"
#include "unsorted/145903220.h"
#include "unsorted/145903270.h"

void sub_141c19cb0(void *a1, void *a2, uint32_t a3)
{
    struct s_141c19cb0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v10, v11, v14, v17, v18;
    void *v4, *v13, *v15;
    uint64_t v8, v9, v12, v16;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint128_t local_48;
    uint8_t local_30[16];

    local_5c = a3;
    local_58 = (uint64_t)a1;
    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_1492dfab0;
    v4 = *(ptr_u *)&g_1492dfab8;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    v9 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v9 != v8) {
        v10 = v2 & 0x1ffff;
        v11 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        v12 = v9 + 16;
        do {
            v13 = v4 + v12;
            v14 = *(uint32_u *)(v13 + 12);
            if (v14 != 0) {
                v15 = *(ptr_u *)(v13 + 16);
                v16 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
                do {
                    if (*(uint32_u *)v15 == v11) {
                        *(uint32_u *)v15 = 0x1ffff;
                        goto break_141c19e0f;
                    }
                    v15 = v15 + 24;
                    v16 = v16 - 24;
                } while (v16 != 0);
            }
            if (v6 == v5) {
                v17 = v5;
                goto continue_b19;
            }
            v17 = v6 + 1;
            for (;;) {
                if (v17 >= v5) {
                    if (v17 == v5) {
                        v17 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) break;
                v17 = v17 + 1;
            }
        continue_b19:
            v12 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24 + 16;
            v6 = v17;
        } while (v12 != v8 + 16);
    }
break_141c19e0f:
    local_48 = *(uint128_u *)a2;
    sub_145258940(&local_48, local_50);
    sub_145903220(local_30, local_50);
    v18 = *(uint32_u *)&local_30[12];
    sub_145903270((uint64_t)(v18 >> 4) * 400 + *(uint64_u *)local_30 + (uint64_t)(v18 & 0xf) * 24 + 24, &local_58, a2, &local_5c);
    return;
}
