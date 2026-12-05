#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ecd20.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140013e80.h"
#include "unsorted/140047ce0.h"
#include "unsorted/140049600.h"
#include "unsorted/1402529b0.h"
#include "unsorted/140591410.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1406d3250.h"
#include "unsorted/14178f760.h"
#include "unsorted/14380c9d0.h"
#include "unsorted/14380ca00.h"
#include "unsorted/14380ca60.h"
#include "unsorted/144795490.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/145802570.h"
#include "unsorted/1458025a0.h"

void sub_1419ecd20(uint64_t a1, struct s_1419ecd20_1 *a2, struct s_1419ecd20_2 *a3, uint128_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v51;
    uint8_t v2, v3, v4, v5;
    uint64_t v6, v7, v8, v10, v14, v16, v17, v18, v20, v22, v23, v24, v30, v31, v39, v40, v41, v47, v48,
        v49;
    struct s_1452f6e20_2 *v9, *v19, *v25, *v42, *v50;
    float v11, v12, v15, v21, v26, v27, v28, v33, v43, v44, v45, v52;
    struct s_1419ecd20_35 *v13;
    uint128_t v29, v32, v34, v35, v36, v37, v38, v46;
    uint8_t local_b8[48];

    v1 = a9;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    if (sub_144f1bf10(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) == 0) {
        return;
    }
    if (v5 != 0) {
        sub_1419ed230(a3, a2);
    }
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    v8 = a2->f0x28_64;
    v9 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_1452f6e20(local_b8, v6, v9, v8, v7);
    v10 = sub_144fb42c0(&g_149e487e0, local_b8);
    if (v4 != 0) {
        v11 = *(float_u *)v10;
        if (v11 >= 0.0f) {
            v12 = *(float_u *)(sub_145105480(a2) + 16);
            v13 = (struct s_1419ecd20_35 *)sub_145105480(a2);
            v14 = v13->f0x8_64;
            if (v14 == 0) {
                v14 = *(uint64_u *)(v13->f0x0_64 + 16) + 8;
            }
            v15 = *(float_u *)v14;
            v16 = a2->f0x0_64;
            v17 = a2->f0x8_64;
            v18 = a2->f0x28_64;
            v19 = (struct s_1452f6e20_2 *)a2->f0x20_64;
            *(uint128_t *)local_b8 = 0;
            *(uint32_u *)&local_b8[16] = 0;
            *(uint128_u *)&local_b8[24] = 0;
            *(uint64_u *)&local_b8[40] = 0;
            sub_1452f6e20(local_b8, v16, v19, v18, v17);
            v20 = sub_144fb42c0(&g_149e487f8, local_b8);
            if (v12 >= v11) {
                v21 = *(float_u *)v20;
                v22 = a2->f0x0_64;
                v23 = a2->f0x8_64;
                v24 = a2->f0x28_64;
                v25 = (struct s_1452f6e20_2 *)a2->f0x20_64;
                *(uint128_t *)local_b8 = 0;
                *(uint32_u *)&local_b8[16] = 0;
                *(uint128_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[40] = 0;
                sub_1452f6e20(local_b8, v22, v25, v24, v23);
                v26 = *(float_u *)sub_144fb42c0(&g_149e487e0, local_b8);
                v27 = v15 - v26;
                if (v27 >= 1e-6f) {
                    v28 = (v12 - v26) / v27;
                    v29 = (uint128_t)as_u32(v21 * as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28))));
                } else {
                    v29 = (uint128_t)as_u32(v21) & (uint128_t)(uint32_t)-(int32_t)(v15 <= v12);
                }
                v30 = *(uint64_u *)&g_146df5b88;
                v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                *(uint64_u *)&g_146df5b88 = v31;
                v32 = sub_14380ca00(a3);
                v33 = f32_fma((float)(int32_t)((uint32_t)v31 & 0x7fff), as_f32((uint32_t)v29) * 3.051851e-5f, a3->f0x9c_f32);
                v34 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v35 = insert128(v29, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32);
                v36 = ~v35 & insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), v33)), 0, 32);
                v37 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                ((void (*)(FD_ANYARGS))sub_14380c9d0)(a3->f0xa8_64, v37, v35,   &v38);
                ((void (*)(FD_ANYARGS))class_14630dd50__vf5)(a3->f0xa8_64, v38, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v32)), v36, v37));
                sub_140047ce0(a3, v36);
                if (a3->f0x9c_f32 > 0.0f) {
                    sub_14380ca60(a3);
                    sub_1405d2e60(a3);
                    a3->f0x58_8 = a3->f0x58_8 & 0xfd;
                    sub_144799780(a3, *(uint32_u *)(a2->f0x18_64 + 156));
                }
            }
        }
    }
    if (v3 != 0) {
        sub_1405d2e60(a3);
        v39 = a2->f0x0_64;
        v40 = a2->f0x8_64;
        v41 = a2->f0x28_64;
        v42 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint128_t *)local_b8 = 0;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[40] = 0;
        sub_1452f6e20(local_b8, v39, v42, v41, v40);
        v43 = *(float_u *)sub_144fb42c0(&g_149e483e0, local_b8) * 1.1f;
        v44 = *(float_u *)(sub_145105480(a2) + 16);
        if (v43 >= 1e-6f) {
            v45 = v44 / v43;
            v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v45), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v45), 0, 32));
        } else {
            v46 = ~(uint128_t)(uint32_t)-(int32_t)(v43 <= v44) & 0x3f800000;
        }
        v47 = a2->f0x0_64;
        v48 = a2->f0x8_64;
        v49 = a2->f0x28_64;
        v50 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint128_t *)local_b8 = 0;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[40] = 0;
        sub_1452f6e20(local_b8, v47, v50, v49, v48);
        v51 = *(uint32_u *)sub_144fb42c0(&g_149e487d8, local_b8);
        sub_145802570(a3, v51, v46);
        if (v2 != 0) {
            if (v1 == 7) {
                v52 = 50.0f;
            } else {
                v52 = *(float_u *)(g_146180ba8 + ((uint64_t)(v1 == 2) << 2));
            }
            sub_1458025a0(a3, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4) * 23.0f, v52)), 0, 32), 2);
        }
    }
    if ((uint8_t)sub_1419ed220(*(uint32_u *)(a3->f0x8_64 + 48), a3->f0x10_64) != 0) {
        sub_14178f910(a3, a2); return;
    }
    return;
}

int8_t sub_1419ed220(uint32_t a1, struct s_144e25680_0 *a2)
{
    return sub_1405d5480(a2, a1);
}

void sub_1419ed230(struct s_1419ed230_0 *a1, void *a2)
{
    struct s_1419ed230_32 *v1;
    void *v2;

    v1 = (struct s_1419ed230_32 *)a1->f0x8_64;
    if ((v1->f0x18_8 & 2) == 0) {
        return;
    }
    if (!(1e-6f > as_f32((uint32_t)VCALL(v1, 3)(v1, 1)))) {
        return;
    }
    if (1e-6f > *(float_u *)(a1->f0x8_64 + 12)) {
        v2 = (void *)a1->f0x0_64;
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v2 + 13)) == 0) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v2 + 14)) == 0) {
                return;
            }
        }
        a1->f0x59_8 = a1->f0x59_8 | 0x81;
    }
    return;
}
