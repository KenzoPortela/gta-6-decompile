#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172a290.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140038650.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/142dbbd40.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/145270d90.h"
#include "unsorted/145315a90.h"

void sub_14172a290(struct s_14172a290_0 *a1)
{
    void *v1, *v6, *v14, *v24, *v26, *v29, *v42, *v43, *v44, *v63, *v79;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v145, v147;
    struct s_14172a290_32 *v3;
    uint128_t v11, v15, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v45, v46, v47,
        v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v66, v67, v68, v69, v71, v72,
        v73, v74, v75, v77, v78, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v124, v125, v128, v131, v134, v135, v136, v138, v139,
        v140, v141, v142, v143, v144;
    struct s_14172a290_34 *v20;
    struct s_14172a290_35 *v21;
    struct s_144e40a00_0 *v22;
    struct s_14172a290_36 *v23;
    float v25, v92, v121, v122, v123, v126, v127, v129, v130, v132, v133, v137;
    struct s_14172a290_37 *v27, *v50, *v60, *v70, *v76;
    struct s_14172a290_38 *v64, *v80;
    v256_t v65, v81;
    struct s_14172a290_39 *v146;
    uint64_t local_1e0;
    uint8_t local_1d8[48];
    uint8_t local_1a8[96];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_14172a290_32 *)sub_144fe37f0(v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x38_64;
    } else {
        v7 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v6 = (void *)v3->f0x38_64;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v4 - 1);
            v14 = v6 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) == v7) {
                        v5 = v18 | (v13 << 4);
                        goto break_b9;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b9:
    v20 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3));
    if (v20->f0x220_8 == 0) {
        a1->f0x6b4_64 = 0;
        return;
    }
    v21 = (struct s_14172a290_35 *)sub_144eb3780(v2);
    v22 = (struct s_144e40a00_0 *)sub_144db7a10(v2);
    v23 = (struct s_14172a290_36 *)sub_144e98ba0(v2);
    if (v21 == NULL || v22 == NULL || v23 == NULL) {
        a1->f0x6b4_64 = 0;
        return;
    }
    if ((uint32_t)sub_145270d90(v21, 0) == 0) {
        if (sub_144eb37f0((void *)v21 + 64) == 0) {
            a1->f0x6b4_64 = 0;
            return;
        }
    }
    v24 = (void *)v23->f0xa0_64;
    if (v24 == NULL) {
        a1->f0x6b4_64 = 0;
        return;
    }
    v25 = *(float_u *)&g_14abbef4c;
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_108);
    v26 = v1 + 56;
    v27 = *(ptr_u *)v26;
    v28 = v_fmul32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_108[16], *(uint128_u *)local_108), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)((void *)v20 + 560));
    sub_144e43930(v27, local_1d8);
    v29 = (void *)v27->f0x20_64;
    if (v29 == NULL) {
        v30 = *(uint128_t *)(*(uint64_u *)(v27->f0x8_64 + 32) + 80);
    } else {
        VCALL(v29, 34)(v29, local_1a8, *(uint64_u *)local_1d8);
        v31 = *(uint128_t *)((void *)v27 + 80);
        v32 = *(uint128_t *)((void *)v27 + 128);
        v33 = *(uint128_t *)((void *)v27 + 96);
        v34 = *(uint128_t *)((void *)v27 + 112);
        v35 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v36, v36, 1, 3)), 0x4200000042000000, v_fneg32x4(v32)), *(uint128_u *)local_1a8);
        v38 = v_shuffle32x4(v31, v34, 0, 4, 1, 5);
        v39 = (uint32_t)v37;
        v30 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v34, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v38, v35, 2, 6, 3, 7), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v38, v35, 0, 4, 1, 5))));
    }
    v40 = v_fsub32x4(v28, v30);
    v41 = (uint32_t)v40;
    v42 = v1 + 64;
    v43 = v1 + 80;
    v44 = v1 + 96;
    v45 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), *(uint128_u *)v44, v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), *(uint128_u *)v43, v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v42)));
    sub_144e40a00(v22, local_1a8);
    sub_144fe4920(v22, &local_118);
    v46 = local_118;
    v47 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
    v49 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
    v50 = *(ptr_u *)v26;
    v51 = v_fneg32x4(v48);
    v52 = v_fadd32x4(v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v47, v_shuffle32x4(v46, v46, 2, 0, 5, 7))), *(uint128_u *)local_1a8);
    v53 = *(uint128_t *)((void *)a1 + 1856);
    *(uint128_t *)&local_1a8[80] = *(uint128_t *)((void *)a1 + 1872);
    v54 = *(uint128_t *)((void *)a1 + 1888);
    *(uint128_t *)&local_1a8[64] = v52;
    v55 = v_fadd32x4(v52, v_fsub32x4(v_fmuladd32x4(v48, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v47, v_shuffle32x4(v53, v53, 2, 0, 5, 7)))), *(uint128_u *)((void *)a1 + 1840)));
    v56 = rcpps(v49);
    sub_144e43930(v50, local_1a8);
    v57 = (uint32_t)VCALL(v50, 7)(v50, *(uint64_u *)local_1a8, 1, 0, 0);
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = *(uint128_t *)(v24 + 96);
    v60 = *(ptr_u *)v26;
    v61 = rcpps(v58);
    v62 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), *(uint128_u *)(v24 + 80));
    sub_144e43930(v60, &local_1e0);
    v63 = (void *)v60->f0x20_64;
    if (v63 == NULL) {
        if (v60->f0x156_8 == 2) {
            *(uint64_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_1a8[16] = 1;
            if ((v60->f0x18_8 & 0x20) == 0) {
                if ((uint8_t)VCALL(v60, 97)(v60, local_1a8)   != 0) {
                    v64 = (struct s_14172a290_38 *)v60->f0x8_64;
                    VCALL(v64, 10)(v64, &local_148);
                    v65 = *(v256_u *)((void *)v60 + 80);
                    *(v256_u *)&local_1a8[16] = *(v256_u *)((void *)v60 + 96);
                    *(v256_u *)local_1a8 = v65;
                    v66 = *(uint128_t *)((void *)v60 + 128);
                    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v68 = local_148;
                    *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v66);
                    local_128 = v68;
                    sub_145315a90(local_1a8, &local_128, local_1d8);
                    goto L_b28;
                }
            }
        }
        *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    } else {
        VCALL(v63, 3)(v63, local_1d8, local_1e0, 1);
    }
