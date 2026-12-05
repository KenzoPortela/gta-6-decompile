#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145282310.h"
#include "unsorted/14004c170.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14013e810.h"
#include "unsorted/14013e830.h"
#include "unsorted/14017ec10.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144ffea50.h"
#include "unsorted/144ffee30.h"

void class_1466d24d0::vf11(struct s_144ffea50_1 *a2, struct s_14013e810_0 *a3)
{
    struct s_145282310_32 *v1;
    uint128_t v2, v3, v8, v11, v12, v14, v16, v26, v27, v28, v29, v30;
    void *v4, *v7, *v9, *v15;
    struct s_145282310_33 *v5;
    uint16_t v6;
    uint64_t v10, v32;
    float v13, v25;
    uint32_t v17, v18, v21, v22, v23, v24, v31;
    struct s_145282310_34 *v19;
    struct s_144e4be50_0 *v20;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_145282310_32 *)a2->f0x8_64;
    v2 = a3->f0x9c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (void *)a2->f0x0_64;
    v5 = (struct s_145282310_33 *)sub_144e36e50(((struct s_14052fd70_32 *)(v1->f0x98_64)));
    v6 = this->f0x18_16;
    if (v6 == 0) {
        v7 = (void *)this->f0x28_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)v7;
        }
    } else {
        v9 = (void *)this->f0x10_64;
        v10 = (uint64_t)v6 - 1;
        v8 = *(uint128_t *)(((char *)(v9)) + ((uint64_t)(uint32_t)v10 << 5) + 16);
        if (v6 != 1) {
            v11 = *(uint128_t *)(((char *)(v9)) + 32);
            v12 = *(uint128_t *)(((char *)(v9)) + 48);
            if (as_f32((uint32_t)v11) > as_f32((uint32_t)v3)) {
                v13 = as_f32((uint32_t)*(uint128_t *)v9);
                v14 = v12;
                v12 = *(uint128_t *)(((char *)(v9)) + 16);
            } else {
                v13 = as_f32((uint32_t)v11);
                v15 = ((char *)(v9)) + 80;
                for (;;) {
                    if (v10 == 1) goto L_b9;
                    v11 = *(uint128_t *)(((char *)(v15)) - 16);
                    v14 = *(uint128_t *)v15;
                    if (!(as_f32((uint32_t)v11) > as_f32((uint32_t)v3))) {
                        v10 = v10 - 1;
                        v13 = as_f32((uint32_t)v11);
                        v15 = ((char *)(v15)) + 32;
                        v12 = v14;
                    } else {
                        break;
                    }
                }
            }
            v16 = (uint128_t)as_u32(as_f32((uint32_t)v3) - v13);
            v8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_fsub32x4(v14, v12), v12);
        }
    }
L_b9:
    if (v5 != NULL) {
        v17 = v5->f0x28_32;
        if (v17 != 0) {
            v18 = this->f0x30_32;
            v19 = ((struct s_145282310_34 *)(*(ptr_u *)(v5->f0x20_64 + ((uint64_t)(v18 % v17) << 3))));
            while (v19 != NULL) {
                if (v18 != v19->f0x0_32) goto continue_145282415;
                v20 = (struct s_144e4be50_0 *)v19->f0x8_64;
                if (v20 == NULL) break;
                local_98 = v3;
                local_a8 = v8;
                sub_144e4be50(v20, &local_b8, &local_a8, &local_98, ((uint64_t)(((char *)((void *)a3)) + 128)), ((uint64_t)(((char *)(v4)) + 944)));
                v8 = local_b8;
                break;
            continue_145282415:
                v19 = (struct s_145282310_34 *)v19->f0x10_64;
            }
        }
    }
    v21 = (uint32_t)(((uint64_t)this->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v22 = (a3->f0x8c_32 + v21) * 0x19660d + 0x3c6ef35f;
    v23 = v22 * 0x19660d + v21;
    v24 = ((v23 >> 16) ^ v23) * 0x19660d + ((v22 >> 16) ^ v22);
    v25 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v24 >> 9) ^ (v24 >> 25)) | 0x3f800000), 0xbf800000));
    v26 = -(uint32_t)this->f0x38_8;
    v27 = (uint128_t)as_u32(1.0f - v25);
    v28 = (uint32_t)v8;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_fmuladd32x4(v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v29), v29);
    sub_144ffee30(v4, v1, ((void *)(a2->f0x40_64)), this->f0x48_32, this->f0x4c_32, ((uint64_t)(&local_98)));
    if ((v_fcmp_une32x4(v30, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v31 = this->f0x4c_32;
        v32 = (__clobbered_rcx & 0xffffffffffffff00) | this->f0x58_8;
        local_c8 = v30;
        sub_14013e830(v32, a3, v31, &local_c8, ((uint64_t)(&local_98)));
    }
    sub_1452825b0(this, a2, a3); return;
}

void sub_1452825b0(struct class_1466d24d0 *a1, struct s_1452825b0_1 *a2, struct s_144ffeae0_2 *a3)
{
    uint8_t local_78[88];

    sub_144ffee30(((void *)(a2->f0x0_64)), ((struct class_1466d0d20 *)(a2->f0x8_64)), 0, a1->f0x50_32, a1->f0x54_32, ((uint64_t)(local_78)));
    sub_144ffeae0(a1, a2, a3, ((uint64_t)(local_78)));
    return;
}
