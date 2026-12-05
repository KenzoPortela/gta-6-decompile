#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424ccf10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140076c60.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144fe1540.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1453722e0.h"

void sub_1424ccf10(struct s_1424ccf10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v12, v13;
    void *v2;
    uint64_t v6, v9, v10, v11, v14;
    struct s_1424ccf10_32 *v7;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 720 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 720 + (v4 & 0xf) * 44;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 720) {
        return;
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        v8 = v7->f0x0_32;
        v9 = sub_144dc06c0(v7->f0x4_32);
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v10 + 8) == (uint16_t)(v8 >> 16) && *(uint64_u *)v10 != 0 && v7->f0x2a_16 != 0 && (uint32_t)v9 <= v7->f0x8_32) {
            if ((uint8_t)sub_1424cd0f0(v8) == 0) goto L_b14;
        }
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, v7->f0x28_32);
        if (v4 != v3) {
            v11 = v4;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v11 >> 4) * 720 + ((uint32_t)v11 & 0xf)))) break;
                v12 = (uint32_t)v11 + 1;
                if (v3 == v12) {
                    v11 = v3;
                    break;
                }
                v11 = v12;
            }
        } else {
            v11 = v3;
        }
        sub_1424cd170(a1, v11);
    L_b14:
        if (v4 != v3) {
            v13 = v4 + 1;
            for (;;) {
                if (v13 >= v3) {
                    if (v13 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 720 + (v13 & 0xf)))) goto L_b15;
                v13 = v13 + 1;
            }
            v13 = v3;
        } else {
            v13 = v3;
        }
    L_b15:
        v14 = (uint64_t)(v13 & 0xf) * 44 + ((uint64_t)(v13 >> 4) * 720 + (uint64_t)v2);
        if (v14 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 720 + a1->f0x8_64) break;
        v7 = (struct s_1424ccf10_32 *)(v14 + 16);
        v4 = v13;
    }
    return;
}

int8_t sub_1424cd0f0(uint32_t a1)
{
    uint64_t v1;
    struct s_1453725b0_1 *v2;
    struct s_1424cd0f0_33 *v3;
    uint8_t local_668[280];
    uint8_t local_538[1320];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    sub_1453725b0(local_538, v2);
    sub_140acc3f0(local_538, local_668, 0);
    v3 = (struct s_1424cd0f0_33 *)sub_1451f53e0(*(uint32_u *)&local_668[276]);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 2) {
            return 1;
        }
    }
    return 0;
}

void sub_1424cd170(struct s_1424cd170_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v21, v22;
    uint64_t v4, v6, v13, v15, v16, v19, v23;
    void *v5, *v7, *v12, *v17, *v24, *v26;
    uint128_t v8, v20;
    v256_t v18, v25;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 720;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = (*(uint32_u *)v12 >> 7) & (v11 + 0x1ffffff), v2 - v14 + (v2 < v14 ? v11 : 0) > v1 - v14 + (v1 < v14 ? v11 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = v12 + 44;
            }
            v16 = v3;
            v17 = v5 + (uint64_t)v2 * 720;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v13);
            v18 = *(v256_u *)v12;
            v19 = v16 * 44 + (uint64_t)v17;
            *(v256_u *)(v19 + 28) = *(v256_u *)(v12 + 12);
            *(v256_u *)(v19 + 16) = v18;
            v7 = (void *)(a1->f0x8_64 + v6);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v15 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v22 = v15 - 1;
        if (v22 != (uint32_t)v13) {
            v23 = (uint32_t)v13;
            *(uint8_t *)(v7 + v23) = *(uint8_t *)(v7 + v22);
            v24 = v7 + (uint64_t)v22 * 44;
            v25 = *(v256_u *)(v24 + 16);
            v26 = v7 + v23 * 44;
            *(v256_u *)(v26 + 28) = *(v256_u *)(v24 + 28);
            *(v256_u *)(v26 + 16) = v25;
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 720 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
