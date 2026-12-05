#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a9180.h"
#include "unsorted/144dc06e0.h"

uint64_t sub_1453a9180(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v5, v6, v8;
    void *v2;
    int32_t v3;
    uint128_t v4, v9, v10, v11, v12;
    float v7;
    bool v13;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3;
    v2 = a2 + ((v1 << 9) + (v1 << 3));
    v3 = *(uint32_u *)(v2 + 512);
    if (v3 != 0) {
        v4 = *(uint128_t *)(a1 + 112);
        v5 = 0;
        v6 = 0;
        v7 = -1.0f;
        for (;;) {
            v8 = *(uint64_u *)(v2 + v5);
            local_a8 = v4;
            sub_144dc3790(&local_a8, &local_88);
            local_b8 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_b8, &local_98);
            v9 = v_fsub32x4(local_88, local_98);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = ((v7 > as_f32((uint32_t)v12)) | (v6 == 0)) != 0;
            if (v13) {
                v7 = as_f32((uint32_t)v12);
            }
            v6 = v13 ? v8 : v6;
            v5 = v5 + 8;
            if ((uint64_t)((int64_t)v3 << 3) == v5) {
                return v6;
            }
        }
    }
    return 0;
}
