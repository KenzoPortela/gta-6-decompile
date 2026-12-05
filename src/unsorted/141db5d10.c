#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db5d10.h"
#include "unsorted/140008a30.h"
#include "unsorted/1400ea7d0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/145bacc40.h"

int8_t sub_141db5d10(uint64_t a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v13, v28, v30;
    uint16_t v4, v7, v15;
    struct s_141db5d10_32 *v5, *v6;
    struct s_141db5d10_33 *v8;
    float v9, v12, v17, v18, v21, v22;
    uint32_t v10, v16;
    void *v11, *v29;
    uint128_t v14, v19, v20, v23, v24, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43;

    v1 = *(uint32_u *)&g_147c84628;
    if (v1 == 2) {
        return 1;
    }
    *(uint32_u *)&g_147c84628 = v1 + 1;
    v2 = (int64_t)v1 * 24;
    v3 = v2 + (uint64_t)g_147c845f8;
    sub_145bacc40(*(uint64_u *)&g_14abcd240, a2, v3);
    v4 = *(uint16_u *)(g_147c84608 + v2);
    if (v4 != 0) {
        v5 = *(ptr_u *)(g_147c84600 + v2);
        v6 = v5;
        do {
            v7 = v6->f0x10_16;
            v8 = (struct s_141db5d10_33 *)v6->f0x8_64;
            v9 = v8->f0x0_f32;
            v10 = (uint32_t)v7 - 1;
            v11 = (void *)v8 + (uint64_t)v10 * 20;
            v12 = *(float_u *)v11;
            if (!(v9 >= v12 + -0.1f) || !(v12 + 0.1f >= v9)) {
                v13 = v10;
                v14 = v8->f0x4_32;
                v15 = v7;
                v16 = v7;
            } else {
                v17 = v8->f0x4_f32;
                v18 = *(float_u *)(v11 + 4);
                if (!(v17 >= v18 + -0.1f) || !(v18 + 0.1f >= v17)) {
                    v13 = v10;
                    v14 = (uint128_t)as_u32(v17);
                    v15 = v7;
                    v16 = v7;
                } else {
                    v6->f0x10_16 = v10;
                    v13 = (uint32_t)(uint16_t)v10 - 1;
                    v14 = (uint128_t)as_u32(v17);
                    v15 = v10;
                    v16 = (uint16_t)v10;
                }
            }
            v19 = v_fsub32x4((uint128_t)*(uint64_u *)((void *)v8 + v13 * 20), v_shuffle32x4((uint128_t)as_u32(v9), v14, 0, 4, 2, 3));
            v20 = v_fmul32x4(v19, v19);
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v23 = (uint128_t)as_u32(v22 * -0.5f * f32_fma(v22, v21 * v22, -3.0f));
            v24 = v21 > 0.0f;
            v25 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v19);
            v6->f0x28_64 = v25;
            if (v15 == 0) {
                v26 = u128(0xff7fffffff7fffff, 0x7f7fffff7f7fffff);
                goto continue_b9;
            }
            v27 = (uint32_t)v25;
            v28 = 0;
            v26 = u128(0xff7fffffff7fffff, 0x7f7fffff7f7fffff);
            do {
                v29 = (void *)v8 + v28;
                v30 = *(uint64_u *)v29;
                v31 = v_fmul32x4((uint128_t)v30, v_shuffle32x4(v27, v27, 0, 0, 0, 0));
                v32 = v_fmul32x4((uint128_t)v30, v_shuffle32x4(v25, v25, 1, 1, 3, 3));
                v28 = v28 + 20;
                v33 = v_shuffle32x4(v32, v32, 1, 0, 6, 7);
                v34 = (uint64_t)v_shuffle32x4(v_fadd32x4(v33, v31), v_fsub32x4(v31, v33), 0, 5, 2, 3);
                v35 = v_shuffle64x2(v34, v34, 0, 0);
                v36 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v35, v26), v_fcmp_olt32x4(v26, v35), 4, 5, 2, 3), v26, v35);
                v37 = (uint128_t)as_u32(f32_fma(-*(float_u *)(v29 + 8), 20.0f, as_f32((uint32_t)v30)));
                v38 = (uint128_t)as_u32(f32_fma(-20.0f, *(float_u *)(v29 + 12), as_f32((uint32_t)(v30 >> 32))));
                v39 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 6, 7), v_shuffle32x4(v37, v37, 0, 0, 0, 0));
                v40 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v25);
                v41 = v_shuffle32x4(v_fsub32x4(v40, v39), v_fadd32x4(v40, v39), 0, 5, 2, 3);
                v42 = v_shuffle32x4(v41, v41, 1, 0, 5, 4);
                v26 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v42, v36), v_fcmp_olt32x4(v36, v42), 4, 5, 2, 3), v36, v42);
            } while ((uint64_t)(v16 << 2) * 5 != v28);
        continue_b9:
            v43 = v_shuffle64x2(v26, v26, 1, 2);
            *(uint128_u *)((void *)v6 + 24) = v_fmul32x4(v_shuffle32x4(v_fsub32x4(v26, v43), v_fadd32x4(v26, v43), 4, 5, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v6 = (void *)v6 + 48;
        } while ((uint64_t)v6 != ((uint32_t)((uint64_t)v4 * 3) << 4) + (uint64_t)v5);
    }
    if (*(uint64_u *)&g_147c84630 == 0) {
        *(uint64_u *)&g_147c84630 = v3;
    }
    return 1;
}
