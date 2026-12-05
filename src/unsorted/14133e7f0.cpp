#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14133e7f0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/145752300.h"

void sub_14133e7f0(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    uint64_t v1, v3, v5, v9, v20;
    uint8_t v2, v4, v19;
    struct s_14133e7f0_35 *v6;
    uint32_t v7;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[28];

    v1 = a1->f0xf78_64;
    if (((uint8_t)v1 & 1) == 0) {
        a1->f0xf78_64 = (v1 & 0xfffffffffffffffd) + ((uint64_t)((uint32_t)v1 & 1) << 1);
        return;
    }
    a2->vt->vf59(a2, local_d8);
    if (a1->f0x844_32 == 0) {
        v2 = a1->f0x60_8;
        if (v2 < 2) {
            v3 = v2 == 0;
        } else {
            v3 = a1->f0x1060_32;
        }
        v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v3 + 4) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_58))->ctor_2(a2, v4, (uint32_t)v3);
        *(ptr_u *)local_58 = (void *)&g_14669b0e0;
        v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 0x3b30) + 8))));
        v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_58[8]));
        v7 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)&local_58[24] << 2) + 76);
        if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
            v8 = 0;
        } else {
            v9 = VCALL(v6, 30)(v6, v7);
            VCALL(v6, 33)(v6, (uint32_t)v9, local_78);
            v8 = *(uint128_t *)&local_78[16];
        }
        v10 = *(uint128_t *)&local_d8[16];
        v11 = *(uint128_t *)local_d8;
        v12 = *(uint128_t *)&local_d8[32];
        v13 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
        v14 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v15 = v_fsub32x4(v8, *(uint128_u *)&local_d8[48]);
        v16 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
        v17 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
        v18 = v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    } else {
        local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v19 = a1->f0x60_8;
        if (v19 < 2) {
            v20 = v19 == 0;
        } else {
            v20 = a1->f0x1060_32;
        }
        sub_145752300(((struct s_14133ea40_0 *)(((char *)((void *)a1)) + 1296)), &local_88, a2, v20, ((uint64_t)(&local_98)));
        v21 = *(uint128_t *)local_d8;
        v22 = *(uint128_t *)&local_d8[32];
        v23 = *(uint128_t *)&local_d8[16];
        v24 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
        v15 = v_fsub32x4(local_88, *(uint128_u *)&local_d8[48]);
        v16 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
        v17 = v_shuffle32x4(v24, v25, 2, 6, 3, 7);
        v18 = v_shuffle32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    }
    v26 = (uint32_t)v15;
    *(uint128_t *)(((char *)((void *)a1)) + 3504) = v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v1 = a1->f0xf78_64;
    a1->f0xf78_64 = (v1 & 0xfffffffffffffffd) + ((uint64_t)((uint32_t)v1 & 1) << 1);
    return;
}
