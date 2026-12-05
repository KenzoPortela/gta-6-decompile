#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447f1070.h"
#include "unsorted/140118050.h"
#include "unsorted/1412e3d00.h"

void class_14667dce0::vf5(struct s_140118050_0 *a2)
{
    int32_t v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v36, v37, v38, v39;
    void *v3, *v5;
    uint64_t v30, v31, v35;

    v1 = this->f0x1c_32;
    if (v1 >= 1) {
        v2 = *(uint128_t *)a2;
        v3 = ((char *)((void *)a2)) + 16;
        v4 = *(uint128_t *)v3;
        v5 = ((char *)((void *)a2)) + 32;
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
            v31 = this->f0x20_64 + v30;
            v32 = *(uint32_u *)v31;
            v33 = *(uint32_u *)(v31 + 4);
            v34 = *(uint32_u *)(v31 + 8);
            *(uint128_t *)v31 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v3, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 48))));
            v35 = this->f0x20_64 + v30 + 16;
            v36 = *(uint128_t *)v35;
            v37 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
            v38 = v_shuffle32x4(v37, v36, 0, 5, 2, 7);
            v39 = v_shuffle32x4(v37, v36, 4, 1, 2, 7);
            *(uint128_t *)v35 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle64x2(v36, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v36, v_shuffle32x4(v28, v28, 3, 3, 7, 7)))));
            v30 = v30 + 32;
        } while ((uint64_t)((int64_t)v1 << 5) != v30);
    }
    return;
}
