#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d37ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14195a9f0.h"
#include "unsorted/143827820.h"
#include "unsorted/144fe37f0.h"

void sub_143d37ce0(struct s_143d37ce0_0 *a1)
{
    struct s_143d37ce0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v22;
    void *v7, *v11;
    uint128_t v8, v12;
    struct s_143d37ce0_34 *v17;
    float v18, v19, v20, v21;

    v1 = (struct s_143d37ce0_32 *)sub_144fe37f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x38_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_143d37dac;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return;
                }
                v18 = v17->f0x58_f32;
                v19 = v17->f0x50_f32;
                v20 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
                v21 = as_f32((uint32_t)sub_14195a9f0(insert128(0x3a83126f, as_u32(f32_fma(v20, 0.001f, v18)), 0, 32))) + 1.0f;
                a1->f0x2b4_f32 = v21 * (v19 * 0.5f * as_f32((uint32_t)as_u128(sinf(f32_fma(v20, 0.001f * v17->f0x54_f32, v18)))));
                a1->f0x2ae_8 = 0;
                a1->f0x2b0_32 = 0;
                a1->f0x2b8_64 = 0;
                return;
            continue_143d37dac:
                v22 = (v14 - 1) & v14;
                v14 = v22;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
