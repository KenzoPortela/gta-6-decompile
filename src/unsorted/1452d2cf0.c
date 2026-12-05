#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d2cf0.h"
#include "unsorted/1404d8000.h"

uint64_t sub_1452d2cf0(struct s_1452d2cf0_0 *a1, void *a2, void *a3)
{
    struct s_1452d2cf0_32 *v1;
    uint32_t v2, v4, v5, v10, v12, v15, v20;
    int32_t v3, v6, v7, v19, v21, v22;
    void *v8;
    float v9, v18;
    uint64_t v11, v13, v14, v17;
    uint128_t v16;

    v1 = (struct s_1452d2cf0_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = v2 - 1;
    v4 = ((uint64_t)((int64_t)v3 * -2004318071) >> 32) + v2 - 1;
    v5 = ((int32_t)v4 >> 5) + (v4 >> 31);
    v6 = v3 - v5 * 60;
    v7 = v6 > -1 ? (uint32_t)v6 : (uint32_t)(v2 + (uint64_t)(v5 * 0xffffffc4) + 59);
    v8 = (void *)v1 + (uint64_t)(uint32_t)v7 * 24;
    v9 = *(float_u *)(v8 + 16);
    v10 = *(uint32_u *)(v8 + 28);
    *(uint32_u *)a2 = v7;
    *(float_u *)a3 = v9;
    v11 = sub_1404d8f90(a1, 1);
    v12 = v7 > 0 ? v7 - 1 : 59;
    if (v12 == (uint32_t)v11) {
        v13 = 0;
        return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
    }
    v14 = v12;
    v15 = *(uint32_u *)&g_1492d8478;
    v16 = (uint128_t)as_u32(v9);
    do {
        v17 = (uint64_t)v1 + 8 + (int64_t)(int32_t)v14 * 24;
        if (v10 - *(uint32_u *)(v17 + 20) > v15) break;
        v18 = *(float_u *)(v17 + 8);
        if (v18 > as_f32((uint32_t)v16)) {
            *(float_u *)a3 = v18;
            *(uint32_u *)a2 = v14;
            v15 = *(uint32_u *)&g_1492d8478;
            v16 = (uint128_t)as_u32(v18);
        } else if (as_f32((uint32_t)v16) - *(float_u *)&g_1492d8490 > v18) {
            v13 = (uint32_t)(v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_1492d8494, insert128(v16, as_u32(as_f32((uint32_t)v16) - v9), 0, 32)) & v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_1492d84c8, v16));
            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
        }
        v19 = (uint32_t)v14 - 1;
        v20 = ((uint64_t)((int64_t)v19 * -2004318071) >> 32) + v14 - 1;
        v21 = v19 - (((int32_t)v20 >> 5) + (v20 >> 31)) * 60;
        v22 = v21 > -1 ? v21 : v21 + 60;
        v14 = (uint32_t)v22;
    } while ((uint32_t)v22 != (uint32_t)v11);
    v13 = 0;
    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
}
