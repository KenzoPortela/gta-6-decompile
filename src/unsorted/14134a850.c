#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14134a850.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140118050.h"
#include "unsorted/1401ce240.h"
#include "unsorted/140f03010.h"
#include "unsorted/1454d37b0.h"

void sub_14134a850(struct s_14134a850_0 *a1, struct s_140f03010_1 *a2)
{
    uint32_t v1, v5, v9, v13;
    void *v2, *v6, *v10, *v12, *v14, *v15;
    uint64_t v3, v7, v11, v18, v19, v20;
    struct s_14134a850_32 *v4;
    struct s_14134aa30_0 *v8;
    struct s_14134a850_33 *v16;
    struct s_14134a850_34 *v17;
    uint128_t v21, v22, v23;

    v1 = a1->f0x104_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x108_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v4, 0)(v4)   != 0) {
                sub_140f03010(v4, a2);
            } else {
                sub_1454d37b0(v4, a2);
            }
        continue_b5:
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = a1->f0x114_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x118_64;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v6 + v7);
            if (v8 != NULL) {
                sub_14134aa30(v8, a2);
            }
            v7 = v7 + 8;
            if ((uint64_t)v5 << 3 == v7) break;
        }
    }
    v9 = a1->f0x22c_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x230_64;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + v11);
            if (v12 != NULL) {
                VCALL(v12, 7)(v12);
            }
            v11 = v11 + 8;
        } while ((uint64_t)v9 << 3 != v11);
    }
    v13 = a1->f0x104_32;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)a1->f0x108_64;
    v15 = v14;
    do {
        v16 = *(ptr_u *)v15;
        if (v16 == NULL) goto continue_b16;
        v17 = (struct s_14134a850_34 *)v16->f0x90_64;
        if (v17 == NULL) goto continue_b16;
        if (v17->f0x14_32 == 0) goto continue_b16;
        v18 = 0;
        v19 = 0;
        for (;;) {
            v18 = v18 + 1;
            v20 = v17->f0x18_64 + v19;
            v21 = *(uint32_u *)v20;
            v22 = *(uint32_u *)(v20 + 4);
            v23 = *(uint32_u *)(v20 + 8);
            *(uint128_t *)v20 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 32), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 48))));
            if (v18 >= v17->f0x14_32) break;
            v19 = v19 + 16;
        }
    continue_b16:
        v15 = v15 + 8;
    } while ((uint64_t)v15 != (uint64_t)v14 + ((uint64_t)v13 << 3));
    return;
}

void sub_14134a9c0(struct s_14134a9c0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint128_t v5, v6, v7;

    v1 = (uint32_t)VCALL(a1, 2)(a1);
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = a1->f0x30_64 + v2;
            v4 = (void *)(v3 + 48);
            v5 = *(uint32_u *)v4;
            v6 = *(uint32_u *)(v3 + 52);
            v7 = *(uint32_u *)(v3 + 56);
            *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
            v2 = v2 + 64;
        } while ((uint64_t)(uint32_t)v1 << 6 != v2);
    }
    return;
}

void sub_14134aa30(struct s_14134aa30_0 *a1, struct s_14134aa30_1 *a2)
{
    int32_t v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v36, v37, v38, v39, v41, v42, v43, v46, v47,
        v48;
    void *v3, *v5, *v45;
    uint64_t v30, v31, v35, v40, v44;

    v1 = a1->f0x20_32;
    if (v1 >= 1) {
        v2 = *(uint128_t *)a2;
        v3 = (void *)a2 + 16;
        v4 = *(uint128_t *)v3;
        v5 = (void *)a2 + 32;
        v6 = *(uint128_t *)v5;
        v7 = a2->f0x28_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = a2->f0x14_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_shuffle32x4(v6, v_shuffle32x4(v2, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
        v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
        v14 = (uint32_t)v_fcmp_olt32x4(0, v13);
        v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = v_shuffle32x4(v_shuffle32x4(v4, v6, 4, 5, 2, 3), v2, 2, 0, 5, 4);
        v19 = v_shuffle32x4(v_shuffle32x4(v2, v4, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
        v21 = v_fsub32x4(v18, v20);
        v22 = v_fadd32x4(v18, v20);
        v23 = a2->f0x0_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_shuffle32x4(v22, v21, 0, 5, 2, 3);
        v26 = v_shuffle32x4(v22, v21, 4, 1, 2, 3);
        v27 = (uint32_t)v17;
        v28 = v_select32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v8) & v_fcmp_olt32x4(v10, v8), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v10), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
        v29 = (uint32_t)v28;
        v30 = 0;
        do {
            v31 = a1->f0x28_64 + v30;
            v32 = *(uint32_u *)v31;
            v33 = *(uint32_u *)(v31 + 4);
            v34 = *(uint32_u *)(v31 + 8);
            *(uint128_t *)v31 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v3, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 48))));
            v35 = a1->f0x28_64 + v30 + 16;
            v36 = *(uint128_t *)v35;
            v37 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
            v38 = v_shuffle32x4(v37, v36, 0, 5, 2, 7);
            v39 = v_shuffle32x4(v37, v36, 4, 1, 2, 7);
            *(uint128_t *)v35 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle64x2(v36, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v36, v_shuffle32x4(v28, v28, 3, 3, 7, 7)))));
            v40 = a1->f0x38_64 + v30;
            v41 = *(uint32_u *)v40;
            v42 = *(uint32_u *)(v40 + 4);
            v43 = *(uint32_u *)(v40 + 8);
            *(uint128_t *)v40 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)v3, v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)a2)));
            v44 = a1->f0x38_64 + v30;
            v45 = (void *)(v44 + 16);
            v46 = *(uint32_u *)v45;
            v47 = *(uint32_u *)(v44 + 20);
            v48 = *(uint32_u *)(v44 + 24);
            *(uint128_t *)v45 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v3, v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)a2)));
            v30 = v30 + 32;
        } while ((uint64_t)((int64_t)v1 << 5) != v30);
    }
    return;
}
