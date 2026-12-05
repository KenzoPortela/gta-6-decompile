#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542e890.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140d95330.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14542e890(struct s_14542e890_0 *a1, void *a2)
{
    void *r9;
    void *v1, *v7;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v48,
        v49, v50, v51, v52, v53, v54, v59, v60, v61, v62, v63, v64;
    float v11, v17, v33, v44, v47;
    uint32_t v12, v55;
    bool v13;
    struct s_14542e890_34 *v14;
    struct s_14542e890_36 *v56;
    uint64_t v57, v58;
    uint8_t local_198[80];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 != -1) {
            r9 = (void *)__clobbered_r9;
        } else {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
            r9 = (void *)__clobbered_r9;
        }
    }
    v1 = (void *)a1->f0x1188_64;
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14a01fe40;
    }
    v2 = *(uint128_t *)(v1 + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (0.0025000002f > as_f32((uint32_t)v5) && (a1->f0x1190_8 & 1) == 0) {
        return;
    }
    v6 = rsqrtps(v5);
    v7 = a2 + 112;
    v8 = *(uint128_t *)v7;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6))), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (!(-1.0f > v11)) {
        if (f32_min_x86(1.0f, v11) > 0.0f) {
            return;
        }
    }
    v12 = a1->f0x220_32;
    v13 = v12 == 0;
    if (v13) {
        v14 = (struct s_14542e890_34 *)a1->f0x1160_64;
        v15 = 0;
    } else {
        local_128 = 0;
        v14 = (struct s_14542e890_34 *)a1->f0x1160_64;
        local_138 = *(uint128_t *)((void *)a1 + 640);
        sub_14542efa0(local_118, v12, v14, v7, &local_138, &local_128, 0x3f800000);
        r9 = v7;
        v15 = *(uint128_t *)local_118;
    }
    v16 = *(uint128_t *)((void *)v14 + 80);
    v17 = *(float_u *)(a1->f0x1170_64 + 436);
    if (v17 != 0.0f) {
        v18 = (uint128_t)as_u32(v17 * 0.017453292f);
        v19 = (uint128_t)as_u32(v17 * 0.01111111f);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
        v23 = v_sitof32x4(v22);
        *(uint128_t *)&local_198[64] = v_sub32x4(v22, v_eq32x4(v21, v21));
        v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
        v27 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v22 & u128(0x100000001, 0x100000001);
        v29 = v_select32x4(v_eq32x4(v28, 0), v26, v27);
        v30 = v_select32x4(v_sub32x4(0, v28), v26, v27);
        v16 = v_fmuladd32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)((void *)v14 + 96), v_fmul32x4(v_select32x4(v_eq32x4(*(uint128_u *)&local_198[64] & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v16));
    }
    v31 = v_shuffle32x4(v_fmul32x4(v2, v16), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    if (!v13) {
        v34 = *(uint128_t *)((void *)a1 + 640);
        v35 = *(uint128_t *)(v14->f0x38_64 + 80);
        v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7)), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
        v42 = v_shuffle32x4(v_fmul32x4(v2, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
        if (!(0.0f > v44 * v33) && !(as_f32(as_u32(v33) & 0x7fffffff) >= as_f32(as_u32(v44) & 0x7fffffff))) {
            v16 = v41;
            v33 = v44;
        }
    }
    v45 = v_shuffle32x4(v_fmul32x4(v8, v16), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    if (!(0.0f > v33 * v47)) {
        v48 = 0;
    } else {
        v49 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0)), v16, v8);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v54 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53);
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)) & as_u32(as_f32((uint32_t)v54) * as_f32((uint32_t)v52))) > 1e-6f)) {
            v48 = 0;
        } else {
            v48 = v_fcmp_olt32x4(0, v52) & v_fmul32x4(v54, v49);
        }
    }
    v55 = v14->f0x9c_32;
    v56 = (struct s_14542e890_36 *)sub_145048680(v55);
    if (v56 != NULL) {
        if ((v56->f0x10_8 & 3) != 0) {
            v57 = ((uint64_t)r9 & 0xffffffffffffff00) | 1;
        } else {
            v57 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(sub_144eb3750(v55) == 0);
        }
    } else {
        v57 = 0;
    }
    *(uint128_t *)local_118 = *(uint128_t *)v7;
    *(uint128_t *)&local_118[16] = 0;
    *(uint128_t *)&local_118[32] = v48;
    *(uint128_t *)&local_118[48] = v15;
    local_148 = v2;
    v58 = sub_14542ee90(local_118, 4, &local_148, v57);
    v59 = (uint128_t)as_u32(1.0f - *(float_u *)(*(uint64_u *)(a1->f0x1180_64 + 8) + 196));
    v60 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(local_198 + ((int64_t)(int32_t)v58 << 4) + 128), v8), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v8);
    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    *(uint128_t *)(a2 + 128) = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60);
    return;
}

