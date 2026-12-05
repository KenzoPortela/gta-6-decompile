#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145250440.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/140312660.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140a1c550.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/1432ae380.h"

void sub_145250440(struct s_145250440_0 *a1, struct s_145250440_1 *a2, struct s_145250700_0 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v12, *v25;
    uint64_t v3, v23;
    uint32_t v4, v5, v10;
    bool v6;
    uint8_t v7, v8;
    int16_t v9;
    int64_t v11, v24;
    int32_t v13, v26;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)v2 = 0;
    v3 = (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)(int32_t)a1->f0x162c_32 << 2)) * 752;
    v4 = *(uint32_u *)(g_1484be240 + v3);
    v5 = (uint32_t)(v4 != 2) + 5;
    v6 = v4 != 3;
    *(uint32_u *)v1 = v6 ? v5 : 1;
    if (v6) {
        v7 = *(uint8_t *)(g_1484be35c + v3);
        if ((*(uint8_t *)(g_1484be480 + v3) & 2) == 0) {
            v8 = 0;
        } else {
            v9 = *(uint16_u *)(g_1484be484 + v3);
            if (v9 < 0) {
                v8 = 0;
            } else {
                v8 = *(uint8_t *)(g_1484c590a + (uint64_t)(uint16_t)v9 * 336);
            }
        }
        v10 = v8 == 3 ? 255 : (v8 != 2 ? (uint32_t)v7 : (a4 != 0 ? (uint32_t)v7 : 255));
        if (a3 != NULL) {
            v11 = 0;
            v12 = (void *)a1 + 5680;
            v13 = v5;
            for (;;) {
                if (!((v10 >> ((uint32_t)v11 & 0x1f)) & 1)) goto continue_b13;
                v14 = *(uint128_t *)v12;
                v15 = a2->f0x0_32;
                v16 = a2->f0x10_32;
                v17 = *(uint128_t *)(v12 + 16);
                v18 = a2->f0x4_32;
                v19 = a2->f0x14_32;
                v20 = *(uint128_t *)(v12 + 32);
                v21 = a2->f0x8_32;
                v22 = a2->f0x18_32;
                if ((v_fcmp_ugt32x4(v_fmuladd32x4(v14, v_select32x4(v_fcmp_olt32x4(0, v14), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_fmuladd32x4(v17, v_select32x4(v_fcmp_olt32x4(0, v17), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_fmuladd32x4(v20, v_select32x4(v_fcmp_olt32x4(0, v20), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), *(uint128_u *)(v12 + 48)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v23 = sub_145250700(a3, v12);
                    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint8_t)v23 == 0 ? 0 : (uint32_t)1 << ((uint8_t)v11 & 0x1f));
                    v13 = *(uint32_u *)v1;
                }
            continue_b13:
                v11 = v11 + 1;
                if (v11 >= v13) {
                    return;
                }
                v12 = v12 + 64;
            }
        }
        v24 = 0;
        v25 = (void *)a1 + 5728;
        v26 = v5;
        for (;;) {
            if ((v10 >> ((uint32_t)v24 & 0x1f)) & 1 && (v27 = *(uint128_t *)(v25 - 48), v28 = a2->f0x0_32, v29 = a2->f0x10_32, v30 = *(uint128_t *)(v25 - 32), v31 = a2->f0x4_32, v32 = a2->f0x14_32, v33 = *(uint128_t *)(v25 - 16), v34 = a2->f0x8_32, v35 = a2->f0x18_32, (v_fcmp_ugt32x4(v_fmuladd32x4(v27, v_select32x4(v_fcmp_olt32x4(0, v27), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 0, 0, 0, 0)), v_fmuladd32x4(v30, v_select32x4(v_fcmp_olt32x4(0, v30), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 0, 0, 0, 0)), v_fmuladd32x4(v33, v_select32x4(v_fcmp_olt32x4(0, v33), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 0, 0, 0, 0)), *(uint128_u *)v25))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)v24 & 0x1f));
                v26 = *(uint32_u *)v1;
            }
            v24 = v24 + 1;
            if (v24 >= v26) {
                return;
            }
            v25 = v25 + 64;
        }
    }
    *(uint32_u *)v2 = 1;
    return;
}

int8_t sub_145250700(struct s_145250700_0 *a1, void *a2)
{
    uint8_t v1, v45;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v25, v28, v30, v31, v32, v33, v35, v36, v39, v40, v42, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v73, v75,
        v76, v77, v78, v79, v81, v82, v84, v85, v86, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v117, v119,
        v120, v121, v122, v124, v125, v128, v129, v131;
    int32_t v24, v29, v69, v74, v113, v118;
    int8_t v26, v27, v71, v72, v115, v116;
    v256_t v34, v41, v80, v87, v123, v130;
    uint32_t v37, v38, v46, v126, v127, v134;
    uint64_t v43, v83, v89, v132;
    bool v44, v90, v133;

    v1 = a1->f0xa2_8;
    if (v1 != 32) {
        if (v1 == 16) {
            v2 = *(uint128_t *)(a2 + 32);
            v3 = a1->f0x98_32;
            v4 = *(uint128_t *)(a2 + 16);
            v5 = *(uint128_t *)a2;
            v6 = a1->f0x88_32;
            v7 = v_fmuladd32x4(v5, v5, v_fmul32x4(v4, v4));
            v8 = rcpps(v7);
            v9 = v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fcmp_olt32x4(v2, 0) & v_shuffle32x4(v3, v3, 0, 0, 0, 0)), v_fneg32x4(*(uint128_u *)(a2 + 48)));
            v10 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            v11 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
            v12 = v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7));
            v13 = a1->f0x80_32;
            v14 = a1->f0x84_32;
            v15 = a1->f0xa4_32;
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = ~v12;
            v18 = v17 & v_fmul32x4(v_fmuladd32x4(v11, v_fmul32x4(v5, v9), v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0))), v16);
            v19 = v_select32x4(v12, u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
            v20 = v17 & v_fmul32x4(v_fmuladd32x4(v11, v_fmul32x4(v9, v4), v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0))), v16);
            v21 = v17 & v4;
            v22 = v12 | v_fcmp_olt32x4(v5, v10);
            v23 = v17 & v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            if (v23 != 0) {
                v24 = (int8_t)a1->f0xa0_8;
                v25 = (uint128_t)as_u32((float)v24);
                v19 = v_select32x4(v23, u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
                v26 = v24;
                v20 = v_select32x4(v23, v_fround_rdn32x4(v20), v20);
                v21 = v_select32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v21);
                v18 = ~v23 & v18;
                v22 = v_select32x4(v23, v_fcmp_ole32x4(0, v4), v22);
            } else {
                v26 = a1->f0xa0_8;
            }
            v27 = a1->f0xa1_8;
            if (v27 < 1) {
                return 0;
            }
            v28 = rcpps(v19);
            v29 = v26;
            v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
            v31 = v_fmul32x4(v30, v21);
            v32 = v_fadd32x4(v31 & v_select32x4(v22, v_fcmp_olt32x4(v31, 0), v_fcmp_olt32x4(0, v31)), v_fmuladd32x4(v_fneg32x4(v21), v_fmul32x4(v30, v20), v18));
            v33 = (uint128_t)as_u32((float)v29);
            v34 = v_eq32x8(zext256_128(v22), zext256_128(v22));
            v35 = v32 & v22;
            v36 = v_select32x4(v22, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fadd32x4(v32, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v37 = 0;
            v38 = 0;
            do {
                v39 = v_smax32x4(v_ftosi_rtz32x4(v35), 0);
                v40 = v_smin32x4(v_shuffle32x4((uint128_t)(uint32_t)v29, (uint128_t)(uint32_t)v29, 0, 0, 0, 0), v_ftosi_rtz32x4(v36));
                v41 = v_shlv64x4(xor256(v_shlv64x4(v34, v_zext32to64x4(v_sgt32x4(v40, v39) & v_sub32x4(v40, v39))), v34), v_zext32to64x4(v39));
                v42 = extract128_256(v41, 128) & trunc128_256(v41);
                v43 = ((uint64_t)v_shuffle32x4(v42, v42, 2, 3, 2, 3) & (uint64_t)v42) << ((uint8_t)v37 & 0x30);
                v44 = (*(uint64_u *)((void *)a1 + ((uint64_t)(v38 >> 2) << 3)) & v43) != 0;
                v45 = v44;
                if (v44) {
                    return v45;
                }
                v46 = v38 + 1;
                v35 = v_fadd32x4(v35, v22 & v31);
                v36 = v_fadd32x4(v36, ~v22 & v31);
                v37 = v37 + 16;
                v38 = v46;
            } while ((uint32_t)v27 != v38);
            return v45;
        }
        if (v1 != 64) {
            return 0;
        }
        v47 = *(uint128_t *)(a2 + 32);
        v48 = a1->f0x98_32;
        v49 = *(uint128_t *)(a2 + 16);
        v50 = *(uint128_t *)a2;
        v51 = a1->f0x88_32;
        v52 = v_fmuladd32x4(v50, v50, v_fmul32x4(v49, v49));
        v53 = rcpps(v52);
        v54 = v_fmuladd32x4(v_fneg32x4(v47), v_fadd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fcmp_olt32x4(v47, 0) & v_shuffle32x4(v48, v48, 0, 0, 0, 0)), v_fneg32x4(*(uint128_u *)(a2 + 48)));
        v55 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
        v56 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53);
        v57 = v_fcmp_ole32x4(v_fadd32x4(v52, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v52));
        v58 = a1->f0x80_32;
        v59 = a1->f0x84_32;
        v60 = a1->f0xa4_32;
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = ~v57;
        v63 = v62 & v_fmul32x4(v_fmuladd32x4(v56, v_fmul32x4(v50, v54), v_fneg32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0))), v61);
        v64 = v_select32x4(v57, u128(0x3f8000003f800000, 0x3f8000003f800000), v55);
        v65 = v62 & v_fmul32x4(v_fmuladd32x4(v56, v_fmul32x4(v54, v49), v_fneg32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0))), v61);
        v66 = v62 & v49;
        v67 = v57 | v_fcmp_olt32x4(v50, v55);
        v68 = v62 & v_fcmp_olt32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
        if (v68 != 0) {
            v69 = (int8_t)a1->f0xa0_8;
            v70 = (uint128_t)as_u32((float)v69);
            v64 = v_select32x4(v68, u128(0x3f8000003f800000, 0x3f8000003f800000), v64);
            v71 = v69;
            v65 = v_select32x4(v68, v_fround_rdn32x4(v65), v65);
            v66 = v_select32x4(v68, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v66);
            v63 = ~v68 & v63;
            v67 = v_select32x4(v68, v_fcmp_ole32x4(0, v49), v67);
        } else {
            v71 = a1->f0xa0_8;
        }
        v72 = a1->f0xa1_8;
        if (v72 < 1) {
            return 0;
        }
        v73 = rcpps(v64);
        v74 = v71;
        v75 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73);
        v76 = v_fmul32x4(v75, v66);
        v77 = v_fadd32x4(v76 & v_select32x4(v67, v_fcmp_olt32x4(v76, 0), v_fcmp_olt32x4(0, v76)), v_fmuladd32x4(v_fneg32x4(v66), v_fmul32x4(v75, v65), v63));
        v78 = (uint128_t)as_u32((float)v74);
        v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
        v80 = v_eq32x8(zext256_128(v79), zext256_128(v79));
        v81 = v67 & v77;
        v82 = v_select32x4(v67, v79, v_fadd32x4(v77, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v83 = 0;
        do {
            v84 = v_smax32x4(v_ftosi_rtz32x4(v81), 0);
            v85 = v_smin32x4(v_shuffle32x4((uint128_t)(uint32_t)v74, (uint128_t)(uint32_t)v74, 0, 0, 0, 0), v_ftosi_rtz32x4(v82));
            v86 = v_sgt32x4(v85, v84) & v_sub32x4(v85, v84);
            v87 = or256(v_sext32to64x4(v_eq32x4(v86, u128(0x4000000040, 0x4000000040))), v_shlv64x4(xor256(v_shlv64x4(v80, v_zext32to64x4(v86)), v80), v_zext32to64x4(v84)));
            v88 = trunc128_256(v87) & extract128_256(v87, 128);
            v89 = (uint64_t)v88 & (uint64_t)v_shuffle32x4(v88, v88, 2, 3, 2, 3);
            v90 = (*(uint64_u *)((void *)a1 + (v83 << 3)) & v89) != 0;
            v45 = v90;
            if (v90) {
                return v45;
            }
            v83 = v83 + 1;
            v81 = v_fadd32x4(v81, v67 & v76);
            v82 = v_fadd32x4(v82, ~v67 & v76);
        } while ((uint64_t)v72 != v83);
        return v45;
    }
    v91 = *(uint128_t *)(a2 + 32);
    v92 = a1->f0x98_32;
    v93 = *(uint128_t *)(a2 + 16);
    v94 = *(uint128_t *)a2;
    v95 = a1->f0x88_32;
    v96 = v_fmuladd32x4(v94, v94, v_fmul32x4(v93, v93));
    v97 = rcpps(v96);
    v98 = v_fmuladd32x4(v_fneg32x4(v91), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fcmp_olt32x4(v91, 0) & v_shuffle32x4(v92, v92, 0, 0, 0, 0)), v_fneg32x4(*(uint128_u *)(a2 + 48)));
    v99 = v94 ^ u128(0x8000000080000000, 0x8000000080000000);
    v100 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97);
    v101 = v_fcmp_ole32x4(v_fadd32x4(v96, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v96));
    v102 = a1->f0x80_32;
    v103 = a1->f0x84_32;
    v104 = a1->f0xa4_32;
    v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
    v106 = ~v101;
    v107 = v106 & v_fmul32x4(v_fmuladd32x4(v100, v_fmul32x4(v94, v98), v_fneg32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0))), v105);
    v108 = v_select32x4(v101, u128(0x3f8000003f800000, 0x3f8000003f800000), v99);
    v109 = v106 & v_fmul32x4(v_fmuladd32x4(v100, v_fmul32x4(v98, v93), v_fneg32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0))), v105);
    v110 = v106 & v93;
    v111 = v101 | v_fcmp_olt32x4(v94, v99);
    v112 = v106 & v_fcmp_olt32x4(v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
    if (v112 != 0) {
        v113 = (int8_t)a1->f0xa0_8;
        v114 = (uint128_t)as_u32((float)v113);
        v108 = v_select32x4(v112, u128(0x3f8000003f800000, 0x3f8000003f800000), v108);
        v115 = v113;
        v109 = v_select32x4(v112, v_fround_rdn32x4(v109), v109);
        v110 = v_select32x4(v112, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v110);
        v107 = ~v112 & v107;
        v111 = v_select32x4(v112, v_fcmp_ole32x4(0, v93), v111);
    } else {
        v115 = a1->f0xa0_8;
    }
    v116 = a1->f0xa1_8;
    if (v116 >= 1) {
        v117 = rcpps(v108);
        v118 = v115;
        v119 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v117, v108, u128(0xbf800000bf800000, 0xbf800000bf800000))), v117, v117);
        v120 = v_fmul32x4(v119, v110);
        v121 = v_fadd32x4(v120 & v_select32x4(v111, v_fcmp_olt32x4(v120, 0), v_fcmp_olt32x4(0, v120)), v_fmuladd32x4(v_fneg32x4(v110), v_fmul32x4(v119, v109), v107));
        v122 = (uint128_t)as_u32((float)v118);
        v123 = v_eq32x8(zext256_128(v111), zext256_128(v111));
        v124 = v121 & v111;
        v125 = v_select32x4(v111, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fadd32x4(v121, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v126 = 0;
        v127 = 0;
        for (;;) {
            v128 = v_smax32x4(v_ftosi_rtz32x4(v124), 0);
            v129 = v_smin32x4(v_shuffle32x4((uint128_t)(uint32_t)v118, (uint128_t)(uint32_t)v118, 0, 0, 0, 0), v_ftosi_rtz32x4(v125));
            v130 = v_shlv64x4(xor256(v_shlv64x4(v123, v_zext32to64x4(v_sgt32x4(v129, v128) & v_sub32x4(v129, v128))), v123), v_zext32to64x4(v128));
            v131 = extract128_256(v130, 128) & trunc128_256(v130);
            v132 = ((uint64_t)v_shuffle32x4(v131, v131, 2, 3, 2, 3) & (uint64_t)v131) << ((uint8_t)v126 & 0x20);
            v133 = (*(uint64_u *)((void *)a1 + ((uint64_t)(v127 >> 1) << 3)) & v132) != 0;
            v45 = v133;
            if (v133) {
                return v45;
            }
            v134 = v127 + 1;
            if ((uint32_t)v116 == v134) {
                return v45;
            }
            v124 = v_fadd32x4(v124, v111 & v120);
            v125 = v_fadd32x4(v125, ~v111 & v120);
            v126 = v126 + 32;
            v127 = v134;
        }
    }
    return 0;
}
