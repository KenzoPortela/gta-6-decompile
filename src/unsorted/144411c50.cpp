#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144411c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140502de0.h"
#include "unsorted/141926880.h"
#include "unsorted/142d2b080.h"
#include "unsorted/144411be0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145453850.h"

int32_t class_14660daf0::vf4(struct s_140096f50_41 *a2)
{
    void *rbx;
    void *v1, *v12, *v14, *v16, *v26, *v27, *v45;
    struct s_144411c50_32 *v2, *v9;
    uint128_t v3, v6, v28, v29, v30, v31, v32, v33, v34, v35, v36, v46, v47, v48;
    uint32_t v4, v13, v23, v24, v25, v42, v43, v44;
    uint64_t v5, v7, v8, v11, v15, v17, v19, v21, v22, v38, v40, v41;
    struct s_144411c50_33 *v10;
    struct s_144411c50_34 *v18;
    struct s_144411c50_35 *v20;
    struct s_144411c50_36 *v37;
    struct s_144411c50_37 *v39;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    }
    rbx = (void *)a2->f0x98_64;
    if (rbx == NULL) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)rbx));
    if (v2 == NULL) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    }
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(v2->f0x0_64, v2->f0x8_32, this->f0x1c_32,   &v3);
    if (0.0f > as_f32((uint32_t)v3)) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    }
    v4 = this->f0x18_32;
    if (v4 == 0) {
        v5 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 1)));
        if (((v5 == (uint64_t)v1) | (v5 == 0)) == 0) {
            local_98 = *(uint128_t *)(v5 + 112);
            sub_144dc3790(&local_98, &local_128);
            v6 = local_128;
            rbx = (void *)1;
        } else {
            v6 = 0;
            rbx = NULL;
        }
        v7 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 2)));
        if (((v7 == (uint64_t)v1) | (v7 == 0)) == 0) {
            local_a8 = *(uint128_t *)(v7 + 112);
            sub_144dc3790(&local_a8, &local_128);
            v6 = v_fadd32x4(v6, local_128);
            rbx = (void *)(uint64_t)((uint32_t)(uint64_t)rbx + 1);
        }
        v8 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 3)));
        if (((v8 == (uint64_t)v1) | (v8 == 0)) == 0) {
            local_b8 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_b8, &local_128);
            v6 = v_fadd32x4(v6, local_128);
            rbx = (void *)(uint64_t)((uint32_t)(uint64_t)rbx + 1);
        }
    } else {
        v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)rbx));
        v10 = (struct s_144411c50_33 *)sub_140504440(((void *)(v9->f0x0_64)), v9->f0x8_32, v4);
        if (v10 == NULL) {
            v6 = 0;
            rbx = NULL;
        } else {
            if ((uint8_t)VCALL(v10, 50)(v10, __noarg, v4)   == 0) {
                return 0;
            }
            v11 = VCALL(v10, 1)(v10, 0x62a60362);
            v12 = (void *)v10->f0x0_64;
            if ((uint8_t)v11 == 0) {
                VTCALL(v12, 5)(v10, &local_88);
                v6 = local_88;
                rbx = (void *)1;
            } else {
                if ((uint8_t)VTCALL(v12, 50)(v10)   == 0) {
                    return 0;
                }
                v13 = v10->f0x1c_32;
                if (v13 == 0) {
                    v6 = 0;
                    rbx = NULL;
                } else {
                    v14 = (void *)v10->f0x20_64;
                    v15 = 0;
                    v6 = 0;
                    rbx = NULL;
                    do {
                        v16 = *(ptr_u *)(((char *)(v14)) + v15);
                        v17 = VCALL(v16, 7)(v16);
                        if (((v17 == (uint64_t)v1) | (v17 == 0)) == 0) {
                            local_f8 = *(uint128_t *)(v17 + 112);
                            sub_144dc3790(&local_f8, &local_d8);
                            v6 = v_fadd32x4(v6, local_d8);
                            rbx = (void *)(uint64_t)((uint32_t)(uint64_t)rbx + 1);
                        }
                        v15 = v15 + 8;
                    } while ((uint64_t)v13 << 3 != v15);
                }
            }
        }
    }
    if (this->f0x20_8 == 1) {
        v18 = (struct s_144411c50_34 *)sub_145453850(v1);
        if (v18 != NULL && v18->f0x1d8_8 == 0) {
            v19 = v18->f0x28_16;
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v21 = 0;
            v22 = 16;
            do {
                if (v21 >= v19) goto continue_b35;
                v23 = *(uint32_u *)(v18->f0x20_64 + v22);
                if (v23 == 0x1ffff) goto continue_b35;
                v24 = v23 & 0x1ffff;
                v25 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v24 << 2));
                if ((~v25 & v20->f0x30_32) != 0 || (v25 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_b35;
                v26 = (void *)v20->f0x0_64;
                if (v26 == NULL) goto continue_b35;
                v27 = ((char *)(v26)) + v24 * v20->f0x8_32;
                if (v27 != v1) {
                    local_108 = *(uint128_t *)(((char *)(v27)) + 112);
                    sub_144dc3790(&local_108, &local_e8);
                    v6 = v_fadd32x4(v6, local_e8);
                    rbx = (void *)(uint64_t)((uint32_t)(uint64_t)rbx + 1);
                }
            continue_b35:
                v21 = v21 + 1;
                v22 = v22 + 24;
            } while (v22 != 208);
        }
    }
    if ((uint32_t)(uint64_t)rbx == 0) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    }
    v28 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)(uint64_t)rbx);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rcpps(v29);
    v31 = (uint128_t)as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v6);
    if (this->f0x21_8 != 1) {
        local_c8 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_c8, &local_138);
        v34 = v_fsub32x4(local_138, v33);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    v37 = (struct s_144411c50_36 *)sub_145453850(v1);
    if (v37 == NULL || v37->f0x1d8_8 != 0) {
        return 0;
    }
    v38 = v37->f0x28_16;
    v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v40 = 0;
    v41 = 16;
    do {
        if (v40 >= v38) goto continue_b49;
        v42 = *(uint32_u *)(v37->f0x20_64 + v41);
        if (v42 == 0x1ffff) goto continue_b49;
        v43 = v42 & 0x1ffff;
        v44 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v43 << 2));
        if ((~v44 & v39->f0x30_32) != 0 || (v44 & 0x7fe0000) != (v42 & 0xfffe0000)) goto continue_b49;
        v45 = (void *)v39->f0x0_64;
        if (v45 != NULL) {
            local_118 = *(uint128_t *)(((char *)(v45)) + v43 * v39->f0x8_32 + 112);
            sub_144dc3790(&local_118, &local_138);
            v46 = v_fsub32x4(local_138, v33);
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                rbx = NULL;
                return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
            }
        }
    continue_b49:
        v40 = v40 + 1;
        v41 = v41 + 24;
    } while (v41 != 208);
    return 0;
}
