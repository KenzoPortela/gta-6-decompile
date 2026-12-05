#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c3ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/14013fff0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140510cf0.h"
#include "unsorted/1421c39c0.h"
#include "unsorted/1428552d0.h"
#include "unsorted/143fa2000.h"

void sub_1453c3ab0(struct s_1453c3ab0_0 *a1)
{
    int32_t v1, v17, v29;
    struct s_1453c3ab0_32 *v2;
    uint32_t v3, v5, v10, v11, v15, v16, v27;
    float v4;
    uint64_t v6, v7, v14, v18, v20, v25;
    void *v8, *v12, *v19, *v24;
    uint16_t v9, v13, v28;
    struct s_1453c3ab0_33 *v21;
    struct s_1453c3ab0_34 *v22;
    struct s_1453c3ab0_35 *v23;
    struct s_1453c3ab0_38 *v26;

    a1->f0x18e_16 = 0;
    if (a1->f0x174_32 == 0) {
        return;
    }
    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_1453c3ab0_32 *)a1->f0x158_64;
    v3 = v2->f0x0_32;
    v4 = (float)(int64_t)(uint64_t)v2->f0x10_32 * 0.001f;
    v5 = a1->f0x18a_16 + (uint64_t)a1->f0x18c_16 - 1;
    v6 = 0;
    do {
        v7 = a1->f0x30_64 + (v6 << 5);
        v8 = (void *)(v7 + 8);
        v9 = *(uint16_u *)v8;
        if (v9 == 0) goto continue_b4;
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(ptr_u *)v7;
            v13 = *(uint16_u *)(v12 + ((uint64_t)v10 << 1));
            v14 = (uint64_t)v13 << 2;
            v15 = *(uint32_u *)(a1->f0x38_64 + v14) & 0x1f;
            if (v15 != 31) {
                if (a1->f0x18c_16 == 0) goto continue_b25;
                v16 = a1->f0x18a_16;
                if (v15 < v16 || v15 > v5) {
                    if (v15 >= v16) goto continue_b25;
                    if (v15 + a1->f0x20_16 > v5) goto continue_b25;
                }
            } else {
                v17 = a1->f0x98_32;
                if (v17 < 1) goto continue_b25;
                v18 = 0;
                for (;;) {
                    v19 = (void *)a1 + v18;
                    v20 = *(uint64_u *)(v19 + 72);
                    v21 = *(ptr_u *)(v19 + 80);
                    if (v20 == (uint64_t)sub_142859590) {
                        v22 = *(ptr_u *)&g_14a9ec8f0;
                        if ((~*(uint32_u *)(v22->f0x28_64 + v14) & v22->f0x30_32) != 0 || v22->f0x0_64 == 0) break;
                        if ((*(uint32_u *)(v21->f0x10_64 + ((uint64_t)((uint32_t)v13 >> 5) << 2)) >> ((uint32_t)v13 & 0x1f)) & 1) break;
                    } else if (v20 == (uint64_t)sub_143fa2000) {
                        v23 = *(ptr_u *)&g_1499ab100;
                        if ((~*(uint32_u *)(v23->f0x28_64 + v14) & v23->f0x30_32) != 0) break;
                        v24 = (void *)v23->f0x0_64;
                        if (v24 == NULL) break;
                        if ((*(uint32_u *)(*(uint64_u *)(v21->f0x18_64 + 16) + ((uint64_t)((uint32_t)v13 >> 5) << 2)) >> ((uint32_t)v13 & 0x1f)) & 1) break;
                        v25 = *(uint64_u *)(v24 + v23->f0x8_32 * v13 + 8) & 0xfffffffffffffff0;
                        if (v25 == 0) break;
                        v26 = *(ptr_u *)&g_14abb6918;
                        if (*(uint16_u *)(*(uint64_u *)(v21->f0x20_64 + 16) + ((uint64_t)(uint16_t)((v25 - v26->f0x0_64) / v26->f0x8_32) << 1)) == 0xffff) break;
                    } else if ((uint8_t)((fn_t)v20)(v21, v13, sub_143fa2000)   == 0) break;
                    v18 = v18 + 16;
                    if ((uint64_t)((int64_t)v17 << 4) == v18) goto continue_b25;
                }
                v11 = *(uint16_u *)v8;
                v12 = *(ptr_u *)v7;
            }
            v27 = v11 - 1;
            *(uint16_u *)v8 = v27;
            *(uint16_u *)(v12 + ((uint64_t)(v10 & 0xffff) << 1)) = *(uint16_u *)(v12 + ((uint64_t)(v27 & 0xffff) << 1));
            v10 = v10 - 1;
        continue_b25:
            v28 = *(uint16_u *)v8;
            v29 = v10 + 1;
            v10 = v29;
            v11 = v28;
        } while ((int32_t)v10 < v28);
        if (v28 != 0) {
            *(float_u *)(v7 + 16) = v4;
            *(uint32_u *)(v7 + 20) = v3;
            a1->f0x18e_16 = a1->f0x18e_16 + 1;
        }
    continue_b4:
        v6 = v6 + 1;
    } while (v6 != (uint64_t)v1);
    return;
}
