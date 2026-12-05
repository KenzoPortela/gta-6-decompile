#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e6620.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14101db10.h"

void sub_1454e6620(struct s_1454e6620_0 *a1, void *a2, float a3)
{
    uint32_t v1, v6, v8, v11, v12, v15, v16, v17, v18, v21, v22;
    float v2, v7, v20;
    uint64_t v3, v5, v19, v23;
    void *v4, *v9, *v13;
    uint128_t v10, v14;
    uint32_t local_94;
    uint8_t local_90[17];

    v1 = *(uint32_u *)*(uint64_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = 1.0f - as_f32((uint32_t)as_u128(expf(a3 * -2.0f)));
    v3 = 0;
    do {
        v4 = *(ptr_u *)a2;
        v5 = v3 << 1;
        v6 = *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v5 << 2) + 4);
        local_94 = v6;
        v7 = *(float_u *)(v4 + ((uint64_t)(uint32_t)(v5 + 2) << 2));
        v8 = a1->f0x10_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x18_64;
            v10 = (uint8_t)v6 & 0x7f;
            v11 = v6 >> 7;
            for (;;) {
                v12 = v11 & (v8 - 1);
                v13 = v9 + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v6) goto continue_1454e677b;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) goto break_b13;
                        v19 = (uint64_t)v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20;
                        v20 = *(float_u *)v19;
                        *(uint32_u *)v19 = v_select32x4(insert128(0x38d1b717, (uint32_t)-(int32_t)(0.0001f < v20 - v7), 0, 32), (uint128_t)as_u32(f32_fma(v2, v7 - v20, v20)), (uint128_t)as_u32(v7));
                        goto continue_b9;
                    continue_1454e677b:
                        v21 = (v16 - 1) & v16;
                        v16 = v21;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    break_b13:
        sub_14101db10((void *)a1 + 16, local_90, &local_94);
        if (*(uint8_t *)&local_90[16] == 1) {
            v22 = *(uint32_u *)&local_90[12];
            v23 = (uint64_t)(v22 >> 4) * 144 + *(uint64_u *)local_90 + ((uint64_t)(v22 & 0xf) << 3);
            *(uint32_u *)(v23 + 16) = v6;
            *(float_u *)(v23 + 20) = v7;
        }
    continue_b9:
        v3 = v3 + 1;
    } while (v3 != v1);
    return;
}
