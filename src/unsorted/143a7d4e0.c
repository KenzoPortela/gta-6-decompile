#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a7d4e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1450de4f0.h"

int8_t sub_143a7d4e0(struct s_143a7d4e0_0 *a1, struct s_143a7d4e0_1 *a2, void *a3)
{
    struct s_143a7d4e0_32 *v1;
    int32_t v2, v12;
    struct s_143a7d4e0_33 *v3;
    uint8_t v4;
    uint32_t v5, v7, v8, v10, v19;
    void *v6, *v13, *v20;
    uint128_t v9, v15, v16, v17, v18;
    float v11;
    uint64_t v14;
    uint8_t local_58[16];

    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x18_32 & 0x20000200) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)a3;
    v2 = v1->f0x4a4_32;
    if (v2 > 31) {
        return 1;
    }
    v3 = (struct s_143a7d4e0_33 *)a2->f0x98_64;
    v4 = a1->f0x24_8;
    v5 = a2->f0xc8_32;
    v6 = (void *)v1 + 420;
    v7 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v3->f0x10_64 + ((uint32_t)v4 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v3->f0x18_64 + ((uint64_t)v4 << 2));
    v8 = *(uint32_u *)(a2->f0xe0_64 + 24);
    sub_1450deea0(a2, v7, local_58);
    if (v2 == 0) {
        v9 = *(uint64_u *)local_58;
        v10 = *(uint32_u *)&local_58[8];
    } else {
        v11 = v1->f0x198_f32;
        v9 = *(uint128_t *)local_58;
        v10 = *(uint32_u *)&local_58[8];
        v12 = 0;
        do {
            v13 = v6 + (int64_t)v12 * 24;
            v14 = *(uint64_u *)(v13 + 4);
            v15 = *(uint32_u *)v13;
            v16 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4), v9);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                return 0;
            }
            v19 = v12 + 1;
            v12 = v19;
        } while (v2 != v12);
    }
    v1->f0x4a4_32 = v2 + 1;
    v20 = v6 + (int64_t)v2 * 24;
    *(uint64_u *)v20 = v9;
    *(uint32_u *)(v20 + 8) = v10;
    *(uint32_u *)(v20 + 12) = v5;
    *(uint32_u *)(v20 + 16) = v7;
    *(uint32_u *)(v20 + 20) = v8;
    return 0;
}
