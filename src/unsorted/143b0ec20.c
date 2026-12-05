#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b0ec20.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140a5db50.h"
#include "unsorted/1412219a0.h"
#include "unsorted/141221a60.h"
#include "unsorted/14127ae20.h"
#include "unsorted/141399940.h"
#include "unsorted/141f657f0.h"
#include "unsorted/1428ad490.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1450bb4a0.h"

int8_t sub_143b0ec20(struct s_143b0ec20_0 *a1)
{
    struct s_144e258f0_0 *v1;
    struct s_141221a60_0 *v2;
    void *v3, *v11, *v18, *v19;
    struct s_143b0ec20_32 *v4, *v5, *v36;
    uint32_t v6, v13, v16, v17, v33, v34;
    int32_t v7, v27;
    uint128_t v8, v22, v23, v24, v25, v28, v29, v30;
    int64_t v9;
    float v10, v26, v31;
    uint64_t v12, v14, v35;
    struct s_143b0ec20_33 *v15;
    struct s_144e40a00_0 *v20;
    uint8_t v21;
    bool v32;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_144e258f0_0 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141221a60_0 *)sub_144e258f0(v1);
    if (v2 != NULL) {
        if (sub_141221a60(v2) != 0) {
            a1->f0x24_8 = 1;
        }
    }
    v3 = (void *)sub_144e3bfa0(v1);
    v4 = (struct s_143b0ec20_32 *)sub_144e8f430(v3, *(uint32_u *)&g_1492d7a14);
    if (v4 != NULL) {
        if (a1->f0x24_8 != 1) {
            v5 = (struct s_143b0ec20_32 *)v4->f0x10_64;
            v5->f0x38_8 = 2;
            v5->f0x18_32 = 0x41000000;
            v5->f0x28_32 = 0x3f0a3d71;
            v6 = a1->f0x14_32;
            if (v6 != 0) {
                local_b8 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_b8, local_108);
                v7 = v6 - 1;
                if (v7 >= 0) {
                    v8 = *(uint128_t *)local_108;
                    *(ptr_u *)&local_108[24] = v4;
                    v9 = (uint64_t)(uint32_t)v7 + 1;
                    v1 = NULL;
                    v10 = 100000000.0f;
                    for (;;) {
                        v11 = (void *)a1->f0x18_64;
                        v12 = (uint64_t)v11 + (v9 << 2) - 4;
                        v13 = *(uint32_u *)v12;
                        v14 = (uint64_t)v13 & 0x1ffff;
                        if (v14 != 0x1ffff) {
                            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                            if (v15 != NULL) {
                                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                                if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                                    v17 = v15->f0x30_32;
                                    if ((v16 & v17) == v17) {
                                        v18 = (void *)v15->f0x0_64;
                                        if (v18 != NULL) {
                                            v19 = v18 + (uint32_t)v14 * v15->f0x8_32;
                                            v20 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v19 + 156));
                                            if (v20 != NULL) {
                                                v21 = *(uint8_t *)(v19 + 48);
                                                local_10c = (uint32_t)(uint64_t)v1;
                                                sub_144e40a00(v20, &local_c8);
                                                v22 = local_c8;
                                                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                                                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                                v26 = as_f32(rsqrtss((uint32_t)v25));
                                                v27 = f32_to_i32_trunc(as_f32((uint32_t)sub_14127b340(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)), 0, 32) & insert128(v25, as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * as_f32((uint32_t)v25), 0.5f), v26, v26) * as_f32((uint32_t)v25)), 0, 32))));
                                                local_e8 = *(uint128_t *)(v19 + 112);
                                                sub_144dc3790(&local_e8, &local_d8);
                                                v28 = v_fsub32x4(v8, local_d8);
                                                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                                                v32 = (((int32_t)(v21 == 3 ? (uint32_t)20 : 10) < v27) & (v10 > v31)) != 0;
                                                if (!v32) {
                                                    v31 = v10;
                                                }
                                                v1 = (struct s_144e258f0_0 *)(uint64_t)(v32 ? (uint32_t)(v27 < 99 ? v27 : 99) : local_10c);
                                                v10 = v31;
                                            }
                                            goto continue_b23;
                                        }
                                    }
                                }
                            }
                        }
                        v33 = a1->f0x14_32;
                        if ((uint32_t)v9 == v33) {
                            v34 = v9;
                        } else {
                            *(uint32_u *)v12 = *(uint32_u *)(v11 + ((uint64_t)(v33 - 1) << 2));
                            v34 = a1->f0x14_32;
                        }
                        a1->f0x14_32 = v34 - 1;
                    continue_b23:
                        if (v9 > 1) {
                            v9 = v9 - 1;
                        } else {
                            break;
                        }
                    }
                    v4 = *(ptr_u *)&local_108[24];
                    *(uint32_u *)(v4->f0x10_64 + 52) = (int32_t)(uint64_t)v1 > (int32_t)a1->f0x20_32 ? (uint32_t)0xff0000ff : 0xff00ff00;
                    if ((int32_t)(uint64_t)v1 < 1) {
                        v35 = (uint64_t)&g_14678a350;
                        v36 = v4;
                        sub_141f657f0(v4, 0, v35);
                        v4 = v36;
                        return (v4 != NULL) & (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                    }
                    sub_1428bbc20(local_108, "%d", (uint32_t)(uint64_t)v1);
                    v35 = (uint64_t)local_108;
                    v36 = v4;
                    sub_141f657f0(v4, 0, v35);
                    v4 = v36;
                    return (v4 != NULL) & (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                }
            }
            v5->f0x34_32 = (int32_t)a1->f0x20_32 < 0 ? (uint32_t)0xff0000ff : 0xff00ff00;
            v35 = (uint64_t)&g_14678a350;
            v36 = v4;
            sub_141f657f0(v4, 0, v35);
            v4 = v36;
            return (v4 != NULL) & (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        }
        sub_1428bbc20(local_108, &g_14678a350);
        sub_141f657f0(v4, 0, local_108);
        *(uint32_u *)(v4->f0x10_64 + 24) = 0;
        v1 = NULL;
    }
    return (v4 != NULL) & (uint8_t)(uint64_t)v1;
}
