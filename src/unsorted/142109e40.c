#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142109e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140080b90.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/142b808e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/14526f780.h"
#include "unsorted/145311de0.h"
#include "unsorted/145451d80.h"

int8_t sub_142109e40(struct class_14665a4f0 *a1)
{
    uint32_t v1, v7, v8;
    struct s_142109e40_33 *v2;
    struct s_142109e40_34 *v3;
    void *v4;
    struct s_142109e40_35 *v5;
    struct s_142109e40_36 *v6;
    struct s_142109e40_37 *v9;
    uint8_t v10;
    uint128_t v11, v12, v14, v15;
    float v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0xa14_32 != 2) {
        return 0;
    }
    if (*(float_u *)&g_14a9507f0 > a1->f0xd8_f32) {
        return 0;
    }
    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = (struct s_142109e40_33 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = (struct s_142109e40_34 *)a1->f0x10_64;
    if (((v3->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    v4 = (void *)sub_14526f780(v3->f0x9c_32);
    v5 = (struct s_142109e40_35 *)sub_145451d80(v4);
    if (v5 != NULL && (v5->f0x3b_8 & 1) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(v4 + 24) & 2) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(v4 + 5587) & 4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(v3) != 0) {
        return 0;
    }
    v6 = (struct s_142109e40_36 *)sub_144ef6110(v3->f0x9c_32);
    if (v6 != NULL) {
        if (sub_144f81f90(v6->f0x128_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_142b84070(v3) == 0) {
        return 0;
    }
    v7 = (uint32_t)sub_140082c90(v3, 26, v2);
    if (v7 == 0 || v7 >= *(uint32_u *)&g_14a9507e0) {
        v8 = (uint32_t)sub_140082c90(v3, 2, v2);
        if (v8 == 0 || v8 >= *(uint32_u *)&g_14a9507e4) {
            v9 = (struct s_142109e40_37 *)sub_144dd7510(v3->f0x9c_32);
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = v9->f0xfa_8 != 4;
            }
            local_48 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_58, &local_38);
            v11 = v_fsub32x4(local_38, local_28);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = *(float_u *)(g_14a9507e8 + ((uint64_t)v10 << 2));
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v15 = (uint128_t)as_u32(v13 * v13);
            return (v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}
