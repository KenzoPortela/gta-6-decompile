#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e87e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140379cb0.h"
#include "unsorted/144fe3470.h"

int32_t sub_145e87e40(struct class_1466c3070 *a1, uint8_t a2, struct s_144fe3470_1 *a3)
{
    uint128_t v1, v2;
    float v3, v4, v10, v15, v18;
    uint32_t v5, v20;
    uint64_t v6, v7, v12, v16, v21;
    int32_t v8, v13, v19;
    uint8_t v9, v11, v14;
    bool v17;
    uint128_t local_28;

    sub_144fe3470(&local_28, a3, 0);
    if ((a1->f0x2ef_8 & 1) != 0) {
        v1 = local_28;
        v2 = v_fmul32x4(v1, v1);
        v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
        v4 = as_f32(rsqrtss(as_u32(v3)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) > 10.0f)) {
            a1->f0x2d8_32 = 0;
            v5 = 0;
            a1->f0x2dc_32 = v5;
            return v5;
        }
    }
    if (a2 == 0) {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        v8 = (uint32_t)v7 & 0x7fff;
        v9 = a1->f0x2e2_8;
        if (v9 != 0) {
            v10 = 0.33f;
        } else {
            v10 = 0.66f;
        }
        if (!((float)v8 * 3.051851e-5f > v10)) {
            a1->f0x2d8_32 = 0;
            v5 = 0;
            a1->f0x2dc_32 = v5;
            return v5;
        }
        v11 = v9;
    } else if (a1->f0x2e8_8 != 1) {
        v12 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        v13 = (uint32_t)v7 & 0x7fff;
        v14 = a1->f0x2e2_8;
        if (v14 != 0) {
            v15 = 0.25f;
        } else {
            v15 = 0.75f;
        }
        if (!(v15 > (float)v13 * 3.051851e-5f)) {
            a1->f0x2d8_32 = 0;
            v5 = 0;
            a1->f0x2dc_32 = v5;
            return v5;
        }
        v11 = v14;
    } else {
        v7 = *(uint64_u *)&g_146df5b88;
        v11 = a1->f0x2e2_8;
    }
    v16 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v17 = (v11 & 1) != 0;
    if (v17) {
        v18 = 0.015258789f;
    } else {
        v18 = 0.010681152f;
    }
    v19 = f32_to_i32_trunc(v18 * (float)(int32_t)((uint32_t)v16 & 0x7fff));
    v20 = (v17 ? v19 + 500 : v19 + 150) + *(uint32_u *)&g_14abbef40;
    v21 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    a1->f0x2d8_32 = v20;
    *(uint64_u *)&g_146df5b88 = v21;
    v5 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v21 & 0x7fff) * 0.018310547f) + (uint64_t)v20 + 100;
    a1->f0x2dc_32 = v5;
    return v5;
}
