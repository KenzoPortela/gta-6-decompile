#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e3d160.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140008a30.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000d780.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ea130.h"
#include "unsorted/14010a590.h"
#include "unsorted/14010a690.h"
#include "unsorted/14023a120.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144e9c050.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1452231b0.h"
#include "unsorted/145647140.h"

int8_t sub_142e3d160(struct s_142e3d160_0 *a1, float a2, float a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    void *v3, *v5;
    uint64_t v6, v14;
    uint128_t v7, v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)a1 + 16;
        v4 = v1 - 1;
        v5 = v3;
        v6 = 0;
        v2 = 0;
        do {
            v7 = *(uint128_t *)v5;
            v8 = v_fsub32x4(v7, *(uint128_u *)(v3 + ((uint64_t)v4 << 4)));
            v9 = v_fmul32x4(v8, v8);
            v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = rsqrtps(v11);
            v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            if (f32_fma(as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 7, 7)), a2 - as_f32((uint32_t)v7), (*(float_u *)(v5 + 4) - a3) * as_f32((uint32_t)v13)) >= 0.0f) {
                return v2 & 1;
            }
            v14 = v6 + 1;
            v2 = v14 >= v1;
            v4 = v6;
            v5 = v5 + 16;
            v6 = v14;
        } while (v1 != v6);
    }
    return v2 & 1;
}

int32_t sub_142e3d250(struct s_142e3d250_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint32_t v1, v4;
    uint64_t v2, v6, v8;
    void *v3, *v5;
    uint128_t v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_b8 = 0;
    local_c8 = 0;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 16;
        v4 = v1 - 1;
        v5 = v3;
        v6 = 0;
        v2 = (rbp & 0xffffffffffffff00) | 1;
        do {
            local_78 = *(uint128_t *)(v3 + ((uint64_t)v4 << 4));
            local_88 = *(uint128_t *)v5;
            local_98 = *(uint128_t *)a3;
            local_a8 = *(uint128_t *)a2;
            if ((uint8_t)sub_1452231b0(&local_b8, &local_c8, &local_a8, &local_98, &local_88, &local_78) == 0) goto continue_b7;
            v7 = local_b8;
            if ((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v_fcmp_une32x4(0, local_c8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b7;
            if ((v_fcmp_une32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b7:
            v8 = v6 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v8 < v1);
            v4 = v6;
            v5 = v5 + 16;
            v6 = v8;
        } while (v1 != v6);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_142e3d3b0(struct s_142e3d3b0_0 *a1, struct s_142e3d3b0_1 *a2, float a3)
{
    uint32_t v1, v9;
    uint128_t v2, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v33;
    float v3, v4, v6, v7, v32;
    void *v5, *v8;
    uint64_t v10, v34;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)((void *)a1 + 784);
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = (void *)a1 + 16;
    v6 = a1->f0x314_f32 - v4;
    v7 = v3 - as_f32((uint32_t)v2);
    v8 = v5;
    v9 = v1 - 1;
    v10 = 0;
    do {
        v11 = *(uint128_t *)v8;
        v12 = v_fsub32x4(v11, v2);
        v13 = v_fmul32x4(v12, v12);
        v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = rsqrtps(v15);
        v17 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        if (!(f32_fma(v7, as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 7, 7)), as_f32((uint32_t)v17) * v6) >= 0.0f)) goto continue_142e3d578;
        v18 = *(uint128_t *)(v5 + ((uint64_t)v9 << 4));
        v19 = v_fsub32x4(v2, v18);
        v20 = v_fmul32x4(v19, v19);
        v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = rsqrtps(v22);
        v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
        if (!(f32_fma(v7, as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 7, 7)), as_f32((uint32_t)v24) * v6) >= 0.0f)) goto continue_142e3d578;
        v25 = v_fsub32x4(v11, v18);
        v26 = v_fmul32x4(v25, v25);
        v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = rsqrtps(v28);
        v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        v31 = v_shuffle32x4(v30, v30, 1, 1, 7, 7);
        v32 = f32_fma(-as_f32((uint32_t)v31), as_f32((uint32_t)v11), as_f32((uint32_t)v30) * as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))) + f32_fma(as_f32((uint32_t)v31), v3, -(as_f32((uint32_t)v30) * v4));
        if (0.05f > v32) {
            v33 = (uint128_t)as_u32(a3 - v32);
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v30 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v30, 0, 1, 5, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)a2);
            return;
        }
    continue_142e3d578:
        v34 = v10 + 1;
        v8 = v8 + 16;
        v9 = v10;
        v10 = v34;
    } while (v1 != v10);
    return;
}

void sub_142e3d610(struct s_142e3d610_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v9, v11, v13;
    uint32_t v3, v5;
    void *v4, *v6, *v8, *v12;
    uint64_t v7, v10;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    local_c0 = (uint64_t)a3;
    v2 = v_fmuladd32x4(v1, u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)a2);
    local_68 = 0;
    local_b8 = 0;
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1 + 16;
    v5 = v3 - 1;
    v6 = v4;
    v7 = 0;
    for (;;) {
        v8 = v4 + ((uint64_t)v5 << 4);
        local_78 = *(uint128_t *)v8;
        v9 = *(uint128_t *)v6;
        local_98 = v2;
        local_88 = v9;
        local_a8 = *(uint128_t *)a2;
        if ((uint8_t)sub_1452231b0(&local_68, &local_b8, &local_a8, &local_98, &local_88, &local_78) != 0) break;
        v10 = v7 + 1;
        if (v3 == v10) {
            return;
        }
        v5 = v7;
        v6 = v6 + 16;
        v7 = v10;
    }
    v11 = *(uint128_t *)v6;
    v12 = (void *)local_c0;
    v13 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v8, v11), local_b8, v11);
    *(uint128_t *)a2 = v13;
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(uint128_u *)v12, v13);
    return;
}

