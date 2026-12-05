#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce3700.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140314900.h"
#include "unsorted/142efef20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1a60.h"

int8_t sub_143ce3700(struct s_143ce3700_0 *a1, struct s_143ce3700_1 *a2)
{
    uint64_t v1, v6, v16, v20;
    uint32_t v2, v4, v7, v15, v18, v19;
    struct s_144dd1a60_0 *v3;
    void *v5, *v14, *v17, *v21;
    uint128_t v8, v9, v10, v11;
    float v12;
    struct s_143ce3700_32 *v13;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return 1;
    }
    if ((a1->f0x8_32 & (a1->f0xc_32 ^ a2->f0x10_32)) != 0) {
        return 1;
    }
    v2 = *(uint32_u *)a1->f0x10_64;
    if (v2 != 0) {
        v3 = (struct s_144dd1a60_0 *)a2->f0x8_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_142efef20(v3, v2) == 0) {
                return 1;
            }
            v1 = a2->f0x0_64;
        }
    }
    v4 = *(uint32_u *)(v1 + 44);
    if (v4 == 0) {
        return 1;
    }
    v5 = *(ptr_u *)(v1 + 48);
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint128_t *)(v5 + v6);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) goto continue_b19;
        v9 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        if (!(a1->f0x30_f32 > v12)) goto continue_b19;
        v13 = (struct s_143ce3700_32 *)a1->f0x0_64;
        v14 = (void *)a2->f0x0_64;
        v15 = v13->f0x4_32;
        if (v15 != v13->f0x0_32) {
            v16 = v15;
            v17 = (void *)v13->f0x8_64;
        } else {
            v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
            v17 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3));
            v19 = v13->f0x4_32;
            if (v19 != 0) {
                memcpy(v17, v13->f0x8_64, ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3));
            }
            v20 = v13->f0x8_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            v13->f0x8_64 = (uint64_t)v17;
            v13->f0x0_32 = v18;
            v16 = v13->f0x4_32;
        }
        v13->f0x4_32 = v16 + 1;
        if (v17 != NULL) {
            v21 = v17 + (uint64_t)(uint32_t)v16 * 12;
            *(uint32_u *)v21 = 0;
            *(float_u *)(v21 + 8) = v12;
            *(uint32_u *)v21 = *(uint32_u *)v14;
            *(uint32_u *)(v21 + 4) = v7;
        }
    continue_b19:
        v6 = v6 + 32;
        v7 = v7 + 1;
    } while ((uint64_t)v4 << 5 != v6);
    return 1;
}
