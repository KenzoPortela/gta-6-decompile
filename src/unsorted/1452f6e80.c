#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f6e80.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140118050.h"
#include "unsorted/1401f1940.h"
#include "unsorted/1404184a0.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/1452c8460.h"

uint64_t sub_1452f6e80(struct s_14053fe80_0 *a1, struct s_1452f6f00_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    void *v7;
    uint8_t local_38[12];
    uint128_t local_28;

    sub_1452f6f00(a1, a2);
    sub_14053fe80(a1, &local_28);
    v1 = movemask32x4(v_fcmp_oeq32x4(0, local_28));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        v3 = sub_14053fe80(a1, local_38);
        v4 = *(uint32_u *)local_38;
        v5 = *(uint32_u *)&local_38[4];
        v6 = *(uint32_u *)&local_38[8];
        v7 = (void *)a2 + 48;
        *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)v7)));
    } else {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    return v3;
}

uint64_t sub_1452f6f00(struct s_1452f6f00_0 *a1, struct s_1452f6f00_1 *a2)
{
    void *v1, *v8, *v27, *v28;
    uint64_t v2, v10;
    struct s_1452f6f00_33 *v3, *v24;
    int32_t v4, v7, v9, v26;
    uint8_t v5, v23;
    struct s_1452f6f00_34 *v6;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39;
    uint32_t v22;
    struct s_1452f6f00_35 *v25;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = (void *)a2 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v2 = sub_1452c8460(a1);
    if ((uint32_t)v2 == -1) {
        return v2;
    }
    v3 = (struct s_1452f6f00_33 *)a1->f0x10_64;
    v4 = v2;
    v5 = *(uint8_t *)(a1->f0x8_64 + 56);
    v6 = (struct s_1452f6f00_34 *)sub_144e25940(v3->f0x170_64, v3->f0x1a0_64);
    if (v5 != 1) {
        v7 = v6->f0x1d0_32;
        if ((int32_t)v2 >= v7) {
            v8 = (void *)v6 + 416;
            v9 = (uint32_t)v2 - v7;
        } else {
            v8 = (void *)(v6->f0x18_64 + 48);
            v9 = v4;
        }
        v10 = *(uint64_u *)v8 + ((int64_t)v9 << 6);
        v11 = *(uint128_t *)(v10 + 16);
        v12 = *(uint128_t *)v10;
        v13 = *(uint128_t *)(v10 + 32);
        v14 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
        v16 = *(uint32_u *)(v10 + 52);
        v17 = v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v18 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
        v20 = *(uint32_u *)(v10 + 48);
        v21 = *(uint32_u *)(v10 + 56);
        *(uint128_t *)a2 = v18;
        *(uint128_t *)((void *)a2 + 16) = v19;
        *(uint128_t *)v1 = v17;
        *(uint128_t *)((void *)a2 + 48) = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
    } else {
        sub_144ec0a70(v6, (uint32_t)v2, a2);
        v18 = *(uint128_t *)a2;
    }
    v22 = movemask32x4(v_fcmp_oeq32x4(v18, 0));
    v23 = ~(uint8_t)v22;
    if ((v23 & 7) != 0) {
        return ((uint64_t)v22 & 0xffffffffffffff00) | v23;
    }
    v24 = (struct s_1452f6f00_33 *)a1->f0x10_64;
    v25 = (struct s_1452f6f00_35 *)sub_144e25940(v24->f0x170_64, v24->f0x1a0_64);
    v26 = v25->f0x1d0_32;
    if ((int32_t)v2 >= v26) {
        v27 = (void *)v25 + 416;
        v4 = (uint32_t)v2 - v26;
    } else {
        v27 = (void *)(v25->f0x18_64 + 48);
    }
    v2 = *(uint64_u *)v27;
    v28 = (void *)(v2 + ((int64_t)v4 << 6));
    v29 = *(uint128_t *)(v28 + 16);
    v30 = *(uint128_t *)v28;
    v31 = *(uint128_t *)(v28 + 32);
    v32 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
    v33 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
    v34 = *(uint32_u *)(v28 + 52);
    v35 = v_shuffle32x4(v_shuffle32x4(v30, v31, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v36 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
    v37 = v_shuffle32x4(v32, v33, 2, 6, 3, 7);
    v38 = *(uint32_u *)(v28 + 48);
    v39 = *(uint32_u *)(v28 + 56);
    *(uint128_t *)a2 = v36;
    *(uint128_t *)((void *)a2 + 16) = v37;
    *(uint128_t *)v1 = v35;
    *(uint128_t *)((void *)a2 + 48) = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v38, v38, 0, 0, 0, 0)))));
    return v2;
}
