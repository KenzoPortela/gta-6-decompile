#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434e2480.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140e16b00.h"
#include "unsorted/140e18c40.h"
#include "unsorted/1434ae710.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/1450bc930.h"

uint64_t sub_1434e2480(struct s_1434e2480_0 *a1, struct s_1434e2480_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v7, *v27, *v28;
    struct s_1434e2480_32 *v5;
    struct s_1434e2480_33 *v6;
    uint32_t v8, v37, v43, v47, v53, v82, v83;
    uint8_t v9, v19, v84;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v29, v30,
        v31, v32, v33, v34, v35, v36, v41, v42, v44, v45, v46, v51, v52, v54, v55, v56, v60, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81;
    uint64_t v38, v48;
    v256_t v39, v40, v49, v50;
    float v57, v58, v59, v61, v62, v63;
    bool v80;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[24];
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[32];
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[96];

    v1 = (void *)a5;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a6;
    *(uint64_u *)v1 = 0x7f8000007f800000;
    *(uint64_u *)(v1 + 8) = 0x7f8000007f800000;
    *(uint64_u *)v4 = 0x7f8000007f800000;
    *(uint64_u *)(v4 + 8) = 0x7f8000007f800000;
    *(uint64_u *)v3 = 0x7f8000007f800000;
    *(uint64_u *)(v3 + 8) = 0x7f8000007f800000;
    *(uint32_u *)v2 = 0xffffffff;
    v5 = (struct s_1434e2480_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = (struct s_1434e2480_33 *)v5->f0x2148_64;
    if (v6 == NULL) {
        return (uint64_t)v5;
    }
    if (v6->f0x308d4_32 == 0) {
        return (uint64_t)v5;
    }
    if (a2->f0x50_32 == 0) {
        return (uint64_t)v5;
    }
    v7 = (void *)v6 + 0x308d0;
    *(ptr_u *)&local_178[24] = v7;
    local_148 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    *(uint64_u *)local_158 = 0x7f8000007f800000;
    *(uint64_u *)&local_158[8] = 0x7f8000007f800000;
    sub_140e1acf0(a1, a4, &local_148, local_158, v7, 1, 0);
    v8 = movemask32x4(v_fcmp_olt32x4(local_148 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v9 = ~(uint8_t)v8;
    if ((v9 & 7) != 0) {
        return ((uint64_t)v8 & 0xffffffffffffff00) | v9;
    }
    v10 = atan2f((uint128_t)*(uint32_u *)local_158 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_158[4]);
    v11 = *(uint128_t *)a3;
    v12 = *(uint128_t *)a4;
    local_1d8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_1e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    v13 = v_shuffle32x4(v_fsub32x4(v12, v11), 0, 0, 1, 6, 3);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    v19 = a2->f0x50_32;
    if ((v19 & 1) != 0) {
        *(uint128_t *)local_138 = 0;
        sub_144e2cfb0((void *)v6 + 0x308e0, local_1c8, local_138);
        v20 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_1c8, v11), 0, 0, 1, 6, 3);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_shuffle32x4(v_fmul32x4(v18, v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.75f) {
            local_1d8 = *(uint128_t *)local_1c8;
        }
    }
    v27 = (void *)a8;
    if ((v19 & 2) != 0) {
        v28 = (void *)v6 + (uint64_t)(v6->f0x308d4_32 - 1) * 80 + 0x308e0;
        *(uint64_u *)local_138 = 0x3f8000003f800000;
        *(uint64_u *)&local_138[8] = 0x3f8000003f800000;
        sub_144e2cfb0(v28, local_1c8, local_138);
        v29 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_1c8, v11), 0, 0, 1, 6, 3);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_shuffle32x4(v_fmul32x4(v18, v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29)), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.75f) {
            local_1e8 = *(uint128_t *)local_1c8;
        }
    }
    v36 = local_1d8;
    local_1ac = 0xffffffff;
    *(uint64_u *)local_178 = 0x7f8000007f800000;
    *(uint64_u *)&local_178[8] = 0x7f8000007f800000;
    local_198 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v37 = 0xffffffff;
    } else {
        v38 = *(uint64_u *)&local_178[24];
        *(uint64_u *)local_1c8 = 0x7f8000007f800000;
        *(uint64_u *)&local_1c8[8] = 0x7f8000007f800000;
        sub_140e1acf0(a1, &local_1d8, local_1c8, &local_198, v38, 1, 0);
        v39 = *(v256_u *)((void *)a2 + 32);
        v40 = *(v256_u *)a2;
        *(v256_u *)&local_138[64] = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)&local_138[32] = v39;
        v41 = local_1d8;
        v42 = local_198;
        *(v256_u *)local_138 = v40;
        *(uint128_t *)local_138 = v41;
        *(uint128_t *)&local_138[16] = v42;
        sub_1434deb80(a1, local_138, local_178, &local_1ac);
        v43 = local_1ac;
        if (v43 != -1) {
            v37 = v43;
        } else {
            v44 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_178, *(uint128_u *)local_1c8), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) {
                v37 = 0xffffffff;
            } else {
                v37 = 0;
            }
        }
        v27 = (void *)a8;
    }
    v46 = local_1e8;
    local_1b0 = 0xffffffff;
    local_188 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_1a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v47 = 0xffffffff;
    } else {
        v48 = *(uint64_u *)&local_178[24];
        *(uint32_u *)&local_1c8[20] = v37;
        *(uint64_u *)local_1c8 = 0x7f8000007f800000;
        *(uint64_u *)&local_1c8[8] = 0x7f8000007f800000;
        sub_140e1acf0(a1, &local_1e8, local_1c8, &local_1a8, v48, 1, 0);
        v49 = *(v256_u *)((void *)a2 + 32);
        v50 = *(v256_u *)a2;
        *(v256_u *)&local_138[64] = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)&local_138[32] = v49;
        v51 = local_1e8;
        v52 = local_1a8;
        *(v256_u *)local_138 = v50;
        *(uint128_t *)local_138 = v51;
        *(uint128_t *)&local_138[16] = v52;
        sub_1434deb80(a1, local_138, &local_188, &local_1b0);
        v53 = local_1b0;
        if (v53 != -1) {
            v47 = v53;
        } else {
            v54 = v_shuffle32x4(v_fmul32x4(local_188, *(uint128_u *)local_1c8), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > 0.0f)) {
                v47 = 0xffffffff;
            } else {
                v47 = 1;
            }
        }
        v37 = *(uint32_u *)&local_1c8[20];
        v27 = (void *)a8;
    }
    v56 = local_198;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v57 = as_f32((uint32_t)v10) - as_f32((uint32_t)as_u128(atan2f(v56 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v56, v56, 1, 1, 3, 3))));
        v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v59 = as_f32((uint32_t)as_u128(fmodf(v58 + v57, 6.2831855f))) - v58;
        if (-3.1415927f >= v59 || as_f32(as_u32(v59) & 0x7fffffff) * 57.295776f > 45.0f) {
            local_1d8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v36 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        }
    }
    v60 = local_1a8;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v61 = as_f32((uint32_t)v10) - as_f32((uint32_t)as_u128(atan2f(v60 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v60, v60, 1, 1, 3, 3))));
        v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v61), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v63 = as_f32((uint32_t)as_u128(fmodf(v62 + v61, 6.2831855f))) - v62;
        if (-3.1415927f >= v63 || as_f32(as_u32(v63) & 0x7fffffff) * 57.295776f > 45.0f) {
            local_1e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v46 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        }
    }
    v64 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v64, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if (((v47 ^ 1) | v37) != 0) {
                if (v37 == 0) goto L_1434e2cc6;
                if (v47 == 1) goto L_1434e2c93;
            }
            v65 = *(uint128_t *)a3;
            v66 = v_shuffle32x4(v_fsub32x4(v36, v65), 0, 0, 1, 6, 3);
            v67 = v_shuffle32x4(v_fsub32x4(v46, v65), 0, 0, 1, 6, 3);
            v68 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v72 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_shuffle32x4(v_fmul32x4(v18, v_fcmp_olt32x4(0, v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v66)), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v77 = rsqrtps(v76);
            v78 = v_shuffle32x4(v_fmul32x4(v18, v_fcmp_olt32x4(0, v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v67)), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
            *(uint128_t *)v1 = *(uint128_t *)(v80 ? (uint64_t)&local_1d8 : (uint64_t)&local_1e8);
            v5 = (struct s_1434e2480_32 *)a7;
            *(uint128_t *)v4 = *(uint128_t *)(v80 ? (uint64_t)&local_198 : (uint64_t)&local_1a8);
            v81 = *(uint128_t *)(v80 ? (uint64_t)local_178 : (uint64_t)&local_188);
            v82 = v80 ? v37 : v47;
            goto L_b39;
        }
        if (v37 != 0) goto L_1434e2c78;
    L_1434e2cc6:
        v5 = (struct s_1434e2480_32 *)a7;
        *(uint128_t *)v1 = local_1d8;
        *(uint128_t *)v4 = local_198;
        v81 = *(uint128_t *)local_178;
        v82 = 0;
        goto L_b39;
    }
L_1434e2c78:
    v83 = movemask32x4(v_fcmp_olt32x4(v64, u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v84 = (~(uint8_t)v83 & 7) != 0;
    if (((v47 != 1) | v84) != 0) {
        return ((uint64_t)v83 & 0xffffffffffffff00) | v84;
    }
L_1434e2c93:
    v5 = (struct s_1434e2480_32 *)a7;
    *(uint128_t *)v1 = local_1e8;
    *(uint128_t *)v4 = local_1a8;
    v81 = local_188;
    v82 = 1;
L_b39:
    *(uint128_t *)v5 = v81;
    *(uint32_u *)v27 = v82;
    return (uint64_t)v5;
}
