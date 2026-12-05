#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141583930.h"
#include "unsorted/14007a980.h"
#include "unsorted/1403930b0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14060a5a0.h"
#include "unsorted/14060a8c0.h"
#include "unsorted/14060a900.h"
#include "unsorted/14060a940.h"
#include "unsorted/14060a9e0.h"
#include "unsorted/14060ab30.h"
#include "unsorted/140901c60.h"

int32_t sub_141583930(struct s_141583930_0 *a1, void *a2, int32_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    struct s_141583930_32 *v1;
    float v2, v6;
    int32_t v3, v10;
    uint32_t v4, v20, v34, v42;
    struct s_14060a860_0 *v5, *v7, *v11;
    int64_t v8;
    void *v9, *v15, *v19, *v23, *v37, *v38, *v39, *v40, *v41;
    uint64_t v12, v13, v14, v21, v35, v36;
    uint128_t v16, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_14060a940_0 *v17, *v22, *v24;
    uint8_t v18;
    uint64_t local_b8;
    uint64_t local_b0;

    v1 = (struct s_141583930_32 *)a6;
    v2 = as_f32(a5);
    sub_14060a9e0(a1);
    a1->f0x2030_8 = a1->f0x2030_8 | 0x80;
    v3 = a1->f0x10_32;
    v4 = a3 < v3 ? a3 : v3;
    if ((int32_t)v4 < 1) {
        return 0;
    }
    v5 = (void *)a1 + 32;
    local_b8 = v4;
    v6 = f32_max_x86(as_f32((uint32_t)a4), v2);
    v7 = v5;
    v8 = 0;
    v9 = a2;
    do {
        v10 = a1->f0x14_32;
        if (v8 < v10) {
            v11 = v7;
        } else {
            v11 = (void *)v5 + ((uint64_t)(uint32_t)v10 << 6);
            a1->f0x14_32 = v10 + 1;
            *(uint64_u *)((void *)v11 + 16) = 0;
            *(uint32_u *)((void *)v11 + 32) = 0xffffffff;
        }
        sub_14060a860(v11);
        *(uint128_t *)v11 = v_shuffle32x4(*(uint128_t *)v9, insert128(a4, as_u32(v6), 0, 32), 0, 1, 2, 4);
        sub_14060a900(v11, a4);
        sub_14060a8c0(v11, v2);
        v8 = v8 + 1;
        v7 = (void *)v7 + 64;
        v9 = v9 + 16;
    } while (v4 != (uint64_t)v8);
    if (v4 == 1) {
        return 0;
    }
    v12 = *(uint64_u *)atan2f;
    v13 = v4 - 1;
    v14 = 0;
    do {
        v15 = a2 + v14;
        v16 = v_fsub32x4(*(uint128_t *)(v15 + 16), *(uint128_u *)v15);
        *(uint8_t *)((void *)a1 + (v14 << 2) + 81) = f32_to_i32_trunc(f32_fma(40.743664f, as_f32((uint32_t)((fn_t)v12)(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v16, v16, 1, 1, 3, 3))), 256.5f));
        v14 = v14 + 16;
    } while (v13 << 4 != v14);
    v17 = (void *)v5 + (v13 << 6);
    v18 = f32_to_i32_trunc(f32_fma(*(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)((void *)v5 + ((uint64_t)(v4 - 2) << 6) + 49) << 4)), 40.743664f, 256.5f));
    v19 = (void *)v17 + 49;
    *(uint8_t *)v19 = v18;
    sub_14060a940(v5, insert128(0xbfc90fdb, as_u32(-1.5707964f + *(float_u *)(g_1466dea9c + ((uint32_t)a1->f0x51_8 << 4))), 0, 32));
    v20 = *(uint8_t *)v19;
    local_b0 = (uint64_t)v17;
    sub_14060a940(v17, insert128(0xbfc90fdb, as_u32(-1.5707964f + *(float_u *)(g_1466dea9c + (v20 << 4))), 0, 32));
    v21 = 0;
    v22 = v17;
    do {
        v23 = (void *)a1 + v21;
        v24 = (void *)a1 + 96 + v21;
        v25 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v23 + 81) << 4));
        v26 = v_fadd32x4(v25, *(uint128_u *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v23 + 145) << 4)));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29);
        v32 = v_select32x4(v31, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), v25);
        v33 = ((fn_t)v12)(v22, v_shuffle32x4(v32, v32, 1, 1, 3, 3), v31, v30);
        sub_14060a940(v24, insert128(v33, as_u32(as_f32((uint32_t)v33) + -1.5707964f), 0, 32));
        v21 = v21 + 64;
        v22 = v24;
    } while (((uint64_t)((int32_t)v4 > 2 ? v4 : 2) << 6) - 64 != v21);
    *(uint128_t *)((void *)a1 + 8224) = *(uint128_t *)v17;
    a1->f0x202c_f32 = v6;
    v34 = a1->f0x14_32;
    if (v34 >= v4) {
        if (v34 <= v4) {
            v35 = v34;
        } else {
            v35 = (uint64_t)v34 << 6;
            v36 = (uint64_t)v4 << 6;
            do {
                v37 = (void *)a1 + v36;
                v38 = v37 + 57;
                *(uint8_t *)v38 = *(uint8_t *)v38 & 0xed;
                v39 = v37 + 48;
                v40 = *(ptr_u *)v39;
                if (v40 != NULL) {
                    VCALL(v40, 0)(v40, 1);
                    *(uint64_u *)v39 = 0;
                }
                v36 = v36 + 64;
            } while (v35 != v36);
        }
    } else {
        v35 = (uint64_t)v34 << 6;
        do {
            v41 = (void *)a1 + v35;
            *(uint64_u *)(v41 + 48) = 0;
            *(uint32_u *)(v41 + 64) = 0xffffffff;
            v35 = v35 + 64;
        } while ((uint64_t)v4 << 6 != v35);
    }
    a1->f0x14_32 = v4;
    a1->f0x2031_8 = a1->f0x2031_8 | 1;
    v42 = (v35 & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        sub_14060ab30(a1, v1->f0x54_32);
    }
    return v42;
}
