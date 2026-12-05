#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437c6c90.h"
#include "unsorted/140001000.h"
#include "unsorted/140014650.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140440d80.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140b026f0.h"
#include "unsorted/14101e4e0.h"
#include "unsorted/141bbec10.h"
#include "unsorted/141d8de70.h"
#include "unsorted/1420a2520.h"
#include "unsorted/1437acd00.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f874e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc6390.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145404590.h"
#include "unsorted/14548c060.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458f8a60.h"

void sub_1437c6c90(struct s_1437c6c90_0 *a1, struct s_1437c6c90_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16, uint32_t a17)
{
    uint128_t v1, v4, v5, v6, v18, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v64, v68, v69, v70,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v102, v103;
    struct class_14655f2f0 *v2;
    float v3, v19, v23, v26, v53, v59, v63, v97, v98;
    struct s_1437c6c90_35 *v7;
    int32_t v8, v9, v16, v17, v56, v57;
    int64_t v10, v11, v20, v21, v61, v62;
    uint64_t v12, v13, v14, v22, v58, v60, v83, v87;
    struct s_1437c6c90_36 *v15;
    struct s_1437c6c90_37 *v55;
    uint32_t v65, v105, v106;
    void *v66, *v67, *v71, *v86, *v104;
    uint16_t v72;
    uint8_t v84, v85, v99, v100, v101;
    uint8_t local_bdc[36];
    uint128_t local_bb8;
    uint128_t local_ba8;
    uint128_t local_b98;
    uint128_t local_b88;
    uint128_t local_b78;
    uint8_t local_b68[16];
    uint8_t local_9d8[44];

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint128_t *)((void *)a2 + 112);
    v2 = (struct class_14655f2f0 *)a9;
    if (v2 != NULL) {
        v3 = as_f32(a10);
        v4 = *(uint128_t *)((void *)a2 + 64);
        v5 = *(uint128_t *)((void *)a2 + 80);
        v6 = *(uint128_t *)((void *)a2 + 96);
        *(uint64_u *)local_9d8 = v2->f0x40_64;
        *(uint64_u *)&local_9d8[8] = 0xffffffff;
        *(uint64_u *)&local_9d8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_9d8[24] = 0;
        *(uint64_u *)&local_9d8[32] = 0x3f80000000000000;
        *(uint32_u *)&local_9d8[40] = 0xfe8e637;
        sub_144dd6e40(local_9d8);
        v7 = *(ptr_u *)local_9d8;
        v8 = *(uint32_u *)&local_9d8[8];
        v9 = v7->f0x1c_32 & 0x7fffffff;
        if (((v8 >= *(int32_u *)&local_9d8[16]) & (v8 < v9)) != 0) {
            v10 = (int32_t)(v8 + *(uint32_u *)&local_9d8[12]);
            v11 = v10 / (uint32_t)v9;
            if ((int32_t)v11 != v11) __trap("de");
            v12 = (uint32_t)(v10 % (uint32_t)v9);
            v13 = v7->f0x20_64;
            v14 = v13 != 1 ? v13 + (uint64_t)v7 + 32 : 0;
            if (v14 != 0) goto L_b23;
        }
        *(uint64_u *)local_9d8 = v2->f0x40_64;
        *(uint64_u *)&local_9d8[8] = 0xffffffff;
        *(uint64_u *)&local_9d8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_9d8[24] = 0;
        *(uint64_u *)&local_9d8[32] = 0x3f80000000000000;
        *(uint32_u *)&local_9d8[40] = 0xdfafbd8c;
        sub_144dd6e40(local_9d8);
        v15 = *(ptr_u *)local_9d8;
        v16 = *(uint32_u *)&local_9d8[8];
        v17 = v15->f0x1c_32 & 0x7fffffff;
        if (((v16 >= *(int32_u *)&local_9d8[16]) & (v16 < v17)) == 0) {
            v18 = 0;
            v19 = 0.0f;
            goto L_b28;
        }
        v20 = (int32_t)(v16 + *(uint32_u *)&local_9d8[12]);
        v21 = v20 / (uint32_t)v17;
        if ((int32_t)v21 != v21) __trap("de");
        v12 = (uint32_t)(v20 % (uint32_t)v17);
        v22 = v15->f0x20_64;
        v14 = v22 != 1 ? v22 + (uint64_t)v15 + 32 : 0;
        if (v14 == 0) {
            v18 = 0;
            v19 = 0.0f;
        } else {
        L_b23:
            v23 = *(float_u *)(v14 + v12 * 80 + 72);
            if (!(v3 > v23)) {
                v18 = (uint128_t)as_u32(v23);
            } else {
                v24 = v2->vt->vf4__purecall(v2);
                v18 = insert128(v24, as_u32(f32_fma(as_f32((uint32_t)v24), as_f32(a17), v3)), 0, 32);
            }
            v25 = v2->vt->vf4__purecall(v2);
            v26 = f32_max_x86(as_f32((uint32_t)v18) - v3, 0.0f) * as_f32((uint32_t)v25) / as_f32(a11);
            if (v26 > 0.0f) {
                v19 = v26;
            } else {
                v19 = 0.0f;
            }
        }
    L_b28:
        sub_1458f8f60(local_9d8, v2, v3, v18);
        v27 = *(uint32_u *)local_9d8;
        v28 = *(uint32_u *)&local_9d8[4];
        v29 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v5, v_fmul32x4(v4, v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
        v30 = *(uint32_u *)&local_9d8[8];
        *(uint128_t *)&local_bdc[4] = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        sub_1420a2520(local_b68, v2, v3, v18);
        v31 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_b68);
        v32 = v_fmul32x4(v31, v31);
        v33 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
        v34 = v_fmuladd32x4(v31, v33, v_fmul32x4(v_shuffle32x4(v31, v31, 1, 0, 4, 4), v_shuffle32x4(v31, v31, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v35 = (uint32_t)v31;
        v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v34, v34)));
        v37 = rsqrtps(v36);
        v38 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v34, v34, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v39 = v_shuffle32x4(0, v38, 4, 1, 2, 3);
        v40 = v_select32x4(v39, v33, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v32, v_shuffle32x4(v32, v32, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36), 0, 5, 2, 3));
        v41 = v_select32x4(v39, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34);
        v42 = rcpps(v40);
        v43 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v41);
        v45 = rcpps(v44);
        v46 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v47 = v_select32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v44);
        v48 = v_fmul32x4(v47, v47);
        v49 = v_fmul32x4(v48, v48);
        v50 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v46 & ((v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v47)));
        v51 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v40, v43), v_select32x4(v_fcmp_olt32x4(0, v41), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v40, v43), v_fadd32x4(v50, v_select32x4(v_fcmp_olt32x4(v41, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v50)), ~v38 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = v_shuffle64x2(v51, v51, 1, 2);
        if (!(v19 > 0.0f)) {
            v53 = 0.0f;
            v54 = v_fmuladd32x4(v6, *(uint128_u *)&local_bdc[4], v29);
        } else {
            *(uint64_u *)local_9d8 = v2->f0x40_64;
            *(uint64_u *)&local_9d8[8] = 0xffffffff;
            *(uint64_u *)&local_9d8[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_9d8[24] = 0;
            *(uint64_u *)&local_9d8[32] = 0x3f80000000000000;
            *(uint32_u *)&local_9d8[40] = 0x7d508457;
            sub_144dd6e40(local_9d8);
            v55 = *(ptr_u *)local_9d8;
            v56 = *(uint32_u *)&local_9d8[8];
            v57 = v55->f0x1c_32 & 0x7fffffff;
            if (((v56 >= *(int32_u *)&local_9d8[16]) & (v56 < v57)) == 0) {
                v53 = v19;
                v54 = v_fmuladd32x4(v6, *(uint128_u *)&local_bdc[4], v29);
            } else {
                v58 = v55->f0x20_64;
                v59 = as_f32(a10);
                v60 = (uint64_t)&v55->f0x20_64 + v58;
                if (((v60 == 0) | (v58 == 1)) != 0) {
                    v53 = v19;
                    v54 = v_fmuladd32x4(v6, *(uint128_u *)&local_bdc[4], v29);
                } else {
                    v61 = (int32_t)(v56 + *(uint32_u *)&local_9d8[12]);
                    v62 = v61 / (uint32_t)v57;
                    if ((int32_t)v62 != v62) __trap("de");
                    v63 = *(float_u *)(v60 + (uint64_t)(uint32_t)(v61 % (uint32_t)v57) * 80 + 76);
                    if (!(v63 > v59)) {
                        v53 = 0.0f;
                        v54 = v_fmuladd32x4(v6, *(uint128_u *)&local_bdc[4], v29);
                    } else {
                        v64 = v2->vt->vf4__purecall(v2);
                        v53 = f32_max_x86(f32_max_x86(v63 - v59, 0.0f) * as_f32((uint32_t)v64) / as_f32(a11), 0.0f);
                        v54 = v_fmuladd32x4(v6, *(uint128_u *)&local_bdc[4], v29);
                    }
                }
            }
        }
    } else {
        v52 = 0;
        v19 = 0.0f;
        v53 = 0.0f;
        v54 = 0;
    }
    v65 = a1->f0x40_32;
    v66 = (void *)a6;
    v67 = (void *)a5;
    v68 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v69 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68, v68);
    v70 = v_fround_rtz32x4(v_fmul32x4(v69, 0));
    if ((v65 >> 12) & 1) {
        v71 = *(ptr_u *)v66;
        if (v71 == NULL) {
            v72 = v65;
            v73 = *(uint128_t *)a4;
        } else {
            v74 = *(uint128_t *)a4;
            v75 = *(uint128_t *)(v71 + 112);
            v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v77 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v74);
            v78 = (uint32_t)v77;
            v79 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), *(uint128_u *)(v71 + 96), v_fmuladd32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), *(uint128_u *)(v71 + 80), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)(v71 + 64), v75)));
            v80 = v_shuffle32x4(v79, v75, 0, 1, 2, 7);
            v81 = v_fround_rtz32x4(v_fmul32x4(v80, v69));
            v82 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
            v72 = v65;
            v73 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v81, u128(0xc2000000c2000000, 0xc2000000c2000000), v80), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v75), 0, 1, 2, 7);
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v83 = a8;
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_bdc = 0;
        }
        sub_141bbec10(local_9d8, a2, a3, local_bdc);
        sub_1406d5560(local_b68, local_9d8);
        sub_141d8de70(a4, v67, v66, local_b68, a1->f0x38_64, v19, v83);
        v73 = *(uint128_t *)a4;
        sub_14101e4e0(local_9d8);
        v72 = a1->f0x40_32;
    }
    v84 = a16;
    v85 = a12;
    v86 = (void *)a7;
    v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
    if ((v72 >> 13) & 1) {
        *(uint128_t *)&local_bdc[20] = v73;
        v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v89 = v_shuffle32x4(v_fsub32x4(v73, v_fmuladd32x4(v_shuffle64x2(v88, v88, 1, 3), 0x4200000042000000, v1)), *(uint128_u *)&local_bdc[20], 0, 1, 2, 7);
        v90 = v_fround_rtz32x4(v_fmul32x4(v89, v69));
        v91 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
        v92 = v_shuffle32x4(v_shuffle32x4(v89, v_fmuladd32x4(v90, u128(0xc2000000c2000000, 0xc2000000c2000000), v89), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v89), 0, 1, 2, 7);
        v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v94 = v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v92);
        v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)));
        v98 = as_f32(rsqrtss(as_u32(v97)));
        if (!(a1->f0x1c_f32 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v97) & as_u32(f32_fma(f32_fma(v98 * v98 * v97, -0.5f, 0.5f), v98, v98) * v97)))) {
            v99 = 0;
        } else {
            v99 = ~v85 & a15;
        }
    } else {
        v99 = 0;
    }
    v100 = a14;
    v101 = a13;
    local_bb8 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v70), 0, 0, 1, 6, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
    *(uint32_u *)local_b68 = 0;
    v102 = *(uint128_t *)v86;
    v103 = *(uint128_t *)v67;
    local_b88 = v73;
    local_b78 = v103;
    local_ba8 = v102;
    sub_1437afb10(a1, a2, &local_b88, &local_b78, &local_ba8, &local_bb8, local_b68, 0, v99);
    v104 = (void *)sub_144d9f7c0(a2->f0x9c_32);
    v105 = *(uint32_u *)local_b68;
    if (((v84 ^ 1) | (v104 == NULL)) == 0) {
        *(uint128_t *)local_9d8 = 0;
        *(uint64_u *)&local_9d8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_9d8[24] = 2;
        sub_144e2d0f0(local_9d8, v105);
        sub_144e2c700(v104, local_9d8);
    }
    v106 = a17;
    local_b98 = v54;
    sub_1437c76b0(a1, a2, &local_bb8, v105, v19, v53, &local_b98, (uint32_t)v52, v85, v101, v100, v106);
    return;
}