int8_t sub_142e3d750(struct s_142e3d750_0 *a1, void *a2, void *a3, struct s_142e3d750_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint8_t a13)
{
    void *v1, *v5, *v10, *v49;
    int32_t v2, v50, v52, v64, v70, v95, v106, v121, v133, v135, v138;
    uint128_t v3, v4, v6, v7, v8, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v31, v32,
        v34, v35, v36, v37, v38, v41, v42, v43, v44, v63, v73, v76, v77, v78, v79, v80, v85, v86, v87,
        v88, v89, v98, v100, v101, v102, v110, v112, v113, v114;
    uint32_t v9, v16, v55, v58, v65, v66, v71, v72, v93, v94, v97, v103, v109, v115, v122, v123, v124;
    float v11, v14, v28, v33, v39, v45, v74, v81, v82, v83, v90, v91;
    uint64_t v12, v15, v17, v46, v48, v51, v54, v56, v60, v61, v62, v67, v68, v69, v75, v84, v96, v104,
        v105, v107, v108, v116, v117, v118, v119, v120, v127, v128, v131, v132, v136, v137;
    bool v29, v40, v57, v59, v92;
    struct s_142e3d750_32 *v47;
    uint8_t v53, v129, v130, v134;
    struct s_142e3d3b0_0 *v99;
    struct s_142e3d250_0 *v111;
    struct s_142e3e260_0 *v125;
    struct s_1400d0320_1 *v126;
    uint8_t local_8e8[80];
    uint8_t local_898[64];
    uint128_t local_858;
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint32_t local_808;
    uint8_t local_7f8[40];
    uint32_t local_778;
    uint8_t local_768[32];
    uint64_t local_748;
    uint8_t local_6e8[32];
    uint8_t local_3e8[32];

    v1 = (void *)a10;
    v2 = a1->f0x4_32;
    *(ptr_u *)&local_898[40] = a3;
    *(ptr_u *)&local_898[32] = a2;
    if (v2 >= 1) {
        v3 = a7;
        v4 = *(uint128_t *)a4;
        v5 = (void *)a1 + 16;
        v6 = *(uint128_t *)a5;
        *(ptr_u *)&local_898[24] = a4;
        *(ptr_u *)&local_8e8[72] = a1;
        *(uint128_t *)&local_898[48] = v4;
        v7 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 1, 4, 3), v4, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v6, v3, 0, 1, 4, 3), v6, 0, 1, 2, 4);
        *(uint32_u *)&local_8e8[68] = a4->f0x4_32;
        v9 = v2 - 1;
        v10 = v5;
        v11 = 3.4028235e38f;
        v12 = 0xffffffff;
        v13 = v7;
        v14 = 3.4028235e38f;
        v15 = 0;
        v16 = 0xffffffff;
        do {
            v17 = v9;
            v18 = *(uint64_u *)(v5 + (v17 << 4));
            v19 = v_shuffle32x4(v_shuffle32x4(v18, v3, 0, 1, 4, 3), v18, 0, 1, 2, 4);
            v20 = *(uint64_u *)v10;
            v21 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v20, v3, 0, 1, 4, 3), v20, 0, 1, 2, 4), v19);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.0f)) {
                v24 = v_fmuladd32x4(0, v21, v19);
                v25 = v_fsub32x4(v24, v7);
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                v29 = v11 > v28;
                v12 = v29 ? v9 : (uint32_t)v12;
                if (v29) {
                    v13 = v24;
                }
                v11 = f32_min_x86(v28, v11);
                v30 = v_fsub32x4(v24, v8);
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                if (v14 > v33) {
                    v14 = v33;
                    v16 = v17;
                }
            } else {
                local_858 = v21;
                local_828 = v7;
                local_818 = v19;
                v34 = (uint32_t)sub_144e9cad0(&local_818, &local_858, &local_828);
                v35 = v_fmuladd32x4(v21, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v19);
                v36 = v_fsub32x4(v35, v7);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                v40 = v11 > v39;
                if (!v40) {
                    v35 = v13;
                }
                local_858 = v21;
                local_848 = v8;
                local_838 = v19;
                v41 = (uint32_t)sub_144e9cad0(&local_838, &local_858, &local_848);
                v42 = v_fsub32x4(v_fmuladd32x4(v21, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v19), v8);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                if (!(v14 > v45)) {
                    v45 = v14;
                    v17 = v16;
                }
                v11 = f32_min_x86(v39, v11);
                v12 = v40 ? v9 : (uint32_t)v12;
                v13 = v35;
                v14 = v45;
                v16 = v17;
            }
            v46 = v15 + 1;
            v9 = v15;
            v10 = v10 + 16;
            v15 = v46;
        } while ((uint32_t)v2 != v15);
        v1 = (void *)a10;
        v47 = *(ptr_u *)&local_898[24];
        if ((uint32_t)v12 != -1) {
            if (v16 != -1) {
                if (a13 == 0) {
                    v48 = a8;
                    v49 = (void *)a6;
                } else {
                    v49 = (void *)a6;
                    v48 = a8;
                    if ((uint32_t)v12 == v16) {
                        v50 = *(uint32_u *)v49;
                        if (v50 > 7) {
                            v51 = v50;
                        } else {
                            *(uint128_t *)(v49 + ((int64_t)v50 << 4) + 16) = v7;
                            v52 = *(uint32_u *)v49;
                            v51 = (int64_t)v52 + 1;
                            *(uint32_u *)v49 = v51;
                            if (v52 <= 6) {
                                v51 = v51 << 4;
                                *(uint128_t *)(v49 + 16 + v51) = v8;
                                *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
                            }
                        }
                        if (v48 == 0) {
                            v53 = 1;
                            if (v1 == NULL) {
                                return v53;
                            }
                            *(uint32_u *)v1 = 0;
                            return v53;
                        }
                        v54 = sub_142e3e260(*(uint64_u *)&local_898[32], *(uint64_u *)&local_898[40], v49, v48, a9, local_6e8, a11);
                        if ((uint8_t)v54 != 0) {
                            if (v1 == NULL) {
                                return 1;
                            }
                            *(uint32_u *)v1 = 0;
                            return 1;
                        }
                        v55 = v47->f0x4_32;
                        *(uint128_t *)&local_898[48] = v47->f0x0_32;
                        *(uint32_u *)&local_8e8[68] = v55;
                    }
                }
                v56 = sub_142e3d160(*(uint64_u *)&local_8e8[72], *(uint128_t *)&local_898[48], *(uint32_u *)&local_8e8[68]);
                *(uint128_t *)local_6e8 = v7;
                v57 = (uint8_t)v56 == 0;
                if (v57) {
                    v58 = 1;
                } else {
                    *(uint128_t *)&local_6e8[16] = v13;
                    v58 = 2;
                }
                v59 = (uint32_t)v12 == v16;
                if (!v59) {
                    v60 = (uint32_t)v12;
                    v61 = v58;
                    v62 = (uint64_t)local_8e8 + (v58 << 4) + 512;
                    do {
                        v61 = v61 + 1;
                        v63 = *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v60 << 4));
                        v64 = v60 + (uint32_t)((int32_t)v60 > 0 ? 0 : v2) - 1;
                        v65 = v64 - (v64 < v2 ? 0 : v2);
                        *(uint128_t *)v62 = v_shuffle32x4(v_shuffle32x4(v63, v3, 0, 1, 4, 3), v63, 0, 1, 2, 4);
                        v60 = v65;
                        v62 = v62 + 16;
                    } while (v65 != v16);
                    v58 = v61;
                }
                *(uint128_t *)(local_8e8 + ((int64_t)(int32_t)v58 << 4) + 512) = v8;
                *(uint128_t *)local_3e8 = v7;
                if (v57) {
                    v66 = 1;
                } else {
                    *(uint128_t *)&local_3e8[16] = v13;
                    v66 = 2;
                }
                if (!v59) {
                    v67 = v66;
                    v68 = (v66 << 4) + (uint64_t)local_6e8 + 768;
                    do {
                        if ((int32_t)v12 < -1) {
                            v69 = (uint32_t)v2;
                        } else {
                            v69 = 0;
                        }
                        v70 = v12 + v69 + 1;
                        if (v70 < v2) {
                            v71 = 0;
                        } else {
                            v71 = v2;
                        }
                        v72 = v70 - v71;
                        v67 = v67 + 1;
                        v73 = *(uint64_u *)(v5 + ((uint64_t)v72 << 4));
                        *(uint128_t *)v68 = v_shuffle32x4(v_shuffle32x4(v73, v3, 0, 1, 4, 3), v73, 0, 1, 2, 4);
                        v12 = v72;
                        v68 = v68 + 16;
                    } while (v72 != v16);
                    v66 = v67;
                }
                *(uint128_t *)(local_8e8 + ((int64_t)(int32_t)v66 << 4) + 1280) = v8;
                if ((int32_t)v58 < 1) {
                    v74 = 0.0f;
                } else {
                    v75 = 0;
                    v76 = *(uint128_t *)local_6e8;
                    v74 = 0.0f;
                    do {
                        v77 = *(uint128_t *)(local_8e8 + v75 + 528);
                        v75 = v75 + 16;
                        v78 = v_fsub32x4(v76, v77);
                        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
                        v82 = as_f32(rsqrtss(as_u32(v81)));
                        v74 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v82 * v82 * v81, 0.5f), v82, v82) * v81) & (uint32_t)-(int32_t)(1.1754944e-38f <= v81)) + v74;
                        v76 = v77;
                    } while ((uint64_t)v58 << 4 != v75);
                }
                if ((int32_t)v66 < 1) {
                    v83 = 0.0f;
                } else {
                    v84 = 0;
                    v85 = *(uint128_t *)local_3e8;
                    v83 = 0.0f;
                    do {
                        v86 = *(uint128_t *)(local_8e8 + v84 + 1296);
                        v84 = v84 + 16;
                        v87 = v_fsub32x4(v85, v86);
                        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
                        v91 = as_f32(rsqrtss(as_u32(v90)));
                        v83 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v91 * v91 * v90, 0.5f), v91, v91) * v90) & (uint32_t)-(int32_t)(1.1754944e-38f <= v90)) + v83;
                        v85 = v86;
                    } while ((uint64_t)v66 << 4 != v84);
                }
                v92 = v1 == NULL;
                if (!v92) {
                    v93 = *(uint32_u *)v1;
                    if (v93 != 0) {
                        if (v93 != -1) {
                            v74 = v74 + as_f32(a12);
                        } else {
                            v83 = v83 + as_f32(a12);
                        }
                    }
                }
                local_808 = 0;
                local_778 = 0;
                if ((int32_t)v58 < 0) {
                    if ((int32_t)v66 < 0) {
                        v94 = 0;
                        goto L_b86;
                    }
                    v94 = 0;
                } else {
                    v95 = 0;
                    v96 = 0;
                    do {
                        if (v95 <= 7) {
                            *(uint128_t *)(local_7f8 + ((int64_t)v95 << 4)) = *(uint128_t *)(local_8e8 + v96 + 512);
                            v97 = local_808 + 1;
                            local_808 = v97;
                            v95 = v97;
                        }
                        v96 = v96 + 16;
                    } while ((uint64_t)(v58 + 1) << 4 != v96);
                    if (v95 >= 3) {
                        v98 = *(uint64_u *)&local_7f8[32];
                        v99 = *(ptr_u *)&local_8e8[72];
                        v100 = v_shuffle32x4(v98, v98, 0, 1, 4, 4);
                        *(uint128_t *)local_898 = v100;
                        sub_142e3d3b0(v99, local_898, 0.1f);
                        v101 = v_fsub32x4(v100, *(uint128_u *)local_898);
                        v102 = v_fmul32x4(v101, v101);
                        if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)))) {
                            if ((uint8_t)sub_142e3d250(*(uint64_u *)&local_8e8[72], *(uint64_u *)&local_898[24], local_898) == 0) {
                                v103 = v95 - 1;
                                v104 = 0;
                                do {
                                    v105 = (uint64_t)local_8e8 + v104;
                                    *(uint128_t *)(v105 + 256) = *(uint128_t *)(v105 + 272);
                                    v104 = v104 + 16;
                                } while (((uint64_t)v103 << 4) - 16 != v104);
                                local_808 = v103;
                            }
                        }
                    }
                    v106 = local_778;
                    if ((int32_t)v66 < 0) {
                        v94 = v106;
                        goto L_b80;
                    }
                    if (v106 >= 8) {
                        v94 = v106;
                        goto L_b81;
                    }
                    v94 = v106;
                }
                v107 = (uint64_t)local_3e8;
                v108 = v66 + 1;
                do {
                    if ((int32_t)v94 <= 7) {
                        *(uint128_t *)(local_768 + ((int64_t)(int32_t)v94 << 4)) = *(uint128_t *)v107;
                        v109 = local_778 + 1;
                        local_778 = v109;
                        v94 = v109;
                    }
                    v107 = v107 + 16;
                    v108 = v108 - 1;
                } while (v108 != 0);
            L_b80:
                if ((int32_t)v94 >= 3) {
                L_b81:
                    v110 = local_748;
                    v111 = *(ptr_u *)&local_8e8[72];
                    v112 = v_shuffle32x4(v110, v110, 0, 1, 4, 4);
                    *(uint128_t *)local_898 = v112;
                    sub_142e3d3b0(v111, local_898, 0.1f);
                    v113 = v_fsub32x4(v112, *(uint128_u *)local_898);
                    v114 = v_fmul32x4(v113, v113);
                    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)))) {
                        if ((uint8_t)sub_142e3d250(v111, *(uint64_u *)&local_898[24], local_898) == 0) {
                            v115 = v94 - 1;
                            v116 = 0;
                            do {
                                v117 = (uint64_t)&local_748 + v116;
                                *(uint128_t *)(v117 - 16) = *(uint128_t *)v117;
                                v116 = v116 + 16;
                            } while (((uint64_t)(v115 > 2 ? v115 : 2) << 4) - 16 != v116);
                            local_778 = v115;
                            v94 = v115;
                        }
                    }
                }
            L_b86:
                if (v48 == 0) {
                    v118 = !(v83 > v74);
                    v119 = (uint32_t)(v118 * 9) << 4;
                    v120 = (uint64_t)local_8e8 + v119;
                    v121 = *(uint32_u *)(v120 + 224);
                    *(uint32_u *)v49 = v121;
                    if (v121 >= 1) {
                        ((uint64_t (*)(FD_ANYARGS))memcpy)(v49 + 16, v120 + 240, (int64_t)v121 << 4,   &v119);
                    }
                    v53 = 1;
                    if (v92) {
                        return v53;
                    }
                    v122 = (v118 << 1) - 1;
                } else {
                    v123 = a11;
                    v124 = a9;
                    v125 = *(ptr_u *)&local_898[32];
                    v126 = *(ptr_u *)&local_898[40];
                    v127 = sub_142e3e260(v125, v126, &local_808, v48, v124, local_898, v123);
                    v128 = sub_142e3e260(v125, v126, &local_778, v48, v124, &local_898[4], v123);
                    v129 = (uint8_t)v127 ^ 1;
                    v130 = (uint8_t)v128 ^ 1;
                    if ((v129 | v130) == 0) {
                        v131 = !(v83 > v74);
                        v54 = (uint32_t)(v131 * 9) << 4;
                        v132 = (uint64_t)local_8e8 + v54;
                        v133 = *(uint32_u *)(v132 + 224);
                        *(uint32_u *)v49 = v133;
                        if (v133 >= 1) {
                            ((uint64_t (*)(FD_ANYARGS))memcpy)(v49 + 16, v132 + 240, (int64_t)v133 << 4,   &v54);
                        }
                        if (v92) {
                            return 1;
                        }
                        v122 = (v131 << 1) - 1;
                        v53 = 1;
                    } else {
                        v134 = (uint8_t)v128 | v129;
                        if (v134 == 0) {
                            v135 = local_808;
                            *(uint32_u *)v49 = v135;
                            if (v135 >= 1) {
                                memcpy(v49 + 16, local_7f8, (int64_t)v135 << 4);
                            }
                            v122 = 0xffffffff;
                        } else {
                            if (((uint8_t)v127 | v130) != 0) {
                                v136 = *(float_u *)&local_898[4] > *(float_u *)local_898;
                                v137 = (uint64_t)local_8e8 + ((uint32_t)(v136 * 9) << 4);
                                v138 = *(uint32_u *)(v137 + 224);
                                *(uint32_u *)v49 = v138;
                                if (v138 >= 1) {
                                    memcpy(v49 + 16, v137 + 240, (int64_t)v138 << 4);
                                }
                                if (v92) {
                                    return 0;
                                }
                                v122 = (v136 << 1) - 1;
                                v53 = 0;
                                *(uint32_u *)v1 = v122;
                                return v53;
                            }
                            *(uint32_u *)v49 = v94;
                            if ((int32_t)v94 >= 1) {
                                memcpy(v49 + 16, local_768, (uint64_t)v94 << 4);
                            }
                            v122 = 1;
                        }
                        v53 = 1;
                        if (v92) {
                            return v53;
                        }
                    }
                }
                *(uint32_u *)v1 = v122;
                return v53;
            }
        }
    }
    if (v1 == NULL) {
        return 0;
    }
    *(uint32_u *)v1 = 0;
    return 0;
}

