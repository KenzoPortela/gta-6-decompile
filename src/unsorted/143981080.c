#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143981080.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14515d890.h"
#include "unsorted/14522f540.h"

float sub_143981080(struct s_143981080_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v24, v25;
    struct s_143981080_32 *v2;
    void *v8, *v12;
    uint128_t v9, v13, v20, v21;
    struct s_143981080_34 *v18;
    uint8_t v19;
    float v22, v23;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143981080_32 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0.0f;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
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
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_143981155;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0.0f;
                }
                v18 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0.0f;
                }
                v19 = a1->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v19, v1, &local_8c) == 0) {
                    v20 = 0;
                } else {
                    v20 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v19 << 3)) + 8) + ((uint64_t)local_8c << 4));
                }
                v21 = *(uint128_t *)((void *)a1 + 80);
                v22 = f32_fma(as_f32((uint32_t)sub_14515d890(a2, a3)), 0.01f, 1.0f);
                v23 = v22 * v18->f0x20_f32;
                local_88 = v21;
                local_78 = v20;
                v24 = as_u32(f32_fma(f32_sqrt(v22), v22 * v22, -1.0f) * as_f32((uint32_t)sub_14522f5f0(&local_78, &local_88, v23, v22, 0)));
                return as_f32(v24);
            continue_143981155:
                v25 = (v15 - 1) & v15;
                v15 = v25;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v24 = 0;
            break;
        }
        v10 = v11 + 1;
    }
    return as_f32(v24);
}
