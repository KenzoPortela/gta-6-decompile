#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449a79c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404f4210.h"
#include "unsorted/1417b5f00.h"
#include "unsorted/144eb14c0.h"

int32_t sub_1449a79c0(struct s_1449a79c0_0 *a1)
{
    struct s_1449a79c0_33 *v1;
    void *v2;
    uint64_t v3;
    float v4, v13;
    uint128_t v5, v9, v10, v11, v12, v20;
    uint32_t v6, v7, v8, v16, v17, v18, v19;
    bool v14;
    int32_t v15, v21, v22;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(ptr_u *)(sub_144eb3640(a1->f0x9c_32) + 0x3e88);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if (v1->f0x24_32 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)v1 + 48;
    v3 = 0;
    v4 = 3.4028235e38f;
    v5 = 0;
    v6 = 0xffffffff;
    do {
        v7 = v1->f0x28_32;
        v8 = v1->f0x20_32;
        VCALL(a1, 138)(a1, &local_b8, 0, 0);
        local_d8 = local_b8;
        sub_1417b5f60(v2 + (uint64_t)(v7 - ((uint32_t)(v3 + v7) < v8 ? 0 : v8) + (uint32_t)v3) * 3376, &local_a8, &local_d8);
        VCALL(a1, 138)(a1, &local_c8, 0);
        v9 = local_a8;
        v10 = v_fsub32x4(local_c8, v9);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = v4 > v13;
        if (v14) {
            v5 = v9;
        }
        v15 = v14 ? (uint32_t)v3 : v6;
        v16 = (uint32_t)v3 + 1;
        v3 = v16;
        v4 = f32_min_x86(v13, v4);
        v6 = v15;
    } while (v16 < v1->f0x24_32);
    if (v15 < 0) {
        v17 = 0xffffffff;
    } else {
        VCALL(a1, 138)(a1, &local_98, 0);
        v18 = v1->f0x20_32;
        v19 = v1->f0x28_32 + v15;
        v20 = v_fmul32x4((uint128_t)*(uint64_u *)(v2 + (uint64_t)(v19 - (v19 < v18 ? 0 : v18)) * 3376 + 96), v_fsub32x4(v5, local_98));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.0f) {
            v17 = v15;
        } else {
            v21 = v15 + 1;
            v22 = v1->f0x24_32 - 1;
            v17 = v21 >= v22 ? v22 : v21;
        }
    }
    return v17;
}
