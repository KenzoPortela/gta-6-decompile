#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c523d0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140064f50.h"
#include "unsorted/141623b10.h"
#include "unsorted/141bfdd50.h"
#include "unsorted/141cfccc0.h"
#include "unsorted/141d87e50.h"
#include "unsorted/1420c6f00.h"
#include "unsorted/145bacca0.h"

void class_1465eafb0::vf7(struct s_141cfccc0_1 *a2)
{
    struct s_145c523d0_32 *v1;
    struct s_145c523d0_33 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v11, v35, v36, v63, v80, v91;
    uint8_t v6, v43, v44;
    void *v10, *v32, *v34, *v84;
    uint64_t v12, v38, v39, v41, v64, v67, v72;
    struct s_145c523d0_34 *v13, *v42;
    struct s_145c523d0_37 *v14, *v33, *v73, *v81, *v114;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v30, v45, v46, v47, v48, v49, v50, v51, v52, v60,
        v70, v76, v82, v85, v87, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113;
    float v23, v24, v25, v26, v27, v28, v29, v31, v37, v40, v53, v54, v55, v56, v57, v58, v59, v61, v65,
        v68, v69, v71, v74, v75, v77, v83, v86, v88, v89;
    struct s_145c523d0_35 *v62;
    struct s_145c523d0_36 *v66, *v78, *v94;
    struct s_145c523d0_38 *v79;
    struct s_145c523d0_39 *v90;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint8_t local_1a8[208];

    sub_141cfccc0(this, a2, 0);
    v1 = (struct s_145c523d0_32 *)a2->f0x68_64;
    v2 = (struct s_145c523d0_33 *)a2->f0x70_64;
    v3 = v1->f0x18_32;
    v4 = v1->f0x1c_32;
    if (v2->f0x8_32 != v3 || v2->f0xc_32 != v4) {
        v2->f0x10_32 = 0xffffffff;
        v2->f0x8_32 = v3;
        v2->f0xc_32 = v4;
    }
    v5 = v1->f0xc_32;
    if (v5 < 2) {
        return;
    }
    v2->f0x30_8 = 1;
    v6 = v1->f0x25_8;
    v7 = a2->f0x90_32;
    v8 = (uint32_t)v6 & 2;
    v9 = v8 >> 1;
    if (v7 != 2) {
        v10 = (void *)v1->f0x10_64;
        v11 = ((uint32_t)v6 >> 1) & 1;
        if ((*(uint8_t *)(((char *)(v10)) + ((v11 << 5) + ((uint64_t)v11 << 1)) + 33) & 2) >> 1 != (uint8_t)(v7 == 0)) {
            v12 = v9;
        } else if ((uint8_t)v8 == 0) {
            v12 = 1;
        } else {
            v12 = v5 == 2 ? v9 : 2;
        }
        v13 = (struct s_145c523d0_34 *)a2->f0x78_64;
        v14 = (struct s_145c523d0_37 *)a2->f0x88_64;
        v15 = v13->f0x80_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = v13->f0x84_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rcpps(v16);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
        v21 = rcpps(v20);
        v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v23 = as_f32((uint32_t)v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20));
        v24 = v23 * v23;
        v25 = v24 * v24;
        v26 = v13->f0x80_f32;
        v27 = f32_fma(v25 * v25 * v23, f32_fma(v24, f32_fma(v24, f32_fma(v24, f32_fma(v24, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v24 * v23, f32_fma(v24, f32_fma(v24, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v22 & (((uint32_t)v20 & 0x80000000) | 0x3fc90fdb)) + v23));
        v28 = v13->f0x98_f32 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 == 0.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v18)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f), insert128(0x3b3bd74a, as_u32(v27 + as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(0x3b3bd74a, as_u32(v27), 0, 32))));
        v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, 0xc0490fdb));
        v30 = fmodf(v29 + v28, 6.2831855f);
        v31 = as_f32((uint32_t)v30) - v29;
        *(uint128_t *)local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        local_1b8 = *(uint128_t *)(((char *)((void *)v13)) + 96);
        sub_145c52f20(v5, v10, v2, v14->f0x6c_32, ((uint64_t)(&local_1b8)), ((uint64_t)(local_1a8)), (uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32)), (uint32_t)v12);
        v32 = (void *)v1->f0x10_64;
        v33 = (struct s_145c523d0_37 *)a2->f0x88_64;
        v34 = ((char *)(v32)) + (uint32_t)(((uint32_t)v12 << 5) + (v12 << 1));
        v33->f0x74_64 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(((char *)(v34)) + 8))), u128(0x38c910a438c910a4, 0x38c910a438c910a4), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v33->f0x7c_f32 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v34)) + 12), 9.5875264e-5f, -3.1415927f);
        v35 = v1->f0xc_32;
        if ((uint32_t)v12 == 0) {
            v36 = v35;
            v12 = 0;
        } else {
            if (v35 == 0) {
                v37 = 0.0f;
            } else {
                v38 = v35 < (uint32_t)v12 ? v35 : (uint32_t)v12;
                v39 = 0;
                v40 = 0.0f;
                do {
                    v41 = v39 + 34;
                    v37 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v32)) + v39 + 20), 0.003529412f, v40 + 0.1f);
                    v39 = v41;
                    v40 = v37;
                } while ((v38 << 5) + (v38 << 1) != v39);
            }
            v2->f0x20_f32 = v37;
            v36 = v35;
        }
    } else {
        v42 = (struct s_145c523d0_34 *)a2->f0x78_64;
        v43 = v6 & 1;
        v44 = v43 ^ 1;
        v45 = v42->f0x80_32;
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = v42->f0x84_32;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        local_1c0 = *(uint64_u *)(v43 == 0 ? (uint64_t)&a2->f0x88_64 : (uint64_t)&a2->f0x80_64);
        v49 = rcpps(v46);
        v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v48);
        v51 = rcpps(v50);
        v52 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v53 = as_f32((uint32_t)v_select32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), v50));
        v54 = v53 * v53;
        v55 = v54 * v54;
        v56 = v42->f0x80_f32;
        v57 = f32_fma(v55 * v55 * v53, f32_fma(v54, f32_fma(v54, f32_fma(v54, f32_fma(v54, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v54 * v53, f32_fma(v54, f32_fma(v54, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v52 & (((uint32_t)v50 & 0x80000000) | 0x3fc90fdb)) + v53));
        v58 = v42->f0x98_f32 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v56), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v48)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v56 < 0.0f), insert128(0x3b3bd74a, as_u32(v57 + as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(0x3b3bd74a, as_u32(v57), 0, 32))));
        v59 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v58), 0x40490fdb, 0xc0490fdb));
        v60 = fmodf(v59 + v58, 6.2831855f);
        v61 = as_f32((uint32_t)v60) - v59;
        v62 = (struct s_145c523d0_35 *)local_1c0;
        *(uint128_t *)local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        local_1b8 = *(uint128_t *)(((char *)((void *)v42)) + 96);
        sub_145c52f20(v5, ((void *)(v1->f0x10_64)), v2, v62->f0x6c_32, ((uint64_t)(&local_1b8)), ((uint64_t)(local_1a8)), (uint32_t)v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v61 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v60, as_u32(v61), 0, 32)), 0);
        v63 = (uint32_t)v6 & 1;
        v64 = v1->f0x10_64;
        v65 = -3.1415927f + v2->f0x18_f32;
        v66 = (struct s_145c523d0_36 *)a2->f0x80_64;
        v67 = v64 + ((v63 << 5) + ((uint64_t)v63 << 1));
        v68 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(v67 + 6), v65);
        v69 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68), 0x40490fdb, 0xc0490fdb));
        v70 = fmodf(v69 + v68, 6.2831855f);
        v71 = as_f32((uint32_t)v70) - v69;
        v66->f0x6c_32 = v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v71 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v70, as_u32(v71), 0, 32));
        v66->f0x74_64 = v_fmuladd32x4(u128(0x38c910a438c910a4, 0x38c910a438c910a4), v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v67 + 8))), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v66->f0x7c_f32 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(v67 + 12), -3.1415927f);
        v72 = v64 + (((uint32_t)v44 << 5) + ((uint64_t)v44 << 1));
        v73 = (struct s_145c523d0_37 *)a2->f0x88_64;
        v74 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(v72 + 6), v65);
        v75 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v74), 0x40490fdb, 0xc0490fdb));
        v76 = fmodf(v75 + v74, 6.2831855f);
        v77 = as_f32((uint32_t)v76) - v75;
        v73->f0x6c_32 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(v77 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v76, as_u32(v77), 0, 32));
        v73->f0x74_64 = v_fmuladd32x4(u128(0x38c910a438c910a4, 0x38c910a438c910a4), v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v72 + 8))), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v73->f0x7c_f32 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(v72 + 12), -3.1415927f);
        *(uint8_t *)a2->f0xa0_64 = 0;
        v36 = v1->f0xc_32;
        v12 = v9;
    }
    if (v36 != 0) {
        v78 = (struct s_145c523d0_36 *)a2->f0x80_64;
        sub_141623d50(((struct s_141623d50_0 *)(local_1a8)), 0);
        sub_141bfdd50(v1, 0, ((struct s_141c28360_1 *)(local_1a8)));
        *(uint128_u *)(((char *)((void *)v78)) + 56) = *(uint128_u *)&local_1a8[40];
        *(uint128_u *)(((char *)((void *)v78)) + 40) = *(uint128_u *)&local_1a8[24];
        v79 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_1a8[16]));
        if (v79 != NULL) {
            v80 = v79->f0x10_32;
            v79->f0x10_32 = v80 - 1;
            if (v80 == 1) {
                VCALL(v79, 0)(v79, 1);
            }
        }
        if (v1->f0xc_32 > (uint32_t)v12) {
            v81 = (struct s_145c523d0_37 *)a2->f0x88_64;
            sub_141623d50(((struct s_141623d50_0 *)(local_1a8)), 0);
            sub_141bfdd50(v1, (uint32_t)v12, ((struct s_141c28360_1 *)(local_1a8)));
            v81->f0x88_f32 = f32_min_x86(f32_max_x86(*(float_u *)&local_1a8[120], 0.1f), 1.0f);
            v81->f0xa0_f32 = f32_min_x86(f32_max_x86(*(float_u *)&local_1a8[144], 0.0f), 1.0f);
            v81->f0xc4_f32 = f32_min_x86(f32_max_x86(*(float_u *)&local_1a8[180], 0.0f), 1.0f);
            v82 = *(uint64_u *)&local_1a8[172];
            v81->f0xbc_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v82, v82, 0, 1, 4, 4), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v81->f0xcc_f32 = f32_min_x86(f32_max_x86(*(float_u *)&local_1a8[188], 0.0f), 1.0f);
            *(uint128_u *)(((char *)((void *)v81)) + 56) = *(uint128_u *)&local_1a8[40];
            *(uint128_u *)(((char *)((void *)v81)) + 40) = *(uint128_u *)&local_1a8[24];
            v81->f0xdc_f32 = f32_min_x86(f32_max_x86(*(float_u *)&local_1a8[204], 0.0f), 1.0f);
            v81->f0x74_64 = *(uint64_u *)&local_1a8[100];
            v81->f0x7c_32 = *(uint32_u *)&local_1a8[108];
            v83 = v2->f0x20_f32;
            if (!(v83 > 0.0f)) {
                v84 = (void *)__clobbered_r8;
            } else {
                v84 = (void *)v1->f0x10_64;
                sub_141d87e50((uint32_t)v12, v1->f0xc_32, v84, v83, ((uint64_t)(((char *)((void *)v81)) + 16)));
            }
            if (a2->f0x9c_8 == 1) {
                v81->f0xb4_64 = 0x3ee666663e800000;
                v85 = 0x3ee66666;
                v86 = 0.25f;
            } else {
                v87 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(*(uint128_u *)&local_1a8[164], (uint128_t)as_u32(*(float_u *)&local_1a8[168] + 0.1f), 0, 4, 2, 3), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v85 = v_shuffle32x4(v87, v87, 1, 1, 3, 3);
                v88 = f32_min_x86(as_f32((uint32_t)v87), as_f32((uint32_t)v85));
                v81->f0xb8_32 = v85;
                v81->f0xb4_f32 = v88;
                v86 = v88;
            }
            if (a2->f0x90_32 != 2) {
                v89 = f32_min_x86(as_f32((uint32_t)v85), 0.3f);
                v85 = insert128(v85, as_u32(v89), 0, 32);
                v86 = f32_min_x86(v86, v89);
            }
            *(float_u *)(a2->f0x88_64 + 320) = f32_max_x86((as_f32((uint32_t)v85) + v86) * 0.5f, 0.001f);
            v90 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_1a8[16]));
            if (v90 != NULL) {
                v91 = v90->f0x10_32;
                v90->f0x10_32 = v91 - 1;
                if (v91 == 1) {
                    VCALL(v90, 0)(v90, 1, v84, v83);
                }
            }
        }
    }
    v92 = v2->f0x18_32;
    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
    v94 = (struct s_145c523d0_36 *)a2->f0x80_64;
    v95 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v1->f0x22_16)), u128(0x3c0080813c008081, 0x3c0080813c008081), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v96 = v_shuffle32x4(v95, v95, 0, 1, 4, 4);
    v97 = (uint128_t)as_u32(as_f32((uint32_t)v93) * 0.63661975f);
    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
    v99 = (v98 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v100 = v_ftosi_rtz32x4(v_fadd32x4(v98, v99));
    v101 = v_sitof32x4(v100);
    v102 = v_fmuladd32x4(v101, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v101, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v93));
    v103 = v_fmul32x4(v102, v102);
    v104 = v_fmuladd32x4(v_fmul32x4(v103, v102), v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v102);
    v105 = v100 & u128(0x100000001, 0x100000001);
    v106 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v107 = v_select32x4(v_eq32x4(v105, 0), v104, v106);
    v108 = v_select32x4(v_sub32x4(0, v105), v104, v106);
    v109 = v_fmul32x4(v96, v_select32x4(v_eq32x4(v_sub32x4(v100, v_eq32x4(v99, v99)) & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v110 = v_fmul32x4(v_select32x4(v_eq32x4(v100 & u128(0x200000002, 0x200000002), 0), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000)), v96);
    v111 = v_shuffle32x4(v109, v109, 1, 0, 7, 7);
    v112 = v_shuffle32x4(v_fsub32x4(v111, v110), v_fadd32x4(v110, v111), 4, 1, 2, 3);
    v113 = v_shuffle32x4(v112, v112, 1, 0, 7, 7);
    v94->f0xf0_64 = v_fadd32x4(v113, (uint128_t)v94->f0xf0_64);
    v114 = (struct s_145c523d0_37 *)a2->f0x88_64;
    v114->f0xf0_64 = v_fadd32x4(v113, (uint128_t)v114->f0xf0_64);
    v94->f0xd8_32 = 0;
    v114->f0xd8_32 = 0;
    return;
}

uint128_t sub_145c52f20(uint64_t a1, void *a2, struct s_145c52f20_2 *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t xmm0;
    void *v1, *v2, *v9, *v14;
    uint32_t v3, v4, v7;
    float v5, v6, v40, v41, v42, v51, v52, v54, v55, v56, v58, v59, v60, v62, v63, v64, v66, v67, v68,
        v70;
    int64_t v8, v10;
    uint128_t v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v43, v44, v45, v46, v47, v48, v49, v50, v53, v57,
        v61, v65, v69;
    uint64_t v13;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a8;
    v4 = a7;
    if ((uint32_t)a1 == 0) {
        v5 = 0.0f;
    } else {
        v6 = a3->f0x18_f32;
        if (v6 != 3.4028235e38f) {
            xmm0 = (uint128_t)as_u32(v6);
            return xmm0;
        }
        local_d8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (2.268928f > as_f32(v4 & 0x7fffffff)) {
            a3->f0x32_8 = 1;
        }
        v7 = a1 - 1;
        v8 = (uint32_t)a1;
        v9 = a2;
        v10 = v8;
        v11 = 0;
        do {
            v12 = v_fmuladd32x4(u128(0x39a000a039a000a0, 0x39a000a039a000a0), v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v9)), u128(0xc1200000c1200000, 0xc1200000c1200000));
            v11 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 1, 4, 4), v11);
            v9 = ((char *)(v9)) + 34;
            v10 = v10 - 1;
        } while (v10 != 0);
        v13 = v3 < v7 ? v3 : v7;
        v14 = ((char *)(a2)) + ((v13 << 5) + (v13 << 1));
        v15 = (uint128_t)as_u32((float)v8);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = rcpps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v11);
        v19 = v_fmul32x4(v18, v18);
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rsqrtps(v21);
        if (((v_fcmp_uge32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v21)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v23 = *(uint128_t *)v1;
            v24 = v_fmul32x4(v23, v23);
            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = rsqrtps(v26);
            if (((v_fcmp_uge32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v26)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v23 = *(uint128_t *)v2;
                v28 = v_fmul32x4(v23, v23);
                v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = rsqrtps(v30);
                if (((v_fcmp_uge32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v30)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v23 = 0;
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 3) != 0) {
                v32 = (uint32_t)v18;
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                local_dc = as_u32(a4);
                v34 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
                v35 = rcpps(v33);
                local_c8 = u128(0x8000000080000000, 0x8000000080000000);
                v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v_shuffle32x4(v18, v18, 1, 1, 5, 5));
                v37 = rcpps(v36);
                v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
                v40 = as_f32((uint32_t)v39) * as_f32((uint32_t)v39);
                v41 = v40 * v40;
                v42 = f32_fma(f32_fma(v40, f32_fma(v40, f32_fma(v40, f32_fma(v40, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v41 * v41 * as_f32((uint32_t)v39), f32_fma(f32_fma(v40, f32_fma(v40, -0.142089f, 0.19993551f), -0.33333147f), v40 * as_f32((uint32_t)v39), as_f32((uint32_t)v38 & (((uint32_t)v36 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v39)));
                v43 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
                v44 = (uint32_t)v23;
                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                v46 = rcpps(v45);
                v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v_shuffle32x4(v23, v23, 1, 1, 5, 5));
                v48 = rcpps(v47);
                v49 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v50 = v_select32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)), v47);
                v51 = as_f32((uint32_t)v50) * as_f32((uint32_t)v50);
                v52 = v51 * v51;
                v53 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
                v54 = f32_fma(f32_fma(v51, f32_fma(v51, f32_fma(v51, f32_fma(v51, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v52 * v52 * as_f32((uint32_t)v50), f32_fma(f32_fma(v51, f32_fma(v51, -0.142089f, 0.19993551f), -0.33333147f), v51 * as_f32((uint32_t)v50), as_f32((uint32_t)v49 & (((uint32_t)v47 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v50)));
                v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v23)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v53)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), insert128(v50, as_u32(v54 + as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v50, as_u32(v54), 0, 32)))) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v18)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v34)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), insert128(v43, as_u32(as_f32((uint32_t)v43) + v42), 0, 32), insert128(v39, as_u32(v42), 0, 32))));
                v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55), 0x40490fdb, 0xc0490fdb));
                v57 = fmodf(v56 + v55, 6.2831855f);
                v58 = as_f32((uint32_t)v57) - v56;
                v5 = as_f32((uint32_t)v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v58 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v57, as_u32(v58), 0, 32)));
                v59 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v14)) + 6), 9.5875264e-5f, -3.1415927f) + v5;
                v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0x40490fdb, 0xc0490fdb));
                v61 = fmodf(v60 + v59, 6.2831855f);
                v62 = as_f32((uint32_t)v61) - v60;
                v63 = as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v61, as_u32(v62), 0, 32))) - a4;
                v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v63), 0x40490fdb, 0xc0490fdb));
                v65 = fmodf(v64 + v63, 6.2831855f);
                v66 = as_f32((uint32_t)v65) - v64;
                if (!(-3.1415927f >= v66)) {
                    xmm0 = insert128(v65, as_u32(v66), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    if (!(as_f32((uint32_t)xmm0) > 1.5707964f)) {
                        a3->f0x18_f32 = v5;
                        return xmm0;
                    }
                }
            }
        }
        v67 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v14)) + 6), -9.5875264e-5f, a4 + 3.1415927f);
        v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v69 = fmodf(v68 + v67, 6.2831855f);
        v70 = as_f32((uint32_t)v69) - v68;
        xmm0 = insert128(v69, as_u32(v70), 0, 32);
        v5 = as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 <= -3.1415927f), 0, 32), 0x40490fdb, xmm0));
    }
    a3->f0x18_f32 = v5;
    return xmm0;
}
