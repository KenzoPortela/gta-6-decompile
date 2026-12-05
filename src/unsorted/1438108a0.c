#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438108a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144fe37f0.h"

float sub_1438108a0(struct s_1438108a0_0 *a1, float a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v33, v34;
    struct s_1438108a0_32 *v2;
    void *v8, *v12;
    uint128_t v9, v13, v20, v21, v22, v23, v25, v26, v27, v28, v29;
    struct s_1438108a0_34 *v18;
    struct s_144e40a00_0 *v19;
    float v24, v30, v31, v32;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1438108a0_32 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        return 1.0f;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 1.0f;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c4cfd8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_143810961;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 1.0f;
                }
                v18 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 1.0f;
                }
                v19 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
                if (v19 == NULL) {
                    v20 = 0;
                } else {
                    sub_144e40a00(v19, &local_48);
                    v20 = local_48;
                }
                v21 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v18->f0x8_f32;
                if (!(as_f32((uint32_t)v23) * a2 > 0.0f)) {
                    return v24;
                }
                v25 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_shuffle32x4(v23, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0, 0, 4, 4);
                v28 = v_shuffle32x4(v27, v27, 0, 2, 5, 7);
                v29 = v_fmul32x4(v28, v28);
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                v31 = as_f32(rsqrtss(as_u32(v30)));
                v32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30)) * 0.1f;
                return f32_fma(f32_sqrt(as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32)))), v18->f0xc_f32 - v24, v24);
            continue_143810961:
                v33 = (v15 - 1) & v15;
                v15 = v33;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v34 = 0x3f800000;
            break;
        }
        v10 = v11 + 1;
    }
    return as_f32(v34);
}
