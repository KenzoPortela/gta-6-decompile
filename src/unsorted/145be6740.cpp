#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145be6740.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/141af5b20.h"
#include "unsorted/141c03ab0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1459943f0.h"

void sub_145be6740(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    struct s_145be6740_32 *v1;
    uint8_t v2, v8, v33;
    uint32_t v3, v5, v10, v34;
    struct s_145994e30_0 *v4, *v32;
    uint64_t v6, v9;
    void *v7;
    uint128_t v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v35;
    struct s_145be6740_36 *v15;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[12];
    uint8_t local_d8[48];
    uint8_t local_98[28];

    v1 = (struct s_145be6740_32 *)a1->f0x20_64;
    v2 = a1->f0x60_8;
    if (v2 < 2) {
        v3 = v2 == 0;
    } else {
        v3 = a1->f0x1060_32;
    }
    v4 = (struct s_145994e30_0 *)a1->f0xf40_64;
    v5 = 1 - v3;
    v6 = sub_141570710(a1->f0x1050_32, a1->f0x1088_32);
    v7 = ((char *)((void *)v1)) + 24;
    sub_145be6ac0(v4, ((struct s_145be6ac0_1 *)(v7)), (uint8_t)v6);
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v3) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(a2, v8, v5);
    *(ptr_u *)local_98 = (void *)&g_14669b0e0;
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_98[8] + 0x3b30) + 8))));
    v10 = *(uint32_u *)(v9 + ((int64_t)*(int32_u *)&local_98[24] << 2) + 76);
    *(uint64_u *)local_e8 = *(uint64_u *)&local_98[8];
    *(uint32_u *)&local_e8[8] = v10;
    sub_141c04160(local_168, ((struct s_141571630_0 *)(local_e8)));
    sub_141571840(((struct s_141571630_0 *)(local_e8)), local_f8);
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 3120);
    a2->vt->vf17(a2, local_d8);
    v12 = *(uint128_t *)local_d8;
    v13 = *(uint128_t *)&local_d8[16];
    v14 = *(uint128_t *)&local_d8[32];
    if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1 && (a1->f0xf7a_8 & 2) != 0) {
        v15 = (struct s_145be6740_36 *)(a1->f0xf40_64 + 416);
    } else {
        v15 = ((struct s_140006c10_32 *)(((char *)((void *)a1)) + 2944));
    }
    v16 = *(uint128_t *)v15;
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v18, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v17, u128(0x3f800000, 0x0)));
    v20 = v_fadd32x4(v19, v19);
    v21 = v15->f0xc_32;
    v22 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v23 = v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17)));
    v24 = v_shuffle32x4(v12, v14, 0, 4, 1, 5);
    v25 = (uint32_t)v11;
    a2->vt->vf17(a2, local_d8);
    v26 = *(uint128_t *)&local_d8[16];
    v27 = *(uint128_t *)local_d8;
    v28 = *(uint128_t *)&local_d8[32];
    v29 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
    v31 = (uint32_t)v23;
    sub_141b09c80(((struct s_14036ec40_0 *)(a1)), local_138, ((struct class_146696f80 *)(a2)));
    v32 = (struct s_145994e30_0 *)a1->f0xf40_64;
    v33 = a1->f0xf78_8;
    if ((uint8_t)sub_141570710(a1->f0x1050_32, a1->f0x1088_32) != 0) {
        v34 = a1->f0x1038_32;
    } else {
        v34 = 0;
    }
    local_108 = v_shuffle32x4((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0);
    local_118 = 0;
    v35 = a1->f0x40_32;
    local_148 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v30, 0, 4, 1, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    local_158 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v24, v22, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v24, v22, 0, 4, 1, 5), v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    local_128 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    sub_1459949e0(v32, ((struct s_145994e30_1 *)(v7)), a2, &local_158, ((uint64_t)(&local_148)), ((uint64_t)(local_138)), ((uint64_t)(local_168)), ((uint64_t)(local_f8)), ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), v5, v33 & 1);
    return;
}

void sub_145be6ac0(struct s_145be6ac0_0 *a1, struct s_145be6ac0_1 *a2, uint8_t a3)
{
    a1->f0xc8_32 = (a1->f0xc8_32 & 0xfffffffd) + ((uint64_t)a3 << 1);
    a1->f0x50_32 = 0xbf800000;
    a1->f0x88_64 = 0x41000000bf800000;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    a1->f0xbc_64 = a2->f0x8_64;
    a1->f0xc4_32 = 0;
    a1->f0xa0_64 = a2->f0x2c_64;
    return;
}
