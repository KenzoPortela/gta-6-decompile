#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14545bd70.h"
#include "unsorted/140008a30.h"
#include "unsorted/144e91b90.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/14545bee0.h"

int32_t sub_14545bd70(void *a1, struct s_14545bd70_1 *a2, float a3)
{
    uint64_t r15;
    float v1, v4;
    uint32_t v2, v10, v12, v13, v19;
    uint64_t v3, v5, v6, v7, v11;
    uint128_t v8, v9, v14, v15, v16, v17, v18;
    int32_t v20;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a2->f0x0_f32;
    v2 = (uint32_t)sub_144e91d50(v1 - a3);
    v3 = sub_144e91d50(v1 + a3);
    v4 = a2->f0x4_f32;
    v5 = sub_144e91d80(v4 - a3);
    v6 = sub_144e91d80(v4 + a3);
    v7 = (r15 & 0xffffffffffffff00) | 1;
    local_94 = v3;
    if (v2 > (uint32_t)v3) {
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((uint32_t)v5 > (uint32_t)v6) {
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = *(uint128_t *)a2;
    local_98 = v5;
    v9 = (uint128_t)as_u32(a3 * a3);
    v10 = (uint32_t)v5 * 60 + v2;
    v11 = v2;
    v12 = v5;
    v7 = 0;
    for (;;) {
        v13 = v10;
        do {
            sub_144ea7840((uint32_t)v11, v12, &local_8c, &local_90);
            v14 = local_8c;
            v15 = v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)local_90, 0, 4, -1, -1), v14, 0, 1, 5, 4);
            v16 = v_fsub32x4(v8, v_fmin_x86_32x4(v_fmax_x86_32x4(v8, v_fadd32x4(u128(0xc380000080000000, 0xc3800000c3800000), v15)), v_fadd32x4(u128(0x4380000000000000, 0x4380000043800000), v15)));
            v17 = v_fmul32x4(v16, v16);
            v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((uint8_t)sub_14545bee0(a1, v13) != 0) {
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
            }
            v19 = v12 + 1;
            v12 = v19;
            v13 = v13 + 60;
        } while ((uint32_t)v6 + 1 != v12);
        v20 = local_94;
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)((int32_t)v11 >= v20);
        if ((uint32_t)v11 != (uint32_t)v20) {
            v10 = v10 + 1;
            v11 = (uint32_t)(v11 + 1);
            v12 = local_98;
        } else {
            break;
        }
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
