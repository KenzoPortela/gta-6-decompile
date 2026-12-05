#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141551fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400b2470.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f9dc0.h"
#include "unsorted/140104030.h"
#include "unsorted/140796ea0.h"
#include "unsorted/140958e70.h"
#include "unsorted/140b792a0.h"
#include "unsorted/140d61540.h"
#include "unsorted/140d6a300.h"
#include "unsorted/140f16580.h"
#include "unsorted/14105fdb0.h"
#include "unsorted/1413c9220.h"
#include "unsorted/141553620.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fab510.h"
#include "unsorted/145362640.h"
#include "unsorted/145362690.h"
#include "unsorted/145761eb0.h"
#include "unsorted/14576ab80.h"

void sub_141551fa0(struct s_141551fa0_0 *a1, struct s_141551fa0_1 *a2)
{
    v256_t v1, v3, v5, v6, v7;
    void *v2, *v4, *v26, *v28;
    uint16_t v8, v11, v13;
    uint64_t v9, v12, v17;
    struct s_1400b2470_0 *v10;
    uint32_t v14, v19;
    struct s_141551fa0_32 *v15;
    uint8_t v16, v18, v20, v21, v22, v23, v24, v25;
    uint128_t v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(v256_u *)a2;
    v2 = (void *)a2 + 32;
    v3 = *(v256_u *)v2;
    v4 = (void *)a1 + 160;
    *(v256_u *)((void *)a1 + 204) = *(v256_u *)((void *)a2 + 44);
    *(v256_u *)((void *)a1 + 192) = v3;
    *(v256_u *)v4 = v1;
    v5 = *(v256_u *)((void *)a2 + 80);
    v6 = *(v256_u *)((void *)a2 + 112);
    v7 = *(v256_u *)((void *)a2 + 162);
    *(v256_u *)((void *)a1 + 304) = *(v256_u *)((void *)a2 + 144);
    *(v256_u *)((void *)a1 + 240) = v5;
    *(v256_u *)((void *)a1 + 272) = v6;
    *(v256_u *)((void *)a1 + 322) = v7;
    if (v4 != a2) {
        v8 = a2->f0xc2_16;
        if (v8 < 8964) {
            v9 = ((uint64_t)v8 << 1) + (uint64_t)g_149e4a210;
            *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
        }
        v10 = (struct s_1400b2470_0 *)sub_144fab510();
        v11 = a1->f0x162_16;
        if (v11 < 8964) {
            v12 = ((uint64_t)v11 << 1) + (uint64_t)g_149e4a210;
            v13 = *(uint16_u *)v12;
            *(uint16_u *)v12 = v13 - 1;
            if (v13 == 1) {
                sub_1400b2470(v10, v11);
            }
        }
        a1->f0x162_16 = a2->f0xc2_16;
    }
    a1->f0x164_32 = a2->f0xc4_32;
    memcpy((void *)a1 + 368, (void *)a2 + 208, 304);
    v14 = *(uint32_u *)&g_14abbef40;
    a1->f0x88_32 = v14;
    if (a2->f0xc_8 == 6) {
        return;
    }
    v15 = (struct s_141551fa0_32 *)a1->f0x60_64;
    v16 = v15->f0x4d_8;
    if ((((v16 & 2) == 0) & v16) == 0) {
        local_28 = *(uint128_t *)v2;
        v17 = sub_145362640(&local_28, &local_4c);
        if ((uint8_t)v17 != 0) {
            if (as_f32(local_4c) > 0.0f) {
                v18 = v15->f0x4d_8;
                v19 = (v17 & 0xffffffffffffff00) | v18;
                if ((v18 & 1) == 0) {
                    return;
                }
                v20 = v19;
                goto L_b7;
            }
        }
        v19 = (v17 & 0xffffffffffffff00) | v15->f0x4d_8;
    } else {
        v19 = ((uint64_t)v14 & 0xffffffffffffff00) | v16;
    }
    v20 = 0;
L_b7:
    v21 = (uint8_t)v19 & 2;
    v22 = 255;
    if ((((v21 == 0) | v20) & 1) == 0) {
        if ((uint8_t)sub_141552260(a2) != 0) {
            v23 = *(uint8_t *)&g_14983bca1;
            *(uint8_t *)&g_14983bca1 = v23 + 1;
            v24 = v23 / 30;
            v22 = v23 - (uint8_t)(((uint32_t)v24 << 5) - (uint32_t)((uint64_t)v24 << 1));
        }
        v25 = 0;
    } else {
        v25 = (v21 >> 1) | v20;
    }
    v26 = (void *)a2 + 48;
    v27 = *(uint128_t *)v26;
    v28 = (void *)a1 + 32;
    v29 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v28);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    local_48 = v34;
    v35 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    local_38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
    sub_1415522c0(a1, a2, &local_48, &local_38, v22, v25 & 1);
    a1->f0x94_32 = a2->f0x44_32;
    *(uint128_t *)v28 = *(uint128_t *)v2;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)v26;
    return;
}

