#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a41e0.h"
#include "unsorted/140058310.h"
#include "unsorted/1400b2080.h"
#include "unsorted/14017ec10.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1407e0ba0.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/1450b2900.h"

void class_1466d1e90::vf7(uint64_t a2, struct s_1455a41e0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v2, v9, v10, v11, v13, v14, v16, v23, v24;
    struct s_1455a41e0_32 *v3;
    struct s_1455a41e0_33 *v4;
    struct s_1455a41e0_35 *v5;
    uint16_t v6;
    void *v7, *v15, *v17;
    uint64_t v8;
    float v12;
    uint32_t v18, v19;
    struct s_1455a41e0_36 *v20;
    struct s_144e4bf10_0 *v21;
    struct s_1455a41e0_37 *v22;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3->f0x268_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (struct s_1455a41e0_32 *)a3->f0x88_64;
    v4 = (struct s_1455a41e0_33 *)sub_144e36e50(((struct s_14052fd70_32 *)(a3->f0x98_64)));
    v5 = ((struct s_1406f0e30_44 *)(*(ptr_u *)(v3->f0x2c8_64 + 56)));
    v6 = v5->f0x10_16;
    if (v6 != 0) {
        v7 = (void *)v5->f0x8_64;
        v8 = (uint64_t)v6 - 1;
        v9 = *(uint128_t *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 5) + 16);
        if (v6 != 1) {
            v10 = *(uint128_t *)(((char *)(v7)) + 32);
            v11 = *(uint128_t *)(((char *)(v7)) + 48);
            if (as_f32((uint32_t)v10) > as_f32((uint32_t)v2)) {
                v12 = as_f32((uint32_t)*(uint128_t *)v7);
                v13 = v10;
                v14 = v11;
                v11 = *(uint128_t *)(((char *)(v7)) + 16);
            } else {
                v15 = ((char *)(v7)) + 80;
                for (;;) {
                    if (v8 == 1) goto L_b3;
                    v13 = *(uint128_t *)(((char *)(v15)) - 16);
                    v14 = *(uint128_t *)v15;
                    if (as_f32((uint32_t)v13) > as_f32((uint32_t)v2)) {
                        v12 = as_f32((uint32_t)v10);
                        break;
                    }
                    v8 = v8 - 1;
                    v10 = v13;
                    v15 = ((char *)(v15)) + 32;
                    v11 = v14;
                }
            }
            v16 = (uint128_t)as_u32(as_f32((uint32_t)v2) - v12);
            v9 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_fsub32x4(v14, v11), v11);
        }
    } else {
        v17 = (void *)v5->f0x20_64;
        if (v17 == NULL) {
            v9 = 0;
        } else {
            v9 = *(uint128_t *)v17;
        }
    }
L_b3:
    if (v4 != NULL) {
        v18 = v4->f0x28_32;
        if (v18 != 0) {
            v19 = v5->f0x28_32;
            v20 = ((struct s_1455a41e0_36 *)(*(ptr_u *)(v4->f0x20_64 + ((uint64_t)(v19 % v18) << 3))));
            while (v20 != NULL) {
                if (v19 != v20->f0x0_32) goto continue_1455a426c;
                v21 = (struct s_144e4bf10_0 *)v20->f0x8_64;
                if (v21 == NULL) break;
                local_38 = v2;
                local_48 = v9;
                sub_144e4bf10(v21, &local_58, &local_48, &local_38, a2 + 944);
                v9 = local_58;
                break;
            continue_1455a426c:
                v20 = (struct s_1455a41e0_36 *)v20->f0x10_64;
            }
        }
    }
    v22 = (struct s_1455a41e0_37 *)a5;
    v23 = v_fmul32x4(v9, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    if (this->f0x8c_8 == 1) {
        v24 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 16))(*(uint64_u *)&g_14a924830, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v23 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23);
    }
    v22->f0x24_64 = v23;
    v22->f0x2c_32 = (uint32_t)(v23 >> 64);
    return;
}
