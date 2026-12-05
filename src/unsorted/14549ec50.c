#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14549ec50.h"
#include "unsorted/140005030.h"
#include "unsorted/140006c10.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/140c33a60.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f048e0.h"

void sub_14549ec50(struct s_144e9fbf0_0 *a1)
{
    uint16_t v1, v12, v17;
    void *v2, *v3, *v15, *v16, *v19, *v21;
    struct s_14549ec50_32 *v4;
    struct s_14549ec50_33 *v5;
    uint32_t v6, v8, v9, v10, v11, v14, v25, v26;
    struct s_14549ec50_34 *v7;
    uint128_t v13, v23, v24;
    float v18, v22;
    uint64_t v20;

    v1 = *(uint16_u *)&g_149249668;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149249660;
    v3 = v2;
    do {
        v4 = *(ptr_u *)v3;
        v5 = (struct s_14549ec50_33 *)sub_144e9fbf0(a1, v4, 0);
        v6 = *(uint32_u *)((uint64_t)a1 + 0x1ca060);
        if (v5 != NULL && v5->f0xc_32 == v6) goto continue_b16;
        v5->f0xc_32 = v6;
        v7 = (struct s_14549ec50_34 *)sub_144f0eb80(v4->f0x0_32, 0);
        if (v7 == NULL) goto continue_b16;
        v8 = v4->f0x4_32;
        if (((uint8_t)v8 & 0xf) == 0) goto continue_b16;
        v9 = v8;
        v10 = 0;
        do {
            v11 = ((v9 >> 4) & 0xfffff) + v10;
            v12 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v7->f0x80_64 + 16) + (v11 >> 13 << 4)) + ((uint64_t)(v11 & 0x1fff) << 1));
            if ((v7->f0x10_8 & 1) == 0) {
                v13 = *(uint128_t *)(v7->f0x78_64 + ((uint32_t)v12 << 4));
            } else {
                v14 = (((uint32_t)v12 >> 1) * 0xc00d) >> 26;
                v15 = *(ptr_u *)(*(uint64_u *)(v7->f0x70_64 + 16) + (v14 << 4));
                if (v15 == NULL) {
                    v13 = *(uint128_t *)(v7->f0x78_64 + ((uint32_t)v12 << 4));
                } else {
                    v16 = v15 + (uint64_t)(v12 + v14 * 0xfffff556) * 6;
                    v13 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v16, *(uint16_u *)(v16 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v7 + 96)), *(uint128_u *)v7->f0xe0_64);
                }
            }
            v17 = *(uint16_u *)&g_149249680;
            if (v17 == 0) {
                v18 = 63.500977f;
                goto continue_b15;
            }
            v19 = *(ptr_u *)&g_149249678;
            v20 = 0;
            v18 = 63.500977f;
            do {
                v21 = v19 + v20;
                v22 = *(float_u *)(v21 + 8) - as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
                if (!(f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) > 4.0f)) {
                    v23 = v_fsub32x4(v13, *(uint128_u *)v21);
                    v24 = v_fmul32x4(v23, v23);
                    v18 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), v18);
                }
                v20 = v20 + 16;
            } while ((uint32_t)v17 << 4 != v20);
        continue_b15:
            v25 = v10 + 1;
            *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v7->f0x88_64 + 16) + ((v11 / 1365) << 4)) + (uint64_t)(v11 % 1365) * 12 + 7) = f32_to_i32_trunc(32.0f * f32_min_x86(7.96875f, f32_sqrt(v18)));
            v26 = v4->f0x4_32;
            v9 = v26;
            v10 = v25;
        } while (v10 < (v9 & 0xf));
    continue_b16:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return;
}