int8_t sub_141552260(struct s_141552260_0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t v3;
    uint32_t local_1c;
    uint128_t local_18;

    local_1c = 0;
    local_18 = *(uint128_t *)((void *)a1 + 32);
    v1 = sub_145362690(&local_18, &local_1c);
    if ((uint8_t)v1 != 0) {
        v2 = (uint128_t)as_u32(a1->f0x28_f32 - as_f32(local_1c));
        v3 = (v_fcmp_uge32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_1415522c0(struct s_1415522c0_0 *a1, struct s_1415522c0_1 *a2, struct s_1415522c0_2 *a3, struct s_1415522c0_3 *a4, uint8_t a5, uint8_t a6)
{
    float v1, v180;
    uint32_t v2, v7, v8, v9, v10, v20, v28, v29, v79, v173, v190, v194, v195, v198;
    uint8_t v3, v188, v189, v193;
    uint64_t v4, v30, v31, v33, v126, v199, v202, v205;
    struct s_1415522c0_35 *v5;
    void *v6, *v11, *v15, *v66, *v70, *v74, *v78, *v170, *v200, *v210;
    struct s_1415522c0_32 *v12;
    struct s_1415522c0_33 *v13, *v182;
    struct s_1415522c0_34 *v14, *v222;
    uint128_t v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v67, v68, v69, v71, v72, v73, v75, v76, v77, v80, v81, v82, v83,
        v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v171, v172,
        v174, v175, v176, v177, v178, v179, v183, v184, v192, v196, v207, v208, v209, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v223, v224;
    bool v32, v186;
    struct s_1415522c0_36 *v85;
    int32_t v123, v124, v125;
    uint16_t v181, v201, v204, v206;
    struct s_1415522c0_39 *v185, *v191;
    struct s_1415522c0_40 *v187;
    struct s_141553620_1 *v197;
    struct s_1400b2470_0 *v203;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[408];

    v1 = a2->f0x40_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = a2->f0x100_32;
    v3 = 1;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (v7 >> 17) & 0x3ff;
            if (v8 != v2 >> 22) {
                v6 = NULL;
            } else {
                v9 = v5->f0x30_32;
                v10 = v7 & v9;
                if (v10 != v9) {
                    v6 = NULL;
                } else {
                    v11 = (void *)v5->f0x0_64;
                    if (v11 == NULL) {
                        v6 = NULL;
                    } else {
                        v6 = v11 + (uint32_t)v4 * v5->f0x8_32;
                        if (*(uint8_t *)(v6 + 48) != 1) {
                            if (VCALL(v6, 21)(v6, v9, v10, v8)   == 0 || a2->f0x160_32 == -1) {
                                return;
                            }
                            if ((uint8_t)sub_141553470(*(uint32_u *)(a1->f0x68_64 + 28)) == 0) {
                                return;
                            }
                        }
                        v3 = 0;
                    }
                }
            }
        }
    } else {
        v6 = NULL;
    }
    v12 = (struct s_1415522c0_32 *)a1->f0x60_64;
    v13 = (struct s_1415522c0_33 *)a1->f0x68_64;
    v14 = (struct s_1415522c0_34 *)sub_140d6a590(&g_149833b80);
    if (v14 == NULL) {
        return;
    }
    v14->f0x18_64 = 0;
    *(uint128_u *)&v14->f0x8_64 = 0;
    v14->f0x18_32 = 8;
    v14->f0x88_32 = 0;
    v15 = (void *)v14 + 96;
    *(v256_u *)v15 = v256(0, 0, 0, 0);
    __unknown("unlifted vcvtps2ph",   0.0,   &v16);
    v14->f0x8c_64 = 0xffffffffff000000;
    v14->f0x94_16 = v16;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v17);
    v14->f0x96_16 = v17;
    v14->f0x98_16 = v17;
    v14->f0x9a_16 = v16;
    v14->f0x9c_16 = v17;
    v14->f0xa0_32 = 0xffffffff;
    v14->f0xa4_16 = 0;
    v18 = v_ftosi_rne32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(*(uint128_t *)&a2->f0x30_32, u128(0x43ffc00043ffc000, 0x43ffc00043ffc000), u128(0x43ffc00043ffc000, 0x43ffc00043ffc000)), 0), u128(0x447fc000447fc000, 0x447fc000447fc000)));
    v14->f0x80_32 = (uint32_t)v_shlv32x4(v_shuffle32x4(v18, v18, 2, 3, 6, 7), u128(0x14, 0x14)) | (uint32_t)v_shlv32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), u128(0xa0000000a, 0xa0000000a)) | (uint32_t)v18;
    v19 = v_ftosi_rne32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(*(uint128_t *)a4, u128(0x43ffc00043ffc000, 0x43ffc00043ffc000), u128(0x43ffc00043ffc000, 0x43ffc00043ffc000)), 0), u128(0x447fc000447fc000, 0x447fc000447fc000)));
    v14->f0x84_32 = (uint32_t)v_shlv32x4(v_shuffle32x4(v19, v19, 2, 3, 6, 7), u128(0x14, 0x14)) | (uint32_t)v_shlv32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), u128(0xa0000000a, 0xa0000000a)) | (uint32_t)v19;
    *(uint128_t *)v15 = *(uint128_t *)&a2->f0x20_32;
    *(uint128_t *)((void *)v14 + 112) = *(uint128_t *)&a2->f0x20_32;
    v20 = a2->f0x48_32;
    v14->f0x8c_32 = v20;
    v14->f0xa4_8 = (uint8_t)(v20 >> 24);
    v21 = a2->f0xd8_32;
    v22 = a2->f0xf4_32;
    v23 = a2->f0xf8_32;
    __unknown("unlifted vcvtps2ph",   a2->f0x40_32,   &v24);
    __unknown("unlifted vcvtps2ph",   v22,   &v25);
    __unknown("unlifted vcvtps2ph",   v23,   &v26);
    __unknown("unlifted vcvtps2ph",   v21,   &v27);
    v14->f0x94_16 = v24;
    v14->f0x96_16 = v25;
    v14->f0x98_16 = v26;
    v14->f0x9c_16 = v27;
    if ((a2->f0xfd_8 & 2) != 0) {
        v28 = *(uint32_u *)&g_149587500;
        v29 = a2->f0x10_32;
        local_2f8 = (uint64_t)v14;
        v30 = sub_1400f9dc0(v29, v28);
        v14 = (struct s_1415522c0_34 *)local_2f8;
        if ((uint8_t)v30 != 0) {
            v14->f0xa5_8 = 2;
        }
    }
    if (v12->f0x30_f32 > 0.0f) {
        local_2f0 = (uint64_t)v6;
        v31 = sub_14095b900((void *)a2 + 80);
        v6 = (void *)local_2f0;
        v14->f0x90_32 = (int16_t)v31;
    }
    v32 = v3 == 0;
    if (v32) {
        local_2f8 = (uint64_t)v14;
        local_2e0 = (uint64_t)v14 + 96;
        v33 = VCALL(v6, 21)(v6);
        v34 = *(uint128_t *)(v6 + 64);
        v35 = *(uint128_t *)(v6 + 112);
        v36 = *(uint128_t *)(v6 + 80);
        v37 = *(uint128_t *)(v6 + 96);
        local_2f0 = (uint64_t)v6;
        local_2e8 = v33;
        v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v39 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v36, v_shuffle32x4(v37, v36, 3, 0, 7, 4), 3, 3, 4, 6));
        v40 = v_fmul32x4(v39, v34);
        v41 = v_fmul32x4(v39, v36);
        v42 = v_fmul32x4(v39, v37);
        v43 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
        v44 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
        v45 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
        v46 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v48 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v49 = v_fmuladd32x4(v_fneg32x4(v46), v45, v_fmul32x4(v43, v44));
        v50 = v_fmuladd32x4(v_fneg32x4(v48), v44, v_fmul32x4(v46, v47));
        v51 = v_fmuladd32x4(v_fneg32x4(v43), v47, v_fmul32x4(v48, v45));
        v52 = v_shuffle32x4(v_fmul32x4(v49, v42), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rcpps(v54);
        v56 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
        v57 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v35), *(uint128_u *)&a2->f0x20_32), v_fmuladd32x4(v_fmuladd32x4(v55, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)));
        v58 = v_shuffle32x4(v50, v49, 0, 4, 1, 5);
        v59 = (uint32_t)v57;
        v60 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
        v61 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v50, v49, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v58, v56, 2, 6, 3, 7), v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v58, v56, 0, 4, 1, 5))));
        v62 = v_shuffle32x4(v34, v37, 0, 4, 1, 5);
        v63 = v_shuffle32x4(v_shuffle32x4(v34, v37, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v64 = v_shuffle32x4(v62, v60, 0, 4, 1, 5);
        v65 = v_shuffle32x4(v62, v60, 2, 6, 3, 7);
        v66 = (void *)a2 + 368;
        *(uint128_t *)v66 = v61;
        v67 = a4->f0x0_32;
        v68 = a4->f0x4_32;
        v69 = a4->f0x8_32;
        v70 = (void *)a2 + 384;
        *(uint128_t *)v70 = v_fmuladd32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v64)));
        v71 = a3->f0x0_32;
        v72 = a3->f0x4_32;
        v73 = a3->f0x8_32;
        v74 = (void *)a2 + 400;
        *(uint128_t *)v74 = v_fmuladd32x4(v63, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v64)));
        v75 = a2->f0x30_32;
        v76 = a2->f0x34_32;
        v77 = a2->f0x38_32;
        v78 = (void *)a2 + 416;
        *(uint128_t *)v78 = v_fmuladd32x4(v63, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v64)));
        if (v33 != 0) {
            v79 = a2->f0x160_32;
            if (v79 != -1) {
                sub_140797890(local_2e8, v79, local_288);
                v80 = *(uint128_t *)local_288;
                v81 = *(uint32_u *)&local_288[12];
                v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                v83 = *(uint128_t *)&local_288[16];
                v84 = *(uint128_t *)&local_288[32];
                v85 = (struct s_1415522c0_36 *)local_2f0;
                v86 = v_fadd32x4(v80, v80);
                v87 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
                v88 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
                v89 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
                v90 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
                v91 = v_fmuladd32x4(v88, v86, v_fmul32x4(v89, v82));
                v92 = v_fmuladd32x4(v_fneg32x4(v82), v90, v_fmul32x4(v87, v86));
                v93 = v_fmuladd32x4(v_fneg32x4(v90), v88, v_fneg32x4(v_fmuladd32x4(v87, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v94 = v_fmul32x4(v_shuffle32x4(v92, v_shuffle32x4(v93, v91, 0, 5, 2, 3), 4, 5, 2, 3), v84);
                v95 = v_fmul32x4(v_shuffle32x4(v91, v_shuffle32x4(v92, v93, 0, 5, 2, 3), 4, 5, 2, 3), v84);
                v96 = v_fmul32x4(v_shuffle32x4(v93, v_shuffle32x4(v91, v92, 0, 5, 2, 3), 4, 5, 2, 3), v84);
                v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v98 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
                v99 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
                v100 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
                v101 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
                v102 = v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v83);
                v103 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
                v104 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
                v105 = v_fmuladd32x4(v_fneg32x4(v99), v104, v_fmul32x4(v103, v98));
                v106 = v_fmuladd32x4(v_fneg32x4(v101), v98, v_fmul32x4(v100, v99));
                v107 = v_fmuladd32x4(v_fneg32x4(v103), v100, v_fmul32x4(v101, v104));
                v108 = v_shuffle32x4(v_fmul32x4(v105, v96), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = v_shuffle32x4(v107, 0, 0, 4, 1, 5);
                v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v112 = rcpps(v111);
                v113 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v112, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112);
                v114 = v_shuffle32x4(v106, v105, 0, 4, 1, 5);
                v115 = v_shuffle32x4(v114, v110, 0, 4, 1, 5);
                v116 = v_shuffle32x4(v114, v110, 2, 6, 3, 7);
                v117 = (uint32_t)v102;
                v118 = v_shuffle32x4(v_shuffle32x4(v106, v105, 2, 6, 3, 7), v_shuffle32x4(v107, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v119 = v_fmul32x4(v115, v113);
                v120 = v_fmul32x4(v116, v113);
                v121 = v_fmul32x4(v118, v113);
                v122 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v118), v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v116, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v115, v_shuffle32x4(v117, v117, 0, 0, 0, 0))))), v113);
                if (((uint32_t)28 >> (v85->f0x30_32 & 0x1f)) & 1) {
                    if ((uint32_t)sub_1400b6b80(v85->f0x20_64) == 0) {
                        v14 = (struct s_1415522c0_34 *)local_2f8;
                    } else {
                        v123 = a2->f0x160_32;
                        v124 = *(uint32_u *)(local_2e8 + 464);
                        v14 = (struct s_1415522c0_34 *)local_2f8;
                        if (v123 >= v124) {
                            local_2e8 = local_2e8 + 416;
                            v125 = v123 - v124;
                        } else {
                            local_2e8 = *(uint64_u *)(local_2e8 + 24) + 48;
                            v125 = v123;
                        }
                        v126 = *(uint64_u *)local_2e8 + ((int64_t)v125 << 6);
                        v127 = *(uint128_t *)(v126 + 16);
                        v128 = *(uint128_t *)v126;
                        v129 = *(uint128_t *)(v126 + 32);
                        v130 = v_shuffle32x4(v128, v129, 0, 4, 1, 5);
                        v131 = v_shuffle32x4(v127, 0, 0, 4, 1, 5);
                        v132 = *(uint32_u *)(v126 + 52);
                        v133 = v_shuffle32x4(v_shuffle32x4(v128, v129, 2, 6, 3, 7), v_shuffle32x4(v127, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v134 = v_shuffle32x4(v130, v131, 0, 4, 1, 5);
                        v135 = v_shuffle32x4(v130, v131, 2, 6, 3, 7);
                        v136 = *(uint32_u *)(v126 + 48);
                        v137 = *(uint32_u *)(v126 + 56);
                        v138 = (uint32_t)v119;
                        v139 = (uint32_t)v120;
                        v140 = (uint32_t)v121;
                        v141 = (uint32_t)v122;
                        v119 = v_fmuladd32x4(v133, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v134, v_shuffle32x4(v138, v138, 0, 0, 0, 0))));
                        v122 = v_fmuladd32x4(v133, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v135), v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v134), v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmuladd32x4(v133, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmuladd32x4(v135, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v134, v_shuffle32x4(v136, v136, 0, 0, 0, 0))))))));
                        v120 = v_fmuladd32x4(v133, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v134, v_shuffle32x4(v139, v139, 0, 0, 0, 0))));
                        v121 = v_fmuladd32x4(v133, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v134, v_shuffle32x4(v140, v140, 0, 0, 0, 0))));
                    }
                } else {
                    v14 = (struct s_1415522c0_34 *)local_2f8;
                }
                v142 = a2->f0x20_32;
                v143 = a2->f0x24_32;
                v144 = a2->f0x28_32;
                v145 = v_fmuladd32x4(v121, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmuladd32x4(v119, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v122)));
                *(uint128_t *)((void *)a2 + 432) = v145;
                v146 = a4->f0x0_32;
                v147 = a4->f0x4_32;
                v148 = a4->f0x8_32;
                v149 = v_fmuladd32x4(v121, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v119, v_shuffle32x4(v146, v146, 0, 0, 0, 0))));
                v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
                v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v153 = rsqrtps(v152);
                *(uint128_t *)((void *)a2 + 448) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), v149);
                v154 = a3->f0x0_32;
                v155 = a3->f0x4_32;
                v156 = a3->f0x8_32;
                v157 = v_fmuladd32x4(v121, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fmul32x4(v119, v_shuffle32x4(v154, v154, 0, 0, 0, 0))));
                v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                v161 = rsqrtps(v160);
                *(uint128_t *)((void *)a2 + 464) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v157);
                v162 = a2->f0x30_32;
                v163 = a2->f0x34_32;
                v164 = a2->f0x38_32;
                v165 = v_fmuladd32x4(v121, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fmul32x4(v119, v_shuffle32x4(v162, v162, 0, 0, 0, 0))));
                v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                v169 = rsqrtps(v168);
                *(uint128_t *)((void *)a2 + 480) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v165);
                v61 = *(uint128_t *)v66;
                goto L_b38;
            }
        }
        v14 = (struct s_1415522c0_34 *)local_2f8;
        v170 = (void *)a2 + 432;
        *(uint128_t *)v170 = *(uint128_t *)v66;
        *(uint128_t *)((void *)a2 + 448) = *(uint128_t *)v70;
        *(uint128_t *)((void *)a2 + 464) = *(uint128_t *)v74;
        *(uint128_t *)((void *)a2 + 480) = *(uint128_t *)v78;
        v145 = *(uint128_t *)v170;
    L_b38:
        *(uint128_t *)local_2e0 = *(uint128_t *)((void *)a2 + 432);
        v171 = v_ftosi_rne32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(*(uint128_t *)((void *)a2 + 480), u128(0x43ffc00043ffc000, 0x43ffc00043ffc000), u128(0x43ffc00043ffc000, 0x43ffc00043ffc000)), 0), u128(0x447fc000447fc000, 0x447fc000447fc000)));
        v14->f0x80_32 = (uint32_t)v_shlv32x4(v_shuffle32x4(v171, v171, 2, 3, 6, 7), u128(0x14, 0x14)) | (uint32_t)v_shlv32x4(v_shuffle32x4(v171, v171, 1, 1, 5, 5), u128(0xa0000000a, 0xa0000000a)) | (uint32_t)v171;
        v172 = v_ftosi_rne32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x43ffc00043ffc000, 0x43ffc00043ffc000), *(uint128_u *)((void *)a2 + 448), u128(0x43ffc00043ffc000, 0x43ffc00043ffc000)), 0), u128(0x447fc000447fc000, 0x447fc000447fc000)));
        v14->f0x84_32 = (uint32_t)v_shlv32x4(v_shuffle32x4(v172, v172, 2, 3, 6, 7), u128(0x14, 0x14)) | (uint32_t)v_shlv32x4(v_shuffle32x4(v172, v172, 1, 1, 5, 5), u128(0xa0000000a, 0xa0000000a)) | (uint32_t)v172;
        v14->f0xa0_32 = a2->f0x160_32;
    } else {
        v145 = 0;
        v61 = 0;
    }
    v173 = a1->f0x2b8_32;
    if (v173 == 0) {
        *(uint128_t *)((void *)a1 + 736) = v61;
        *(uint128_t *)((void *)a1 + 752) = v145;
    } else {
        if (v173 == 1) {
            *(uint32_u *)(a1->f0x2a8_64 + 132) = v14->f0x84_32;
        }
        v174 = v_fsub32x4(*(uint128_t *)(a1->f0x2b0_64 + 96), *(uint128_u *)((void *)v14 + 96));
        v175 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
        v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
        v178 = rsqrtps(v177);
        v179 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v177) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v178, v178), v177), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178), v177);
        v180 = as_f32((uint32_t)v179) + a1->f0x78_f32;
        a1->f0x78_f32 = v180;
        v14->f0x88_f32 = v180;
        if (v32) {
            if (a2->f0x160_32 != -1) {
                v181 = v14->f0x94_16;
                local_2f8 = (uint64_t)v14;
                v182 = (struct s_1415522c0_33 *)a1->f0x68_64;
                __unknown("unlifted vcvtph2ps",   v181,   &v183);
                v184 = v_shuffle32x4(v_shuffle32x4(v183, v179, 0, 4, 1, 5), (uint128_t)v13->f0x4_32, 0, 1, 4, 3);
                if ((uint8_t)sub_141553470(v182->f0x1c_32) == 0) {
                    v14 = (struct s_1415522c0_34 *)local_2f8;
                } else {
                    v185 = (struct s_1415522c0_39 *)sub_140d6a590(&g_149833ba0);
                    v186 = v185 == NULL;
                    if (!v186) {
                        *(v256_u *)&v185->f0x8_64 = v256(0, 0, 0, 0);
                        v185->f0x20_32 = 6;
                        v185->f0x388_32 = 0xffffffff;
                    }
                    v187 = (struct s_1415522c0_40 *)sub_140d6a590(&g_149833b30);
                    v14 = (struct s_1415522c0_34 *)local_2f8;
                    if (v187 != NULL) {
                        v187->f0x8_64 = 0;
                        v187->f0x10_64 = 0;
                        v187->f0x34_32 = 0xffffffff;
                        v187->f0x38_16 = 0xffff;
                        v187->f0x40_64 = 0;
                        if (!v186) {
                            v188 = a5;
                            v189 = a6;
                            v185->f0x388_32 = a1->f0x2b8_32 - 1;
                            v185->f0x18_64 = a1->f0x2b0_64;
                            v190 = a1->f0x2d0_32;
                            if (v190 != 0) {
                                v191 = (struct s_1415522c0_39 *)a1->f0x2c8_64;
                                v185->f0x8_64 = (uint64_t)v191;
                                v191->f0x10_64 = (uint64_t)v185;
                            } else {
                                a1->f0x2c0_64 = (uint64_t)v185;
                            }
                            a1->f0x2c8_64 = (uint64_t)v185;
                            a1->f0x2d0_32 = v190 + 1;
                            local_2f0 = (uint64_t)&v187->f0x38_16;
                            v192 = v_fadd32x4(*(uint128_t *)((void *)a2 + 368), *(uint128_u *)((void *)a1 + 736));
                            a1->f0x8c_32 = a1->f0x8c_32 | 2;
                            v187->f0x18_64 = (uint64_t)a1;
                            v193 = v187->f0x49_8;
                            v187->f0x38_16 = 0xffff;
                            v187->f0x48_8 = v188;
                            v187->f0x49_8 = (v193 & 0xfe) | v189;
                            v187->f0x2c_64 = a2->f0xf4_64;
                            v187->f0x28_32 = a2->f0xd8_32;
                            v187->f0x34_32 = a2->f0x48_32;
                            v187->f0x40_64 = (uint64_t)v185;
                            *(uint64_u *)&local_288[240] = 0xffffffffffffffff;
                            *(uint64_u *)&local_288[252] = 0;
                            *(uint32_u *)&local_288[264] = 0xffffffff;
                            *(uint16_u *)&local_288[272] = 0;
                            *(uint8_t *)&local_288[276] = 1;
                            *(uint8_t *)&local_288[278] = 0;
                            *(uint64_u *)&local_288[392] = 0;
                            v194 = v13->f0xc_32;
                            v195 = v13->f0x1c_32;
                            local_298 = *(uint128_t *)&a2->f0x30_32;
                            local_2a8 = *(uint128_t *)a3;
                            v196 = *(uint128_t *)a4;
                            local_2c8 = v_fmul32x4(v_shuffle32x4(v184, v184, 0, 1, 6, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            local_2d8 = v_fmul32x4(v192, u128(0x3f0000003f000000, 0x3f0000003f000000));
                            local_2b8 = v196;
                            sub_141553480(local_288, &local_2d8, &local_2c8, &local_2b8, &local_2a8, &local_298, v195, v194, (void *)v187 + 8, &g_146b17b40, 1);
                            *(uint32_u *)local_288 = a2->f0x100_32;
                            *(uint8_t *)&local_288[271] = 1;
                            *(ptr_u *)&local_288[400] = v187;
                            *(uint128_t *)&local_288[160] = *(uint128_t *)((void *)a2 + 384);
                            *(uint128_t *)&local_288[176] = *(uint128_t *)((void *)a2 + 400);
                            *(uint128_t *)&local_288[192] = *(uint128_t *)((void *)a2 + 416);
                            *(uint128_t *)&local_288[80] = v_fmul32x4(v_fadd32x4(*(uint128_t *)((void *)a2 + 432), *(uint128_u *)((void *)a1 + 752)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            *(uint128_t *)&local_288[96] = *(uint128_t *)((void *)a2 + 448);
                            *(uint128_t *)&local_288[112] = *(uint128_t *)((void *)a2 + 464);
                            *(uint128_t *)&local_288[128] = *(uint128_t *)((void *)a2 + 480);
                            *(uint32_u *)&local_288[224] = a2->f0x160_32;
                            *(uint8_t *)&local_288[277] = 1;
                            *(uint16_u *)&local_288[274] = 257;
                            v197 = (struct s_141553620_1 *)sub_14576ab80(local_288);
                            if (v197 == NULL) {
                                sub_140104030(local_2f0);
                                sub_140f16580(&g_149833b30, v187, v187, 1);
                            } else {
                                sub_140004b40(&g_149833b48);
                                v198 = *(uint32_u *)&g_149833b6c;
                                if (v198 != *(uint32_u *)&g_149833b68) {
                                    v199 = v198;
                                } else {
                                    sub_145761eb0(&g_149833b68, (v198 > 1 ? v198 >> 1 : 1) + v198);
                                    v199 = *(uint32_u *)&g_149833b6c;
                                }
                                v200 = *(ptr_u *)&g_149833b70;
                                *(uint32_u *)&g_149833b6c = v199 + 1;
                                *(ptr_u *)(v200 + ((uint64_t)(uint32_t)v199 << 3)) = v197;
                                if (v12->f0x30_f32 > 0.0f) {
                                    v201 = (uint16_t)sub_14095b900((void *)a2 + 80);
                                    if (v201 <= 8963) {
                                        v202 = ((uint64_t)v201 << 1) + (uint64_t)g_149e4a210;
                                        *(uint16_u *)v202 = *(uint16_u *)v202 + 1;
                                    }
                                    v203 = (struct s_1400b2470_0 *)sub_144fab510();
                                    v204 = *(uint16_u *)local_2f0;
                                    if (v204 <= 8963) {
                                        v205 = ((uint64_t)v204 << 1) + (uint64_t)g_149e4a210;
                                        v206 = *(uint16_u *)v205;
                                        *(uint16_u *)v205 = v206 - 1;
                                        if (v206 == 1) {
                                            sub_1400b2470(v203, v204);
                                        }
                                    }
                                    *(uint16_u *)local_2f0 = v201;
                                }
                                sub_144d9dab0(&g_149833b48);
                            }
                            v14 = (struct s_1415522c0_34 *)local_2f8;
                        }
                    }
                }
            }
        }
        *(uint128_t *)((void *)a1 + 736) = v61;
        *(uint128_t *)((void *)a1 + 752) = v145;
        if (a1->f0x2b8_32 != 0) {
            v207 = *(uint128_t *)((void *)v14 + 112);
            __unknown("unlifted vcvtph2ps",   v14->f0x94_16,   &v208);
            v209 = v_shuffle32x4(v207, v208, 0, 1, 2, 4);
            v210 = (void *)a1 + 768;
            v211 = *(uint128_t *)v210;
            v212 = v_fsub32x4(v211, v209);
            v213 = v_shuffle32x4(v_fmul32x4(v212, v212), 0, 0, 1, 2, 7);
            v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
            v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
            v216 = rsqrtps(v215);
            v217 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v216, v216), v215), u128(0x3f0000003f000000, 0x3f0000003f000000)), v216, v216);
            v218 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v211, v209), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v215) & v_fmul32x4(v217, v212), v_shuffle32x4(v212, v212, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v215) & v_fmul32x4(v217, v215), 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v219 = v_fcmp_olt32x4(v218, v211);
            v220 = v_select32x4(v_shuffle32x4(v219, v219, 3, 3, 7, 7), v211, v218);
            v221 = v_fcmp_olt32x4(v220, v209);
            *(uint128_t *)v210 = v_select32x4(v_shuffle32x4(v221, v221, 3, 3, 7, 7), v209, v220);
            v222 = (struct s_1415522c0_34 *)a1->f0x2b0_64;
            v14->f0x8_64 = (uint64_t)v222;
            v222->f0x10_64 = (uint64_t)v14;
            goto L_b13;
        }
    }
    v223 = *(uint128_t *)((void *)v14 + 112);
    __unknown("unlifted vcvtph2ps",   v14->f0x94_16,   &v224);
    *(uint128_t *)((void *)a1 + 768) = v_shuffle32x4(v223, v224, 0, 1, 2, 4);
    a1->f0x2a8_64 = (uint64_t)v14;
