#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435d4c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140031a00.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140056e60.h"
#include "unsorted/14005a470.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f4620.h"
#include "unsorted/140395c70.h"
#include "unsorted/14047df60.h"
#include "unsorted/1405369f0.h"
#include "unsorted/1406ce2b0.h"
#include "unsorted/1407decb0.h"
#include "unsorted/1408cf630.h"
#include "unsorted/141232b70.h"
#include "unsorted/141f6d490.h"
#include "unsorted/141f8eba0.h"
#include "unsorted/142035810.h"
#include "unsorted/142035ba0.h"
#include "unsorted/1435ccc30.h"
#include "unsorted/1435d2a30.h"
#include "unsorted/1435d3a30.h"
#include "unsorted/1435d4c50.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e39d60.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/1452a0a00.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/145378ae0.h"
#include "unsorted/1455db8cc.h"

void sub_1435d4c60(void)
{
    uint64_t v1;
    void *v2;
    struct s_145378ae0_1 *v3;
    uint8_t local_11[1];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_1435d2a30() == 0) {
        return;
    }
    v1 = sub_1401f4620();
    v2 = *(ptr_u *)&g_148d3bc58;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)v1 == 0) {
        sub_1408cf630(v3, local_11, sub_1435d4c50);
    } else {
        sub_145378ae0(*(uint64_u *)v2, v3, local_11, sub_1435d4c50);
        sub_1435d4d20(1);
    }
    return;
}

uint64_t sub_1435d4d20(uint8_t a1)
{
    struct s_1435d4d20_33 *v1;
    uint8_t v2, v26;
    struct s_1435d4d20_35 *v3;
    void *v4, *v6, *v11, *v14, *v17, *v18, *v19, *v23, *v28;
    uint64_t v5, v8, v9, v13, v15, v20, v21, v24, v27;
    struct s_1435d4d20_40 *v7;
    struct s_1435d4d20_42 *v10;
    uint32_t v12, v16;
    struct s_1435d4d20_43 *v22;
    struct s_1435d4d20_38 *v25;
    uint8_t local_63;
    uint8_t local_62[1];
    uint8_t local_61[1];
    uint8_t local_60[8];

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    local_63 = a1;
    v2 = v1->f0x8_8;
    if (a1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = (struct s_1435d4d20_35 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 4360;
        v3 = (struct s_1435d4d20_35 *)sub_144e6b090(*(uint64_u *)v5);
        if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        sub_144fa7ab0(*(uint64_u *)(*(uint64_u *)v6 + 4776));
        if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14047e1a0(*(uint64_u *)v5, 1);
    }
    if ((uint8_t)(*(uint8_t *)(v3->f0x8_64 + 0x12295) - 3) <= 253) {
        sub_140056e60(*(uint64_u *)*(uint64_u *)&g_148d3bc58, v3, 0, local_61, sub_1435d4c50);
    }
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a02cf00 + 1904);
    if (v7 == NULL) {
        v8 = *(uint64_u *)&g_148d7aa88;
    } else {
        v8 = v7->f0x148_64;
        if (v8 == 0) {
            v8 = *(uint64_u *)&g_148d7aa88;
        }
    }
    v9 = sub_144da2350(sub_144da8e10(v8));
    sub_142035810(v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452a0a00(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), v3);
    v10 = *(ptr_u *)&g_146b526f0;
    v11 = (void *)v10->f0x8_64;
    v12 = v10->f0x4_32;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = v11 + v13;
            v15 = *(uint64_u *)v14;
            if (v15 == 0) goto continue_b27;
            v16 = *(uint32_u *)(v14 + 56);
            if (v16 == 0) goto continue_b27;
            v17 = v14 + 32;
            if (*(uint64_u *)v17 == 0) goto continue_b27;
            v18 = v14 + 48;
            if (*(uint64_u *)v18 == 0) goto continue_b27;
            VCALL(v3, 25)(v3, *(uint16_u *)&g_148d3bc30, v15);
            v19 = v14 + 60;
            VCALL(v3, 30)(v3, *(uint16_u *)&g_148d3bc32, *(uint64_u *)(v14 + 8), (uint64_t)*(uint32_u *)v19 << 2, 4);
            v20 = (uint32_t)*(uint16_u *)(v14 + 66) & 0x7fff;
            VCALL(v3, 30)(v3, *(uint16_u *)&g_148d3bc34, *(uint64_u *)(v14 + 16), v20 * 9 + v20 * 18 + v20, 28);
            VCALL(v3, 31)(v3, *(uint16_u *)&g_148d3bc44, *(uint64_u *)v17, 40, 20);
            VCALL(v3, 31)(v3, *(uint16_u *)&g_148d3bc46, *(uint64_u *)v18, (uint64_t)*(uint32_u *)v19 << 2, 4);
            v21 = *(uint64_u *)(v14 + 24);
            if (v21 != 0) {
                VCALL(v3, 30)(v3, *(uint16_u *)&g_148d3bc36, v21, (uint64_t)((uint32_t)*(uint16_u *)(v14 + 64) << 2) * 5, 20);
            }
            v22 = *(ptr_u *)&g_149164f48;
            v23 = (void *)v22->f0xc68_64;
            v24 = *(uint8_t *)(v22->f0xc70_64 + (uint64_t)((*(uint32_u *)(v23 + ((uint64_t)*(uint8_t *)&g_146b5272f << 2)) >> 15) & 0x1ff) * 24 + 5);
            VCALL(v3, 12)(v3, *(uint64_u *)(v22->f0xc60_64 + (v24 << 3)), v23, 2319);
            *(uint32_u *)local_60 = v16;
            *(uint32_u *)&local_60[4] = v9;
            VCALL(v3, 13)(v3, local_60, 2, 0);
            VCALL(v3, 44)(v3, f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v16 * 0.015625f)), 1, 1);
        continue_b27:
            v13 = v13 + 72;
        } while (((uint64_t)v12 << 3) + ((uint64_t)v12 << 6) != v13);
    }
    sub_1405369f0(v3);
    v25 = (struct s_1435d4d20_38 *)v3->f0x8_64;
    v26 = v25->f0x12295_8 - 3;
    if (v26 > 253) {
        v27 = ((uint64_t)v25 & 0xffffffffffffff00) | v26;
    } else {
        v27 = sub_1406ce2b0(*(uint64_u *)(*(uint64_u *)&g_148d3bc58 + 8), v3, local_62, sub_1435d5170);
    }
    if (local_63 == 0) {
        return v27;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_144fa7ac0(*(uint64_u *)(*(uint64_u *)v28 + 4360));
    if (*(uint8_t *)(*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = sub_1452d22e0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 1);
    return v27;
}

void sub_1435d5170(uint64_t a1, struct s_142035ba0_0 *a2)
{
    sub_142035ba0(a2); return;
}

void sub_1435d5180(void)
{
    uint64_t v1;
    struct s_1435d5180_33 *v2;
    struct s_144e39d60_1 *v3;
    uint8_t local_11[1];

    if ((uint8_t)sub_1435d2a30() == 0) {
        return;
    }
    v1 = sub_1401f4620();
    v2 = *(ptr_u *)&g_148d3bc58;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)v1 == 0) {
        sub_1408cf630(v3, local_11, sub_1435d5170);
        sub_1435d4d20(0);
    } else {
        sub_144e39d60(v2->f0x8_64, v3, local_11, sub_1435d5170);
    }
    return;
}
