#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f237c0.h"
#include "unsorted/140001000.h"
#include "unsorted/141694e30.h"
#include "unsorted/142f21da0.h"
#include "unsorted/144dc06e0.h"

void *sub_142f237c0(struct s_142f237c0_0 *a1, void *a2, float a3)
{
    int32_t v1, v17, v18;
    uint128_t v2, v13, v14, v15, v16;
    struct s_142f237c0_32 *v3;
    float v4;
    uint64_t v5, v7;
    uint32_t v6, v9, v10;
    struct s_142f237c0_33 *v8;
    void *v11, *v12;
    uint32_t local_e4;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0xa24_32;
    if (v1 < 1) {
        local_e0 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        local_e4 = 0xffffffff;
        local_e0 = 0;
        v3 = (void *)a1 + 2600;
        v4 = 3.4028235e38f;
        v5 = v1;
        do {
            v6 = v3->f0x40_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b16;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) goto continue_b16;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) goto continue_b16;
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) goto continue_b16;
            if ((v3->f0x70_8 & 1) == 0) goto continue_b16;
            v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
            local_d8 = *(uint128_t *)(v12 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v13 = v_fsub32x4(local_c8, v2);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((!(a3 >= 0.0f) || !(as_f32((uint32_t)v16) > a3 * a3)) && (*(uint8_t *)(v12 + 177) & 4) == 0) {
                v17 = (uint32_t)sub_142f22250(v6);
                v18 = local_e4;
                if (v17 > v18 || (v17 == v18 && v4 > as_f32((uint32_t)v16))) {
                    local_e4 = v17;
                    local_e0 = (uint64_t)v3;
                    v4 = as_f32((uint32_t)v16);
                }
            }
        continue_b16:
            v3 = (void *)v3 + 120;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return (void *)local_e0;
}
