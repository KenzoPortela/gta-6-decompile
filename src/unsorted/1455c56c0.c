#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c56c0.h"
#include "unsorted/140006130.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140094f60.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1405d7b80.h"
#include "unsorted/1405d7bb0.h"
#include "unsorted/143ba2650.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/14517eba0.h"

void sub_1455c56c0(struct s_1455c56c0_0 *a1)
{
    struct s_1455c56c0_32 *v1;
    struct s_1455c56c0_33 *v2;
    struct s_1455c56c0_34 *v3;
    uint16_t v4, v5;
    struct s_1455c56c0_36 *v6;
    void *v7, *v8, *v10, *v31, *v52, *v53;
    struct s_1405d7b80_0 *v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v26, v27, v28, v29, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v57;
    int32_t v22, v30;
    uint64_t v23, v33;
    v256_t v24, v25, v34, v35, v54;
    int16_t v32;
    struct s_1455c56c0_37 *v55;
    struct class_14667b290 *v56;
    uint32_t local_170;
    uint8_t local_16c[20];
    uint128_t local_158;
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[12];

    v1 = (struct s_1455c56c0_32 *)a1->f0x860_64;
    if (v1->f0x10_32 == 0) {
        return;
    }
    v2 = (struct s_1455c56c0_33 *)a1->f0x928_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xc_8 != 4) {
        return;
    }
    if (v2->f0x128_8 != 1) {
        return;
    }
    if ((v2->f0x129_8 & 1) == 0) {
        return;
    }
    v3 = (struct s_1455c56c0_34 *)class_1462e6510__vf21((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1400746e0(v3, 0x2b3fa955, local_16c) == 0) {
        if ((uint8_t)sub_1400746e0(v3, 0xf242374f, local_16c) == 0) {
            return;
        }
    }
    local_170 = 0;
    if ((uint8_t)sub_1400746e0(v3, 0x34c53e77, &local_170) == 0) {
        return;
    }
    v4 = v2->f0x12c_16;
    v5 = v2->f0x130_16;
    v6 = *(ptr_u *)(v1->f0x8_64 + 32);
    v7 = (void *)v6->f0x70_64;
    v8 = (void *)v6->f0x78_64;
    *(ptr_u *)&local_16c[12] = v6;
    v9 = *(ptr_u *)(v7 + ((uint64_t)v4 << 3));
    *(uint64_u *)&local_16c[4] = *(uint64_u *)(v7 + ((uint64_t)v5 << 3));
    sub_1405d7b80(v9, local_b8);
    v10 = v8 + ((uint32_t)v4 << 6);
    v11 = *(uint128_t *)v10;
    v12 = *(uint128_t *)(v10 + 48);
    v13 = *(uint32_u *)local_b8;
    v14 = *(uint128_t *)(v10 + 16);
    v15 = *(uint32_u *)&local_b8[4];
    v16 = *(uint32_u *)&local_b8[8];
    v17 = *(uint128_t *)(v10 + 32);
    v18 = v_fmuladd32x4(v17, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12)));
    sub_1405d7bb0(v9, local_c8);
    v19 = *(uint32_u *)local_c8;
    v20 = *(uint32_u *)&local_c8[4];
    v21 = *(uint32_u *)&local_c8[8];
    v22 = local_170;
    if (v22 == -1) {
        v23 = v3->f0x0_64 + (uint64_t)v3->f0x1d8_32 * 48;
        v24 = *(v256_u *)v23;
        v25 = *(v256_u *)(v23 + 16);
        v26 = trunc128_256(v25);
        v27 = extract128_256(v25, 128);
        v28 = trunc128_256(v24);
        v29 = extract128_256(v24, 128);
    } else {
        v30 = v3->f0x1d8_32;
        v31 = (void *)v3->f0x0_64;
        v32 = *(uint16_u *)(v31 + (int64_t)v30 * 96 + ((int64_t)v22 << 1) + 48);
        if (v32 == -1) {
            sub_144da5ae0(v3, local_148, (uint32_t)v22);
            goto L_1455c590b;
        }
        v33 = (int64_t)v32 * 48 + ((uint64_t)v31 + (uint64_t)(uint32_t)v30 * 48);
        v34 = *(v256_u *)(v33 + 48);
        v35 = *(v256_u *)(v33 + 64);
        v26 = trunc128_256(v35);
        v27 = extract128_256(v35, 128);
        v28 = trunc128_256(v34);
        v29 = extract128_256(v34, 128);
    }
    *(v256_u *)&local_148[16] = concat256_128(v27, v26);
    *(v256_u *)local_148 = concat256_128(v29, v28);
L_1455c590b:
    v36 = v_fsub32x4(*(uint128_t *)((void *)v2 + 224), *(uint128_u *)((void *)v2 + 240));
    v37 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v12))), *(uint128_u *)&local_148[16], 4, 5, 2, 7), v18);
    v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41);
    v43 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & (uint32_t)v_fmul32x4(v40, v_fadd32x4(v42, v42));
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
    v50 = rcpps(v49);
    v51 = v_fadd32x4(v18, *(uint128_u *)((void *)v2 + 272));
    local_e8 = v18;
    local_d8 = v_fadd32x4(v51, v_select32x4(v_fcmp_olt32x4(v46, v49), v_fmul32x4(v_fmul32x4(v46, v37), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50)), v37));
    sub_143ba2650(&local_e8, &local_d8, local_148, &local_158);
    v52 = v8 + ((uint32_t)v5 << 6);
    v53 = v52 + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_148[32], *(uint128_u *)v53) & v_fcmp_oeq32x4(*(uint128_t *)&local_148[48], *(uint128_u *)(v52 + 48)) & (v_fcmp_oeq32x4(*(uint128_t *)&local_148[16], *(uint128_u *)(v52 + 16)) & v_fcmp_oeq32x4(*(uint128_t *)local_148, *(uint128_u *)v52))) & 7) != 0) {
        v54 = *(v256_u *)local_148;
        v55 = *(ptr_u *)&local_16c[12];
        v56 = *(ptr_u *)&local_16c[4];
        *(v256_u *)v53 = *(v256_u *)&local_148[32];
        *(v256_u *)v52 = v54;
        v55->f0x9c_8 = v55->f0x9c_8 | 4;
        local_f8 = local_158;
        v57 = v2->f0xd8_32;
        local_108 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        sub_14517f8a0(v56, &local_108, &local_f8);
        sub_1402b3bd0(v1, 0);
    }
    return;
}