L_b28:
    v69 = (uint32_t)v59;
    v70 = *(ptr_u *)v26;
    v71 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), *(uint128_u *)&local_1d8[32], v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), *(uint128_u *)&local_1d8[16], v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)local_1d8)));
    v72 = v_fadd32x4(v62, v_fmuladd32x4(v51, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v47, v_shuffle32x4(v71, v71, 2, 0, 5, 7))));
    sub_144e43930(v70, local_1a8);
    v73 = (uint32_t)VCALL(v70, 7)(v70, *(uint64_u *)local_1a8, 1, 0, 0);
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = *(uint128_t *)((void *)a1 + 1920);
    v76 = *(ptr_u *)v26;
    v77 = rcpps(v74);
    v78 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), *(uint128_u *)((void *)a1 + 1904));
    sub_144e43930(v76, &local_1e0);
    v79 = (void *)v76->f0x20_64;
    if (v79 == NULL) {
        if (v76->f0x156_8 == 2) {
            *(uint64_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_1a8[16] = 1;
            if ((v76->f0x18_8 & 0x20) == 0) {
                if ((uint8_t)VCALL(v76, 97)(v76, local_1a8)   != 0) {
                    v80 = (struct s_14172a290_38 *)v76->f0x8_64;
                    VCALL(v80, 10)(v80, &local_148);
                    v81 = *(v256_u *)((void *)v76 + 80);
                    *(v256_u *)&local_1a8[16] = *(v256_u *)((void *)v76 + 96);
                    *(v256_u *)local_1a8 = v81;
                    v82 = *(uint128_t *)((void *)v76 + 128);
                    v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v84 = local_148;
                    *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v82);
                    local_138 = v84;
                    sub_145315a90(local_1a8, &local_138, local_1d8);
                    goto L_14172a9ab;
                }
            }
        }
        *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    } else {
        VCALL(v79, 3)(v79, local_1d8, local_1e0, 1);
    }
