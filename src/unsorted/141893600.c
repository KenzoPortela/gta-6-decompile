#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141893600.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040580.h"
#include "unsorted/140080df0.h"
#include "unsorted/140114120.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140394aa0.h"
#include "unsorted/1403ab770.h"
#include "unsorted/1404a5530.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140be7fb0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/1411113e0.h"
#include "unsorted/141fddbe0.h"
#include "unsorted/142dfc200.h"
#include "unsorted/143029d00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/145238ab0.h"

void sub_141893600(struct s_141893600_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v5;
    struct s_141893600_32 *v4;
    struct s_141893600_33 *v6;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_141893600_32 *)sub_144ef6110(v3);
    if (v4 != NULL) {
        sub_141893680(a1, v4->f0x158_32);
        v5 = *(uint32_u *)v2;
    } else {
        v5 = v3;
    }
    v6 = (struct s_141893600_33 *)sub_145238d70(v5);
    if (v6 != NULL && v6->f0x58_32 != -1 && v6->f0x5c_32 != 0xffff) {
        sub_1403ac4f0(v6);
    }
    sub_140be7fb0(*(uint64_u *)&g_14a951458 + 656, v1, 230); return;
}

void sub_141893680(struct s_141893680_0 *a1, uint32_t a2)
{
    struct s_140d6c680_2 *v1;
    uint8_t v2;

    v1 = (struct s_140d6c680_2 *)sub_140083360(a1->f0x20_32);
    if (v1 != NULL) {
        if ((*(uint32_u *)((void *)v1 + ((uint64_t)(a2 >> 5) << 2) + 528) >> (a2 & 0x1f)) & 1) {
            if ((uint8_t)sub_141111d60(a1, 0) != 0) {
                sub_1418936f0(a1, v1); return;
            }
            v2 = 1;
            sub_141112940(a1, v2);
            sub_1418936f0(a1, v1); return;
        }
    }
    if ((uint8_t)sub_141111d60(a1, 0) != 0) {
        v2 = 0;
        sub_141112940(a1, v2);
    }
    sub_1418936f0(a1, v1); return;
}

void sub_1418936f0(struct s_1418936f0_0 *a1, struct s_140d6c680_2 *a2)
{
    void *v1;

    if ((a1->f0x130_8 & 8) == 0) {
        if (a2 != NULL) {
            v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            if ((uint8_t)sub_140d6c680(*(uint32_u *)(v1 + 156), 0, a2, 1) != 0) {
                sub_141893750(a2, v1);
                a1->f0x130_8 = a1->f0x130_8 | 8;
            }
        }
    }
    return;
}

void sub_141893750(struct s_141893750_0 *a1, struct s_143029d00_2 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v14, v19;
    float v4, v10, v11, v12;
    struct s_141893750_32 *v5, *v6;
    uint128_t v7, v8, v9;
    uint32_t v13, v15, v17, v18;
    struct s_141893750_33 *v16;
    uint64_t local_128;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_d8[14];

    v1 = a1->f0x48_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x40_64;
    local_128 = (uint64_t)a1;
    v3 = 0;
    v4 = -1.0f;
    v5 = NULL;
    do {
        v6 = *(ptr_u *)(v2 + v3);
        local_118 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_118, local_f8);
        VCALL(v6, 15)(v6, &local_108);
        v7 = v_fsub32x4(*(uint128_t *)local_f8, local_108);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10));
        if (v12 > 5.0f) goto continue_b7;
        if (v4 >= 0.0f && v12 > v4) goto continue_b7;
        v13 = (uint32_t)sub_141fddbe0(v6);
        v5 = v13 != 0 ? v6 : v5;
        if (v13 != 0) {
            v4 = v12;
        }
    continue_b7:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    v14 = local_128;
    if (v5 != NULL) {
        sub_143029d00(&local_11c, v5->f0x18_64, a2);
        v15 = local_11c;
        if (v15 != 0) {
            v16 = *(ptr_u *)&g_14abb6918;
            v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            v19 = sub_1404a56a0(v15);
            *(uint64_u *)local_d8 = v14;
            *(uint32_u *)&local_d8[8] = v18;
            *(ptr_u *)local_f8 = local_d8;
            *(ptr_u *)&local_f8[8] = (void *)sub_142dfcee0;
            *(uint16_u *)&local_d8[12] = v19;
            *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_f8);
        }
    }
    return;
}
