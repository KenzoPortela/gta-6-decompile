#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aca010.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140194250.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/14170ee30.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"

void sub_141aca010(struct class_146698410 *a1, void *a2, struct class_1466998a0 *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v6, v8, v26;
    uint8_t v4;
    uint64_t v5, v15, v33;
    struct s_141aca010_36 *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29,
        v30, v31, v32, v34, v35, v36, v37, v38;
    struct s_141aca010_32 *v25;
    uint8_t local_110[20];
    uint8_t local_f8[64];
    uint8_t local_b8[20];

    v1 = a1->f0x10c_32;
    if (((v1 == a4) | (v1 == 2)) == 0) {
        v2 = a4 & 1;
        v3 = *(uint32_u *)(g_14615eac0 + ((uint64_t)(v2 == 0) << 2));
        v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + ((uint64_t)v2 ^ 3) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_b8))->ctor_2(a3, v4, v2 ^ 1);
        *(ptr_u *)local_b8 = (void *)&g_14669b000;
        v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_b8[8] + 0x3b30) + 8))));
        v6 = *(uint32_u *)(v5 + ((int64_t)(int32_t)VCALL(local_b8, 1)(local_b8)   << 2) + 108);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_b8[8])), v6, ((struct s_14031f560_33 *)(local_110)), 0);
        v7 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_110));
        v8 = *(uint32_u *)&local_110[16];
        sub_14536b740(v7, *(uint64_u *)&local_110[8], ((struct s_14029a420_1 *)(local_f8)));
        v9 = *(uint128_t *)local_f8;
        v10 = *(uint128_t *)&local_f8[16];
        v11 = *(uint128_t *)&local_f8[32];
        v12 = *(uint128_t *)&local_f8[48];
        if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
            v13 = u128(0x3f80000000000000, 0x0);
            v14 = 0;
        } else {
            v15 = VCALL(v7, 30)(v7, v8);
            VCALL(v7, 33)(v7, (uint32_t)v15, local_f8);
            v13 = *(uint128_t *)local_f8;
            v14 = *(uint128_t *)&local_f8[16];
        }
        v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v17 = v_fmuladd32x4(0, v11, v_fmuladd32x4(0, v10, v_fmuladd32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), v9, v12)));
        v18 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
        v19 = v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
        v20 = v_fadd32x4(v19, v19);
        v21 = v_fadd32x4(v14, v17);
        v22 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
        v23 = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v16));
    } else {
        sub_141aca360(a1->f0x100_64, v1, ((struct s_14001b020_1 *)(local_110)), a3, a4);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_110)), *(uint32_u *)&local_110[8], ((struct s_14031f560_33 *)(local_b8)), 0);
        v24 = *(uint128_t *)(((char *)((void *)a1)) + 224);
        v25 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_b8));
        v26 = *(uint32_u *)&local_b8[16];
        sub_14536b740(v25, *(uint64_u *)&local_b8[8], ((struct s_14029a420_1 *)(local_f8)));
        v27 = *(uint128_t *)local_f8;
        v28 = *(uint128_t *)&local_f8[16];
        v29 = *(uint128_t *)&local_f8[32];
        v30 = *(uint128_t *)&local_f8[48];
        if (v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v25->f0x8_64)))) {
            v31 = u128(0x3f80000000000000, 0x0);
            v32 = 0;
        } else {
            v33 = VCALL(v25, 30)(v25, v26);
            VCALL(v25, 33)(v25, (uint32_t)v33, local_f8);
            v31 = *(uint128_t *)local_f8;
            v32 = *(uint128_t *)&local_f8[16];
        }
        v34 = (uint32_t)v24;
        v35 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v29, v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v28, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v27, v30)));
        v36 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
        v37 = v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7));
        v38 = v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
        v20 = v_fadd32x4(v38, v38);
        v21 = v_fadd32x4(v32, v35);
        v22 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
        v23 = v_fmuladd32x4(v37, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v36));
    }
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v20, v22, v21), v23);
    return;
}

void sub_141aca360(uint64_t a1, uint32_t a2, struct s_141aca360_2 *a3, struct class_1466998a0 *a4, uint32_t a5)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_40[16];

    v1 = a5;
    if (((a2 == v1) | (a2 == 2)) == 0) {
        v2 = v1 & 1;
        v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a4->f0x3b30_64 + 8)))) + ((uint64_t)v2 ^ 3) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_40))->ctor_2(a4, v3, v2 ^ 1);
        *(ptr_u *)local_40 = (void *)&g_14669b000;
        v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_40[8] + 0x3b30) + 8))));
        v5 = *(uint32_u *)(v4 + ((int64_t)(int32_t)VCALL(local_40, 1)(local_40)   << 2) + 108);
        a3->f0x0_64 = *(uint64_u *)&local_40[8];
        a3->f0x8_32 = v5;
        return;
    }
    a4->vt->vf7(a4, a3, a1, a4); return;
}