int32_t sub_142e3e260(struct s_142e3e260_0 *a1, struct s_1400d0320_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2, *v13, *v26, *v37, *v133;
    uint128_t v3, v4, v27, v28, v29, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v126, v127, v128, v129, v130, v131,
        v132, v150, v151, v152, v153, v154, v158, v159, v160, v161;
    uint32_t v5, v12, v139, v145;
    v256_t v6, v7, v8, v9, v10, v11;
    uint64_t v14, v15, v16, v17, v19, v23, v30, v31, v34, v36, v134, v135, v136, v138, v142, v143, v144,
        v146, v157, v163;
    uint16_t v18;
    struct s_142e3e260_39 *v20, *v21;
    int32_t v22;
    float v24, v25, v32, v33, v63, v96, v118, v119, v120, v121, v122, v123, v124, v125, v140, v155, v156,
        v162;
    struct s_142e3e260_35 *v137;
    struct s_142e3e260_36 *v141;
    struct s_142e3e260_37 *v147;
    struct s_142e3e260_38 *v148;
    uint8_t v149;
    uint32_t local_12f4;
    uint32_t local_12f0;
    uint32_t local_12ec;
    uint8_t local_12e8[304];
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint128_t local_1198;
    uint8_t local_1188[40];
    uint8_t local_1160[8];
    uint8_t local_1158[2032];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = (void *)a6;
    v2 = *(ptr_u *)(sub_144e63d10(a1->f0x9c_32) + 2344);
    v3 = VCALL(v2, 5)(v2);
    v4 = VCALL(v2, 6)(v2);
    *(uint32_u *)v1 = 0;
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_14010a590(local_1188);
    if (*(uint8_t *)(*(uint64_u *)local_1188 + 30) != 3) {
        memcpy(local_958, local_1188, 1312);
    } else {
        v5 = *(uint32_u *)&local_1188[36];
        *(v256_u *)local_958 = *(v256_u *)local_1188;
        *(uint64_u *)&local_958[32] = 256;
        if (v5 != 0) {
            if (v5 >= 257) {
                *(uint32_u *)&local_958[32] = v5;
            }
            memcpy(local_930, local_1160, (uint64_t)v5 << 2);
            *(uint32_u *)&local_958[36] = v5;
        }
        v6 = *(v256_u *)&local_1158[1048];
        v7 = *(v256_u *)&local_1158[1080];
        v8 = *(v256_u *)&local_1158[1016];
        v1 = (void *)a6;
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_1158[1093];
        *(v256_u *)&local_930[1088] = v7;
        *(v256_u *)&local_930[1056] = v6;
        v9 = *(v256_u *)&local_1158[1136];
        v10 = *(v256_u *)&local_1158[1168];
        *(v256_u *)&local_930[1024] = v8;
        *(v256_u *)local_4b8 = v9;
        *(v256_u *)&local_4b8[32] = v10;
        v11 = *(v256_u *)&local_1158[1232];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_1158[1200];
        *(v256_u *)&local_4b8[96] = v11;
    }
    *(ptr_u *)local_958 = local_4b8;
    *(ptr_u *)local_1188 = local_1158;
    *(uint128_u *)&local_1188[8] = 0;
    *(uint64_u *)&local_1188[24] = 0x20ffffffff;
    *(uint64_u *)&local_930[1096] = a4;
    *(uint32_u *)&local_1188[32] = 0;
    *(uint8_t *)&local_1188[36] = 0;
    *(v256_u *)&local_1158[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1158 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[40] = 0xffff;
    *(v256_u *)&local_1158[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[104] = 0xffff;
    *(v256_u *)&local_1158[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[168] = 0xffff;
    *(v256_u *)&local_1158[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[232] = 0xffff;
    *(v256_u *)&local_1158[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[296] = 0xffff;
    *(v256_u *)&local_1158[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[360] = 0xffff;
    *(v256_u *)&local_1158[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[424] = 0xffff;
    *(v256_u *)&local_1158[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[488] = 0xffff;
    *(v256_u *)&local_1158[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[552] = 0xffff;
    *(v256_u *)&local_1158[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[616] = 0xffff;
    *(v256_u *)&local_1158[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[680] = 0xffff;
    *(v256_u *)&local_1158[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[744] = 0xffff;
    *(v256_u *)&local_1158[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[808] = 0xffff;
    *(v256_u *)&local_1158[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[872] = 0xffff;
    *(v256_u *)&local_1158[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[936] = 0xffff;
    *(v256_u *)&local_1158[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1000] = 0xffff;
    *(v256_u *)&local_1158[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1064] = 0xffff;
    *(v256_u *)&local_1158[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1128] = 0xffff;
    *(v256_u *)&local_1158[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1192] = 0xffff;
    *(v256_u *)&local_1158[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1256] = 0xffff;
    *(v256_u *)&local_1158[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1320] = 0xffff;
    *(v256_u *)&local_1158[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1384] = 0xffff;
    *(v256_u *)&local_1158[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1448] = 0xffff;
    *(v256_u *)&local_1158[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1512] = 0xffff;
    *(v256_u *)&local_1158[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1576] = 0xffff;
    *(v256_u *)&local_1158[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1640] = 0xffff;
    *(v256_u *)&local_1158[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1704] = 0xffff;
    *(v256_u *)&local_1158[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1768] = 0xffff;
    *(v256_u *)&local_1158[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1832] = 0xffff;
    *(v256_u *)&local_1158[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1896] = 0xffff;
    *(v256_u *)&local_1158[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1960] = 0xffff;
    *(v256_u *)&local_1158[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[2024] = 0xffff;
    sub_144f64030(local_958, a2, 0);
    sub_1400d0320(local_958, a1, 0);
    v12 = *(uint32_u *)&local_1188[32];
    *(ptr_u *)&local_4b8[376] = local_1188;
    if (v12 == 3) {
        sub_144e71130(*(uint32_u *)&local_1188[24]);
        *(uint16_u *)&local_1188[30] = 0;
        *(uint32_u *)&local_1188[32] = 0;
        v13 = *(ptr_u *)local_1188;
        if (v13 == NULL) goto L_b49;
        memset(v13, 0, (uint32_t)*(uint16_u *)&local_1188[28] << 6);
        if (*(uint16_u *)&local_1188[28] != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)local_1188 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&local_1188[28]);
        }
    }
    v17 = *(uint64_u *)local_1188;
    if (v17 == 0) {
    L_b49:
        sub_144ec6720();
        v18 = *(uint16_u *)&local_1188[28];
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_142e3e260_39 *)sub_144f97130(v19);
        if (v18 != 0 && v20 != NULL) {
            v21 = v20;
            do {
                *(v256_u *)((void *)v21 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v21->f0x20_64 = 0xffffffff00000000;
                v21->f0x28_16 = 0xffff;
                v21 = (void *)v21 + 64;
            } while ((uint64_t)v21 != (uint64_t)v20 + v19);
        }
        *(ptr_u *)local_1188 = v20;
        sub_144ec6670();
        *(uint8_t *)&local_1188[36] = 1;
        v17 = *(uint64_u *)local_1188;
        v1 = (void *)a6;
    }
    sub_144f65500(*(uint64_u *)local_958, v17, *(uint16_u *)&local_1188[28], 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_1188;
    *(uint8_t *)&local_930[1129] = 1;
    v22 = *(uint32_u *)a3;
    local_1198 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_1198, local_12e8);
    v23 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v22 >= 1 && v22 != 1) {
        v24 = *(float_u *)&local_12e8[8];
        v25 = *(float_u *)(a3 + ((uint64_t)(uint32_t)(v22 - 1) << 4) + 24);
        v26 = a3 + 16;
        local_12ec = as_u32(v24);
        local_12f0 = as_u32((v25 - v24) / (float)v22);
        v27 = insert128(v3, as_u32(f32_fma(as_f32((uint32_t)v3) - as_f32((uint32_t)v4), 0.5f, -0.075f)), 0, 32);
        v28 = insert128(0xbd99999a, as_u32(-0.075f + as_f32(a5)), 0, 32);
        v29 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_12e8[272] = v27;
        *(uint128_t *)&local_12e8[240] = v_shuffle32x4(v27, v28, 0, 4, 2, 3);
        *(uint128_t *)&local_12e8[256] = v_shuffle32x4(v_shuffle32x4(v29, v28 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v29, 0, 1, -1, 4);
        *(uint64_u *)&local_12e8[88] = sub_144febb80(local_958);
        *(ptr_u *)&local_12e8[64] = v26;
        *(uint64_u *)&local_12e8[72] = v22;
        *(uint64_u *)&local_12e8[96] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_12e8[104] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_12e8[208] = 0x8000000080000000;
        *(uint64_u *)&local_12e8[216] = 0x8000000080000000;
        *(uint64_u *)&local_12e8[224] = 0x3f80000000000000;
        *(uint64_u *)&local_12e8[232] = 0x3f80000000000000;
        *(uint64_u *)&local_12e8[192] = 0x3f0000003f000000;
        *(uint64_u *)&local_12e8[200] = 0x3f0000003f000000;
        *(uint64_u *)&local_12e8[176] = 0x100000001;
        *(uint64_u *)&local_12e8[184] = 0x100000001;
        *(uint64_u *)&local_12e8[160] = 0x200000002;
        *(uint64_u *)&local_12e8[168] = 0x200000002;
        v30 = 1;
        v23 = 0;
        v31 = v22;
        do {
            v32 = as_f32(local_12f0);
            v33 = as_f32(local_12ec);
            v34 = v30 - 1;
            *(uint64_u *)&local_12e8[80] = v23;
            v35 = *(uint128_t *)&local_12e8[208];
            v36 = v30 << 4;
            v37 = v26 + (v34 << 4);
            v38 = v_shuffle32x4(*(uint128_t *)v37, (uint128_t)as_u32(f32_fma(v32, (float)(int32_t)v34, v33)), 0, 1, 4, 3);
            v39 = *(uint128_t *)(v26 + v36);
            *(uint128_t *)&local_12e8[288] = v38;
            v40 = v_fsub32x4(v_shuffle32x4(v39, (uint128_t)as_u32(f32_fma(v32, (float)(int32_t)v30, v33)), 0, 1, 4, 3), v38);
            v41 = *(uint128_t *)&local_12e8[224];
            v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fcmp_olt32x4(0, v44) & v_fmul32x4(v45, v40);
            v47 = v_shuffle32x4(v46, v46, 0, 1, -1, 4);
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fcmp_olt32x4(0, v50) & v_fmul32x4(rsqrtps(v50), v47);
            v52 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_shuffle32x4(v41, v41, 2, 0, 5, 7))));
            v53 = v_fmul32x4(v51, 0x3f800000);
            v54 = (uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = v55 & *(uint128_u *)&local_12e8[96];
            v57 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56);
            v58 = rsqrtps(v57);
            v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
            v60 = v_fmul32x4(v55, v55);
            v61 = v_fmuladd32x4(v_fmul32x4(v60, v60), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v62 = v_select32x4(v55, v_fmuladd32x4(v_fneg32x4(v61), v59, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v59, v61));
            *(v256_u *)local_12e8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_12e8[32] = v256(0, 0, 0, 0);
            v63 = as_f32((uint32_t)v_select32x4(v_shl32x4(v_shuffle64x2(v52, v52, 1, 3), 31), v62, v35 ^ v62));
            *(uint32_u *)local_12e8 = 0x3f800000;
            *(uint32_u *)&local_12e8[20] = 0x3f800000;
            *(uint32_u *)&local_12e8[40] = 0x3f800000;
            v64 = (uint128_t)as_u32(v63 * 0.63661975f);
            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            v66 = v_ftosi_rtz32x4(v_fadd32x4(v65, (v35 & v65) | *(uint128_u *)&local_12e8[192]));
            v67 = v_sitof32x4(v66);
            v68 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v67, v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0)));
            v69 = v_fmul32x4(v68, v68);
            v70 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v71 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
            v72 = v66 & *(uint128_u *)&local_12e8[176];
            v73 = *(uint128_t *)&local_12e8[160];
            v74 = v_select32x4(v_eq32x4(v72, 0), v71, v70);
            v75 = v_select32x4(v_sub32x4(0, v72), v71, v70);
            v76 = v_select32x4(v_eq32x4(v66 & v73, 0), v74, v35 ^ v74);
            v77 = v_select32x4(v_eq32x4(v_sub32x4(v66, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v73, 0), v75, v35 ^ v75);
            v78 = v_shuffle32x4(v_shuffle32x4(0, v77, 4, 1, 2, 3), v76, 0, 4, 1, 5);
            v79 = *(uint32_u *)local_12e8;
            v80 = v_shuffle32x4(v_shuffle32x4(0, v35 ^ v76, 4, 1, 2, 3), v77, 0, 4, 1, 5);
            v81 = *(uint32_u *)&local_12e8[4];
            v82 = *(uint32_u *)&local_12e8[8];
            v83 = *(uint32_u *)&local_12e8[16];
            v84 = *(uint32_u *)&local_12e8[20];
            v85 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v78, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
            v86 = *(uint32_u *)&local_12e8[32];
            v87 = *(uint32_u *)&local_12e8[24];
            v88 = *(uint32_u *)&local_12e8[36];
            v89 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v78, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
            v90 = *(uint32_u *)&local_12e8[40];
            *(uint128_t *)local_12e8 = v85;
            *(uint128_t *)&local_12e8[16] = v89;
            v91 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v78, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
            *(uint128_t *)&local_12e8[32] = v91;
            v92 = v_shuffle32x4(v_fmul32x4(v91, v46), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v94, u128(0x358637bd358637bd, 0x358637bd358637bd));
            v96 = f32_fma(as_f32((uint32_t)v44) * (as_f32((uint32_t)v45) * as_f32((uint32_t)v45)), -0.5f, 0.5f);
            if ((v_fcmp_ugt32x4(v95, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v97 = *(uint128_t *)&local_12e8[96];
                *(uint128_t *)&local_12e8[112] = v78;
                *(uint128_t *)&local_12e8[128] = v45;
                local_12f4 = as_u32(v96);
                *(uint128_t *)&local_12e8[144] = v44;
                v98 = v97 & v94;
                v99 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v98);
                v100 = v_fmul32x4(v94, v94);
                v101 = v_fmuladd32x4(v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v100, v100), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v102 = rsqrtps(v99);
                v103 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v99);
                v104 = v_fcmp_olt32x4(v91 & v97, u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                v105 = (uint32_t)v104;
                v106 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v98), v_select32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v46);
                v107 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v106, v106, 1, 2, 4, 7)), v_shuffle32x4(v91, v91, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v_shuffle32x4(v91, v91, 1, 2, 4, 7)));
                v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v111 = rsqrtps(v110);
                v112 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v107);
                v113 = v_shuffle32x4(v112, v112, 1, 1, 3, 3);
                v114 = v_shuffle64x2(v112, v112, 1, 2);
                v115 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v95)), 0, 32) & v_select32x4(insert128(v94, (uint32_t)-(int32_t)(as_f32((uint32_t)v94) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v94, v_fmuladd32x4(v_fneg32x4(v103), v101, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v103, v101)));
                v116 = cosf(v115);
                v117 = sinf(v115);
                v118 = 1.0f - as_f32((uint32_t)v116);
                v119 = as_f32((uint32_t)v112) * v118;
                v120 = as_f32((uint32_t)v114) * as_f32((uint32_t)v117);
                v121 = as_f32((uint32_t)v113) * v119;
                v122 = as_f32((uint32_t)v114) * v119;
                v123 = as_f32((uint32_t)v114) * (as_f32((uint32_t)v113) * v118);
                v124 = as_f32((uint32_t)v113) * as_f32((uint32_t)v117);
                v125 = as_f32((uint32_t)v112) * as_f32((uint32_t)v117);
                v45 = *(uint128_t *)&local_12e8[128];
                v126 = (uint32_t)v85;
                v127 = v_shuffle32x4(v_shuffle32x4(insert128(v112, as_u32(f32_fma(v118, as_f32((uint32_t)v112) * as_f32((uint32_t)v112), as_f32((uint32_t)v116))), 0, 32), insert128(v113, as_u32(v121 + v120), 0, 32), 0, 4, 2, 3), insert128(v114, as_u32(v122 - v124), 0, 32), 0, 1, 4, 3);
                v128 = v_shuffle32x4(v_shuffle32x4(insert128(v113, as_u32(v121 - v120), 0, 32), insert128(v113, as_u32(f32_fma(v118, as_f32((uint32_t)v113) * as_f32((uint32_t)v113), as_f32((uint32_t)v116))), 0, 32), 0, 4, 2, 3), insert128(v114, as_u32(v123 + v125), 0, 32), 0, 1, 4, 3);
                v129 = v_shuffle32x4(v_shuffle32x4(insert128(v114, as_u32(v122 + v124), 0, 32), insert128(v114, as_u32(v123 - v125), 0, 32), 0, 4, 2, 3), insert128(v114, as_u32(f32_fma(v118, as_f32((uint32_t)v114) * as_f32((uint32_t)v114), as_f32((uint32_t)v116))), 0, 32), 0, 1, 4, 3);
                v130 = (uint32_t)v89;
                v131 = (uint32_t)v91;
                v78 = *(uint128_t *)&local_12e8[112];
                v96 = as_f32(local_12f4);
                v44 = *(uint128_t *)&local_12e8[144];
                *(uint128_t *)local_12e8 = v_fmuladd32x4(v129, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v128, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v127, v_shuffle32x4(v126, v126, 0, 0, 0, 0))));
                *(uint128_t *)&local_12e8[16] = v_fmuladd32x4(v129, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v128, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v127, v_shuffle32x4(v130, v130, 0, 0, 0, 0))));
                *(uint128_t *)&local_12e8[32] = v_fmuladd32x4(v129, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v128, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v127, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
            }
            v132 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_12e8[240], insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v44)), 0, 32) & insert128(v45, as_u32(f32_fma(v96, as_f32((uint32_t)v45), as_f32((uint32_t)v45)) * as_f32((uint32_t)v44)), 0, 32), 0, 1, 4, 3), (uint128_t)*(uint32_u *)&local_12e8[272], 0, 1, 2, 4);
            *(uint128_t *)&local_12e8[48] = v_fadd32x4(v_fmuladd32x4(0, v80, v_fmul32x4(v78, 0)), *(uint128_u *)&local_12e8[288]);
            local_11b8 = v132;
            local_11a8 = *(uint128_t *)&local_12e8[256];
            sub_14010a690(*(uint64_u *)&local_12e8[88], local_12e8, &local_11a8, &local_11b8);
            sub_144e71130(*(uint32_u *)&local_1188[24]);
            *(uint16_u *)&local_1188[30] = 0;
            *(uint32_u *)&local_1188[32] = 0;
            v133 = *(ptr_u *)local_1188;
            if (v133 != NULL) {
                memset(v133, 0, (uint32_t)*(uint16_u *)&local_1188[28] << 6);
                if (*(uint16_u *)&local_1188[28] != 0) {
                    v134 = 0;
                    v135 = 42;
                    do {
                        v134 = v134 + 1;
                        v136 = *(uint64_u *)local_1188 + v135;
                        *(uint64_u *)(v136 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v136 = 0;
                        *(uint16_u *)(v136 - 2) = 0xffff;
                        v135 = v135 + 64;
                    } while (v134 < *(uint16_u *)&local_1188[28]);
                }
            }
            if ((uint8_t)sub_1400d0610(local_958, 0) == 0) goto continue_b37;
            v137 = *(ptr_u *)&local_4b8[376];
            if (v137->f0x1e_16 == 0) {
                v138 = 0;
                v139 = 0;
                v140 = 3.4028235e38f;
            } else {
                v141 = *(ptr_u *)&g_14abbf348;
                v142 = 56;
                v140 = 3.4028235e38f;
                v139 = 0;
                v143 = 0;
                do {
                    v144 = v137->f0x0_64 + v142;
                    v145 = *(uint32_u *)(v144 - 24);
                    v146 = v141->f0x28_64 + ((uint32_t)(uint16_t)v145 << 4);
                    if (*(uint16_u *)(v146 + 8) != (uint16_t)(v145 >> 16)) {
                        v139 = v139 + 1;
                    } else if (*(uint64_u *)v146 == 0) {
                        v139 = v139 + 1;
                    } else if (!(*(float_u *)v144 > as_f32(a7))) {
                        v147 = (struct s_142e3e260_37 *)sub_140aaaec0(v145);
                        v141 = *(ptr_u *)&g_14abbf348;
                        if (v147 != NULL && (v147->f0x36_8 & 2) == 0 && (v147->f0x31_8 & 0x40) == 0) {
                            v148 = (struct s_142e3e260_38 *)v147->f0x20_64;
                            if ((v147->f0xb0_8 & 0x20) != 0) {
                                v149 = 1;
                            } else {
                                v149 = (v148->f0x53_8 & 0x10) >> 4;
                            }
                            v150 = v_fsub32x4(*(uint128_t *)((void *)v148 + 64), *(uint128_u *)((void *)v148 + 48));
                            if (((uint8_t)(v_fcmp_olt32x4(v150, 0x3fc00000) & v_fcmp_olt32x4(v_shuffle32x4(v150, v150, 1, 1, 3, 3), 0x3fc00000)) & (1.5f > as_f32((uint32_t)v_shuffle64x2(v150, v150, 1, 2)))) != 0) {
                                v139 = v139 + 1;
                                goto continue_b25;
                            }
                            if (v149 != 0) {
                                v139 = v139 + 1;
                                goto continue_b25;
                            }
                        }
                        v151 = v_fsub32x4(*(uint128_t *)(v144 - 56), *(uint128_u *)v37);
                        v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
                        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                        v155 = as_f32(rsqrtss((uint32_t)v154));
                        v156 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v154)), 0, 32) & insert128(v154, as_u32(f32_fma(f32_fma(v155 * v155 * as_f32((uint32_t)v154), -0.5f, 0.5f), v155, v155) * as_f32((uint32_t)v154)), 0, 32)));
                        v140 = f32_min_x86(v156, v140);
                    } else {
                        v139 = v139 + 1;
                    }
                continue_b25:
                    v138 = v137->f0x1e_16;
                    v143 = v143 + 1;
                    v142 = v142 + 64;
                } while (v143 < v138);
                v1 = (void *)a6;
                v26 = *(ptr_u *)&local_12e8[64];
            }
            if (v139 != (uint16_t)v138) {
                v23 = *(uint64_u *)&local_12e8[80];
                *(float_u *)v1 = v140 + *(float_u *)v1;
                goto L_b40;
            }
            v31 = *(uint64_u *)&local_12e8[72];
        continue_b37:
            v157 = v36 + (uint64_t)v26;
            v30 = v30 + 1;
            v158 = v_fsub32x4(*(uint128_t *)v37, *(uint128_u *)v157);
            v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v162 = as_f32(rsqrtss((uint32_t)v161));
            *(float_u *)v1 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v161)), 0, 32) & insert128(v161, as_u32(f32_fma(f32_fma(v162 * v162 * as_f32((uint32_t)v161), -0.5f, 0.5f), v162, v162) * as_f32((uint32_t)v161)), 0, 32))) + *(float_u *)v1;
            v23 = (v157 & 0xffffffffffffff00) | (uint8_t)(v30 >= v31);
        } while (v30 != v31);
    }
L_b40:
    sub_144e510e0(local_1188);
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v163 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v163 && v163 != 0) {
        sub_144d9c130(v163);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    return (v23 & 0xffffffffffffff00) | ((uint8_t)v23 & 1);
}
