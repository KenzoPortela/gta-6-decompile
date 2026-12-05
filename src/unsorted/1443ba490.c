#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443ba490.h"

int8_t sub_1443ba490(void *a1, struct s_1443ba490_1 *a2, uint64_t a3, uint128_t a4)
{
    int32_t v1;
    uint128_t v2, v9, v11, v13, v14, v15, v16, v17, v18, v19, v23, v24;
    uint32_t v3, v7;
    uint64_t v4, v5;
    void *v6, *v8, *v10, *v20;
    float v12, v21, v22;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x620_32;
    if (v1 < 2) {
        return 0;
    }
    v2 = *(uint128_t *)(a1 + 288);
    v3 = a2->f0x420_32;
    local_120 = (uint64_t)a1;
    v4 = 0;
    v5 = 4;
    do {
        v6 = (void *)a2 + (v4 << 3);
        v7 = *(uint32_u *)(v6 + 1064);
        if (((v7 & 0x100) | ((v3 & 0x110) ^ 0x10)) != 0) goto continue_b5;
        v8 = (void *)a2 + (v5 << 3);
        v9 = *(uint128_t *)v8;
        v10 = v6 + 1060;
        v11 = v_fsub32x4(*(uint128_t *)(v8 + 16), v9);
        v12 = (float)(int32_t)(uint32_t)*(uint8_t *)v10 * 0.024639944f;
        v13 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), insert128(a4, as_u32(v12), 0, 32), insert128(0xc0c90fdb, as_u32(-6.2831855f + v12), 0, 32));
        v14 = as_u128(cosf(v13)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = sinf(v13);
        v16 = v_shuffle32x4(v_shuffle32x4(v15, v14, 0, 4, 1, 5), v15, 0, 1, -1, 4);
        v17 = v_shuffle32x4(v_fmul32x4(v11, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) break;
        v19 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_108 = v9;
        local_f8 = v2;
        local_118 = v19;
        if ((uint8_t)sub_1443ba710(&local_f8, &local_108, &local_118) != 0) {
            v20 = (void *)local_120;
            *(uint128_t *)(v20 + 208) = v9;
            *(uint128_t *)(v20 + 224) = v19;
            v21 = (float)(int32_t)(uint32_t)*(uint8_t *)v10 * 0.024639944f;
            v22 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v21 <= 3.1415927f), 0, 32), insert128(__clobbered_xmm3, as_u32(v21), 0, 32), insert128(__clobbered_xmm3, as_u32(v21 + -6.2831855f), 0, 32))) + -1.5707964f;
            v23 = as_u128(cosf(v22)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v24 = sinf(v22);
            *(uint128_t *)(v20 + 240) = v_shuffle32x4(v_shuffle32x4(v24, v23, 0, 4, 1, 5), v24, 0, 1, -1, 4);
            return 1;
        }
        a4 = __clobbered_xmm3;
    continue_b5:
        v4 = v4 + 1;
        v3 = v7;
        v5 = v5 + 2;
    } while ((uint32_t)(v1 - 1) != v4);
    return 0;
}

int8_t sub_1443ba710(void *a1, void *a2, void *a3)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = *(float_u *)&g_149c3a92c;
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) > v1 * v1)) {
        v6 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(rsqrtps(v5), v2), *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f);
    }
    return 0;
}
