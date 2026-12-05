#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a3f30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/1407ba920.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/144f8f410.h"
#include "unsorted/144fbf4a0.h"
#include "unsorted/14500c5c0.h"

void class_1466d1f30::vf7(struct s_144fbf4a0_1 *a2, struct s_1455a3f30_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1455a3f30_32 *v1;
    uint128_t v2, v4, v10, v11, v12, v13, v15, v18;
    struct s_1455a3f30_33 *v3;
    struct s_1455a3f30_34 *v5;
    struct s_1455a3f30_36 *v6;
    uint16_t v7;
    struct s_1455a3f30_38 *v8;
    uint64_t v9;
    uint32_t v14, v21, v22;
    void *v16, *v17, *v19;
    float v20;
    struct s_1455a3f30_37 *v23;
    struct s_144e4bf10_0 *v24;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[114];

    v1 = (struct s_1455a3f30_32 *)a5;
    sub_144fbf4a0(this, a2, ((struct s_144fbedc0_32 *)(a3)), ((struct s_144fbf4a0_3 *)(local_c8)));
    if ((this->f0x4c_32 & 0xfffffffe) == 2) {
        sub_144f8f9e0(v1, 25);
    }
    if (this->f0x50_32 == 1) {
        sub_144f8f9e0(v1, 26);
    }
    if (this->f0x54_8 == 1) {
        sub_144f8f9e0(v1, 32);
    }
    if (*(uint8_t *)&local_c8[113] == 1) {
        sub_144f8f9e0(v1, 21);
    }
    v1->f0x1f8_64 = this->f0x58_64;
    v2 = a3->f0x268_32;
    v3 = (struct s_1455a3f30_33 *)a3->f0x88_64;
    v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = (struct s_1455a3f30_34 *)sub_144e36e50(((struct s_14052fd70_32 *)(a3->f0x98_64)));
    v6 = ((struct s_1455a3f30_36 *)(*(ptr_u *)(v3->f0x2c8_64 + 64)));
    v7 = v6->f0x10_16;
    if (v7 != 0) {
        v8 = (struct s_1455a3f30_38 *)v6->f0x8_64;
        v9 = (uint64_t)v7 - 1;
        v10 = *(uint128_t *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v9 << 5) + 16);
        if (v7 != 1) {
            v11 = v8->f0x20_32;
            v12 = *(uint128_t *)&v8->f0x20_32;
            v13 = *(uint128_t *)(((char *)((void *)v8)) + 48);
            if ((v_fcmp_uge32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v14 = *(uint128_t *)v8;
                v15 = v13;
                v13 = *(uint128_t *)(((char *)((void *)v8)) + 16);
            } else {
                v16 = ((char *)((void *)v8)) + 80;
                v14 = v12;
                for (;;) {
                    if (v9 == 1) goto L_b8;
                    v17 = ((char *)(v16)) - 16;
                    v18 = *(uint32_u *)v17;
                    v12 = *(uint128_t *)v17;
                    v15 = *(uint128_t *)v16;
                    if ((v_fcmp_uge32x4(v4, v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v9 = v9 - 1;
                    v16 = ((char *)(v16)) + 32;
                    v14 = v12;
                    v13 = v15;
                }
            }
            v10 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fsub32x4(v4, v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0))), v_fsub32x4(v15, v13), v13);
        }
    } else {
        v19 = (void *)v6->f0x20_64;
        if (v19 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)v19;
        }
    }
L_b8:
    if (v5 == NULL) {
        v20 = as_f32((uint32_t)v10);
    } else {
        v21 = v5->f0x28_32;
        if (v21 == 0) {
            v20 = as_f32((uint32_t)v10);
        } else {
            v22 = v6->f0x28_32;
            v23 = ((struct s_1455a3f30_37 *)(*(ptr_u *)(v5->f0x20_64 + ((uint64_t)(v22 % v21) << 3))));
            if (v23 == NULL) {
                v20 = as_f32((uint32_t)v10);
            } else {
                for (;;) {
                    if (v22 != v23->f0x0_32) goto continue_1455a403e;
                    v24 = (struct s_144e4bf10_0 *)v23->f0x8_64;
                    if (v24 == NULL) {
                        v20 = as_f32((uint32_t)v10);
                        break;
                    }
                    local_d8 = v4;
                    local_e8 = v10;
                    sub_144e4bf10(v24, &local_f8, &local_e8, &local_d8, ((uint64_t)(((char *)((void *)a2)) + 944)));
                    v20 = as_f32((uint32_t)local_f8);
                    break;
                continue_1455a403e:
                    v23 = (struct s_1455a3f30_37 *)v23->f0x10_64;
                    if (v23 == NULL) {
                        v20 = as_f32((uint32_t)v10);
                        break;
                    }
                }
            }
        }
    }
    v1->f0x1e0_32 = *(uint32_u *)&local_c8[72];
    v1->f0x1d8_64 = *(uint64_u *)&local_c8[64];
    v1->f0x1e8_64 = *(uint64_u *)&local_c8[80];
    v1->f0x1f0_32 = *(uint32_u *)&local_c8[88];
    sub_14500d230(local_c8, ((char *)((void *)v1)) + 408, ((char *)((void *)v1)) + 424, ((char *)((void *)v1)) + 440);
    v1->f0x1e4_f32 = v20 * 0.01f;
    return;
}
