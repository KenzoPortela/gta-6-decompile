#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143809730.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14005feb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140577660.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/1412811e0.h"
#include "unsorted/141ae3400.h"
#include "unsorted/144555bf0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/145299a50.h"
#include "unsorted/145299ca0.h"
#include "unsorted/145504340.h"

void sub_143809730(struct s_143809730_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v27, v31, v32, v78, v89, v93,
        v94, v95, v96, v97, v99, v100, v103, v104, v105, v106, v107, v115, v120, v121, v122;
    struct s_143809730_32 *v2;
    struct s_143809730_33 *v3;
    void *v6, *v14, *v90, *v101, *v117;
    uint128_t v11, v15, v23, v39, v41, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v65, v66, v72, v73, v81, v82, v85, v87, v88, v91, v98, v102, v114, v118, v119,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v139, v143,
        v144, v146, v147, v156, v157, v158, v159, v160, v161, v163, v164, v174, v176, v177, v178, v179,
        v180, v181, v182, v183, v185, v186, v187, v188, v189, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v206, v207, v212, v213;
    float v20, v25, v26, v28, v37, v38, v40, v42, v61, v62, v63, v64, v76, v77, v83, v84, v92, v108, v110,
        v111, v112, v138, v141, v142, v145, v148, v149, v150, v151, v152, v153, v154, v155, v162, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v175, v201, v202, v203, v204, v205, v210, v211;
    struct s_144ec2da0_0 *v21;
    struct s_143809730_36 *v22;
    struct s_143809730_37 *v24;
    struct s_143809730_41 *v29, *v34, *v67, *v70, *v79;
    struct s_143809730_42 *v30, *v35, *v68, *v71, *v80;
    struct s_143809730_39 *v33;
    struct s_143809730_43 *v36;
    uint64_t v45, v69, v74, v75, v116;
    bool v86;
    struct s_143809730_50 *v109;
    struct s_143809730_51 *v113;
    struct s_143809730_56 *v137;
    struct s_143809730_57 *v140;
    struct s_143809730_58 *v184;
    struct s_143809730_59 *v190;
    struct s_145299ca0_0 *v208;
    struct s_143809730_60 *v209;
    uint64_t local_210;
    uint8_t local_208[96];
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143809730_32 *)sub_144fe37f0(v1);
    v3 = (struct s_143809730_33 *)sub_144db7a10(v1);
    v4 = v2->f0x30_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v2->f0x38_64;
    } else {
        v7 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v6 = (void *)v2->f0x38_64;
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
    v20 = *(float_u *)(*(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3)) + 92);
    if (!(v20 > 0.0f)) {
        return;
    }
    v21 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v22 = (struct s_143809730_36 *)sub_14515d910(v1);
    sub_144ec2da0(v21, local_208, 0xbe0320700000000);
    v23 = sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4]);
    v24 = (struct s_143809730_37 *)sub_145504340(a1->f0x9c_32);
    v25 = v24->f0x94_f32;
    v26 = v24->f0x98_f32;
    v27 = v24->f0xa0_32;
    *(ptr_u *)&local_208[16] = v24;
    local_210 = (uint64_t)v21;
    sub_144ec2da0(v21, local_208, 0x67b210b400000000);
    v28 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4]));
    if (v28 > 0.0f) {
        if ((uint8_t)VCALL(a1, 144)(a1, 1)   == 0) {
            *(float_u *)(*(uint64_u *)&local_208[16] + 168) = v28;
        }
    }
    if (v27 == 0) {
        v29 = *(ptr_u *)v22->f0x98_64;
        if ((uint8_t)sub_144fbcfc0(v29->f0xa0_32, v29->f0x110_64, 0) == 0) {
            v30 = *(ptr_u *)(v22->f0x98_64 + 8);
            if ((uint8_t)sub_144fbcfc0(v30->f0xa0_32, v30->f0x110_64, 0) == 0) goto L_b40;
        }
        *(uint32_u *)(sub_145504340(a1->f0x9c_32) + 164) = 0;
    } else {
        v31 = *(uint32_u *)&g_14abbef40;
        v32 = v31 - v27;
        v33 = (struct s_143809730_39 *)sub_145504340(a1->f0x9c_32);
        v33->f0xa4_32 = v31 - v33->f0xa0_32;
        v34 = *(ptr_u *)v22->f0x98_64;
        if ((uint8_t)sub_144fbcfc0(v34->f0xa0_32, v34->f0x110_64, 0) == 0) {
            v35 = *(ptr_u *)(v22->f0x98_64 + 8);
            if ((uint8_t)sub_144fbcfc0(v35->f0xa0_32, v35->f0x110_64, 0) == 0) {
                v36 = (struct s_143809730_43 *)sub_144eb3750(a1->f0x9c_32);
                if (v36 == NULL) {
                    v37 = 1.0f;
                } else if ((uint8_t)sub_144da28f0(v36->f0x9c_32) == 0) {
                    v37 = 1.0f;
                } else {
                    sub_144ec2da0(local_210, local_208, 0xaec0682700000000);
                    if (!(as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4])) > 0.0f)) {
                        v37 = 1.0f;
                    } else {
                        sub_144ec2da0(local_210, local_208, 0xaec0682700000000);
                        v37 = 1.0f - as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4]));
                    }
                }
                if (v32 - 251 > 448) {
                    if (v32 - 151 > 98) goto L_b29;
                    v38 = as_f32((uint32_t)as_u128(atan2f(a1->f0x44_32, a1->f0x54_32))) - v26;
                    v39 = *(uint128_t *)((void *)a1 + 96);
                    v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v41 = fmodf(v40 + v38, 6.2831855f);
                    v42 = as_f32((uint32_t)v41) - v40;
                    sub_140577660(v3->f0x8_64, local_208);
                    v43 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), u128(0xc29d1463c29d1463, 0xc29d1463c29d1463), insert128(v41, as_u32(v42 * -25.0f), 0, 32))) * *(float_u *)&local_208[8]);
                    v44 = v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v39);
                    v45 = (uint64_t)local_158;
                } else {
                    sub_144e40a00(v3, local_208);
                    if (!(*(float_u *)&local_208[8] > 0.0f)) goto L_b29;
                    v46 = *(uint128_t *)((void *)a1 + 80);
                    v47 = *(uint128_t *)((void *)a1 + 64);
                    v48 = v_fmul32x4(v46, v46);
                    v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                    v51 = rsqrtps(v50);
                    v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
                    v53 = v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 96), 0);
                    v54 = v_select32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v52 ^ u128(0x8000000080000000, 0x8000000080000000), v52);
                    v55 = a1->f0x58_32;
                    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    v57 = rcpps(v54);
                    v58 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57), v56);
                    v59 = rcpps(v58);
                    v60 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v61 = as_f32((uint32_t)v_select32x4(v60, v_fmuladd32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000)), v59, v_fneg32x4(v59)), v58));
                    v62 = v61 * v61;
                    v63 = v62 * v62;
                    v64 = f32_fma(v63 * v63 * v61, f32_fma(v62, f32_fma(v62, f32_fma(v62, f32_fma(v62, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v62 * v61, f32_fma(v62, f32_fma(v62, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v60 & (((uint32_t)v58 & 0x80000000) | 0x3fc90fdb)) + v61));
                    sub_140577660(v3->f0x8_64, local_208);
                    v65 = (uint128_t)as_u32((as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v56)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v64 + as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v64), 0, 32)))) - v25) * (v37 * -85.0f * *(float_u *)&local_208[4]));
                    v44 = v_fmul32x4(v47, v_shuffle32x4(v65, v65, 0, 0, 0, 0));
                    v45 = (uint64_t)local_168;
                }
                *(uint128_t *)v45 = v44;
                sub_1402c95e0(v3, v45);
            }
        }
    L_b29:
        sub_144e40a00(v3, &local_f8);
        v66 = local_f8;
        v67 = *(ptr_u *)v22->f0x98_64;
        if ((uint8_t)sub_144fbcfc0(v67->f0xa0_32, v67->f0x110_64, 0) == 0) {
            v68 = *(ptr_u *)(v22->f0x98_64 + 8);
            v69 = sub_144fbcfc0(v68->f0xa0_32, v68->f0x110_64, 0);
            if (v32 >= 401 && (uint8_t)v69 != 0) goto L_143809e4b;
        } else if (v32 >= 401) goto L_143809e4b;
        v70 = *(ptr_u *)v22->f0x98_64;
        if ((uint8_t)sub_144fbcfc0(v70->f0xa0_32, v70->f0x110_64, 0) != 0) goto L_b40;
        v71 = *(ptr_u *)(v22->f0x98_64 + 8);
        if ((uint8_t)sub_144fbcfc0(v71->f0xa0_32, v71->f0x110_64, 0) != 0) goto L_b40;
    L_143809e4b:
        v72 = v_fmul32x4(v66, v66);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        if ((float)(int64_t)(uint64_t)v32 > as_f32((uint32_t)(insert128(v73, (uint32_t)-(int32_t)(as_f32((uint32_t)v73) < 20.0f), 0, 32) & insert128(0xc1480000, as_u32(f32_fma(as_f32((uint32_t)v73), -12.5f, 250.0f)), 0, 32)))) {
            v74 = local_210 + 252;
            *(uint8_t *)v74 = *(uint8_t *)v74 & 0xef;
        } else {
            sub_144e40a00(v3, local_208);
            if (0.0f > *(float_u *)&local_208[8]) {
                v75 = local_210 + 252;
                *(uint8_t *)v75 = *(uint8_t *)v75 & 0xef;
            }
        }
        sub_144e40a00(v3, local_208);
        if (0.0f > *(float_u *)&local_208[8]) {
            *(uint32_u *)(sub_145504340(a1->f0x9c_32) + 160) = 0;
        }
    }
