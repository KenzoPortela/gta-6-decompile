#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417841f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140076c60.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14015b8c0.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140c96c20.h"
#include "unsorted/142066f00.h"
#include "unsorted/1437ee290.h"
#include "unsorted/144ef36c0.h"

void sub_1417841f0(struct s_1417841f0_0 *a1, struct s_1417841f0_1 *a2)
{
    void *v1, *v4, *v8, *v16, *v17;
    struct s_1417841f0_32 *v2;
    uint32_t v3, v6, v7, v9, v12, v13, v20, v23, v24, v25, v27, v28;
    uint64_t v5, v10, v11, v15;
    bool v14, v26;
    uint8_t v18, v21;
    struct s_1417841f0_34 *v19;
    struct s_1417841f0_35 *v22;
    uint8_t local_58[8];
    uint8_t local_50[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef3fe0(v1) != 0) {
        return;
    }
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 22)(v2)   != 0 && (v2->f0x1b8_8 & 1) == 0) {
            return;
        }
    }
    if (a1->f0xa9_8 == 1) {
        if (*(uint32_u *)(*(uint64_u *)&g_14a95dee0 + 0x22f10) != 3) {
            v3 = a1->f0x74_32;
            if (v3 == 0) {
                return;
            }
            v4 = (void *)a1->f0x78_64;
            v5 = 0;
            for (;;) {
                if ((uint8_t)sub_1437ee290(*(uint64_u *)(v4 + v5), a2, 0) != 0) break;
                v5 = v5 + 8;
                if ((uint64_t)v3 << 3 == v5) {
                    return;
                }
            }
        }
    }
    v6 = a2->f0x10_32;
    v7 = *(uint32_u *)&g_148fe41d4;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_148fe41d8;
        if (v6 == *(uint32_u *)(v8 + ((uint64_t)(*(uint32_u *)&g_148fe41d4 - 1) << 3) + 4)) {
            if (*(uint32_u *)(v8 + ((uint64_t)(v7 - 1) << 3) + 4) == v6) {
                return;
            }
        }
    }
    v9 = *(uint32_u *)&g_148fe41d0;
    v10 = *(uint32_u *)&g_148fe41d4;
    for (;;) {
        if ((uint32_t)v10 == v9) {
            v11 = v9;
            v12 = v9;
            break;
        }
        v13 = *(uint32_u *)&g_148fe41d4;
        v14 = (uint32_t)v10 == v13;
        *(uint32_u *)&g_148fe41d4 = v14 ? (uint32_t)(v10 + 1) : v13;
        v15 = v14 ? v10 : (uint64_t)v13;
        if ((uint32_t)v10 == v13) {
            v16 = *(ptr_u *)&g_148fe41d8;
            v11 = (uint32_t)v15;
            if (v16 == NULL) {
                v12 = v9;
                break;
            }
            v17 = v16 + (v11 << 3);
            *(uint32_u *)v17 = 0x1ffff;
            v18 = *(uint8_t *)(v1 + 48);
            v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
            v20 = (uint32_t)(((uint64_t)v1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            *(uint32_u *)v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)(v17 + 4) = v6;
            v12 = *(uint32_u *)&g_148fe41d0;
            break;
        }
        v10 = v15;
    }
    if ((uint32_t)v11 == v12) {
        v21 = *(uint8_t *)(v1 + 48);
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
        v23 = (uint32_t)(((uint64_t)v1 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_58 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_58[4] = v6;
        *(ptr_u *)local_50 = local_58;
        *(ptr_u *)&local_50[8] = (void *)sub_1437eeac0;
        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(8, local_50);
    } else {
        v24 = a1->f0xa4_32;
        for (;;) {
            if (v24 <= (uint32_t)v11) break;
            v25 = a1->f0xa4_32;
            v26 = v24 == v25;
            a1->f0xa4_32 = v26 ? (uint32_t)v11 : v25;
            v27 = v26 ? (uint64_t)v24 : (uint64_t)v25;
            if (v24 != v27) {
                v24 = v27;
            } else {
                break;
            }
        }
        v28 = a1->f0xa0_32;
        a1->f0xa0_32 = v28 + 1;
        if (v28 == 0) {
            sub_142066f00(*(uint64_u *)&g_1499a9f80, a1); return;
        }
    }
    return;
}
