#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430f3fe0.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/1405722a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"

int32_t sub_1430f3fe0(struct s_1430f3fe0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v13;
    float v2, v20;
    uint128_t v3, v6, v7, v9, v10, v11, v16, v17, v18, v19, v21, v22, v23;
    void *v4;
    uint64_t v5, v8, v14, v15;
    int32_t v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14a951d4c;
    if (v1 != 0) {
        v2 = a1->f0x10_f32;
        v3 = *(uint128_t *)a1;
        v4 = *(ptr_u *)&g_14a951d50;
        if (a1->f0x14_8 == 0) {
            v5 = 0;
            do {
                v6 = v_fsub32x4(*(uint128_t *)(v4 + v5 + 16), v3);
                v7 = v_fmul32x4(v6, v6);
                if (v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                    return 0;
                }
                v5 = v5 + 32;
            } while ((uint64_t)v1 << 5 != v5);
        } else {
            v8 = 0;
            do {
                v9 = v_fsub32x4(*(uint128_t *)(v4 + v8 + 16), v3);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if (v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                    return 0;
                }
                v8 = v8 + 32;
            } while ((uint64_t)v1 << 5 != v8);
        }
    }
    v12 = *(uint32_u *)&g_14a4ac194;
    v13 = (rdi & 0xffffffffffffff00) | 1;
    if (v12 < 1) {
        return v13;
    }
    v14 = 0;
    do {
        v15 = sub_144dd0bd0(*(uint32_u *)(g_14a4ac198 + (v14 << 2)));
        if (v15 == 0) goto continue_b16;
        v16 = *(uint128_t *)(v15 + 112);
        if (a1->f0x14_8 != 1) {
            local_68 = v16;
            sub_144dc3790(&local_68, &local_88);
            v17 = v_fsub32x4(local_88, *(uint128_u *)a1);
            v18 = v_fmul32x4(v17, v17);
            v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        } else {
            local_78 = v16;
            sub_144dc3790(&local_78, &local_88);
            v21 = v_fsub32x4(local_88, *(uint128_u *)a1);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        }
        if (a1->f0x10_f32 > v20) {
            return 0;
        }
    continue_b16:
        v14 = v14 + 1;
    } while ((uint64_t)v12 != v14);
    return v13;
}