L_14172a9ab:
    v85 = (uint32_t)v75;
    v86 = *(uint128_t *)v44;
    v87 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), *(uint128_u *)&local_1d8[32], v_fmuladd32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), *(uint128_u *)&local_1d8[16], v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)local_1d8)));
    v88 = v20->f0x240_32;
    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
    v90 = v_fmuladd32x4(v89, v_fsub32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), v55, u128(0x411ccccd, 0x0)), v72), v72);
    v91 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v87, v87, 1, 2, 4, 7)), v48, v_fmul32x4(v47, v_shuffle32x4(v87, v87, 2, 0, 5, 7))), v78);
    v92 = v20->f0x270_f32;
    v93 = v_fmuladd32x4(v89, v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v51, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v47, v_shuffle32x4(v54, v54, 2, 0, 5, 7))), v_fadd32x4(*(uint128_t *)&local_1a8[80], u128(0x411ccccd, 0x0))), v91), v91);
    v94 = *(uint128_t *)v42;
    v95 = *(uint128_t *)v43;
    v96 = v_shuffle32x4(v94, v86, 0, 4, 1, 5);
    v97 = v_shuffle32x4(v95, 0, 0, 4, 1, 5);
    v98 = v_shuffle32x4(v_shuffle32x4(v94, v86, 2, 6, 3, 7), v_shuffle32x4(v95, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v99 = v_shuffle32x4(v96, v97, 0, 4, 1, 5);
    v100 = (uint32_t)v90;
    v101 = v_shuffle32x4(v96, v97, 2, 6, 3, 7);
    v102 = *(uint128_t *)((void *)v20 + 608);
    v103 = *(uint128_t *)((void *)v20 + 592);
    v104 = v20->f0x244_32;
    v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
    v106 = v_fmul32x4(v_fmuladd32x4(v98, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v99))), v105);
    v107 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(0, v106), v103, v102), v106);
    v108 = (uint128_t)as_u32(f32_fma(v92, f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v107, v107, 1, 2)), 0.0f), 1.0f));
    v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
    v110 = rcpps(v109);
    v111 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v110, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110), v107);
    v112 = (uint32_t)v93;
    v113 = v_fmul32x4(v_fmuladd32x4(v98, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v99))), v105);
    v114 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(0, v113), v103, v102), v113);
    v115 = (uint128_t)as_u32(f32_fma(v92, f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v114, v114, 1, 2)), 0.0f), 1.0f));
    v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
    v117 = rcpps(v116);
    v118 = v_fmuladd32x4(v114, v_fmuladd32x4(v_fmuladd32x4(v117, v116, u128(0xbf800000bf800000, 0xbf800000bf800000)), v117, v_fneg32x4(v117)), v111);
    v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
    v121 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)));
    v122 = as_f32(rsqrtss(as_u32(v121)));
    v123 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v121) & as_u32(f32_fma(f32_fma(-0.5f, v122 * v122 * v121, 0.5f), v122, v122) * v121)) / v25;
    v124 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)));
    v127 = as_f32(rsqrtss(as_u32(v126)));
    v128 = powf(v20->f0x278_32, v25);
    v129 = a1->f0x6b8_f32;
    v130 = f32_fma(as_f32((uint32_t)v128), a1->f0x6b4_f32 - v123, v123);
    a1->f0x6b4_f32 = v130;
    v131 = powf(v20->f0x274_32, v25);
    v132 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v126) & as_u32(f32_fma(f32_fma(-0.5f, v127 * v127 * v126, 0.5f), v127, v127) * v126));
    v133 = f32_fma(as_f32((uint32_t)v131), v129 - v132, v132);
    a1->f0x6b8_f32 = v133;
    v134 = *(uint128_t *)((void *)a1 + 1744);
    v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = as_f32((uint32_t)v_select32x4(insert128(0x3c23d70a, (uint32_t)-(int32_t)(0.01f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)))), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (!(v130 > v137 * v20->f0x280_f32)) {
        return;
    }
    if (!(v133 > v137 * v20->f0x27c_f32)) {
        return;
    }
    v138 = *(uint128_t *)&local_1a8[64];
    v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
    v142 = rsqrtps(v141);
    v143 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v138), *(uint128_u *)(v24 + 112)), 0, 0, 1, 2, 7);
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000))) > v20->f0x284_f32)) {
        return;
    }
    v145 = 0;
    for (;;) {
        if (v145 >= (uint32_t)sub_144db6280(v21->f0x8_64)) {
            return;
        }
        v146 = (struct s_14172a290_39 *)sub_144db6390((void *)v21 + 64, v145);
        if (v146 == NULL) goto continue_b43;
        v147 = v146->f0x9c_32;
        if ((uint8_t)sub_1450b0430(v147) != 0) {
            sub_142dbc480(*(uint64_u *)(sub_144dd7540(v147) + 8), 0, 0.0, 2000);
        }
    continue_b43:
        v145 = v145 + 1;
    }
}
