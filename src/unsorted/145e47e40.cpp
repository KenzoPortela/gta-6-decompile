#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e47e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140341340.h"
#include "unsorted/140440d80.h"
#include "unsorted/140901c60.h"
#include "unsorted/14092b500.h"
#include "unsorted/143626e20.h"
#include "unsorted/1443ecf20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f94120.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145155df0.h"
#include "unsorted/14522d010.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/1453d8230.h"

int32_t class_1465ff060::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e47e40_32 *v1;
    struct s_145e47e40_33 *v2;
    uint32_t v3, v4, v6;
    struct s_145e47e40_36 *v5;
    struct s_145e47e40_38 *v7;
    uint64_t v8, v9;
    uint128_t v10, v11, v12, v15, v18;
    struct s_145e47e40_41 *v13;
    struct s_144e2d5a0_0 *v14;
    float v16, v17, v19;
    uint8_t local_cc[4];
    uint8_t local_c8[92];

    v1 = (struct s_145e47e40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145e47e40_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
    L_b6:
        return v3;
    }
    v4 = v1->f0x9c_32;
    if ((*(uint8_t *)(sub_144e59150(v4) + 43) & 2) == 0) {
        return 0;
    }
    v5 = ((struct s_1400eedf0_33 *)(*(ptr_u *)(sub_144dd79f0(v4) + 4584)));
    if (v5 != NULL) {
        class_1461bf888__ctor_5((struct class_1461bf888 *)local_c8);
        if ((uint8_t)sub_145156580(v5->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v5->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) != 0) {
        return 0;
    }
    v6 = v2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e59150(v6) + 43) & 2) != 0) {
        return 0;
    }
    v7 = (struct s_145e47e40_38 *)sub_144e23bb0(v6);
    if (v7 != NULL && (v7->f0x10_8 & 1) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144fa1860(v6) + 3656) & 0x40) != 0) {
        return 0;
    }
    if ((v2->f0xe8_32 & 0x380000) != 0x180000) {
        if ((uint8_t)sub_143628850(v6) == 0) {
            return 0;
        }
    }
    v8 = sub_144f94120(v6);
    if (v8 != 0 && *(uint32_u *)v8 != 0xf6a70676) {
        return 0;
    }
    if ((uint8_t)sub_1453d8230(v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14522d010(v1) != 0) {
        return 0;
    }
    v9 = sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1616))), 1) == 0;
    sub_14092b500(local_c8, v2);
    v10 = *(uint128_t *)local_c8;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (*(float_u *)(g_14617d590 + (v9 << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        return 0;
    }
    v13 = (struct s_145e47e40_41 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = ((uint64_t)local_c8 & 0xffffffffffffff00) | 1;
    if (v13 == NULL) {
        return v3;
    }
    v14 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v13);
    if (!(as_f32((uint32_t)sub_144e2d5a0(v14, ((struct s_1400016d0_33 *)(v13->f0x8_64 & 0xfffffffffffffff0)), local_cc, 0, 0)) >= 0.101f)) {
        return v3;
    }
    v15 = sub_1409112e0(v1);
    v16 = as_f32((uint32_t)v15) - as_f32((uint32_t)sub_140440d80(v2));
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v18 = fmodf(v17 + v16, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    if (!(-3.1415927f >= v19)) {
        if (!(1.65f > as_f32((uint32_t)(insert128(v18, as_u32(v19), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto L_b6;
        v3 = 0;
    }
    return v3;
}
