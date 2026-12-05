#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14182a7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003abe0.h"
#include "unsorted/140068c00.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/14182a9e0.h"
#include "unsorted/14182aa60.h"

void sub_14182a7d0(struct s_14182a7d0_0 *a1, struct s_14182a7d0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;
    uint8_t local_48[32];

    a2->f0x1c_32 = 2;
    a2->f0x17_16 = 257;
    v1 = a1->f0xf0_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0xe8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                VCALL(v4, 1)(v4);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = a2->f0x0_64;
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)&local_48[8] = v5;
    *(uint64_u *)&local_48[16] = 0;
    *(uint8_t *)&local_48[24] = 0;
    *(uint32_u *)&local_48[28] = 4;
    sub_14182a870(a1->f0xf8_64, a1->f0x100_16, local_48);
    return;
}

void sub_14182a870(void *a1, uint16_t a2, struct s_14182a870_2 *a3)
{
    uint64_t v1;
    void *v2, *v7, *v11;
    struct s_14182a870_32 *v3;
    struct s_14182a870_33 *v4;
    uint32_t v5, v6, v9, v10, v13, v14, v15, v16, v18;
    uint128_t v8, v12;
    struct s_14182a870_34 *v17;
    uint8_t local_40[32];

    a3->f0x1c_32 = 2;
    a3->f0x17_16 = 257;
    if (a2 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a1 + v1);
            if (v2 != NULL) {
                VCALL(v2, 1)(v2, a3);
            }
            v1 = v1 + 8;
            if ((uint32_t)a2 << 3 == v1) break;
        }
    }
    v3 = (struct s_14182a870_32 *)a3->f0x0_64;
    v4 = (struct s_14182a870_33 *)sub_140d23460(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x280_32;
    if (v5 == 0) {
        return;
    }
    v6 = *(uint32_u *)&g_1492ab2e0;
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_1492ab2e8;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v5 >> 7;
    for (;;) {
        v10 = v9 & (v6 - 1);
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != v5) goto continue_14182a91a;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = *(ptr_u *)(v7 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                if (v17 == NULL) {
                    return;
                }
                if ((uint8_t)sub_14182a9e0(v4) == 0) {
                    return;
                }
                *(ptr_u *)local_40 = v3;
                *(ptr_u *)&local_40[8] = v3;
                *(uint64_u *)&local_40[16] = 0;
                *(uint8_t *)&local_40[24] = 0;
                *(uint32_u *)&local_40[28] = 4;
                sub_14182aa60(v17->f0x2c_32, local_40);
                return;
            continue_14182a91a:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
