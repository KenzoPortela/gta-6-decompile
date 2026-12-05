#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fde7d0.h"
#include "unsorted/140049600.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/144fe37f0.h"

float sub_141fde7d0(uint32_t a1, uint128_t a2, uint128_t a3)
{
    struct s_141fde7d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v23, v24;
    void *v7, *v11;
    uint128_t v8, v12, v22;
    struct s_141fde7d0_34 *v17;
    float v18, v19, v20, v21;

    v1 = (struct s_141fde7d0_32 *)sub_144fe37f0(a1);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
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
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_141fde87b;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0.0f;
                }
                v17 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return 0.0f;
                }
                v18 = v17->f0xec_f32;
                v19 = as_f32((uint32_t)a3 ^ 0x80000000);
                v20 = f32_max_x86(f32_sqrt(1.0f / v18), as_f32((uint32_t)a2));
                v21 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2) / (v20 * v20 * (as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v19), 0, 32), u128(0xc11ccccdc11ccccd, 0xc11ccccdc11ccccd), ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == v19), 0, 32) & 0x411ccccd)) * f32_max_x86(f32_max_x86(v19, as_f32((uint32_t)a3)), 0.5f) * v18));
                v22 = asinf(v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v21 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32)));
                return as_f32((uint32_t)v22) * 57.295776f;
            continue_141fde87b:
                v23 = (v14 - 1) & v14;
                v14 = v23;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v24 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    return as_f32(v24);
}
