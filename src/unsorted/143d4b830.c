#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d4b830.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/143cf00f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/14515d910.h"

void sub_143d4b830(uint64_t a1, struct s_143d4b830_1 *a2, uint64_t a3, struct s_143d4b830_3 *a4)
{
    uint32_t v1;
    struct s_143d4b830_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v20, v21, v25, v27, v28, v29, v31,
        v33, v35;
    int32_t v9, v22;
    uint64_t v12, v23;
    struct s_143d4b830_33 *v13;
    void *v15, *v26, *v30, *v34;
    struct s_143d4b830_34 *v19;
    struct s_143d4b830_35 *v24;
    float v32;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint32_u *)&g_1492e156c;
    if (v1 == 1) {
        v2 = (struct s_143d4b830_32 *)sub_14515d910(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = *(uint128_t *)a4;
            v4 = *(uint128_t *)((void *)a4 + 16);
            v5 = v_fadd32x4(v3, u128(0x80000000be4ccccd, 0x8000000080000000));
            v6 = v_fmax_x86_32x4(v5, v4);
            v7 = v_fadd32x4(v6, u128(0x3e4ccccd, 0x0));
            *(uint128_t *)a4 = v_fmin_x86_32x4(v7, v_fmin_x86_32x4(v5, v3));
            v8 = v_fmax_x86_32x4(v7, v6);
        } else {
            v9 = v2->f0x94_32;
            if (v9 < 1) {
                v10 = *(uint128_t *)a4;
                v11 = *(uint128_t *)((void *)a4 + 16);
            } else {
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v2->f0x98_64 + (v12 << 3));
                    sub_144dc2420(v13->f0x1160_64, (uint16_t)v13->f0x11a0_32, local_58);
                    v14 = *(uint128_t *)local_58;
                    v12 = v12 + 1;
                    v10 = v_fmin_x86_32x4(v14, *(uint128_u *)a4);
                    *(uint128_t *)a4 = v10;
                    v15 = (void *)a4 + 16;
                    v11 = v_fmax_x86_32x4(v14, *(uint128_u *)v15);
                    *(uint128_t *)v15 = v11;
                } while ((uint64_t)v9 != v12);
            }
            v16 = v_fadd32x4(v10, u128(0x80000000be4ccccd, 0x8000000080000000));
            v17 = v_fmax_x86_32x4(v16, v11);
            v18 = v_fadd32x4(v17, u128(0x3e4ccccd, 0x0));
            *(uint128_t *)a4 = v_fmin_x86_32x4(v18, v_fmin_x86_32x4(v16, v10));
            v8 = v_fmax_x86_32x4(v18, v17);
        }
    } else if (v1 != 0) {
        v19 = (struct s_143d4b830_34 *)sub_14515d910(a2->f0x9c_32);
        if (v19 == NULL) {
            v20 = *(uint128_t *)a4;
            v21 = *(uint128_t *)((void *)a4 + 16);
        } else {
            v22 = v19->f0x94_32;
            if (v22 < 1) {
                v20 = *(uint128_t *)a4;
                v21 = *(uint128_t *)((void *)a4 + 16);
            } else {
                v23 = 0;
                do {
                    v24 = *(ptr_u *)(v19->f0x98_64 + (v23 << 3));
                    sub_144dc2420(v24->f0x1160_64, (uint16_t)v24->f0x11a0_32, &local_68);
                    v25 = local_68;
                    v23 = v23 + 1;
                    v20 = v_fmin_x86_32x4(v25, *(uint128_u *)a4);
                    *(uint128_t *)a4 = v20;
                    v26 = (void *)a4 + 16;
                    v21 = v_fmax_x86_32x4(v25, *(uint128_u *)v26);
                    *(uint128_t *)v26 = v21;
                } while ((uint64_t)v22 != v23);
            }
        }
        v27 = v_fadd32x4(v20, u128(0x80000000be4ccccd, 0x8000000080000000));
        v28 = v_fmax_x86_32x4(v27, v21);
        v29 = v_fadd32x4(v28, u128(0x3e4ccccd, 0x0));
        *(uint128_t *)a4 = v_fmin_x86_32x4(v29, v_fmin_x86_32x4(v27, v20));
        v30 = (void *)a4 + 16;
        *(uint128_t *)v30 = v_fmax_x86_32x4(v29, v28);
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_58);
        v31 = *(uint128_t *)a4;
        v32 = a4->f0x14_f32 + *(float_u *)&local_58[20];
        *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v31, (uint128_t)as_u32((a4->f0x4_f32 + *(float_u *)&local_58[4]) * 0.5f), 0, 4, 2, 3), v31, 0, 1, 6, 4);
        v33 = *(uint128_t *)v30;
        v8 = v_shuffle32x4(v_shuffle32x4(v33, (uint128_t)as_u32(v32 * 0.5f), 0, 4, 2, 3), v33, 0, 1, 6, 4);
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_58);
        *(uint128_t *)a4 = *(uint128_t *)local_58;
        v34 = (void *)a4 + 16;
        *(uint128_t *)v34 = *(uint128_t *)&local_58[16];
        v35 = *(uint128_t *)v34;
        v8 = v_shuffle32x4(v_shuffle32x4(v35, (uint128_t)as_u32(a4->f0x8_f32 + 0.5f), 0, 1, 4, 3), v35, 0, 1, 2, 4);
    }
    *(uint128_t *)((void *)a4 + 16) = v8;
    return;
}
