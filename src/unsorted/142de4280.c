#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142de4280.h"
#include "unsorted/140001000.h"
#include "unsorted/140e28840.h"
#include "unsorted/144dc06e0.h"

uint64_t sub_142de4280(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3, v7;
    uint128_t v2, v13, v14, v15;
    float v4, v16;
    struct s_142de4280_32 *v5;
    uint32_t v6, v9, v10;
    struct s_142de4280_33 *v8;
    void *v11, *v12;
    uint128_t local_a8;
    uint128_t local_98;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = 0;
        v4 = 3.4028235e38f;
        v1 = 0;
        do {
            v5 = *(ptr_u *)(a2 + v3);
            if (v5 == NULL) goto continue_b13;
            v6 = v5->f0x10_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b13;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) goto continue_b13;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b13;
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10) goto continue_b13;
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) goto continue_b13;
            v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
            if (*(uint8_t *)(v12 + 48) != 4 || (v5->f0x18_8 & 1) != 0) goto continue_b13;
            local_a8 = *(uint128_t *)(v12 + 112);
            sub_144dc3790(&local_a8, &local_98);
            v13 = v_fsub32x4(local_98, v2);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            if (!(v16 > 25.0f)) {
                v1 = v4 > v16 ? (uint64_t)v12 : v1;
                v4 = f32_min_x86(v16, v4);
            }
        continue_b13:
            v3 = v3 + 8;
        } while ((uint64_t)a1 << 3 != v3);
    }
    return v1;
}