L_b40:
    v76 = v3->f0x450_f32;
    v77 = *(float_u *)&g_14abbef4c;
    v78 = *(uint32_u *)(sub_145048680(a1->f0x9c_32) + 160);
    v79 = *(ptr_u *)v22->f0x98_64;
    if ((uint8_t)sub_144fbcfc0(v79->f0xa0_32, v79->f0x110_64, 0) == 0) {
        v80 = *(ptr_u *)(v22->f0x98_64 + 8);
        if ((uint8_t)sub_144fbcfc0(v80->f0xa0_32, v80->f0x110_64, 0) == 0) {
            if (!(as_f32((uint32_t)v23) > 0.0f)) {
                return;
            }
            if (v77 * 1.5f > v76) goto L_b46;
            return;
        }
    }
    if (!(as_f32((uint32_t)v23) > 0.0f)) {
        return;
    }
L_b46:
    if (v78 != 0) {
        return;
    }
    sub_144e40a00(v3, &local_108);
    v81 = local_108;
    v82 = v_fmul32x4(v81, v81);
    v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
    v84 = as_f32(rsqrtss(as_u32(v83)));
    v85 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v83), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v84 * v84 * v83, -0.5f, 0.5f), v84, v84) * v83), 0, 32);
    v86 = 1.0f > as_f32((uint32_t)v85);
    if (v86) {
        v87 = v85;
    } else {
        v87 = insert128(0xbe800000, as_u32(f32_fma(as_f32((uint32_t)v85), -0.25f, 1.25f)), 0, 32);
    }
    if (v86) {
        v88 = 0x3f4ccccd;
    } else {
        v88 = 0x3f666666;
    }
    v89 = v2->f0x30_32;
    v90 = (void *)v2->f0x38_64;
    v91 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
    v92 = f32_max_x86(as_f32((uint32_t)v91), as_f32((uint32_t)v87));
    if (v89 == 0) {
        v93 = 0xffffffff;
    } else {
        v94 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
        v95 = ((v94 >> 16) ^ v94) * 0x85ebca6b;
        v96 = ((v95 >> 13) ^ v95) * 0xc2b2ae35;
        v97 = (v96 >> 16) ^ v96;
        v98 = (uint8_t)v97 & 0x7f;
        v99 = v97 >> 7;
        for (;;) {
            v100 = v99 & (v89 - 1);
            v101 = v90 + (uint64_t)v100 * 144;
            v102 = *(uint128_t *)v101;
            v103 = movemask8x16(v_eq8x16(v102, v_shuffle8x16(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v103 != 0) {
                v104 = (uint16_t)v103;
                do {
                    v105 = ctz32(v104);
                    if (*(uint32_u *)(v101 + ((uint64_t)v105 << 3) + 16) == v94) {
                        v93 = v105 | (v100 << 4);
                        goto break_b61;
                    }
                    v106 = (v104 - 1) & v104;
                    v104 = v106;
                } while (v104 != 0);
            }
            if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) {
                v93 = 0xffffffff;
                break;
            }
            v99 = v100 + 1;
        }
    }
break_b61:
    v107 = a1->f0x9c_32;
    v108 = *(float_u *)(*(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v90 + (uint64_t)(v93 >> 4) * 144 + ((uint64_t)(v93 & 0xf) << 3) + 20) << 3)) + 92);
    v109 = (struct s_143809730_50 *)sub_144eb3750(v107);
    if (v109 == NULL) {
        v110 = 1.0f;
    } else if ((uint8_t)sub_144da28f0(v109->f0x9c_32) == 0) {
        v110 = 1.0f;
    } else {
        v110 = *(float_u *)&g_14a9add00 * 0.01f;
    }
    v111 = as_f32((uint32_t)v88) + as_f32((uint32_t)v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v92 < 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v92) * as_f32((uint32_t)v_select32x4(insert128(v85, (uint32_t)-(int32_t)(as_f32((uint32_t)v85) < 1.0f), 0, 32), u128(0x3dccccc83dccccc8, 0x3dccccc83dccccc8), u128(0x3dccccd03dccccd0, 0x3dccccd03dccccd0)))), 0, 32)));
    v112 = v108 * (v110 * f32_fma(f32_max_x86(a1->f0x58_f32, 0.0f), -0.75f, 1.0f));
    v113 = (struct s_143809730_51 *)sub_144eb3750(v107);
    if (v113 != NULL) {
        if ((*(uint8_t *)(sub_144dd7540(v113->f0x9c_32) + 58) & 0x10) != 0) {
            v114 = ~insert128(v88, (uint32_t)-(int32_t)(v111 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v111)), 0, 32);
            v115 = *(uint32_u *)(sub_144eb3750(v107) + 156);
            v116 = sub_144dd7540(v115) + 58;
            *(uint8_t *)v116 = *(uint8_t *)v116 & 0xef;
            v117 = (void *)a1 + 80;
            v118 = *(uint128_t *)v117;
            v119 = *(uint128_t *)((void *)a1 + 64);
            v120 = a1->f0x44_32;
            v121 = a1->f0x48_32;
            v122 = a1->f0x9c_32;
            v123 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v118, v118, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v118, v118, 1, 2, 4, 7), 0x3f800000));
            v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            v127 = rsqrtps(v126);
            v128 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v126), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v123), v119);
            v129 = *(uint128_t *)(*(uint64_u *)&local_208[16] + 112);
            v130 = v_shuffle32x4(v_fmul32x4(v128, v129), 0, 0, 1, 2, 7);
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = v_fmuladd32x4(v_fneg32x4(v128), v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)), v129);
            v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = rsqrtps(v135);
            *(uint128_t *)&local_208[32] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v135), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v132), u128(0x3f800000, 0x0));
            v137 = (struct s_143809730_56 *)sub_144eb3750(v122);
            if (v137 == NULL) {
                v138 = as_f32((uint32_t)v114);
                v139 = *(uint128_t *)&local_208[32];
            } else if ((uint8_t)sub_144da28f0(v137->f0x9c_32) == 0) {
                v138 = as_f32((uint32_t)v114);
                v139 = *(uint128_t *)&local_208[32];
            } else {
                v140 = (struct s_143809730_57 *)local_210;
                *(uint128_t *)&local_208[48] = v114;
                v141 = v140->f0x118_f32;
                if (!(f32_max_x86(as_f32(as_u32(v141) ^ 0x80000000), v141) > 1.1920929e-7f)) {
                    sub_144ec2da0(v140, local_208, 0xaec0682700000000);
                    v142 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4]));
                    if (!(f32_max_x86(as_f32(as_u32(v142) ^ 0x80000000), v142) > 1.1920929e-7f)) {
                        v138 = as_f32((uint32_t)*(uint128_t *)&local_208[48]);
                        v139 = *(uint128_t *)&local_208[32];
                        goto L_b80;
                    }
                    v141 = v140->f0x118_f32;
                }
                v140->f0xfc_8 = v140->f0xfc_8 | 0x10;
                *(uint32_u *)&local_208[28] = v121;
                v143 = v_shuffle32x4(v118, v118, 1, 1, 3, 3);
                v144 = v_shuffle64x2(v118, v118, 1, 2);
                v145 = v110 * -0.5f * v141;
                v146 = cosf(v145);
                *(uint32_u *)&local_208[24] = v120;
                v147 = sinf(v145);
                v148 = 1.0f - as_f32((uint32_t)v146);
                v149 = as_f32((uint32_t)v118) * v148;
                v150 = as_f32((uint32_t)v144) * as_f32((uint32_t)v147);
                v151 = as_f32((uint32_t)v143) * v149;
                v152 = as_f32((uint32_t)v144) * v149;
                v153 = as_f32((uint32_t)v143) * as_f32((uint32_t)v147);
                v154 = as_f32((uint32_t)v118) * as_f32((uint32_t)v147);
                v155 = v148 * (as_f32((uint32_t)v143) * as_f32((uint32_t)v144));
                v156 = v_shuffle32x4(v_shuffle32x4(insert128(v118, as_u32(f32_fma(v148, as_f32((uint32_t)v118) * as_f32((uint32_t)v118), as_f32((uint32_t)v146))), 0, 32), insert128(v143, as_u32(v151 + v150), 0, 32), 0, 4, 2, 3), insert128(v144, as_u32(v152 - v153), 0, 32), 0, 1, 4, 3);
                v157 = v_shuffle32x4(v_shuffle32x4(insert128(v143, as_u32(v151 - v150), 0, 32), insert128(v143, as_u32(f32_fma(v148, as_f32((uint32_t)v143) * as_f32((uint32_t)v143), as_f32((uint32_t)v146))), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v155 + v154), 0, 32), 0, 1, 4, 3);
                v158 = v_fmul32x4(v156, 0);
                v159 = v_shuffle32x4(v_shuffle32x4(insert128(v144, as_u32(v152 + v153), 0, 32), insert128(0x3f800000, as_u32(v155 - v154), 0, 32), 0, 4, 2, 3), insert128(v144, as_u32(f32_fma(v148, as_f32((uint32_t)v144) * as_f32((uint32_t)v144), as_f32((uint32_t)v146))), 0, 32), 0, 1, 4, 3);
                v160 = v_fmuladd32x4(v159, 0, v_fmuladd32x4(v157, 0, v156));
                v161 = v_fmuladd32x4(v159, 0, v_fadd32x4(v157, v158));
                *(uint128_t *)&local_208[80] = v_fadd32x4(v_fmuladd32x4(v157, 0, v158), v159);
                sub_144ec2da0(v140, local_208, 0xaec0682700000000);
                v162 = v110 * 0.5f * as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4]));
                v163 = cosf(v162);
                v164 = sinf(v162);
                v165 = *(float_u *)&local_208[24];
                v166 = *(float_u *)&local_208[28];
                *(uint128_t *)&local_208[64] = v119;
                v167 = 1.0f - as_f32((uint32_t)v163);
                v168 = as_f32((uint32_t)v119) * v167;
                v169 = v166 * as_f32((uint32_t)v164);
                v170 = v165 * v168;
                v171 = v166 * v168;
                v172 = v165 * as_f32((uint32_t)v164);
                v173 = as_f32((uint32_t)v164) * *(float_u *)&local_208[64];
                v174 = *(uint128_t *)&local_208[32];
                v175 = v166 * v165 * v167;
                v176 = v_shuffle32x4(v_shuffle32x4(insert128(v119, as_u32(f32_fma(v167, as_f32((uint32_t)v119) * as_f32((uint32_t)v119), as_f32((uint32_t)v163))), 0, 32), (uint128_t)as_u32(v170 + v169), 0, 4, 2, 3), (uint128_t)as_u32(v171 - v172), 0, 1, 4, 3);
                v177 = *(uint128_t *)&local_208[80];
                v178 = (uint32_t)v160;
                v179 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v170 - v169), (uint128_t)as_u32(f32_fma(v167, v165 * v165, as_f32((uint32_t)v163))), 0, 4, 2, 3), (uint128_t)as_u32(v175 + v173), 0, 1, 4, 3);
                v180 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v171 + v172), (uint128_t)as_u32(v175 - v173), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v167, v166 * v166, as_f32((uint32_t)v163))), 0, 1, 4, 3);
                v181 = (uint32_t)v161;
                v182 = (uint32_t)v177;
                v183 = (uint32_t)v174;
                v138 = as_f32((uint32_t)*(uint128_t *)&local_208[48]);
                v139 = v_fmuladd32x4(v_fmuladd32x4(v180, v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_fmuladd32x4(v179, v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v176))), v_shuffle32x4(v174, v174, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v180, v_shuffle32x4(v161, v161, 2, 2, 6, 6), v_fmuladd32x4(v179, v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v176))), v_shuffle32x4(v174, v174, 1, 1, 5, 5), v_fmul32x4(v_fmuladd32x4(v180, v_shuffle32x4(v160, v160, 2, 2, 6, 6), v_fmuladd32x4(v179, v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v176))), v_shuffle32x4(v183, v183, 0, 0, 0, 0))));
            }
        L_b80:
            v184 = (struct s_143809730_58 *)sub_145504340(a1->f0x9c_32);
            v185 = *(uint128_t *)v117;
            v186 = a1->f0x58_32;
            v187 = v_shuffle32x4(v186, v186, 0, 0, 0, 0);
            v188 = atan2f(a1->f0x44_32, a1->f0x54_32);
            v189 = v_fmul32x4(v185, v185);
            v190 = *(ptr_u *)&local_208[16];
            v191 = (uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
            v192 = v_shuffle32x4(v191, v191, 0, 0, 0, 0);
            v193 = rsqrtps(v192);
            v194 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v192) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v193, v193), v192), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193), v192);
            v195 = v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 96), 0);
            v196 = v_select32x4(v_shuffle32x4(v195, v195, 2, 2, 6, 6), v194 ^ u128(0x8000000080000000, 0x8000000080000000), v194);
            v197 = rcpps(v196);
            v198 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v196, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))), v197, v197), v187);
            v199 = rcpps(v198);
            v200 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v198 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v201 = as_f32((uint32_t)v_select32x4(v200, v_fmuladd32x4(v_fmuladd32x4(v198, v199, u128(0xbf800000bf800000, 0xbf800000bf800000)), v199, v_fneg32x4(v199)), v198));
            v202 = v201 * v201;
            v203 = v202 * v202;
            v204 = f32_fma(v203 * v203 * v201, f32_fma(v202, f32_fma(v202, f32_fma(v202, f32_fma(v202, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v202 * v201, f32_fma(v202, f32_fma(v202, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v200 & (((uint32_t)v198 & 0x80000000) | 0x3fc90fdb)) + v201));
            v184->f0x94_32 = v_select32x4(insert128(v194, (uint32_t)-(int32_t)(as_f32((uint32_t)v194) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v187)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v196, (uint32_t)-(int32_t)(as_f32((uint32_t)v196) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v204 + as_f32((uint32_t)v_select32x4(insert128(v187, (uint32_t)-(int32_t)(as_f32((uint32_t)v187) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v204), 0, 32)));
            v184->f0x98_32 = v188;
            v205 = v112 * v138 * v190->f0xa8_f32;
            v190->f0xa8_32 = 0;
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v3->f0x8_64,   &v206);
            v207 = (uint128_t)as_u32(v205 * as_f32((uint32_t)v206));
            local_118 = v_fmul32x4(v139, v_shuffle32x4(v207, v207, 0, 0, 0, 0));
            local_178 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_178, &local_138);
            local_128 = v_fmuladd32x4(v118, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), local_138);
            sub_141ae3400(v3->f0x8_64, &local_128, &local_118);
            sub_144555bf0(a1, v205);
            *(uint32_u *)local_1a0 = 0;
            sub_144ec2e30(local_1a0, 0.0f);
            local_188 = *(uint64_u *)local_1a0;
            v208 = (struct s_145299ca0_0 *)local_210;
            sub_145299a50(v208, 0xbe0320700000000, &local_188, 0, 0);
            *(uint32_u *)local_1a8 = 0;
            sub_144ec2e30(local_1a8, 0.0f);
            local_198 = *(uint64_u *)local_1a8;
            sub_145299a50(v208, 0x67b210b400000000, &local_198, 0, 0);
            v209 = (struct s_143809730_60 *)sub_145504340(a1->f0x9c_32);
            v209->f0xa0_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    }
    v210 = as_f32((uint32_t)(~insert128(v88, (uint32_t)-(int32_t)(v111 < 0.0f), 0, 32) & insert128(0x3f933333, as_u32(f32_min_x86(1.15f, v111)), 0, 32)));
    if (!(0.15f > v210)) {
        if (1.0f > v210) {
            v211 = 1.0f;
        } else {
            v211 = f32_fma(v210, -6.6666665f, 7.6666665f);
        }
    } else {
        v211 = v210 * 6.6666665f;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v107) + 8),   &v212);
    v213 = (uint128_t)as_u32(v112 * -1.5f * (v211 * as_f32((uint32_t)v212)));
    local_148 = v_shuffle32x4(v213, v213, -1, -1, 4, -1);
    sub_14084f010(v3->f0x8_64, &local_148);
    return;
}