int32_t sub_14542ee90(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v8, v9;
    uint64_t v4, v5, v6, v7, v12, v14;
    uint32_t v10;
    void *v11;
    float v13;
    uint8_t local_8[8];

    if (a4 != 0) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v4 = a2;
    v5 = v4 << 2;
    __chkstk();
    v6 = (uint64_t)local_8 - ((v5 + 15) & 0xfffffffffffffff0);
    if (a2 == 0) {
        return __clobbered_r10;
    }
    v7 = 0;
    do {
        v8 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(a1 + (v7 << 2))), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        *(uint32_u *)(v6 + v7) = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v7 = v7 + 4;
    } while (v5 != v7);
    if (a2 == 1) {
        v10 = 0;
    } else {
        v11 = a1 + 16;
        v12 = 1;
        v10 = 0;
        do {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v11)) & 7) == 0) goto continue_b11;
            v13 = *(float_u *)(v6 + (v12 << 2));
            if (!(1.0f >= v13)) goto continue_b11;
            v14 = v10;
            if (v13 >= *(float_u *)(v6 + (v14 << 2)) || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(a1 + (v14 << 4)))) & 7) == 0) {
                v10 = v12;
            }
        continue_b11:
            v12 = v12 + 1;
            v11 = v11 + 16;
        } while (v4 != v12);
    }
    return v10;
}

uint64_t sub_14542efa0(void *a1, uint32_t a2, struct s_14542efa0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v3;
    uint32_t v2, v5;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;
    uint8_t v6;

    v1 = (void *)a6;
    v2 = a7;
    v3 = (void *)a5;
    v4 = *(uint128_t *)a4;
    v5 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
    v6 = ~(uint8_t)v5;
    if ((v6 & 7) == 0) {
        v7 = *(uint128_t *)a4;
        v3 = (void *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
    } else {
        v8 = *(uint128_t *)((void *)a3 + 64);
        v9 = *(uint128_t *)v3;
        v10 = *(uint128_t *)(a3->f0x38_64 + 96);
        v11 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
        v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        v18 = v_shuffle32x4(v_fmul32x4(v8, v4), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_shuffle32x4(v_fmul32x4(v17, v4), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v22), v11);
        v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v22), v11);
        v25 = v_fmul32x4(v23, v8);
        if (v_fcmp_ole32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) != 0) {
            v26 = v25;
        } else {
            v26 = v_fmul32x4(v24, v17);
        }
        if (a2 != 0) {
            v25 = v26;
        }
        *(uint128_t *)a1 = *(uint128_t *)a4;
        v27 = v_fsub32x4(*(uint128_t *)a1, v25);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)) & as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v30))) > 1e-6f)) {
            v7 = *(uint128_t *)v1;
            v3 = v1;
        } else {
            v7 = v_fcmp_olt32x4(0, v30) & v_fmul32x4(v32, v27);
        }
    }
    *(uint128_t *)a1 = v7;
    return (uint64_t)v3;
}
