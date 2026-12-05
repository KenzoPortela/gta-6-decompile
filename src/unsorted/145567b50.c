#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145567b50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fbbe40.h"

int8_t sub_145567b50(struct s_145567b50_0 *a1, struct s_145567b50_1 *a2)
{
    uint64_t v1, v3, v6;
    struct s_145567b50_32 *v2;
    uint32_t v4, v5, v8, v9, v20;
    struct s_145567b50_33 *v7;
    void *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17;
    uint8_t v18;
    struct s_145567b50_34 *v19;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x38_64;
    v2 = (struct s_145567b50_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    if (v1 != v3) {
        return 1;
    }
    v4 = a1->f0xb4_32;
    if ((uint8_t)sub_144fbbe40(v4, a1->f0xcc_32) == 0) {
        return 1;
    }
    v5 = a2->f0x4_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
                v10 = (void *)v7->f0x0_64;
                if (v10 != NULL) {
                    local_58 = *(uint128_t *)(v10 + (uint32_t)v6 * v7->f0x8_32 + 112);
                    sub_144dc3790(&local_58, &local_78);
                    v11 = *(uint128_t *)((void *)a2 + 16);
                    v12 = v_fsub32x4(local_78, v11);
                    local_68 = *(uint128_t *)((void *)a1 + 112);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    sub_144dc3790(&local_68, &local_78);
                    v15 = v_fsub32x4(local_78, v11);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                        return 1;
                    }
                }
            }
        }
    }
    v18 = a1->f0x30_8;
    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
    v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    a2->f0x4_32 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    return 1;
}
