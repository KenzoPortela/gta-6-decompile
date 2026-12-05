#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145497190.h"
#include "unsorted/140c17ef0.h"
#include "unsorted/1421b9e10.h"
#include "unsorted/144dab670.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/145097550.h"

uint128_t sub_145497190(void)
{
    float v1, v9, v14, v15, v17, v18, v19, v26, v28, v29, v32, v33, v34, v37, v38, v39;
    uint32_t v2, v3, v5, v20, v21, v22, v23, v24, v25, v30;
    bool v4;
    uint64_t v6, v7, v12, v27;
    int64_t v8, v10, v11, v13;
    uint128_t v16, v31, v36, v40;
    int32_t v35;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(float_u *)&g_14712933c;
    *(float_u *)&g_147129340 = v1 * v1;
    v2 = (uint32_t)sub_144e4ba80();
    v3 = *(uint32_u *)&g_147129314;
    v4 = v2 - *(uint32_u *)&g_147129344 > *(uint32_u *)&g_147129310;
    v5 = v2 - *(uint32_u *)&g_147129348;
    sub_140c17ef0(&local_58, &local_50);
    v6 = local_50;
    v7 = local_58;
    v8 = v6 - v7;
    v9 = *(float_u *)&g_147129384;
    v10 = (uint64_t)*(uint32_u *)&g_1471293a0 << 20;
    *(uint64_u *)&g_147129398 = v8;
    v11 = v7 - v6;
    if (v5 <= v3) {
        v12 = sub_145097550(0);
    } else {
        v13 = (uint64_t)*(uint32_u *)&g_1471293a4 << 20;
        v12 = sub_145097550(0);
        if (v8 > v13) {
            if ((int64_t)v12 < 0) {
                v14 = (float)(int64_t)(((uint32_t)v12 & 1) | (v12 >> 1));
                v15 = v14 + v14;
            } else {
                v15 = (float)(int64_t)v12;
            }
            v16 = (uint128_t)as_u32(v9 - f32_max_x86((float)v8 * *(float_u *)&g_147129318 / v15, *(float_u *)&g_147129324));
            goto L_b8;
        }
    }
    if ((v4 & (v10 < v11)) == 0) {
        v16 = (uint128_t)as_u32(v9);
    } else {
        if ((int64_t)v12 < 0) {
            v17 = (float)(int64_t)(((uint32_t)v12 & 1) | (v12 >> 1));
            v18 = v17 + v17;
        } else {
            v18 = (float)(int64_t)v12;
        }
        v16 = insert128(__clobbered_xmm1, as_u32(f32_max_x86((float)v11 * *(float_u *)&g_14712931c / v18, *(float_u *)&g_147129320) + v9), 0, 32);
    L_b8:
        *(uint32_u *)&g_147129348 = v2;
        *(uint32_u *)&g_147129344 = v2;
    }
    v19 = *(float_u *)&g_147129334;
    v20 = *(uint32_u *)&g_14712937c;
    *(uint32_u *)(g_147129350 + ((uint64_t)v20 << 2)) = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < v19), 0, 32), (uint128_t)as_u32(v19), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_147129338, as_f32((uint32_t)v16))));
    v21 = *(uint32_u *)&g_147129378;
    if (v21 < 10) {
        v22 = v21 + 1;
        *(uint32_u *)&g_147129378 = v22;
        v23 = v22;
    } else {
        v23 = v21;
    }
    v24 = v20 + 1;
    v25 = v24 < 10 ? v24 : 0;
    *(uint32_u *)&g_14712937c = v25;
    v26 = 1.0f - *(float_u *)&g_147129380;
    v27 = v25;
    v28 = 0.0f;
    v29 = 1.0f;
    v30 = v23;
    v31 = 0;
    for (;;) {
        v32 = v28 + v29;
        v27 = ((uint32_t)v27 == 0 ? v23 : (uint32_t)v27) - 1;
        v33 = f32_fma(v29, *(float_u *)(g_147129350 + (v27 << 2)), as_f32((uint32_t)v31));
        if (v30 != 1) {
            v28 = v32;
            v29 = v26 * v29;
            v30 = v30 - 1;
            v31 = insert128(v31, as_u32(v33), 0, 32);
        } else {
            break;
        }
    }
    v34 = v33 / v32;
    *(float_u *)&g_147129384 = v34;
    v35 = *(uint32_u *)&g_14712938c;
    if (v35 == 0) {
        v36 = insert128(v31, as_u32(v34), 0, 32);
    } else {
        v37 = f32_round_floor(v34);
        v38 = (float)v35;
        v36 = insert128(v31, as_u32(f32_round_trunc((v34 - v37) * v38) / v38 + v37), 0, 32);
    }
    *(uint32_u *)&g_147129328 = v36;
    v39 = as_f32((uint32_t)v36) * as_f32((uint32_t)v36);
    *(float_u *)&g_14712932c = v39;
    *(uint32_u *)&g_14712934c = v2;
    if (*(uint8_t *)&g_147129388 != 0) {
        v40 = insert128(v36, as_u32(v39), 0, 32);
    } else {
        *(uint64_u *)&g_147129328 = 0x3f8000003f800000;
        v40 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    return v40;
}
