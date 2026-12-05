#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437298b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400686d0.h"
#include "unsorted/14016a500.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140a88ac0.h"
#include "unsorted/143729820.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14575ed60.h"

int8_t class_1464f1bf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437298b0_32 *v1;
    struct s_144f02e30_0 *v2;
    struct s_1437298b0_33 *v3;
    struct s_1437298b0_34 *v4;
    uint32_t v5, v17;
    struct s_1437298b0_35 *v6;
    struct s_1437298b0_36 *v7;
    uint128_t v8, v9, v12, v13, v20, v21, v22, v23;
    float v10, v11, v14, v15, v18, v19;
    struct s_1437298b0_37 *v16;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1437298b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1437298b0_33 *)sub_144f02e30(v2, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1437298b0_34 *)sub_144f3a220(v3->f0xe80_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_1437298b0_35 *)sub_144dd7540(v5);
    if (v6 != NULL) {
        v7 = (struct s_1437298b0_36 *)v6->f0x898_64;
        if (((v6->f0x10_8 >> 5) & (v7 != NULL)) != 0) goto L_b10;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v5) + 848)), 157) == -1) {
        return 0;
    }
    v7 = (struct s_1437298b0_36 *)sub_140a88ac0(v5, 0);
    if (v7 == NULL) {
        return 0;
    }
L_b10:
    if ((uint32_t)sub_14575ed60(((struct s_14575ed60_0 *)(sub_144eb3780(v7->f0x9c_32) + 64)), 0, 1, v1, 1, 0, 0, 1) == 0) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v7->f0x9c_32))), &local_b8);
    v8 = local_b8;
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v7->f0x9c_32))), &local_b8);
    v12 = local_b8;
    v13 = v_fmul32x4(v12, v12);
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = (struct s_1437298b0_37 *)sub_144dd7540(v1->f0x9c_32);
    v17 = ~(int32_t)-(int32_t)(4.0f < as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14)));
    v18 = as_f32(v17 & (uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10))), 0, 32), u128(0x4170000041700000, 0x4170000041700000), u128(0x41f0000041f00000, 0x41f0000041f00000)));
    if (v16 != NULL) {
        if (v16->f0x8e8_64 != 0) {
            v19 = as_f32(v17 & 0x41200000);
        } else {
            v19 = v18;
        }
        if ((v16->f0x11_8 & 8) == 0) {
            v19 = v18;
        }
        v18 = v19;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v20 = v_fsub32x4(local_88, local_78);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = (uint128_t)as_u32(v18 * v18);
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}
