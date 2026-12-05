#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547d500.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400b2470.h"
#include "unsorted/140104030.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140958e70.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140eec590.h"
#include "unsorted/141da68b0.h"
#include "unsorted/1439ce850.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144fab510.h"
#include "unsorted/145220e10.h"

uint64_t sub_14547d500(struct s_14547d500_0 *a1)
{
    struct s_14547d500_32 *v1;
    uint32_t v2, v4, v5, v8, v15, v23, v26, v29, v100;
    uint64_t v3, v7, v11, v13, v19, v20, v21, v28, v31, v35, v36, v37, v39, v41, v43, v111, v113;
    void *v6, *v14, *v18, *v22, *v27, *v32, *v34, *v50;
    uint16_t v9, v16, v40, v42, v110, v112, v114;
    struct s_14547d500_33 *v10, *v12;
    uint8_t v17, v25, v101, v109;
    struct s_14547d500_34 *v24;
    bool v30;
    struct s_140b6e990_0 *v33;
    struct s_1400b2470_0 *v38;
    struct s_1400746e0_0 *v44;
    uint128_t v45, v46, v47, v48, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v102, v103, v104,
        v105, v106, v107;
    int32_t v49;
    struct s_14095b900_0 *v108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_fc[20];
    uint8_t local_e8[64];

    v1 = (struct s_14547d500_32 *)sub_145220e10();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = *(uint32_u *)(v1->f0x28_64 + (v3 << 2));
    if (((v4 >> 17) & 0x3ff) != v2 >> 22) {
        return (uint64_t)v1;
    }
    v5 = v1->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v1;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = (uint32_t)v3 * v1->f0x8_32;
    v8 = a1->f0x50_32;
    v9 = *(uint16_u *)&g_14aaf4118;
    if (v9 == 0) {
        local_104 = 0;
    } else {
        v10 = *(ptr_u *)&g_14aaf4110;
        v11 = v9;
        v12 = v10;
        do {
            v13 = v11 >> 1;
            v14 = (void *)v12 + ((v13 + (v11 & 0xfffffffffffffffe)) << 3);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v8 ? v13 : ~v13 + v11;
            v12 = (struct s_14547d500_33 *)(v15 < v8 ? (uint64_t)v14 + 24 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 == (uint64_t)v10 + (uint64_t)v9 * 24) {
            local_104 = 0;
        } else if (v12->f0x0_32 != v8) {
            local_104 = 0;
        } else {
            sub_140eed5f0(v12->f0xc_32, v12->f0x10_64, &local_104);
        }
    }
    v16 = *(uint16_u *)&g_14aaf4130;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = *(ptr_u *)&g_14aaf4128;
        v19 = v16;
        v20 = (uint64_t)v18;
        do {
            v21 = v19 >> 1;
            v22 = (void *)(v20 + ((v21 + (v19 & 0xfffffffffffffffe)) << 3));
            v23 = *(uint32_u *)v22;
            v19 = v23 >= v8 ? v21 : ~v21 + v19;
            v20 = v23 < v8 ? (uint64_t)v22 + 24 : v20;
        } while ((int64_t)v19 > 0);
        if (v20 == (uint64_t)v18 + (uint64_t)v16 * 24) {
            v17 = 0;
        } else if (*(uint32_u *)v20 == v8) {
            v17 = 1;
        } else {
            v17 = 0;
        }
    }
    v24 = (struct s_14547d500_34 *)sub_140eed560(v8);
    if (v24 != NULL) {
        v1 = (struct s_14547d500_32 *)v24;
    } else {
        v25 = local_104 == 0;
        v1 = (struct s_14547d500_32 *)(((uint64_t)v24 & 0xffffffffffffff00) | v25);
        if ((~v17 & v25) != 0) {
            return (uint64_t)v1;
        }
    }
    v26 = *(uint32_u *)&g_14aaf4700;
    v27 = v6 + v7;
    v28 = *(uint32_u *)&g_14aaf4704;
    for (;;) {
        if ((uint32_t)v28 == v26) {
            return (uint64_t)v1;
        }
        v29 = *(uint32_u *)&g_14aaf4704;
        v30 = (uint32_t)v28 == v29;
        *(uint32_u *)&g_14aaf4704 = v30 ? (uint32_t)(v28 + 1) : v29;
        v1 = (struct s_14547d500_32 *)(v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29);
        if ((uint32_t)v28 != v29) {
            v28 = (uint64_t)v1;
        } else {
            break;
        }
    }
    v31 = (uint64_t)v1 * 112;
    v32 = (void *)g_14aaf4710 + v31;
    v33 = (struct s_140b6e990_0 *)sub_140b6e990(v32, v27);
    if ((uint32_t)(uint64_t)v1 == *(uint32_u *)&g_14aaf4700) {
        return (uint64_t)v33;
    }
    v34 = (void *)a1 + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)v34 = *(uint128_u *)((void *)a1 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x61_8 = 0;
    }
    *(uint32_u *)v32 = a1->f0x0_32;
    *(uint64_u *)(g_14aaf4718 + v31) = a1->f0x8_64;
    v35 = v31 + (uint64_t)g_14aaf4720;
    *(uint128_t *)v35 = *(uint128_t *)((void *)a1 + 16);
    v36 = v31 + (uint64_t)g_14aaf4730;
    *(uint128_t *)v36 = *(uint128_t *)((void *)a1 + 32);
    v37 = v31 + (uint64_t)g_14aaf4740;
    *(uint128_t *)v37 = *(uint128_t *)v34;
    *(uint8_t *)(g_14aaf4760 + v31) = a1->f0x61_8;
    *(uint32_u *)(g_14aaf4764 + v31) = a1->f0x5c_32;
    *(uint32_u *)(g_14aaf4768 + v31) = a1->f0x54_32;
    *(uint32_u *)(g_14aaf4770 + v31) = v8;
    v38 = (struct s_1400b2470_0 *)sub_144fab510();
    v39 = v31 + (uint64_t)g_14aaf476c;
    v40 = *(uint16_u *)v39;
    if (v40 < 8964) {
        v41 = ((uint64_t)v40 << 1) + (uint64_t)g_149e4a210;
        v42 = *(uint16_u *)v41;
        *(uint16_u *)v41 = v42 - 1;
        if (v42 == 1) {
            v38 = (struct s_1400b2470_0 *)sub_1400b2470(v38, v40);
        }
    }
    *(uint16_u *)v39 = 0xffff;
    v43 = v31 + (uint64_t)g_14aaf4750;
    *(uint128_t *)v43 = *(uint128_t *)((void *)a1 + 64);
    if (a1->f0x8_32 != 0) {
        *(ptr_u *)&local_fc[12] = v24;
        local_100 = 0xffffffff;
        *(uint32_u *)local_fc = 0;
        *(uint64_u *)&local_fc[4] = v43;
        v44 = (struct s_1400746e0_0 *)VCALL(v27, 21)(v27);
        sub_140b6e8e0(v27, a1->f0x8_64, local_fc);
        if (v44 == NULL) {
            v45 = u128(0x3f800000, 0x0);
            v46 = 0x3f80000000000000;
            v47 = 0;
            v48 = 0x3f800000;
        } else {
            sub_1400746e0(v44, *(uint32_u *)local_fc, &local_100);
            v49 = local_100;
            *(uint64_u *)local_e8 = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[32] = 0;
            *(uint64_u *)&local_e8[40] = 0x3f800000;
            *(uint128_t *)&local_e8[48] = 0;
            if (v49 < 0) {
                v45 = u128(0x3f800000, 0x0);
                v46 = 0x3f80000000000000;
                v47 = 0;
                v48 = 0x3f800000;
            } else {
                sub_144ec07b0(v44, (uint32_t)v49, local_e8);
                v45 = *(uint128_t *)&local_e8[32];
                v46 = *(uint128_t *)&local_e8[16];
                v47 = *(uint128_t *)&local_e8[48];
                v48 = *(uint128_t *)local_e8;
            }
        }
        v50 = *(ptr_u *)&local_fc[4];
        v24 = *(ptr_u *)&local_fc[12];
        v51 = v_fadd32x4(v_shuffle32x4(v46, v_shuffle32x4(v45, v46, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v53 = v_fmul32x4(v51, v48);
        v54 = v_fmul32x4(v51, v46);
        v55 = v_fmul32x4(v51, v45);
        v56 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v47);
        v57 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v58 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
        v59 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v60 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
        v61 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
        v62 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
        v63 = v_fmuladd32x4(v_fneg32x4(v60), v59, v_fmul32x4(v58, v57));
        v64 = v_fmuladd32x4(v_fneg32x4(v62), v58, v_fmul32x4(v61, v60));
        v65 = v_fmuladd32x4(v_fneg32x4(v57), v61, v_fmul32x4(v62, v59));
        v66 = v_shuffle32x4(v_fmul32x4(v63, v55), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rcpps(v68);
        v70 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
        v71 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69);
        v72 = v_shuffle32x4(v64, v63, 0, 4, 1, 5);
        v73 = v_shuffle32x4(v_shuffle32x4(v64, v63, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v74 = v_shuffle32x4(v72, v70, 0, 4, 1, 5);
        v75 = v_shuffle32x4(v72, v70, 2, 6, 3, 7);
        v76 = (uint32_t)v56;
        v77 = v_fmul32x4(v75, v71);
        v78 = *(uint32_u *)(g_14aaf4728 + v31);
        v79 = v_fmul32x4(v74, v71);
        v80 = v_fmul32x4(v73, v71);
        v81 = *(uint32_u *)(g_14aaf4724 + v31);
        v82 = *(uint32_u *)v35;
        *(uint128_t *)v35 = v_fmuladd32x4(v80, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v79, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v74, v_shuffle32x4(v76, v76, 0, 0, 0, 0))))), v71))))));
        v83 = *(uint32_u *)v36;
        v84 = *(uint32_u *)(g_14aaf4734 + v31);
        v85 = *(uint32_u *)(g_14aaf4738 + v31);
        v86 = v_fmuladd32x4(v80, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v79, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        *(uint128_t *)v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
        v91 = *(uint32_u *)v37;
        v92 = *(uint32_u *)(g_14aaf4744 + v31);
        v93 = *(uint32_u *)(g_14aaf4748 + v31);
        v94 = v_fmuladd32x4(v80, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v79)));
        v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = rsqrtps(v97);
        *(uint128_t *)v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v94);
        v99 = *(uint128_t *)v50;
        v100 = movemask32x4(v_fcmp_olt32x4(v99 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v101 = ~(uint8_t)v100;
        if ((v101 & 7) == 0) {
            v102 = (uint32_t)v99;
            v103 = v_fmuladd32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v80, v_fmuladd32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v77, v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v79)));
            v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = rsqrtps(v106);
            *(uint128_t *)v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103);
        }
        *(uint8_t *)(g_14aaf4761 + v31) = 1;
        v38 = (struct s_1400b2470_0 *)(((uint64_t)v100 & 0xffffffffffffff00) | v101);
    }
    v108 = (struct s_14095b900_0 *)a1->f0x68_64;
    v109 = v24 == NULL;
    v1 = (struct s_14547d500_32 *)(((uint64_t)v38 & 0xffffffffffffff00) | v109);
    if (((v108 == NULL) | v109) != 0 || v24->f0x68_32 == 0) {
        return (uint64_t)v1;
    }
    v110 = (uint16_t)sub_14095b900(v108);
    if (v110 <= 8963) {
        v111 = ((uint64_t)v110 << 1) + (uint64_t)g_149e4a210;
        *(uint16_u *)v111 = *(uint16_u *)v111 + 1;
    }
    v1 = (struct s_14547d500_32 *)sub_144fab510();
    v112 = *(uint16_u *)v39;
    if (v112 <= 8963) {
        v113 = ((uint64_t)v112 << 1) + (uint64_t)g_149e4a210;
        v114 = *(uint16_u *)v113;
        *(uint16_u *)v113 = v114 - 1;
        if (v114 == 1) {
            v1 = (struct s_14547d500_32 *)sub_1400b2470(v1, v112);
        }
    }
    *(uint16_u *)v39 = v110;
    return (uint64_t)v1;
}
