#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ffea50.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14013e810.h"
#include "unsorted/14013e830.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140e9d660.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144ffee30.h"

void class_1466d24d0::vf13(struct s_144ffea50_1 *a2, struct s_140e9d660_2 *a3)
{
    int32_t v1;
    struct s_144ffeae0_2 *v2;
    uint64_t v3;
    uint8_t local_78[80];

    sub_144ffee30(((void *)(a2->f0x0_64)), ((struct class_1466d0d20 *)(a2->f0x8_64)), 0, this->f0x50_32, this->f0x54_32, ((uint64_t)(local_78)));
    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_144ffeae0_2 *)a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        do {
            sub_144ffeae0(this, a2, v2, ((uint64_t)(local_78)));
            v2 = ((struct s_14013e810_0 *)(((char *)((void *)v2)) + 176));
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}

void sub_144ffeae0(struct class_1466d24d0 *a1, struct s_144ffeae0_1 *a2, struct s_144ffeae0_2 *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v6, v10, v13, v14, v15, v17, v20, v31, v32, v33, v34, v38, v39, v40, v42;
    uint64_t v5, v12, v36;
    struct s_144ffeae0_33 *v7;
    uint16_t v8;
    void *v9, *v18, *v19, *v41;
    struct s_144ffeae0_34 *v11;
    uint32_t v16, v21, v22, v25, v26, v27, v28, v29, v35;
    struct s_144ffeae0_35 *v23;
    struct s_144e4be50_0 *v24;
    float v30, v37;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3->f0x1c_32;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v3 = a3->f0xa0_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a2->f0x0_64 + 944;
    v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = (struct s_144ffeae0_33 *)sub_144e36e50(((struct s_14052fd70_32 *)(*(uint64_u *)(a2->f0x8_64 + 152))));
    v8 = a1->f0x18_16;
    if (v8 == 0) {
        v9 = (void *)a1->f0x28_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)v9;
        }
    } else {
        v11 = (struct s_144ffeae0_34 *)a1->f0x10_64;
        v12 = (uint64_t)v8 - 1;
        v10 = *(uint128_t *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v12 << 5) + 16);
        if (v8 != 1) {
            v13 = v11->f0x20_32;
            v14 = *(uint128_t *)&v11->f0x20_32;
            v15 = *(uint128_t *)(((char *)((void *)v11)) + 48);
            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v16 = *(uint128_t *)v11;
                v17 = v15;
                v15 = *(uint128_t *)(((char *)((void *)v11)) + 16);
            } else {
                v18 = ((char *)((void *)v11)) + 80;
                v16 = v14;
                for (;;) {
                    if (v12 == 1) goto L_b9;
                    v19 = ((char *)(v18)) - 16;
                    v20 = *(uint32_u *)v19;
                    v14 = *(uint128_t *)v19;
                    v17 = *(uint128_t *)v18;
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v12 = v12 - 1;
                        v18 = ((char *)(v18)) + 32;
                        v16 = v14;
                        v15 = v17;
                    } else {
                        break;
                    }
                }
            }
            v10 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0))), v_fsub32x4(v17, v15), v15);
        }
    }
L_b9:
    if (v7 != NULL) {
        v21 = v7->f0x28_32;
        if (v21 != 0) {
            v22 = a1->f0x30_32;
            v23 = ((struct s_144ffeae0_35 *)(*(ptr_u *)(v7->f0x20_64 + ((uint64_t)(v22 % v21) << 3))));
            while (v23 != NULL) {
                if (v22 != v23->f0x0_32) goto continue_144ffec34;
                v24 = (struct s_144e4be50_0 *)v23->f0x8_64;
                if (v24 == NULL) break;
                local_98 = v6;
                local_a8 = v10;
                sub_144e4be50(v24, &local_b8, &local_a8, &local_98, ((uint64_t)(((char *)((void *)a3)) + 128)), v5);
                v10 = local_b8;
                break;
            continue_144ffec34:
                v23 = (struct s_144ffeae0_35 *)v23->f0x10_64;
            }
        }
    }
    v25 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v26 = (a3->f0x8c_32 + v25) * 0x19660d + 0x3c6ef35f;
    v27 = v26 * 0x19660d + v25;
    v28 = ((v27 >> 16) ^ v27) * 0x19660d + ((v26 >> 16) ^ v26);
    v29 = ((v28 >> 9) ^ (v28 >> 25)) | 0x3f800000;
    v30 = as_f32((uint32_t)v_fadd32x4((uint128_t)v29, 0xbf800000));
    v31 = -(uint32_t)a1->f0x38_8;
    v32 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v33 = (uint128_t)as_u32(1.0f - v30);
    v34 = v_fmuladd32x4(v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v32), v32);
    if ((v_fcmp_une32x4(v34, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v35 = a1->f0x54_32;
        v36 = ((uint64_t)v29 & 0xffffffffffffff00) | a1->f0x58_8;
        local_78 = v_fmul32x4(v_fmul32x4(v4, v2), v34);
        sub_14013e830(v36, a3, v35, &local_78, a4);
    }
    v37 = a1->f0x5c_f32;
    if (v37 >= 0.0f) {
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v38);
        v39 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v39, v_shuffle32x4(v38, v38, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_88 = v39;
            sub_14013e810(a3, &local_88);
        }
    }
    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v40);
    v41 = ((char *)((void *)a3)) + 16;
    v42 = *(uint128_t *)v41;
    *(uint128_t *)v41 = v_shuffle32x4(v_fmuladd32x4(v40, v_fmul32x4(v_fmul32x4(v4, v2), v_shuffle32x4(v40, v40, 3, 3, 7, 7)), v42), v42, 0, 1, 2, 7);
    return;
}
