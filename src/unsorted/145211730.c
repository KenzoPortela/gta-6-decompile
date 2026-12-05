#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145211730.h"
#include "unsorted/14000a040.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/140104a00.h"
#include "unsorted/14013b010.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140388080.h"
#include "unsorted/143cfed30.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/145211ac0.h"
#include "unsorted/1453f8770.h"

void sub_145211730(struct s_145211730_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v27, v37, v45;
    struct s_144e40a00_0 *v2;
    struct s_145211730_32 *v3;
    void *v9, *v13;
    uint128_t v10, v14, v22, v23, v31, v34, v35, v42, v43;
    struct s_145211730_34 *v19;
    struct s_144ec2da0_0 *v20;
    uint8_t v21, v28;
    float v24, v25, v26, v30, v32, v33, v39, v40, v41;
    struct s_145211730_37 *v29;
    int32_t v36, v44;
    struct s_145211730_35 *v38;
    uint128_t local_98;
    uint8_t local_80[8];

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145211730_32 *)sub_144fe37f0(v1);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_145211812;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return;
                }
                v20 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    sub_144ec2da0(v20, local_80, 0xfc185ff800000000);
                    v21 = (uint32_t)sub_1450487d0(*(uint32_u *)local_80, *(uint32_u *)&local_80[4]) != 0;
                }
                sub_144e40a00(v2, &local_98);
                if ((int32_t)a1->f0x64_32 < 1) {
                    return;
                }
                if (v21 == 0) {
                    v22 = local_98;
                    v23 = v_fmul32x4(v22, v22);
                    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                    v25 = as_f32(rsqrtss(as_u32(v24)));
                    v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32)));
                    v27 = 0;
                    v28 = 0;
                    do {
                        v29 = (struct s_145211730_37 *)sub_144f2e340(a1->f0x68_64, v27);
                        v30 = *(float_u *)(v29->f0x8_64 + 160);
                        if (!(v30 > 0.0f) || !(v26 >= v19->f0x38_f32)) {
                            if (!(0.0f > v30) || !(v19->f0x38_f32 > v26)) {
                                v31 = 0;
                                goto continue_b21;
                            }
                        }
                        v31 = (uint128_t)as_u32(v30);
                    continue_b21:
                        v32 = v29->f0x4c_f32;
                        v33 = as_f32((uint32_t)v31) - v32;
                        v34 = insert128(v31, as_u32(v33), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v35 = insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), *(float_u *)&g_14abbef4c * v19->f0x3c_f32)), 0, 32);
                        sub_145211ab0(v29, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 < as_f32((uint32_t)v31)), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000))) + v32);
                        v36 = v27 + 1;
                        v28 = v28 | (f32_lessgreater(v33, 0.0f) | f32_unordered(v33, 0.0f));
                        v27 = v36;
                    } while ((int32_t)v27 < (int32_t)a1->f0x64_32);
                } else {
                    v37 = 0;
                    v28 = 0;
                    do {
                        v38 = (struct s_145211730_35 *)sub_144f2e340(a1->f0x68_64, v37);
                        v39 = v38->f0x4c_f32;
                        v40 = f32_max_x86(*(float_u *)(v38->f0x8_64 + 160), 0.0f);
                        v41 = v40 - v39;
                        v42 = (uint128_t)as_u32(v41) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v43 = insert128(v42, as_u32(f32_min_x86(as_f32((uint32_t)v42), *(float_u *)&g_14abbef4c * v19->f0x3c_f32)), 0, 32);
                        sub_145211ab0(v38, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v39 < v40), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000))) + v39);
                        v44 = v37 + 1;
                        v28 = v28 | (f32_lessgreater(v41, 0.0f) | f32_unordered(v41, 0.0f));
                        v37 = v44;
                    } while ((int32_t)v37 < (int32_t)a1->f0x64_32);
                }
                if ((v28 & 1) != 0) {
                    sub_1453f8770(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56), &g_14ab440c8);
                }
                return;
            continue_145211812:
                v45 = (v16 - 1) & v16;
                v16 = v45;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_145211ab0(struct s_145211ab0_0 *a1, float a2)
{
    a1->f0x4c_32 = as_u32(a2);
    sub_145211ac0(a1); return;
}
