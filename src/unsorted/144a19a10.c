#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a19a10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144dc06e0.h"

float sub_144a19a10(struct s_144a19a10_0 *a1)
{
    void *v1, *v2, *v9, *v18;
    uint32_t v3, v4, v5, v11, v12, v16, v22;
    uint64_t v6, v7, v10, v13;
    uint128_t v8, v19, v20, v21;
    struct s_144a19a10_32 *v14;
    uint16_t v15;
    uint8_t v17;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return 3.4028235e38f;
    }
    local_38 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_38, &local_48);
    v2 = (void *)a1->f0x5c8_64;
    v3 = a1->f0x5c0_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 == v6) {
        return 3.4028235e38f;
    }
    v8 = local_48;
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = v7 + 16;
    v11 = 0x7f7fffff;
    for (;;) {
        v12 = *(uint32_u *)(v2 + v10);
        v13 = (uint64_t)v12 & 0xffff;
        if (v13 != 0xffff && (uint32_t)v13 <= 4799) {
            v14 = *(ptr_u *)(v9 + (v13 << 3) + 3120);
            if (v14 != NULL) {
                v15 = v14->f0x8_16;
                v16 = v12 >> 16;
                v17 = v14->f0x48_16 != 0;
                if (v16 < v15 && ((v15 != 0) | v17) != 0) {
                    v18 = (void *)v14->f0x0_64;
                    if (v18 != NULL) {
                        v19 = v_fsub32x4(*(uint128_u *)(v18 + (uint64_t)v16 * 52), v8);
                        v20 = v_fmul32x4(v19, v19);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v11 = as_u32(f32_min_x86(as_f32((uint32_t)v21), as_f32(v11)));
                    }
                }
            }
        }
        if (v4 == v3) {
            v22 = v3;
            goto continue_b25;
        }
        v22 = v4 + 1;
        for (;;) {
            if (v22 >= v3) {
                if (v22 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) goto continue_b25;
            v22 = v22 + 1;
        }
        v22 = v3;
    continue_b25:
        v10 = (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 16;
        if (v10 == v6 + 16) {
            return as_f32(v11);
        }
        v4 = v22;
    }
}