void sub_1437c76b0(struct s_1437c76b0_0 *a1, struct s_1437c76b0_1 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint32_t a12)
{
    uint64_t r12;
    float v1, v15, v27, v28, v32, v33, v38, v39, v43, v51, v52, v53, v54, v56, v57, v58, v60, v63, v64,
        v65, v67, v95, v96, v97, v98, v99, v101;
    uint32_t v2, v3, v49, v71;
    struct s_1437c76b0_32 *v4;
    uint64_t v5, v11, v45, v47, v50;
    uint128_t v6, v7, v8, v10, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v29, v30, v31,
        v34, v35, v36, v37, v40, v41, v42, v44, v46, v55, v59, v61, v62, v66, v68, v69, v70, v72, v73,
        v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v100, v102;
    void *v9, *v16;
    struct s_1437c76b0_33 *v26;
    uint8_t v48;
    struct s_1437c76b0_35 *v80;
    uint8_t local_114[44];
    uint8_t local_e8[12];
    uint8_t local_d8[12];

    v1 = as_f32(a12);
    v2 = a2->f0x9c_32;
    v3 = (r12 & 0xffffffffffffff00) | a11;
    v4 = (struct s_1437c76b0_32 *)sub_144e63d10(v2);
    v5 = sub_144fa1860(v2);
    if (v4 != NULL) {
        if ((a1->f0x40_32 & 1) != 0) {
            if (a9 == 0) {
                if (a10 == 0) goto L_b47;
                sub_145404590(v2, local_e8);
                v6 = *(uint32_u *)local_e8;
                v7 = *(uint32_u *)&local_e8[4];
                v8 = *(uint32_u *)&local_e8[8];
                v9 = (void *)v4 + 1568;
                v10 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64)))), *(uint128_u *)v9, 0, 1, 6, 3);
                if ((v4->f0xb79_8 & 8) != 0) {
                    if (sub_1450021b0(v4->f0x688_64) != 0) {
                        v10 = v_fadd32x4(v10, *(uint128_u *)((void *)v4 + 2096));
                    }
                }
                v11 = sub_144fc6390(v4);
                if (!(as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) > 0.0f)) {
                    v12 = v10;
                } else {
                    v12 = v_shuffle32x4(v10, 0, 0, 1, 6, 3);
                }
                if ((uint8_t)v11 == 0) {
                    v10 = v12;
                }
                *(uint128_t *)v9 = v10;
            } else {
                v13 = *(uint128_t *)((void *)a2 + 112);
                v14 = *(uint128_t *)a3;
                *(uint64_u *)&local_114[4] = v5;
                v15 = as_f32(a5);
                v16 = (void *)a7;
                *(uint128_t *)&local_114[28] = v_sub16x8(v14, v13);
                v17 = v_shuffle32x4(v_fsub32x4(v14, v13), *(uint128_u *)&local_114[28], 0, 1, 2, 7);
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
                sub_145404590(v2, local_d8);
                v20 = *(uint32_u *)local_d8;
                v21 = *(uint32_u *)&local_d8[4];
                v22 = *(uint32_u *)&local_d8[8];
                v23 = *(uint128_t *)v16;
                v24 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64))));
                if (!(f32_max_x86(as_f32((uint32_t)v23 ^ 0x80000000), as_f32((uint32_t)v23)) > 0.05f)) {
                    v25 = insert128(v19, as_u32(as_f32((uint32_t)v19) / f32_max_x86(v15, v1)), 0, 32);
                    v26 = *(ptr_u *)&local_114[4];
                    v3 = v3;
                } else {
                    v27 = as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), 0xbf800000, ~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) == 0.0f), 0, 32) & 0x3f800000));
                    v28 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f), 0, 32), 0xbf800000, ~insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) == 0.0f), 0, 32) & 0x3f800000));
                    if (f32_lessgreater(v27, v28)) {
                        v25 = insert128(v19, as_u32(as_f32((uint32_t)v19) / f32_max_x86(v15, v1)), 0, 32);
                        v26 = *(ptr_u *)&local_114[4];
                        v3 = v3;
                    } else if (f32_unordered(v27, v28)) {
                        v25 = insert128(v19, as_u32(as_f32((uint32_t)v19) / f32_max_x86(v15, v1)), 0, 32);
                        v26 = *(ptr_u *)&local_114[4];
                        v3 = v3;
                    } else {
                        v25 = insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v24) / as_f32((uint32_t)v23)), 0, 32);
                        v26 = *(ptr_u *)&local_114[4];
                        v3 = v3;
                    }
                }
                v29 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
                v30 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
                if (!(f32_max_x86(as_f32((uint32_t)v29 ^ 0x80000000), as_f32((uint32_t)v29)) > 0.05f)) {
                    v31 = insert128(v30, as_u32(as_f32((uint32_t)v30) / f32_max_x86(v15, v1)), 0, 32);
                } else {
                    v32 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v29)) & 0x3f800000));
                    v33 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v30)) & 0x3f800000));
                    if (f32_lessgreater(v32, v33)) {
                        v31 = insert128(v30, as_u32(as_f32((uint32_t)v30) / f32_max_x86(v15, v1)), 0, 32);
                    } else if (f32_unordered(v32, v33)) {
                        v31 = insert128(v30, as_u32(as_f32((uint32_t)v30) / f32_max_x86(v15, v1)), 0, 32);
                    } else {
                        v34 = v_fdiv32x4(v_fmul32x4(v19, v24), v23);
                        v31 = v_shuffle32x4(v34, v34, 1, 1, 3, 3);
                    }
                }
                v35 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 1, 2, 3), v31, 0, 4, 2, 3);
                if ((a1->f0x43_8 & 0x40) == 0 && (v26->f0xe42_8 & 0x20) != 0) {
                    v36 = v_shuffle64x2(v23, v23, 1, 2);
                    if (!(f32_max_x86(as_f32((uint32_t)v36 ^ 0x80000000), as_f32((uint32_t)v36)) > 0.05f)) {
                        v37 = v_shuffle64x2(v19, v19, 1, 2);
                    } else {
                        v37 = v_shuffle64x2(v19, v19, 1, 2);
                        v38 = as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32), 0xbf800000, ~insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) == 0.0f), 0, 32) & 0x3f800000));
                        v39 = as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32), 0xbf800000, ~insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) == 0.0f), 0, 32) & 0x3f800000));
                        if (v38 == v39) {
                            v35 = v_shuffle32x4(v35, v_fdiv32x4(v_fmul32x4(v19, v24), v23), 0, 1, 6, 3);
                            goto L_b30;
                        }
                    }
                    v35 = v_shuffle32x4(v35, insert128(v37, as_u32(as_f32((uint32_t)v37) / f32_max_x86(v15, v1)), 0, 32), 0, 1, 4, 3);
                }
            L_b30:
                v40 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = a1->f0x28_f32;
                if (as_f32((uint32_t)v42) > v43 * v43) {
                    v44 = rsqrtps(v42);
                    v35 = v_fmul32x4(v_fcmp_olt32x4(0, v42) & v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0));
                }
                if ((v4->f0xb79_8 & 8) != 0) {
                    if (sub_1450021b0(v4->f0x688_64) != 0) {
                        v35 = v_fadd32x4(v35, *(uint128_u *)((void *)v4 + 2096));
                    }
                    v26 = *(ptr_u *)&local_114[4];
                }
                if ((v26->f0xe42_8 & 0x20) == 0) {
                    if ((uint8_t)sub_14548c060(a2) == 0) {
                        v35 = v_shuffle32x4(v35, *(uint128_u *)((void *)v4 + 1568), 0, 1, 6, 3);
                    }
                }
                v45 = sub_144fc6390(v4);
                if (!(as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)) > 0.0f)) {
                    v46 = v35;
                } else {
                    v46 = v_shuffle32x4(v35, 0, 0, 1, 6, 3);
                }
                if ((uint8_t)v45 == 0) {
                    v35 = v46;
                }
                *(uint128_t *)((void *)v4 + 1568) = v35;
            }
            if ((int8_t)v4->f0x234_8 <= -1) {
                v47 = v4->f0x8_64 & 0xfffffffffffffff0;
                v48 = *(uint8_t *)(v47 + 48);
                if ((uint8_t)sub_144dd12a0(v48, *(uint32_u *)(v47 + 156), local_114) != 0) {
                    v49 = *(uint32_u *)local_114;
                    v50 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v48 << 3)) + 16) + ((uint64_t)(v49 >> 5) << 2);
                    *(uint32_u *)v50 = *(uint32_u *)v50 | ((uint32_t)1 << ((uint8_t)v49 & 0x1f));
                }
            }
        }
    }
