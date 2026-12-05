#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a19690.h"
#include "unsorted/140004b40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400548c0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/1419fb800.h"
#include "unsorted/1419fb9e0.h"
#include "unsorted/141a51120.h"
#include "unsorted/1429edad0.h"
#include "unsorted/142a1a5e0.h"
#include "unsorted/142a1a640.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145220e00.h"

void sub_142a19690(struct s_142a19690_0 *a1, uint32_t a2, void *a3, struct s_142a19690_3 *a4)
{
    uint64_t v1, v5, v12, v15, v16, v17, v19, v22, v23;
    int32_t v2;
    uint16_t v3;
    void *v4, *v6, *v8;
    int64_t v7;
    struct s_142a1a5e0_0 *v9;
    struct s_142a19690_34 *v10;
    uint8_t v11, v13, v14, v18, v20;
    uint32_t v21;
    uint8_t local_101;
    uint8_t local_f1[57];
    uint8_t local_b8[15];
    uint8_t local_a9[69];
    uint8_t local_60[32];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532;
    v2 = *(uint32_u *)v1;
    sub_140004b40(&g_149df78b0);
    v3 = a1->f0x13110_16;
    if (v3 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v4 = (void *)a1->f0x13108_64;
    v5 = v3;
    v6 = v4;
    v7 = v3;
    do {
        v5 = v5 >> 1;
        v8 = v6 + v5 * 112;
        if (*(int32_u *)v8 < v2) {
            v5 = ~v5 + v7;
            v6 = v8 + 112;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 112 || *(uint32_u *)v6 != (uint32_t)v2) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_144d9dab0(&g_149df78b0);
    v9 = (struct s_142a1a5e0_0 *)sub_1419fb9e0(v6 + 8);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_142a19690_34 *)sub_142a1a5e0(v9, a2);
    if (v10 == NULL) {
        return;
    }
    v10->f0x5_8 = v10->f0x5_8 + 1;
    v11 = *(uint8_t *)(a3 + 5);
    v12 = a4->f0x0_64;
    v13 = *(uint8_t *)(a3 + 4) << 4;
    v14 = (*(uint8_t *)(a3 + 3) << 3) | ((*(uint8_t *)(a3 + 2) << 2) | ((*(uint8_t *)(a3 + 1) << 1) | *(uint8_t *)a3));
    local_101 = *(uint8_t *)(a3 + 6);
    if (v12 == 0) {
        v15 = a4->f0x8_64;
        if (v15 == 0) {
            *(uint64_u *)&local_f1[49] = 0;
            *(uint128_u *)&local_f1[33] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_f1 & 0xfffffffffffffff0) = v15;
            *(ptr_u *)&local_f1[33] = (void *)sub_1429edad0;
            *(ptr_u *)&local_f1[41] = (void *)sub_145220e00;
            *(uint64_u *)&local_f1[49] = 0;
        }
    } else {
        ((fn_t)a4->f0x10_64)((uint64_t)local_f1 & 0xfffffffffffffff0, v12);
        *(uint128_u *)&local_f1[33] = *(uint128_u *)&a4->f0x8_64;
        *(uint64_u *)&local_f1[49] = a4->f0x18_64;
    }
    v16 = sub_1419fb800(a1, *(uint32_u *)v1);
    v17 = *(uint64_u *)&local_f1[41];
    v18 = (uint8_t)v16 ^ 1;
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_a9 & 0xfffffffffffffff0, (uint64_t)local_f1 & 0xfffffffffffffff0);
    }
    v19 = *(uint64_u *)&local_f1[49];
    v20 = local_101;
    v21 = *(uint32_u *)v1;
    *(uint64_u *)&local_a9[33] = *(uint64_u *)&local_f1[33];
    *(uint64_u *)&local_a9[41] = v17;
    *(uint64_u *)&local_a9[49] = v19;
    *(uint32_u *)&local_a9[57] = a2;
    *(uint8_t *)&local_a9[61] = v11;
    *(uint8_t *)&local_a9[62] = v20;
    *(uint8_t *)&local_a9[63] = v14 | v13;
    *(uint32_u *)&local_a9[65] = v21;
    *(ptr_u *)local_60 = local_b8;
    *(ptr_u *)&local_60[8] = (void *)sub_142a1a640;
    *(ptr_u *)&local_60[16] = (void *)sub_142a1a7b0;
    *(ptr_u *)&local_60[24] = (void *)sub_142a1a810;
    sub_141a51120(local_60, 0, v18);
    v22 = *(uint64_u *)&local_a9[49];
    if (v22 != 0) {
        ((fn_t)v22)((uint64_t)local_a9 & 0xfffffffffffffff0);
    }
    v23 = *(uint64_u *)&local_f1[49];
    if (v23 != 0) {
        ((fn_t)v23)((uint64_t)local_f1 & 0xfffffffffffffff0);
    }
    return;
}
