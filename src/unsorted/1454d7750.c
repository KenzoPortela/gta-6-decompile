#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d7750.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140f3d6e0.h"
#include "unsorted/1416670a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14518c6d0.h"

void sub_1454d7750(struct s_1454d7750_0 *a1)
{
    void *v1, *v4, *v12, *v18;
    struct s_1454d7750_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v26, v31, v39, v41, v50, v51;
    uint128_t v9, v13, v20, v22, v23, v24, v33, v45;
    struct s_1454d7750_34 *v19;
    uint64_t v21, v30, v40, v42;
    uint8_t v25;
    struct s_1454d7750_36 *v27;
    uint16_t v28;
    float v29, v32, v34, v35, v36, v37, v38, v44, v46, v47, v48, v49;
    struct s_1400746e0_0 *v43;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1454d7750_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x38_64;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v4 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_1454d7825;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = (void *)v2->f0x28_64;
                v19 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return;
                }
                if ((v19->f0xb8_8 & 1) == 0) {
                    return;
                }
                local_b8 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_b8, &local_98);
                sub_144f2b0e0(&local_a8);
                v20 = local_98;
                v21 = a1->f0x310_64;
                local_c0 = 0;
                v22 = v_fsub32x4(v20, local_a8);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = movemask32x4(v_fcmp_uge32x4(u128(0x4661000046610000, 0x4661000046610000), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
                if (v21 != 0) {
                    v26 = (uint32_t)sub_14519e820(v3, v4, *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104));
                    v27 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20) << 3));
                    v28 = v27->f0xb0_16;
                    if (v28 == 0) {
                        v29 = 1.0f;
                    } else {
                        local_c0 = 0;
                        v30 = 0;
                        v29 = 1.0f;
                        do {
                            v31 = *(uint32_u *)(v27->f0xa8_64 + (v30 << 2));
                            local_bc = 0xffffffff;
                            if ((uint8_t)sub_1400746e0(VCALL(v1, 21)(v1), v31, &local_bc) == 0) goto continue_b38;
                            v32 = a1->f0x338_f32;
                            if (!(0.0f > v32)) {
                                v33 = (uint128_t)as_u32(v32);
                            } else {
                                v33 = v19->f0x140_32;
                            }
                            v34 = a1->f0x33c_f32;
                            if (!(0.0f > v34)) {
                                v35 = v34;
                            } else {
                                v35 = as_f32(v19->f0x13c_32);
                            }
                            v36 = a1->f0x340_f32;
                            if (!(0.0f > v36)) {
                                v37 = v36;
                            } else {
                                v37 = as_f32(v19->f0x144_32);
                            }
                            v38 = a1->f0x344_f32;
                            v39 = local_c0;
                            sub_140f3d6e0(a1, v39, local_bc, insert128(v33, as_u32(as_f32((uint32_t)v33) * v38), 0, 32), v35 * v38, v37 * v38, (v38 > 0.2f) & (v25 != 0));
                            local_c0 = v39 + 1;
                            v29 = 1.0f - v38;
                        continue_b38:
                            v30 = v30 + 1;
                        } while (v28 != v30);
                    }
                } else {
                    v29 = 1.0f;
                }
                if (v19->f0x150_16 == 0) {
                    return;
                }
                v40 = 0;
                do {
                    v41 = *(uint32_u *)(v19->f0x148_64 + (v40 << 2));
                    local_bc = 0xffffffff;
                    v42 = *(uint64_u *)(*(uint64_u *)v1 + 168);
                    if (v42 != (uint64_t)class_1462e6510__vf21) {
                        v43 = (struct s_1400746e0_0 *)((fn_t)v42)(v1);
                    } else {
                        v43 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
                    }
                    if ((uint8_t)sub_1400746e0(v43, v41, &local_bc) == 0) goto continue_b17;
                    v44 = a1->f0x338_f32;
                    if (!(0.0f > v44)) {
                        v45 = (uint128_t)as_u32(v44);
                    } else {
                        v45 = v19->f0x140_32;
                    }
                    v46 = a1->f0x33c_f32;
                    if (!(0.0f > v46)) {
                        v47 = v46;
                    } else {
                        v47 = as_f32(v19->f0x13c_32);
                    }
                    v48 = a1->f0x340_f32;
                    if (!(0.0f > v48)) {
                        v49 = v48;
                    } else {
                        v49 = as_f32(v19->f0x144_32);
                    }
                    v50 = local_c0;
                    sub_140f3d6e0(a1, v50, local_bc, insert128(v45, as_u32(as_f32((uint32_t)v45) * v29), 0, 32), v47 * v29, v49 * v29, (v29 > 0.2f) & (v25 != 0));
                    local_c0 = v50 + 1;
                continue_b17:
                    v40 = v40 + 1;
                } while (v40 < v19->f0x150_16);
                return;
            continue_1454d7825:
                v51 = (v15 - 1) & v15;
                v15 = v51;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
