#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447548e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007340.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/140a36880.h"
#include "unsorted/144734c00.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14526f770.h"
#include "unsorted/1452a8db0.h"

int32_t sub_1447548e0(struct s_1447548e0_0 *a1, struct s_1447548e0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v7, v11, v15;
    struct s_1447548e0_32 *v2;
    void *v3, *v17;
    struct s_1447548e0_33 *v4;
    uint64_t v5, v12, v21;
    struct s_1447548e0_34 *v6;
    struct s_1447548e0_35 *v8;
    struct s_1447548e0_36 *v9;
    struct s_1447548e0_37 *v10;
    struct s_1447548e0_38 *v13;
    uint16_t v14;
    bool v16;
    float v18, v26, v27, v31, v34;
    uint128_t v19, v20, v22, v23, v24, v25, v28, v29, v30, v32, v33, v35, v36;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1447548e0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x898_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1447548e0_33 *)sub_144da10f0(v1);
    v5 = (rbx & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1447548e0_34 *)sub_144f3ea40(v4->f0x650_64, 82);
        if (v6 != NULL) {
            v7 = (int32_t)(v6->f0xd0_32 << 7) >> 25;
            if (v7 > 17) {
                v5 = 0;
            } else {
                if (((uint32_t)0x30004 >> (v7 & 0x1f)) & 1) {
                    return 0;
                }
                v5 = 0;
            }
        }
    }
    v8 = (struct s_1447548e0_35 *)sub_14526f770(v1);
    if (v8 != NULL) {
        v9 = (struct s_1447548e0_36 *)v8->f0x1b80_64;
        if (v9 != NULL && (v9->f0x18_8 & 1) != 0) {
            return 0;
        }
    }
    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_88, &local_f8);
    v10 = (struct s_1447548e0_37 *)sub_1452a8db0(a1, a2, 0);
    if (v10 != NULL) {
        v11 = v10->f0x2b20_32;
        v12 = (uint64_t)v11 & 0xffff;
        if (v12 != 0xffff && (uint32_t)v12 <= 4799) {
            v13 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v12 << 3) + 3120);
            if (v13 != NULL) {
                v14 = v13->f0x8_16;
                v15 = v11 >> 16;
                v16 = v13->f0x48_16 != 0;
                if (v15 < v14 && ((v14 != 0) | v16) != 0) {
                    v17 = (void *)v13->f0x0_64;
                    if (v17 != NULL) {
                        v18 = *(float_u *)&g_14a94b87c;
                        v19 = v_fsub32x4(local_f8, *(uint128_u *)(v17 + (uint64_t)v15 * 52));
                        v20 = v_fmul32x4(v19, v19);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v18 * v18) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    local_98 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_98, &local_108);
    v21 = sub_144dd7510(a2->f0x9c_32);
    if (v21 == 0) {
        v22 = local_108;
        v23 = v_fsub32x4(v22, local_f8);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if ((uint8_t)v5 != 0 || v6->f0x763_8 != 1) {
            v26 = *(float_u *)&g_14a94b884;
            if (v26 * v26 > as_f32((uint32_t)v25)) {
                return 0;
            }
        } else {
            v27 = *(float_u *)&g_14a94b880;
            if (v27 * v27 > as_f32((uint32_t)v25)) {
                return 0;
            }
            local_d8 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_d8, &local_e8);
            v28 = v_fsub32x4(v22, local_e8);
            v29 = v_fmul32x4(v28, v28);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > as_f32((uint32_t)v25)) {
                return 0;
            }
            if ((uint8_t)sub_144735a90(a1, a2) != 0) {
                return 0;
            }
            v5 = (uint64_t)&local_e8;
        }
    } else {
        v30 = *(uint128_t *)(v21 + 112);
        local_a8 = v30;
        sub_144dc3790(&local_a8, &local_68);
        v31 = *(float_u *)&g_14a94b888;
        v32 = v_fsub32x4(local_108, local_68);
        v33 = v_fmul32x4(v32, v32);
        if (v31 * v31 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
            return 0;
        }
        local_b8 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_b8, &local_e8);
        local_c8 = v30;
        sub_144dc3790(&local_c8, &local_78);
        v34 = *(float_u *)&g_14a94b88c;
        v35 = v_fsub32x4(local_e8, local_78);
        v36 = v_fmul32x4(v35, v35);
        if (v34 * v34 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    return (v5 & 0xffffffffffffff00) | 1;
}