L_b13:
    a1->f0x2b0_64 = (uint64_t)v14;
    sub_1415533e0(v14);
    a1->f0x2b8_32 = a1->f0x2b8_32 + 1;
    return;
}

void sub_1415533e0(struct s_1415533e0_0 *a1)
{
    struct s_1415533e0_32 *v1;
    struct s_1415533e0_33 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint32_t v10, v11;

    v1 = (struct s_1415533e0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1415533e0_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a1 + 112;
    v4 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)((void *)v1 + 112));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    do {
        v7 = v_fsub32x4(*(uint128_t *)((void *)v2 + 112), *(uint128_u *)v3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) goto continue_141553434;
        v10 = a1->f0x1c_32;
        if (v10 != a1->f0x18_32) {
            a1->f0x1c_32 = v10 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)v10 << 3) + 32) = v2;
        }
        v11 = v2->f0x1c_32;
        if (v11 != v2->f0x18_32) {
            v2->f0x1c_32 = v11 + 1;
            *(ptr_u *)((void *)v2 + ((uint64_t)v11 << 3) + 32) = a1;
        }
    continue_141553434:
        v2 = (struct s_1415533e0_33 *)v2->f0x8_64;
    } while (v2 != NULL);
    return;
}

int8_t sub_141553470(uint32_t a1)
{
    return (a1 & 0x17702) != 0;
}

int32_t sub_141553480(struct s_141553480_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint128_t v4;
    void *v5, *v6;

    v1 = a7;
    v2 = a11;
    v3 = a8;
    v4 = ((uint128_t)a10 << 64) | a9;
    v5 = (void *)a6;
    v6 = (void *)a5;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 144) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)v6;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)v5;
    a1->f0xe8_64 = 0x60020c2;
    a1->f0xf8_32 = v1;
    a1->f0x104_32 = v3;
    *(uint128_t *)((void *)a1 + 384) = v4;
    a1->f0x10c_16 = 0;
    a1->f0x10e_8 = v2;
    a1->f0xfc_64 = 0;
    a1->f0x8_64 = 0;
    return 0;
}
