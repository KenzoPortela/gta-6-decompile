#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b1b60.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/14017ec10.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/1450e1e20.h"

void sub_1453b1b60(struct s_1453b1b60_0 *a1, struct s_1453b1ba0_1 *a2, struct s_1453b1ba0_2 *a3, struct s_1453b1ba0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_1453b1ba0_0 *v2;

    if (a1->f0x411_8 == 2) {
        v1 = a1->f0x180_64;
        if ((v1 >> 28) & 1) {
            v2 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v1 & 0xfffffff) << 3));
            if (v2 != NULL) {
                sub_1453b1ba0(v2, a2, a3, a4, a5, a6); return;
            }
        }
    }
    return;
}

void sub_1453b1ba0(struct s_1453b1ba0_0 *a1, struct s_1453b1ba0_1 *a2, struct s_1453b1ba0_2 *a3, struct s_1453b1ba0_3 *a4, uint32_t a5, uint64_t a6)
{
    int32_t v1;
    uint128_t v2, v3, v8, v9, v10, v11, v13, v16, v25, v26, v27, v28, v30, v34, v37, v38, v39;
    struct s_1453b1ba0_32 *v4;
    uint16_t v5;
    struct s_1453b1ba0_34 *v6;
    uint64_t v7, v32;
    uint32_t v12, v18, v19, v22, v23, v24, v29;
    void *v14, *v15, *v17, *v36;
    struct s_1453b1ba0_33 *v20;
    struct s_144e4bf10_0 *v21;
    struct s_1453b1ba0_3 *v31, *v33;
    float v35, v40;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a5;
    if (v1 < 1) {
        return;
    }
    v2 = a2->f0xc3c_32;
    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = (struct s_1453b1ba0_32 *)sub_144e36e50(a3->f0x98_64);
    v5 = a1->f0x18_16;
    if (v5 != 0) {
        v6 = (struct s_1453b1ba0_34 *)a1->f0x10_64;
        v7 = (uint64_t)v5 - 1;
        v8 = *(uint128_t *)((void *)v6 + ((uint64_t)(uint32_t)v7 << 5) + 16);
        if (v5 != 1) {
            v9 = v6->f0x20_32;
            v10 = *(uint128_t *)&v6->f0x20_32;
            v11 = *(uint128_t *)((void *)v6 + 48);
            if ((v_fcmp_uge32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v12 = *(uint128_t *)v6;
                v13 = v11;
                v11 = *(uint128_t *)((void *)v6 + 16);
            } else {
                v14 = (void *)v6 + 80;
                v12 = v10;
                for (;;) {
                    if (v7 == 1) goto L_b4;
                    v15 = v14 - 16;
                    v16 = *(uint32_u *)v15;
                    v10 = *(uint128_t *)v15;
                    v13 = *(uint128_t *)v14;
                    if ((v_fcmp_uge32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v7 = v7 - 1;
                    v14 = v14 + 32;
                    v12 = v10;
                    v11 = v13;
                }
            }
            v8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fsub32x4(v3, v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0))), v_fsub32x4(v13, v11), v11);
        }
    } else {
        v17 = (void *)a1->f0x28_64;
        if (v17 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)v17;
        }
    }
L_b4:
    if (v4 != NULL) {
        v18 = v4->f0x28_32;
        if (v18 != 0) {
            v19 = a1->f0x30_32;
            v20 = *(ptr_u *)(v4->f0x20_64 + ((uint64_t)(v19 % v18) << 3));
            while (v20 != NULL) {
                if (v19 != v20->f0x0_32) goto continue_1453b1c59;
                v21 = (struct s_144e4bf10_0 *)v20->f0x8_64;
                if (v21 == NULL) break;
                local_78 = v3;
                local_88 = v8;
                sub_144e4bf10(v21, &local_98, &local_88, &local_78, (void *)a2 + 944);
                v8 = local_98;
                break;
            continue_1453b1c59:
                v20 = (struct s_1453b1ba0_33 *)v20->f0x10_64;
            }
        }
    }
    if (a1->f0x60_32 != 3) {
        return;
    }
    v22 = a3->f0x10_32;
    v23 = v22 * 0x17385ca9 + 0xd0cb09d;
    v24 = v22 * 0x19660d + 0x18cc9dfc;
    v25 = a2->f0x2b4_32;
    v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v8);
    v27 = (uint32_t)v26;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = ((v24 >> 16) ^ v24) + ((v23 >> 16) ^ v23) * 0x19660d;
    v30 = (uint128_t)as_u32(as_f32(((v29 >> 9) ^ (v29 >> 25)) | 0x3f800000) + -1.0f);
    v31 = (struct s_1453b1ba0_3 *)a6;
    v32 = 0;
    v33 = a4;
    v34 = *(uint128_t *)((void *)a4 + 16);
    v35 = 0.0f;
    do {
        if (v31 != NULL && (v31->f0x8b_8 & 0x40) == 0) {
            v34 = *(uint128_t *)((void *)v31 + 16);
            v35 = as_f32(v31->f0xa4_32);
        }
        v36 = (void *)a4 + v32;
        v37 = v_fsub32x4(*(uint128_t *)(v36 + 16), v34);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = f32_fma(-as_f32((uint32_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v28), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28))), as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))))), v35);
        *(float_u *)(v36 + 164) = v40;
        v32 = v32 + 176;
        v31 = v33;
        v33 = (void *)v33 + 176;
        v35 = v40;
    } while ((uint64_t)(uint32_t)v1 * 176 != v32);
    return;
}
