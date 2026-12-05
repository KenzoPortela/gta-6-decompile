#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a91e90.h"
#include "unsorted/140004b40.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141db4810.h"
#include "unsorted/142571370.h"
#include "unsorted/144d9dab0.h"

int32_t sub_143a91e90(uint32_t a1, void *a2, void *a3, void *a4)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_143a91e90_32 *v4;

    sub_140004b40(&g_149237d50);
    v1 = *(uint32_u *)&g_149237cc0;
    if (v1 == 0) {
        v2 = 3;
        sub_144d9dab0(&g_149237d50);
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(g_149237ca0 + v3);
        if (*(uint32_u *)v4->f0x0_64 == a1) break;
        v3 = v3 + 8;
        if ((uint64_t)((int64_t)v1 << 3) == v3) {
            v2 = 3;
            sub_144d9dab0(&g_149237d50);
            return v2;
        }
    }
    v2 = (uint32_t)sub_143a91f20(v4->f0x8_64, a2, a3, a4);
    sub_144d9dab0(&g_149237d50);
    return v2;
}

int32_t sub_143a91f20(struct s_143a91f20_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    int32_t v2;
    uint128_t v3, v6, v8;
    uint64_t v4;
    void *v5;
    float v7, v9;
    uint128_t local_58;

    sub_140004b40(&g_149237d50);
    sub_142571d90(a1, &local_58, a2, a4);
    *(uint128_t *)a3 = local_58;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        v1 = 2;
        sub_144d9dab0(&g_149237d50);
        return v1;
    }
    v2 = a1->f0x1d0_32;
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(&g_149237d50);
        return v1;
    }
    v3 = *(uint128_t *)a2;
    v4 = 0;
    for (;;) {
        v5 = (void *)a1 + v4;
        v6 = v_fsub32x4(v3, *(uint128_u *)(v5 + 80));
        v7 = f32_max_x86(*(float_u *)(v5 + 96), 0.5f);
        v8 = v_fmul32x4(v6, v6);
        if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) && (v9 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)), v7 + 1.0f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9))) break;
        v4 = v4 + 48;
        if ((uint64_t)(((int64_t)v2 << 4) + ((int64_t)v2 << 5)) == v4) {
            v1 = 0;
            sub_144d9dab0(&g_149237d50);
            return v1;
        }
    }
    v1 = 1;
    sub_144d9dab0(&g_149237d50);
    return v1;
}
