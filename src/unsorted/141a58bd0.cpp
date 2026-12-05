#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a58bd0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140034db0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/141a58f10.h"
#include "unsorted/141c03ab0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/145647140.h"

uint64_t sub_141a58bd0(struct class_146697800 *a1)
{
    float v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v11, *v12;
    uint8_t v4, v6, v9;
    uint32_t v5, v8, v10, v13;
    uint64_t v7, v28, v29;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint8_t local_3c78[12];
    uint128_t local_3c68;
    uint8_t local_3c58[12];
    uint128_t local_3c48;
    uint8_t local_3c38[48];
    uint8_t local_3bf8[64];
    uint64_t local_3bb8;
    uint8_t local_3ba8[15144];

    __chkstk();
    v1 = a1->f0x104c_f32;
    if (v1 != 0.0f) {
        return 0x3c68;
    }
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    v4 = a1->f0x60_8;
    if (v4 < 2) {
        v5 = v4 == 0;
    } else {
        v5 = a1->f0x1060_32;
    }
    v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + (int32_t)(5 - v5) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c38))->ctor_2(&local_3bb8, v6, 1 - v5);
    *(ptr_u *)local_3c38 = (void *)&g_14669b0e0;
    v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c38[8] + 0x3b30) + 8))));
    v8 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)&local_3c38[24] << 2) + 76);
    *(uint64_u *)local_3c78 = *(uint64_u *)&local_3c38[8];
    *(uint32_u *)&local_3c78[8] = v8;
    sub_141a58f10(((struct s_141571630_0 *)(local_3c78)), &local_3c48);
    if ((v_fcmp_uge32x4(local_3c48, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v9 = a1->f0x60_8;
        if (v9 < 2) {
            v10 = v9 == 0;
        } else {
            v10 = a1->f0x1060_32;
        }
        v11 = ((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v10) * 560;
        v12 = ((char *)(v11)) + 560;
        v13 = *(uint32_u *)v12;
        if (v13 <= 7) {
            *(uint32_u *)v12 = v13 + 1;
            sub_141571840(((struct s_141571630_0 *)(local_3c78)), local_3c58);
            v14 = *(uint32_u *)local_3c58;
            v15 = *(uint32_u *)&local_3c58[4];
            v16 = *(uint32_u *)&local_3c58[8];
            VCALL(&local_3bb8, 17)(&local_3bb8, local_3c38);
            v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_3c38[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_3c38[16], v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_3c38)));
            sub_141c044a0(((struct s_141571630_0 *)(local_3c78)), &local_3c68);
            v18 = local_3c68;
            VCALL(&local_3bb8, 17)(&local_3bb8, local_3c38);
            v19 = *(uint128_t *)&local_3c38[16];
            v20 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v19, v_shuffle32x4(v19, *(uint128_u *)&local_3c38[32], 3, 0, 7, 4), 3, 3, 6, 4)), v18);
            VCALL(&local_3bb8, 17)(&local_3bb8, local_3bf8);
            v21 = *(uint128_t *)&local_3bf8[48];
            v22 = (uint32_t)v20;
            v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v24 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), *(uint128_u *)&local_3bf8[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), *(uint128_u *)&local_3bf8[16], v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_3bf8, v21)));
            v25 = v_shuffle32x4(v24, v21, 0, 1, 2, 7);
            v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23), v25));
            v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            v28 = (uint64_t)v11 + 176 + (uint64_t)v13 * 48;
            *(uint128_t *)v28 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21), 0, 1, 2, 7);
            *(uint128_t *)(v28 + 16) = v17;
            *(uint128_t *)(v28 + 32) = 0;
        }
        a1->f0xf78_64 = a1->f0xf78_64 | 0x180;
    }
    local_3bb8 = (uint64_t)&g_146696f80;
    v29 = sub_144e2aa90(local_3ba8);
    return v29;
}
