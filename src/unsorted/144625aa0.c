#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144625aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007340.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140115100.h"
#include "unsorted/1401936f0.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401c0010.h"
#include "unsorted/140b4c020.h"

uint64_t sub_144625aa0(struct s_144625aa0_0 *a1, struct s_140b4c180_0 *a2)
{
    int32_t v1, v16, v22;
    struct s_144625aa0_32 *v2, *v19;
    uint64_t v3, v4, v8, v11;
    struct s_144625aa0_33 *v5;
    uint32_t v6, v7, v21;
    struct s_144625aa0_35 *v9;
    void *v10, *v15;
    struct s_144625aa0_36 *v12;
    int16_t v13;
    struct s_144625aa0_37 *v14;
    uint128_t v17, v18, v20, v23, v24;
    float v25, v26;

    v1 = a1->f0x4_32;
    v2 = (struct s_144625aa0_32 *)a1->f0x30_64;
    if (lshr32(v2->f0x8c_32, (uint32_t)(v1 != 0)) & 1) {
        v3 = 0xffff000000000000;
    } else {
        v3 = (uint64_t)*(uint16_u *)(a1->f0x38_64 + ((int64_t)v1 << 1) + 240) << 48;
    }
    v4 = sub_1401c0010(*(uint64_u *)((void *)a1 + ((int64_t)v1 << 3) + 32), *(uint16_u *)((void *)v2 + ((uint64_t)(uint32_t)v1 << 1) + 40));
    v5 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x4_32 << 3) + 32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x10_32;
        v6 = v7 + (v7 == 0);
    }
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v8 + 8) == (uint16_t)(v6 >> 16)) {
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            v10 = (void *)v9->f0x0_64;
            if ((uint8_t)VTCALL(v10, 22)(v9, v10, v6 >> 16)   != 0) {
                v11 = sub_140193d70(v9, v3 | v6 | ((uint64_t)(uint16_t)v4 << 32), 1);
                if ((uint16_t)v11 == 0xffff) {
                    return v11;
                }
                v12 = (struct s_144625aa0_36 *)v9->f0x1a8_64;
                v13 = *(uint16_u *)(v12->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v11 * 5) << 4) + 72);
                if (v13 == -1) {
                    return v13;
                }
                v11 = (int64_t)v13 * 112;
                if (*(uint32_u *)(v12->f0x20_64 + v11 + 8) != 0xb85cc15b) {
                    return v11;
                }
            }
        }
    }
    v14 = (struct s_144625aa0_37 *)sub_140b4c180(a2);
    if (v14 == NULL || v14->f0x18_8 != 1) {
        v15 = (void *)&g_149e39214;
    } else {
        v15 = (void *)v14 + 28;
    }
    v16 = a1->f0x4_32;
    v17 = *(uint128_t *)(a1->f0x38_64 + 64);
    if (v16 != 0) {
        v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.0f > as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)))) {
        return v16;
    }
    v18 = *(uint32_u *)v15;
    v19 = (struct s_144625aa0_32 *)a1->f0x30_64;
    v20 = v_shuffle32x4(v17, v_fmul32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0)), 0, 1, 6, 3);
    v21 = *(uint32_u *)((void *)v19 + ((int64_t)v16 << 2) + 48);
    v22 = a1->f0x0_32;
    v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    *(float_u *)((void *)v19 + ((int64_t)v22 << 2) + 48) = f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26);
    v11 = 1 - v22;
    *(uint32_u *)((void *)v19 + (v11 << 2) + 48) = v21;
    v19->f0x40_8 = 1;
    return v11;
}
