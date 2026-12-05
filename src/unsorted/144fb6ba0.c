#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb6ba0.h"

int8_t sub_144fb6ba0(struct s_144fb6ba0_0 *a1, void *a2)
{
    v256_t v1, v2;
    void *v3, *v4, *v54, *v56, *v61;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v58, v59, v63, v64;
    uint32_t v53, v62;
    uint64_t v55, v57, v60;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 32);
    v3 = (void *)a1 + 176;
    *(v256_u *)v3 = *(v256_u *)(a2 + 48);
    *(v256_u *)((void *)a1 + 160) = v2;
    *(v256_u *)&a1->f0x80_64 = v1;
    v4 = (void *)a1->f0xd0_64;
    v5 = *(uint128_t *)((void *)a1 + 64);
    v6 = *(uint128_t *)a1;
    v7 = *(uint128_t *)((void *)a1 + 16);
    v8 = *(uint128_t *)((void *)a1 + 48);
    v9 = *(uint128_t *)((void *)a1 + 80);
    v10 = *(uint128_t *)((void *)a1 + 96);
    v11 = *(uint128_t *)(v4 + 32);
    v12 = v_fsub32x4(*(uint128_t *)((void *)a1 + 112), v8);
    v13 = v_shuffle32x4(v_fmul32x4(v5, v6), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v5, v7), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
    v16 = v_fmul32x4(v_fadd32x4(v11, *(uint128_u *)(v4 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = *(uint128_t *)((void *)a1 + 32);
    v18 = v_fsub32x4(v11, v16);
    v19 = v_shuffle32x4(v_fmul32x4(v5, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v14, 0, 2, 4, 6), v_shuffle32x4(v19, v14, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v9, v6), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v15, v20, 0, 2, 4, 6), v_shuffle32x4(v15, v20, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v_fmul32x4(v9, v7), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v9, v17), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v21, v23, 0, 2, 4, 6), v_shuffle32x4(v21, v23, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v12, v6), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v12, v7), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v12, v17), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v27, v29, 0, 2, 4, 6), v_shuffle32x4(v27, v29, 1, 3, 5, 7));
    v33 = (uint32_t)v16;
    v34 = (uint32_t)v18;
    v35 = v_shuffle32x4(v_fmul32x4(v10, v6), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v10, v7), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v10, v17), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
    v41 = v_fmuladd32x4(v40, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v22, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7)))));
    v42 = v_fmuladd32x4(v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    v43 = v_fmin_x86_32x4(v_fsub32x4(v16, v18), v_fsub32x4(v41, v42));
    v44 = v_fmax_x86_32x4(v11, v_fadd32x4(v41, v42));
    v45 = v_fmul32x4(v_fsub32x4(v44, v43), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_fmul32x4(v_fadd32x4(v44, v43), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v47 = (uint32_t)v46;
    v48 = (uint32_t)v45;
    v49 = v_fmuladd32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v50 = v_fmuladd32x4(v17, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v8)));
    v51 = v_fsub32x4(v50, v49);
    v52 = v_fadd32x4(v50, v49);
    *(uint128_t *)v3 = v51;
    *(uint128_t *)((void *)a1 + 192) = v52;
    v53 = a1->f0x88_32;
    v54 = (void *)a1->f0x80_64;
    v55 = 0xffffffffffffffff;
    v56 = v54 + 16;
    for (;;) {
        if (v55 - v53 == -1) {
            v55 = v53;
            v57 = v53;
            break;
        }
        v55 = v55 + 1;
        v58 = v_fcmp_ole32x4(v51, *(uint128_u *)v56) & v_fcmp_ole32x4(*(uint128_t *)(v56 - 16), v52);
        v59 = (uint32_t)v58;
        if ((v_shuffle32x4(v59, v59, 0, 0, 0, 0) & v_shuffle32x4(v58, v58, 1, 1, 5, 5) & v_shuffle32x4(v58, v58, 2, 2, 6, 6)) != 0) {
            v57 = (uint32_t)v55;
            break;
        }
        v56 = v56 + 32;
    }
    v60 = v53;
    v61 = v54 + ((uint64_t)v53 << 5) - 16;
    for (;;) {
        if (v60 <= v57) {
            v62 = (uint32_t)v55 < v53 ? (uint32_t)v55 : v53;
            break;
        }
        v63 = v_fcmp_ole32x4(v51, *(uint128_u *)v61) & v_fcmp_ole32x4(*(uint128_t *)(v61 - 16), v52);
        v64 = (uint32_t)v63;
        if ((v_shuffle32x4(v64, v64, 0, 0, 0, 0) & v_shuffle32x4(v63, v63, 1, 1, 5, 5) & v_shuffle32x4(v63, v63, 2, 2, 6, 6)) != 0) {
            v62 = v60;
            break;
        }
        v60 = v60 - 1;
        v61 = v61 - 32;
    }
    a1->f0x80_64 = (uint64_t)v54 + (v57 << 5);
    a1->f0x88_32 = v62 - (uint32_t)v55;
    return v62 != (uint32_t)v55;
}