L_b47:
    if ((uint8_t)v3 == 0) {
        return;
    }
    if ((a1->f0x40_8 & 8) == 0) {
        return;
    }
    v51 = as_f32(a8);
    v52 = as_f32(a6);
    v53 = a4 - as_f32((uint32_t)sub_140440d80(a2));
    v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, 0xc0490fdb));
    v55 = fmodf(v54 + v53, 6.2831855f);
    v56 = as_f32((uint32_t)v55) - v54;
    v57 = as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v56), 0, 32))) - v51;
    v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57), 0x40490fdb, 0xc0490fdb));
    v59 = fmodf(v58 + v57, 6.2831855f);
    v60 = as_f32((uint32_t)v59) - v58;
    v61 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v59, as_u32(v60), 0, 32));
    if (!(v52 > 0.0f)) {
        v62 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
        v63 = f32_max_x86(as_f32((uint32_t)v62), as_f32((uint32_t)v61));
        v64 = v63 / v1;
        v65 = f32_fma(v63, 1.1140846f, 1.5f) * as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < as_f32((uint32_t)v62)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) == as_f32((uint32_t)v62)), 0, 32) & 0x3f800000));
        v66 = insert128(v62, as_u32(v64), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v67 = as_f32((uint32_t)v_select32x4(insert128(0x3f8e9a53, (uint32_t)-(int32_t)(v65 < as_f32((uint32_t)v66)), 0, 32), v66, insert128(v62, as_u32(f32_min_x86(v64, v65)), 0, 32)));
    } else {
        v67 = as_f32((uint32_t)v61) / f32_max_x86(v52, v1);
    }
    ((void (*)(FD_ANYARGS))sub_140b026f0)(a2->f0x9c_32,   &v68);
    v69 = insert128(v68, as_u32(as_f32((uint32_t)v68) + v67), 0, 32);
    v70 = v_shuffle32x4(v69, v69, -1, -1, 4, -1);
    if ((uint8_t)sub_144ead8e0(a2, 0) == 0) {
        *(uint128_t *)((void *)v4 + 1584) = v70;
        return;
    }
    v71 = a2->f0x9c_32;
    if ((uint8_t)sub_144f874e0(v71) == 0) {
        *(uint128_t *)((void *)v4 + 1584) = v70;
        return;
    }
    v72 = *(uint128_t *)((void *)a2 + 112);
    v73 = *(uint128_t *)a3;
    *(uint128_t *)&local_114[12] = v_sub16x8(v73, v72);
    v74 = v_shuffle32x4(v_fsub32x4(v73, v72), *(uint128_u *)&local_114[12], 0, 1, 2, 7);
    v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v76 = v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v74);
    v77 = v_shuffle64x2(v76, v76, 1, 2);
    if (!(f32_max_x86(as_f32((uint32_t)v77 ^ 0x80000000), as_f32((uint32_t)v77)) > 0.1f)) {
        *(uint128_t *)((void *)v4 + 1584) = v70;
        return;
    }
    v78 = v_fmul32x4(v76, v76);
    v79 = atan2f(v77, f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)))));
    v80 = (struct s_1437c76b0_35 *)sub_144d9f7c0(v71);
    if (v80 != NULL && (int32_t)((uint32_t)v79 & 0x7fffffff) <= 2139095039) {
        v80->f0x1408_32 = v79;
    }
    v81 = *(uint128_t *)((void *)a2 + 80);
    v82 = v_fmul32x4(v81, v81);
    v83 = (uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = rsqrtps(v84);
    v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84);
    v87 = v_fcmp_olt32x4(*(uint128_t *)((void *)a2 + 96), 0);
    v88 = v_select32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v86 ^ u128(0x8000000080000000, 0x8000000080000000), v86);
    v89 = a2->f0x58_32;
    v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
    v91 = rcpps(v88);
    v92 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91), v90);
    v93 = rcpps(v92);
    v94 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v95 = as_f32((uint32_t)v_select32x4(v94, v_fmuladd32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000)), v93, v_fneg32x4(v93)), v92));
    v96 = v95 * v95;
    v97 = v96 * v96;
    v98 = f32_fma(v97 * v97 * v95, f32_fma(v96, f32_fma(v96, f32_fma(v96, f32_fma(v96, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v96 * v95, f32_fma(v96, f32_fma(v96, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v94 & (((uint32_t)v92 & 0x80000000) | 0x3fc90fdb)) + v95));
    v99 = as_f32((uint32_t)v79) - as_f32((uint32_t)v_select32x4(insert128(v86, (uint32_t)-(int32_t)(as_f32((uint32_t)v86) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v90)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v98 + as_f32((uint32_t)v_select32x4(insert128(v90, (uint32_t)-(int32_t)(as_f32((uint32_t)v90) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v98), 0, 32))));
    v100 = v_select32x4(insert128(v79, (uint32_t)-(int32_t)(v99 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v99 + 3.1415927f), insert128(v79, as_u32(v99), 0, 32), insert128(v79, as_u32(v99 + 6.2831855f), 0, 32)), insert128(v79, as_u32(v99 + -6.2831855f), 0, 32));
    v101 = as_f32((uint32_t)v100) / v1;
    v102 = (uint32_t)v_select32x4(insert128(v100, (uint32_t)-(int32_t)(v101 < -2.5f), 0, 32), u128(0xc0200000c0200000, 0xc0200000c0200000), insert128(0x40200000, as_u32(f32_min_x86(2.5f, v101)), 0, 32));
    v70 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64), v70);
    *(uint128_t *)((void *)v4 + 1584) = v70;
    return;
}
