#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14503b340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140039c50.h"
#include "unsorted/1400751c0.h"
#include "unsorted/140075220.h"
#include "unsorted/140075230.h"
#include "unsorted/140075a10.h"
#include "unsorted/140102430.h"
#include "unsorted/140180ce0.h"
#include "unsorted/140180d00.h"
#include "unsorted/140291a00.h"
#include "unsorted/1403db2b0.h"
#include "unsorted/1406a8870.h"
#include "unsorted/140bfaea0.h"
#include "unsorted/140bfb0b0.h"
#include "unsorted/140c1f180.h"
#include "unsorted/140cba630.h"
#include "unsorted/140ccd070.h"
#include "unsorted/140cd83c0.h"
#include "unsorted/140fe4e50.h"
#include "unsorted/1416ef290.h"
#include "unsorted/14178a590.h"
#include "unsorted/143258110.h"
#include "unsorted/143295b30.h"
#include "unsorted/144e93bd0.h"
#include "unsorted/144ee01b0.h"
#include "unsorted/144ee0570.h"
#include "unsorted/144ee12f0.h"
#include "unsorted/144ee1950.h"
#include "unsorted/144ee28e0.h"
#include "unsorted/145d42650.h"

void sub_14503b340(void *a1, struct s_14503b340_1 *a2)
{
    void *v1, *v5, *v21, *v28, *v50, *v74, *v75, *v77, *v78, *v105, *v106, *v119, *v120, *v149, *v159,
        *v160, *v161, *v168, *v170, *v190, *v192, *v197, *v205, *v214, *v218, *v225, *v227, *v230, *v233,
        *v234, *v241, *v242, *v245, *v247, *v248, *v252, *v254, *v256, *v259, *v260, *v264;
    struct s_14503b340_32 *v2;
    uint64_t v3, v4, v10, v15, v22, v23, v35, v37, v45, v46, v48, v51, v58, v71, v72, v73, v104, v112,
        v114, v123, v127, v134, v137, v141, v142, v143, v144, v158, v162, v163, v171, v172, v177, v181,
        v189, v191, v198, v199, v200, v201, v203, v204, v209, v213, v220, v221, v223, v224, v226, v228,
        v229, v232, v237, v238, v239, v240, v249, v250, v251, v253, v258, v262, v265;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v16, v17, v18, v20, v25, v29, v55, v84, v146, v150, v193,
        v210;
    uint32_t v11, v24, v26, v27, v30, v31, v32, v33, v36, v38, v40, v44, v47, v57, v59, v60, v62, v64,
        v65, v79, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103,
        v107, v108, v109, v111, v121, v125, v126, v128, v129, v130, v131, v132, v133, v135, v136, v138,
        v140, v145, v147, v148, v151, v152, v153, v154, v155, v156, v157, v164, v165, v166, v167, v169,
        v176, v182, v183, v184, v185, v186, v187, v188, v194, v195, v196, v202, v211, v212, v219, v222,
        v231, v236, v244, v246, v255, v257, v261;
    v256_t v19, v115, v116, v117, v118, v173, v174, v175, v178, v179, v180, v206, v207, v208, v215, v216,
        v217;
    struct s_14503b340_37 *v34;
    struct s_144e93bd0_2 *v39;
    uint8_t v41, v61, v63, v235, v263;
    struct s_14503b340_33 *v42;
    float v43, v53, v54, v56, v68, v69, v70, v81, v82, v83, v85;
    uint16_t v49, v76, v95;
    struct s_14503b340_34 *v52;
    int32_t v66, v67;
    struct s_14503b340_38 *v80;
    int64_t v86;
    struct s_14503b340_39 *v110;
    struct s_14503b340_40 *v113;
    struct s_14503b340_42 *v122;
    struct s_14503b340_43 *v124;
    struct s_14503b340_44 *v139;
    struct s_144ee1870_0 *v243;
    uint8_t local_368[8];
    uint8_t local_360;
    uint8_t local_358;
    uint32_t local_350;
    uint64_t local_348;
    uint8_t local_340;
    uint8_t local_338;
    uint8_t local_330;
    uint8_t local_328;
    uint8_t local_312;
    uint8_t local_311;
    uint64_t local_310;
    uint8_t local_308[8];
    uint8_t local_300[8];
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint8_t local_2e0[112];
    uint8_t local_270[8];
    uint8_t local_268[64];
    uint8_t local_228[116];
    uint8_t local_1a8[192];
    uint8_t local_e8[64];

    local_2e8 = (uint64_t)a1;
    if ((uint8_t)sub_14503cc20() == 0) {
        return;
    }
    v1 = (void *)a2->f0x0_64;
    v2 = (struct s_14503b340_32 *)VCALL(v1, 37)(v1);
    if (v2->f0x384_32 != 0 || v2->f0x388_32 != 0) {
        v3 = VCALL(v1, 37)(v1);
        *(uint64_u *)local_2e0 = v3;
        local_310 = (uint64_t)v2;
        v4 = sub_14503ccc0(v2);
        v5 = *(ptr_u *)v1;
        local_312 = v4;
        local_2f8 = (uint64_t)v1;
        VTCALL(v5, 22)(v1, local_e8);
        v6 = *(uint128_t *)&local_e8[48];
        v7 = *(uint128_t *)&g_14840d8c0;
        *(uint128_t *)&local_1a8[176] = v_sub16x8(v6, v7);
        v8 = v_shuffle32x4(v_fsub32x4(v6, v7), *(uint128_u *)&local_1a8[176], 0, 1, 2, 7);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
        v11 = *(uint32_u *)(g_14840d870 + v10);
        v12 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8);
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fround_rtz32x4(v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13)));
        v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        v16 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
        *(uint128_t *)&local_e8[48] = v16;
        v17 = *(uint128_t *)&local_e8[16];
        v18 = v_fadd32x4(v_shuffle32x4(v17, v_shuffle32x4(v17, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = *(v256_u *)&local_e8[16];
        *(v256_u *)local_268 = *(v256_u *)local_e8;
        *(v256_u *)&local_268[16] = v19;
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_268[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v16);
        *(uint128_t *)local_268 = v_fmul32x4(v18, *(uint128_u *)local_268);
        *(uint128_t *)&local_268[16] = v_fmul32x4(v18, *(uint128_u *)&local_268[16]);
        *(uint128_t *)&local_268[32] = v_fmul32x4(v18, *(uint128_u *)&local_268[32]);
        if (v11 != 0) {
            v21 = *(ptr_u *)(g_14840d878 + v10);
            v22 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            v25 = (uint8_t)v24 & 0x7f;
            v26 = v24 >> 7;
            for (;;) {
                v27 = v26 & (v11 - 1);
                v28 = v21 + (uint64_t)v27 * 1936;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = (uint16_t)v30;
                    do {
                        v32 = ctz32(v31);
                        if (*(uint64_u *)(v28 + 16 + (uint64_t)v32 * 120) != v3) goto continue_14503b8d2;
                        v33 = (v27 << 4) | v32;
                        if (v33 == -1) goto break_b8;
                        v34 = (struct s_14503b340_37 *)local_2e8;
                        v35 = (uint64_t)(v32 & 0xf) * 120 + ((uint64_t)v21 + (uint64_t)(v33 >> 4) * 1936);
                        v36 = *(uint32_u *)(v35 + 40);
                        v37 = sub_140180ce0(v34->f0x40d_8, local_312);
                        v38 = *(uint16_u *)(v35 + 26);
                        local_350 = v36;
                        local_360 = v37;
                        local_348 = 0;
                        local_358 = 1;
                        local_328 = 0;
                        local_330 = 0;
                        local_338 = 0;
                        local_340 = 0;
                        *(uint32_u *)local_368 = v38;
                        v39 = (struct s_144e93bd0_2 *)(v35 + 24);
                        sub_144e93bd0(v34, a2, v39, local_268, *(uint64_u *)local_368, local_360, local_358, local_350, local_348, local_340, local_338, local_330, local_328);
                        return;
                    continue_14503b8d2:
                        v40 = (v31 - 1) & v31;
                        v31 = v40;
                    } while (v31 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                v26 = v27 + 1;
            }
        }
    break_b8:
        v41 = *(uint8_t *)&g_1484207d8;
        v42 = (struct s_14503b340_33 *)local_310;
        *(ptr_u *)&local_2e0[16] = a2;
        if (*(uint32_u *)&g_14840d8ec >= (v41 != 0 ? (uint32_t)1024 : 384)) {
            return;
        }
        if (local_312 != 0 && *(uint8_t *)(local_2e8 + 1037) == 1) {
            v43 = 43690.0f;
        } else {
            v43 = 65535.0f;
        }
        v44 = v42->f0x1c_32;
        *(uint64_u *)local_300 = v44;
        if (v44 == 0) {
            return;
        }
        v45 = 0;
        v46 = 0;
        v47 = 0;
        do {
            if (!((*(uint32_u *)((void *)v42 + ((uint64_t)((uint32_t)v45 >> 5) << 2) + 900) >> ((uint32_t)v45 & 0x1f)) & 1)) goto continue_b12;
            v48 = v42->f0xe0_64 + (v45 << 4);
            v49 = *(uint16_u *)(v48 + 8);
            if (v49 == 0) goto continue_b12;
            v50 = *(ptr_u *)v48;
            v51 = 0;
            do {
                v52 = (struct s_14503b340_34 *)sub_14503cb20(*(uint32_u *)(v50 + v51));
                if (v52 == NULL || v52->f0xe1_8 == 0) goto continue_b23;
                v53 = v52->f0x54_f32 / v52->f0x4c_f32;
                v54 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v53 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v53)), 0, 32))) * (float)(int64_t)(uint64_t)v52->f0x74_32;
                if (!(v54 > 1e-6f)) {
                    v55 = 0;
                } else {
                    v56 = f32_round_floor(as_f32((uint32_t)as_u128(log2f(v54))));
                    v55 = exp2f(v56);
                }
                v57 = f32_to_i64_trunc(as_f32((uint32_t)v55));
                if (v57 == 0) goto continue_b23;
                v58 = sub_14503caf0(v52);
                if ((v52->f0xe8_8 & 0x20) != 0) {
                    v59 = v52->f0xdb_8;
                } else {
                    v59 = 1;
                }
                v46 = (uint32_t)(v46 + ((uint64_t)(v57 * (uint32_t)v58 * v59) << 1));
                v47 = v47 + v59 * v57 * (uint32_t)(((uint64_t)(uint32_t)(v58 * 3) << 1) - 6);
            continue_b23:
                v42 = (struct s_14503b340_33 *)local_310;
                v51 = v51 + 4;
            } while ((uint32_t)v49 << 2 != v51);
        continue_b12:
            v45 = v45 + 1;
        } while (v45 != *(uint64_u *)local_300);
        if (v47 == 0) {
            return;
        }
        if ((uint32_t)v46 == 0) {
            return;
        }
        v60 = *(uint32_u *)&g_1484207e8;
        v61 = *(uint8_t *)(local_2f8 + 2760);
        *(uint32_u *)&local_2e0[36] = *(uint16_u *)&g_14840d918;
        v62 = *(uint32_u *)&g_1484207ec;
        v63 = ~v61 & 1;
        v64 = lshr32(*(uint32_u *)&g_14840d924, v63);
        v65 = lshr32(*(uint32_u *)&g_14840d920, v63);
        v66 = v65 < v60 ? v65 : v60;
        v67 = (v64 < v62 ? v64 : v62) / 3 * 3;
        *(uint32_u *)&local_2e0[40] = v66;
        *(uint32_u *)&local_2e0[44] = v67;
        v68 = f32_min_x86(1.0f, f32_min_x86((float)v66 / (float)(int64_t)(uint64_t)(uint32_t)v46, (float)v67 / (float)(int64_t)(uint64_t)v47));
        if (!(v68 > 1e-6f)) {
            v69 = 0.0f;
        } else {
            v70 = f32_round_floor(as_f32((uint32_t)as_u128(log2f(v68))));
            v69 = as_f32((uint32_t)as_u128(exp2f(v70)));
        }
        *(uint32_u *)&g_14840dcd4 = 0;
        *(uint32_u *)&g_14840f4dc = 0;
        *(uint32_u *)&g_14840f8e4 = 0;
        *(uint32_u *)&g_14840fcec = 0;
        *(uint32_u *)&g_14840fef4 = 0;
        *(uint32_u *)&g_1484100fc = 0;
        *(uint32_u *)&g_148410504 = 0;
        *(uint32_u *)&g_148410914 = 0;
        *(uint32_u *)&g_148416924 = 0;
        *(uint32_u *)&g_148416d2c = 0;
        *(uint32_u *)&g_148416e34 = 0;
        *(uint64_u *)&local_2e0[72] = *(uint32_u *)&g_14840c814;
        *(uint32_u *)&local_2e0[48] = (uint32_t)sub_144ee01b0();
        local_2f8 = 0;
        v71 = 0;
        v72 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        v73 = 0;
        do {
            if (!((*(uint32_u *)((void *)v42 + ((uint64_t)((uint32_t)v71 >> 5) << 2) + 900) >> ((uint32_t)v71 & 0x1f)) & 1)) goto continue_b40;
            v74 = (void *)v42->f0xe0_64;
            local_311 = v72;
            v72 = v71 << 4;
            v75 = v74 + v72;
            v76 = *(uint16_u *)(v75 + 8);
            if (v76 == 0) goto continue_b40;
            v77 = *(ptr_u *)v75;
            v78 = v77 + ((uint64_t)v76 << 2);
            *(ptr_u *)&local_2e0[80] = v78;
            do {
                v79 = *(uint32_u *)v77;
                v80 = (struct s_14503b340_38 *)sub_14503cb20(v79);
                if (v80 == NULL || v80->f0xe1_8 == 0) {
                    v72 = v79;
                    goto continue_b64;
                }
                v81 = v80->f0x54_f32 / v80->f0x4c_f32;
                v82 = (float)(int64_t)(uint64_t)v80->f0x74_32;
                v83 = v82 * v69 * as_f32((uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(1.0f, v81)));
                if (!(v83 > 1e-6f)) {
                    v84 = 0;
                    v72 = v79;
                } else {
                    v85 = f32_round_floor(as_f32((uint32_t)as_u128(log2f(v83))));
                    v84 = exp2f(v85);
                    v72 = __clobbered_rcx;
                }
                v86 = f32_to_i64_trunc(as_f32((uint32_t)v84));
                if ((uint32_t)v86 == 0) goto continue_b64;
                v87 = (uint32_t)sub_14503caf0(v80);
                if ((v80->f0xe8_8 & 0x20) != 0) {
                    v88 = v80->f0xdb_8;
                } else {
                    v88 = 1;
                }
                v89 = v87 << 1;
                v72 = 0x10000 / (uint64_t)v89;
                *(uint64_u *)&local_2e0[104] = v72;
                if ((uint32_t)((uint32_t)(v86 + v72 - 1) / v72) * v88 + *(uint32_u *)&g_14840c814 <= 1024) {
                    v90 = v88 * (uint32_t)v86;
                    v91 = v90 * v89;
                    if ((uint32_t)local_2f8 + v91 > *(uint32_u *)&local_2e0[40]) {
                        v72 = v91;
                    } else {
                        v92 = ((uint64_t)(v87 * 3) << 1) - 6;
                        v93 = v90 * v92;
                        *(uint32_u *)&local_2e0[60] = v92;
                        if ((uint32_t)(v93 + v73) > *(uint32_u *)&local_2e0[44]) {
                            v72 = v91;
                        } else {
                            v94 = v91 + *(uint32_u *)&g_14840d8f0;
                            if (v94 > *(uint32_u *)&g_1484207e8) {
                                v72 = v94;
                            } else if (v93 + *(uint32_u *)&g_14840d8f4 > *(uint32_u *)&g_1484207ec) {
                                v72 = v94;
                            } else {
                                if (v88 == 0) {
                                    v72 = v94;
                                    goto continue_b64;
                                }
                                *(uint64_u *)&local_2e0[96] = v86;
                                *(uint64_u *)&local_2e0[64] = v87;
                                *(uint32_u *)&local_2e0[56] = v88;
                                *(uint32_u *)&local_2e0[52] = v89;
                                *(uint64_u *)&local_2e0[88] = (uint32_t)f32_to_i64_trunc(0.5f + v43 * (float)(int64_t)(uint64_t)(uint32_t)v86 / v82) << 16;
                                v95 = *(uint16_u *)&g_14840d918;
                                v96 = 0;
                                v97 = v89;
                                v98 = v87;
                                v72 = v94;
                                for (;;) {
                                    v99 = 0;
                                    v100 = v86;
                                    for (;;) {
                                        if (v95 >= *(uint16_u *)&local_2e0[48]) {
                                            v72 = (v72 & 0xffffffffffffff00) | local_311;
                                            goto break_b70;
                                        }
                                        v101 = *(uint64_u *)&local_2e0[104];
                                        *(uint32_u *)&local_2e0[8] = v99;
                                        v102 = *(uint32_u *)&g_14840c814;
                                        v103 = v100 < v101 ? v100 : v101;
                                        if (v102 == *(uint32_u *)&g_14840c810) {
                                            sub_145d42650((v102 > 1 ? v102 >> 1 : 1) + v102);
                                            v104 = *(uint32_u *)&g_14840c814;
                                            v96 = v96;
                                            v99 = *(uint32_u *)&local_2e0[8];
                                            v98 = *(uint64_u *)&local_2e0[64];
                                        } else {
                                            v104 = v102;
                                        }
                                        v105 = *(ptr_u *)&g_14840c818;
                                        local_2f0 = v73;
                                        *(uint32_u *)&g_14840c814 = v104 + 1;
                                        v106 = v105 + (uint64_t)(uint32_t)v104 * 24;
                                        if (v105 != NULL) {
                                            *(uint64_u *)(v106 + 16) = 0;
                                        }
                                        *(uint32_u *)local_308 = v96;
                                        *(uint32_u *)&local_2e0[24] = v103;
                                        v107 = v103 * v97;
                                        v108 = v103 * *(uint32_u *)&local_2e0[60];
                                        *(uint32_u *)v106 = *(uint32_u *)&g_14840d8f0;
                                        *(uint32_u *)(v106 + 4) = v107;
                                        v109 = *(uint32_u *)&g_14840d8f4;
                                        *(uint32_u *)(v106 + 8) = v109;
                                        *(uint32_u *)(v106 + 12) = v108;
                                        *(uint32_u *)(v106 + 16) = ((v80->f0xe8_8 & 0x20) == 0 ? 0 : (uint32_t)(uint16_t)((v96 << 13) + 8192)) | (v80->f0xac_32 & 0x1fff) | *(uint32_u *)&local_2e0[88];
                                        *(uint32_u *)(v106 + 20) = (v99 << 8) | v98;
                                        v110 = (struct s_14503b340_39 *)local_2e8;
                                        v111 = v80->f0xe3_8;
                                        *(uint64_u *)&local_1a8[128] = 0;
                                        *(v256_u *)&local_1a8[96] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
                                        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                                        *(uint32_u *)&local_1a8[136] = v111 << 16;
                                        *(uint32_u *)&local_1a8[140] = 8;
                                        *(uint32_u *)&local_1a8[148] = 0xffffffff;
                                        *(uint16_u *)&local_1a8[152] = 0;
                                        *(uint32_u *)&local_1a8[160] = 0;
                                        *(uint32_u *)&local_1a8[144] = v109;
                                        v112 = *(uint64_u *)*(uint64_u *)&local_2e0[16];
                                        v113 = *(ptr_u *)&g_148406390;
                                        *(v256_u *)&local_228[84] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
                                        *(v256_u *)local_228 = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_1a8[8] = v112;
                                        sub_144ee0570(local_1a8, local_228, v110->f0xfc_32, v110->f0xf8_32, (uint32_t)((*(uint64_u *)(v113->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v110->f0xe9_8 ^ 1);
                                        v114 = *(uint16_u *)&g_14840d918;
                                        v115 = *(v256_u *)local_228;
                                        v116 = *(v256_u *)&local_228[32];
                                        v117 = *(v256_u *)&local_228[64];
                                        v118 = *(v256_u *)&local_228[84];
                                        v119 = *(ptr_u *)&g_1484063d8;
                                        v95 = v114 + 1;
                                        *(uint16_u *)&g_14840d918 = v95;
                                        v120 = v119 + v114 * 116;
                                        *(v256_u *)(v120 + 84) = v118;
                                        *(v256_u *)(v120 + 64) = v117;
                                        *(v256_u *)(v120 + 32) = v116;
                                        *(v256_u *)v120 = v115;
                                        v121 = *(uint32_u *)&g_14840dcd4;
                                        v122 = *(ptr_u *)&g_148406380;
                                        *(uint32_u *)&g_14840dcd4 = v121 + 1;
                                        v123 = (uint64_t)v121 * 48;
                                        v124 = *(ptr_u *)&g_148406390;
                                        v125 = v124->f0xc_16;
                                        v126 = (uint32_t)v122->f0xc_16 & 0xfff;
                                        v127 = v123 + (uint64_t)g_14840dcd8;
                                        *(uint8_t *)v127 = (*(uint8_t *)v127 & 0xf8) | 3;
                                        v128 = *(uint32_u *)&g_14840d8f0;
                                        *(uint64_u *)(g_14840dce0 + v123) = v122->f0x18_64;
                                        *(uint8_t *)(g_14840dcf0 + v123) = 6;
                                        *(uint16_u *)(g_14840dcf2 + v123) = v126 < 13 ? 12 : v126;
                                        v129 = *(uint32_u *)&local_2e0[8];
                                        *(uint32_u *)(g_14840dcfc + v123) = v128 * v126;
                                        v130 = *(uint32_u *)&g_14840d8f4;
                                        *(uint32_u *)(g_14840dcf4 + v123) = v107;
                                        *(uint32_u *)(g_14840dcf8 + v123) = v108;
                                        *(uint64_u *)(g_14840dce8 + v123) = (v125 & 0xfff) * v130 + v124->f0x18_64;
                                        v99 = v129 + *(uint32_u *)&local_2e0[24];
                                        v131 = *(uint32_u *)local_308;
                                        *(uint8_t *)(g_14840dcf1 + v123) = (v124->f0xc_16 & 0xfff) == 2 ? (uint32_t)57 : 42;
                                        *(uint64_u *)(g_14840dd00 + v123) = 0;
                                        v72 = (uint32_t)local_2f8 + v107;
                                        *(uint32_u *)&g_14840d8f0 = v107 + v128;
                                        v132 = local_2f0;
                                        local_2f8 = v72;
                                        v73 = v132 + v108;
                                        v98 = *(uint64_u *)&local_2e0[64];
                                        *(uint32_u *)&g_14840d8f4 = v108 + v130;
                                        v97 = *(uint32_u *)&local_2e0[52];
                                        if (v100 != v103) {
                                            v100 = v100 - v103;
                                            v96 = v131;
                                        } else {
                                            break;
                                        }
                                    }
                                    v133 = v131 + 1;
                                    if (v133 == *(uint32_u *)&local_2e0[56]) {
                                        v78 = *(ptr_u *)&local_2e0[80];
                                        goto continue_b64;
                                    }
                                    v86 = *(uint64_u *)&local_2e0[96];
                                    v96 = v133;
                                }
                            }
                        }
                    }
                }
                v42 = (struct s_14503b340_33 *)local_310;
                goto continue_b40;
            continue_b64:
                v42 = (struct s_14503b340_33 *)local_310;
                v77 = v77 + 4;
            } while (v77 != v78);
        continue_b40:
            v71 = v71 + 1;
            v134 = *(uint64_u *)local_300;
            v72 = (v72 & 0xffffffffffffff00) | (uint8_t)(v71 < v134);
        } while (v71 != v134);
    break_b70:
        if (((uint8_t)v72 & 1) != 0) {
            return;
        }
        v135 = *(uint32_u *)&g_14840dcd4;
        if (v135 == 0) {
            return;
        }
        v136 = *(uint32_u *)&g_14840d8a8;
        *(uint64_u *)&local_2e0[24] = v136;
        v137 = (1 - v136) << 4;
        v138 = *(uint32_u *)(g_14840d870 + v137);
        if (v138 == 0) {
            v139 = *(ptr_u *)(g_14840d878 + v137);
            v140 = v138 << 4;
            v141 = v140;
        } else {
            v142 = *(uint64_u *)local_2e0;
            v139 = *(ptr_u *)(g_14840d878 + v137);
            v143 = ((v142 >> 33) ^ v142) * 0xff51afd7ed558ccd;
            v144 = ((v143 >> 33) ^ v143) * 0xc4ceb9fe1a85ec53;
            v145 = (v144 >> 33) ^ v144;
            v146 = (uint8_t)v145 & 0x7f;
            v147 = v145 >> 7;
            for (;;) {
                v148 = v147 & (v138 - 1);
                v149 = (void *)v139 + (uint64_t)v148 * 1936;
                v150 = *(uint128_t *)v149;
                v151 = movemask8x16(v_eq8x16(v150, v_shuffle8x16(v146, v146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v151 != 0) {
                    v152 = (uint16_t)v151;
                    do {
                        v153 = ctz32(v152);
                        if (*(uint64_u *)(v149 + 16 + (uint64_t)v153 * 120) != v142) goto continue_14503c855;
                        v154 = v153 | (v148 << 4);
                        if (v154 == -1) {
                            v140 = v138 << 4;
                            v141 = v140;
                            goto L_b81;
                        }
                        v155 = v138 << 4;
                        if (v154 == v155) {
                            v141 = v154;
                            v140 = v154;
                            goto L_b81;
                        }
                        v141 = v154;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((void *)v139 + (uint64_t)((uint32_t)v141 >> 4) * 1936 + ((uint32_t)v141 & 0xf)))) {
                                v140 = v155;
                                goto L_b81;
                            }
                            v156 = (uint32_t)v141 + 1;
                            if (v155 == v156) {
                                v140 = v155;
                                v141 = v140;
                                goto L_b81;
                            }
                            v141 = v156;
                        }
                    continue_14503c855:
                        v157 = (v152 - 1) & v152;
                        v152 = v157;
                    } while (v152 != 0);
                }
                if (movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0)) != 0) break;
                v147 = v148 + 1;
            }
            v140 = v138 << 4;
            v141 = v140;
        }
    L_b81:
        v158 = ((uint32_t)v141 & 0xf) * 120 + (uint64_t)((uint32_t)v141 >> 4) * 1936;
        if (v158 != (uint64_t)(v138 & 0xfffffff) * 1936) {
            v159 = (void *)v139 + v158;
            v160 = *(ptr_u *)(v159 + 64);
            if (v160 != NULL) {
                v161 = v159 + 88;
                if ((*(uint32_u *)v161 & 0x1fff) == v135 && *(uint32_u *)(v159 + 92) == (uint32_t)local_2f8 && *(uint32_u *)(v159 + 96) == (uint32_t)v73) {
                    v162 = *(uint64_u *)(v159 + 48);
                    *(uint64_u *)&local_2e0[8] = v162;
                    if (v162 != 0) {
                        *(uint64_u *)local_308 = v141;
                        local_310 = (uint64_t)v139;
                        *(uint32_u *)local_300 = v140;
                        local_2f0 = v73;
                        v139 = (struct s_14503b340_44 *)g_14840dcf8;
                        v163 = 1;
                        for (;;) {
                            v164 = *(uint32_u *)((void *)v139 - 4);
                            v165 = v139->f0x0_32;
                            *(uint32_u *)local_1a8 = 0;
                            *(uint32_u *)local_228 = 0;
                            sub_144ee28a0(v160, (uint32_t)(v163 - 1), local_1a8, local_228, local_270);
                            v166 = (v165 ^ *(uint32_u *)local_228) | (v164 ^ *(uint32_u *)local_1a8);
                            v139 = (void *)v139 + 48;
                            if (((v166 == 0) & (v163 < v135)) != 0) {
                                v163 = v163 + 1;
                            } else {
                                break;
                            }
                        }
                        v73 = local_2f0;
                        v167 = *(uint32_u *)local_300;
                        v168 = (void *)local_310;
                        v169 = *(uint64_u *)local_308;
                        if (v166 == 0) {
                            v170 = v159 + 72;
                            if ((uint8_t)sub_144ee28e0(*(uint64_u *)&local_2e0[8], *(uint32_u *)v170) == 0) {
                                return;
                            }
                            v171 = *(uint64_u *)local_2e0;
                            v172 = *(uint32_u *)&g_14840d8a8;
                            *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + *(uint32_u *)v170;
                            *(uint64_u *)local_1a8 = v171;
                            v173 = *(v256_u *)(v159 + 24);
                            v174 = *(v256_u *)(v159 + 56);
                            v175 = *(v256_u *)(v159 + 104);
                            *(v256_u *)&local_1a8[72] = *(v256_u *)v161;
                            *(v256_u *)&local_1a8[8] = v173;
                            *(v256_u *)&local_1a8[40] = v174;
                            *(v256_u *)&local_1a8[88] = v175;
                            sub_140180d00(g_14840d870 + (v172 << 4), local_228, local_1a8);
                            if (*(uint8_t *)&local_228[16] == 1) {
                                v176 = *(uint32_u *)&local_228[12];
                                v177 = (uint64_t)(v176 & 0xf) * 120 + ((uint64_t)(v176 >> 4) * 1936 + *(uint64_u *)local_228);
                                *(uint64_u *)(v177 + 16) = v171;
                                v178 = *(v256_u *)&local_1a8[8];
                                v179 = *(v256_u *)&local_1a8[40];
                                v180 = *(v256_u *)&local_1a8[88];
                                *(v256_u *)(v177 + 88) = *(v256_u *)&local_1a8[72];
                                *(v256_u *)(v177 + 24) = v178;
                                *(v256_u *)(v177 + 56) = v179;
                                *(v256_u *)(v177 + 104) = v180;
                            }
                            v181 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
                            if (v169 == v167) {
                                v182 = v167;
                                v183 = v182 >> 4;
                                v139 = (void *)g_14840d870 + v181;
                                v184 = v183;
                                v185 = v182 & 0xf;
                            } else {
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v168 + (uint64_t)(v169 >> 4) * 1936 + (v169 & 0xf)))) goto continue_14503ca69;
                                    v186 = v169;
                                    v183 = v186 >> 4;
                                    v139 = (void *)g_14840d870 + v181;
                                    v184 = v183;
                                    v185 = v186 & 0xf;
                                    goto L_b98;
                                continue_14503ca69:
                                    v187 = v169 + 1;
                                    v169 = v187;
                                } while (v167 != v169);
                                v188 = v167;
                                v183 = v188 >> 4;
                                v139 = (void *)g_14840d870 + v181;
                                v184 = v183;
                                v185 = v188 & 0xf;
                            }
                            for (;;) {
                            L_b98:
                                v189 = v183;
                                v190 = (void *)v139->f0x8_64;
                                v191 = v189 * 1936;
                                v192 = v190 + v191;
                                v193 = *(uint128_t *)v192;
                                v194 = movemask8x16(v_select8x16(v193, v_neg8x16(v193), v193) & v_ne8x16(v193, 0));
                                v195 = v194 == 0 ? 16 : ctz32(v194);
                                if (v183 != v184) {
                                    *(uint32_u *)local_300 = v185;
                                    *(ptr_u *)local_308 = v139;
                                    if (v195 == 0) {
                                        v185 = *(uint32_u *)local_300;
                                        v139 = *(ptr_u *)local_308;
                                        v73 = local_2f0;
                                        break;
                                    }
                                    v196 = *(uint32_u *)*(uint64_u *)local_308;
                                    local_310 = v195;
                                    v197 = v192 + 16;
                                    v198 = 0;
                                    for (;;) {
                                        v199 = *(uint64_u *)v197;
                                        v200 = ((v199 >> 33) ^ v199) * 0xff51afd7ed558ccd;
                                        v201 = ((v200 >> 33) ^ v200) * 0xc4ceb9fe1a85ec53;
                                        v202 = (((uint32_t)(v201 >> 33) ^ (uint32_t)v201) >> 7) & (v196 - 1);
                                        if (v184 - v202 + (v184 < v202 ? v196 : 0) <= v183 - v202 + (v183 < v202 ? v196 : 0)) break;
                                        v198 = v198 + 1;
                                        if (local_310 == v198) {
                                            v203 = v195;
                                            v139 = *(ptr_u *)local_308;
                                            v185 = *(uint32_u *)local_300;
                                            v73 = local_2f0;
                                            goto L_b102;
                                        }
                                        v197 = v197 + 120;
                                    }
                                    v204 = *(uint32_u *)local_300;
                                    v139 = *(ptr_u *)local_308;
                                    v73 = local_2f0;
                                    v205 = v190 + (uint64_t)v184 * 1936;
                                    *(uint8_t *)(v205 + v204) = *(uint8_t *)(v192 + v198);
                                    v206 = *(v256_u *)v197;
                                    v207 = *(v256_u *)(v197 + 32);
                                    v208 = *(v256_u *)(v197 + 64);
                                    v209 = v204 * 120 + (uint64_t)v205;
                                    *(v256_u *)(v209 + 104) = *(v256_u *)(v197 + 88);
                                    *(v256_u *)(v209 + 80) = v208;
                                    *(v256_u *)(v209 + 48) = v207;
                                    *(v256_u *)(v209 + 16) = v206;
                                    v192 = (void *)(v139->f0x8_64 + v191);
                                    v210 = *(uint128_t *)v192;
                                    v211 = movemask8x16(v_select8x16(v210, v_neg8x16(v210), v210) & v_ne8x16(v210, 0));
                                    v203 = v211 != 0 ? ctz32(v211) : 16;
                                } else {
                                    v203 = v195;
                                    v198 = v185;
                                }
                                v212 = v203 - 1;
                                if (v212 != (uint32_t)v198) {
                                    v213 = (uint32_t)v198;
                                    *(uint8_t *)(v192 + v213) = *(uint8_t *)(v192 + v212);
                                    v214 = v192 + (uint64_t)v212 * 120;
                                    v215 = *(v256_u *)(v214 + 16);
                                    v216 = *(v256_u *)(v214 + 48);
                                    v217 = *(v256_u *)(v214 + 80);
                                    v218 = v192 + v213 * 120;
                                    *(v256_u *)(v218 + 104) = *(v256_u *)(v214 + 104);
                                    *(v256_u *)(v218 + 80) = v217;
                                    *(v256_u *)(v218 + 48) = v216;
                                    *(v256_u *)(v218 + 16) = v215;
                                    v184 = v189;
                                    v185 = v212;
                                } else {
                                    v184 = v189;
                                    v185 = v198;
                                }
                            L_b102:
                                if ((uint32_t)v203 != 16) {
                                    v190 = (void *)v139->f0x8_64;
                                    break;
                                }
                                v183 = (v183 + 1) & (v139->f0x0_32 - 1);
                            }
                            *(uint8_t *)(v190 + (uint64_t)v184 * 1936 + v185) = 128;
                            v139->f0x4_32 = v139->f0x4_32 - 1;
                            v219 = *(uint32_u *)&local_228[12];
                            v220 = (uint64_t)(v219 & 0xf) * 120;
                            v221 = (uint64_t)(v219 >> 4) * 1936 + *(uint64_u *)local_228;
                            goto L_b107;
                        }
                    }
                }
            }
        }
        sub_140180d00(g_14840d870 + (*(uint64_u *)&local_2e0[24] << 4), local_1a8, local_2e0);
        v222 = *(uint32_u *)&local_1a8[12];
        if (*(uint8_t *)&local_1a8[16] == 0) {
            v223 = v222 >> 4;
            v224 = v222 & 0xf;
            v225 = *(ptr_u *)local_1a8;
            v171 = *(uint64_u *)local_2e0;
            v220 = v224 * 120;
            v221 = v223 * 1936 + (uint64_t)v225;
        } else {
            v226 = v222 & 0xf;
            v227 = *(ptr_u *)local_1a8;
            v171 = *(uint64_u *)local_2e0;
            v228 = v222 >> 4;
            v229 = v226 * 120 + (v228 * 1936 + (uint64_t)v227);
            *(uint64_u *)(v229 + 16) = v171;
            *(v256_u *)(v229 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v229 + 48) = v256(0, 0, 0, 0);
            *(uint64_u *)(v229 + 80) = 0xffff000000000000;
            v230 = (void *)(v229 + 24);
            v231 = *(uint32_u *)v230 & 0x180;
            *(v256_u *)(v229 + 88) = v256(0, 0, 0, 0);
            *(v256_u *)(v229 + 104) = v256(0, 0, 0, 0);
            *(uint32_u *)v230 = v231 | 0xffff0000;
            v220 = v226 * 120;
            v221 = v228 * 1936 + (uint64_t)v227;
        }
    L_b107:
        v232 = v220 + v221;
        v39 = (struct s_144e93bd0_2 *)(v232 + 24);
        v233 = (void *)(v232 + 32);
        *(uint64_u *)v233 = v171;
        v234 = (void *)(v232 + 76);
        if (*(uint32_u *)v234 == 0) {
            *(uint32_u *)v39 = (*(uint32_u *)v39 & 0xfffffff0) | 8;
            v235 = 0;
        } else if ((*(uint64_u *)(v232 + 56) | *(uint64_u *)(v232 + 48)) == 0) {
            *(uint32_u *)v39 = (*(uint32_u *)v39 & 0xfffffff0) | 8;
            v235 = 0;
        } else {
            v235 = 1;
        }
        v236 = *(uint32_u *)&g_14840dcd4 & 0x3ffffff;
        *(ptr_u *)local_1a8 = (void *)g_14840dcd8;
        v237 = ((uint32_t)*(uint8_t *)&g_14840d8b1 << 30) + (uint64_t)v236 + 0x20000000;
        *(uint32_u *)&local_1a8[16] = v237;
        *(uint64_u *)&local_1a8[32] = 0;
        v238 = sub_144ee1820(v236);
        v239 = *(uint64_u *)&g_14840a4b0;
        v240 = v238 + v239;
        if (v240 <= *(uint64_u *)&g_14840a4b8) {
            v241 = (void *)(v239 + *(uint64_u *)(g_14840a4a0 + ((uint64_t)*(uint32_u *)&g_14840a4c0 << 3)));
            *(ptr_u *)&local_1a8[32] = v241;
            v242 = (void *)(v232 + 64);
            v243 = *(ptr_u *)v242;
            if (v243 != NULL) {
                sub_144ee1830(v243, v241);
                *(ptr_u *)v242 = v241;
                v240 = v238 + *(uint64_u *)&g_14840a4b0;
            }
            *(uint64_u *)&g_14840a4b0 = v240;
        }
        *(uint32_u *)&g_14840d8ec = *(uint32_u *)&g_14840d8ec + 1;
        if (v235 == 0) {
            *(uint64_u *)local_228 = 0;
            *(uint64_u *)local_270 = 0;
            sub_140075220(g_14840dcd8, v237, local_228, local_270);
            a2 = *(ptr_u *)&local_2e0[16];
            v244 = *(uint64_u *)local_228;
            v245 = (void *)(v232 + 72);
            *(uint32_u *)v245 = v244;
            v246 = *(uint32_u *)local_270;
            *(uint32_u *)v234 = v246;
            v247 = (void *)(v232 + 88);
            *(uint32_u *)v247 = (*(uint32_u *)v247 & 0xffffe000) | (*(uint32_u *)&g_14840dcd4 & 0x1fff);
            *(uint8_t *)v39 = *(uint8_t *)v39 & 0xcf;
            v248 = (void *)(v232 + 48);
            *(uint128_u *)v248 = 0;
            if (v244 == 0 || v246 == 0) goto L_b121;
            *(uint32_u *)(v232 + 92) = local_2f8;
            *(uint32_u *)(v232 + 96) = v73;
            if (*(uint64_u *)&g_14840db10 + v244 > *(uint64_u *)&g_1484207f0 - *(uint64_u *)&g_148420800) {
                return;
            }
            v249 = sub_140075230(v244, 0);
            *(uint64_u *)v248 = v249;
            if (v249 == 0) {
                v250 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 3) + (uint64_t)g_14840db20;
                *(uint64_u *)v250 = *(uint64_u *)v250 + 1;
                return;
            }
            *(uint64_u *)(v232 + 64) = sub_144ee1860(local_1a8);
            *(uint64_u *)(v232 + 128) = *(uint64_u *)&local_1a8[40];
            *(uint32_u *)(v232 + 100) = *(uint32_u *)&g_14840d904;
            *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + *(uint32_u *)v245;
            v251 = *(uint64_u *)v233;
        } else {
            if (*(uint32_u *)&g_14840dcd4 != 0) {
                v252 = (void *)g_14840dcfc;
                v253 = 0;
                do {
                    v254 = (void *)(v232 + 64);
                    sub_14503ca90(*(uint64_u *)v254, (uint32_t)v253, *(uint32_u *)v252 + *(uint64_u *)(v252 - 28), *(uint16_u *)(v252 - 10), *(uint32_u *)(v252 - 8));
                    sub_14503cae0(*(uint64_u *)v254, (uint32_t)v253, *(uint64_u *)(v252 - 20), (uint32_t)*(uint16_u *)(*(uint64_u *)&g_148406390 + 12) & 0xfff, *(uint32_u *)(v252 - 4));
                    v253 = v253 + 1;
                    v252 = v252 + 48;
                } while (v253 < *(uint32_u *)&g_14840dcd4);
            }
            v251 = *(uint64_u *)v233;
            a2 = *(ptr_u *)&local_2e0[16];
            v255 = *(uint32_u *)v39 & 0xffffffcf;
            *(uint32_u *)v39 = v255 + 32;
            if (*(uint8_t *)&g_14840d928 == 0) {
                v256 = (void *)(v232 + 100);
                if (*(uint32_u *)&g_14840d904 - *(uint32_u *)v256 >= *(uint32_u *)(local_2e8 + 800)) {
                    *(uint32_u *)v39 = v255 | 0x10;
                    *(uint32_u *)v256 = *(uint32_u *)&g_14840d904;
                    *(uint8_t *)&g_14840d928 = 1;
                }
            }
        }
        v257 = *(uint32_u *)&g_14840634c;
        if (v257 == *(uint32_u *)&g_148406348) {
            sub_140075a10((v257 > 1 ? v257 >> 1 : 1) + v257);
            v258 = *(uint32_u *)&g_14840634c;
        } else {
            v258 = v257;
        }
        v259 = *(ptr_u *)&g_148406350;
        *(uint32_u *)&g_14840634c = v258 + 1;
        v260 = v259 + ((uint64_t)(uint32_t)v258 << 4);
        *(uint64_u *)v260 = v251;
        *(uint8_t *)(v260 + 8) = 1;
    L_b121:
        v261 = *(uint32_u *)&local_2e0[36];
        v262 = *(uint64_u *)&local_2e0[72];
        v34 = (struct s_14503b340_37 *)local_2e8;
        v263 = local_312;
        *(uint16_u *)(v232 + 26) = v261;
        v264 = (void *)(v232 + 40);
        *(uint64_u *)v264 = (*(uint64_u *)v264 & 0x8000000000000000) | v262;
        v265 = sub_140180ce0(v34->f0x40d_8, v263);
        local_350 = v262;
        local_360 = v265;
        *(uint32_u *)local_368 = v261;
        local_348 = 0;
        local_358 = 1;
        local_328 = 0;
        local_330 = 0;
        local_338 = 0;
        local_340 = 0;
        sub_144e93bd0(v34, a2, v39, local_268, *(uint64_u *)local_368, local_360, local_358, local_350, local_348, local_340, local_338, local_330, local_328);
    }
    return;
}

void sub_14503ca90(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    sub_14503caa0(a1, a2, a3, a4, a5); return;
}

void sub_14503caa0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a5;
    v2 = a1 + (uint64_t)a2 * 56;
    *(uint64_u *)(v2 + 104) = a3;
    v3 = v2 + 112;
    *(uint64_u *)v3 = (a4 & 0x7fff) | (*(uint32_u *)v3 & 0x8000);
    *(uint32_u *)(v2 + 92) = v1;
    *(uint32_u *)(v2 + 84) = 6;
    return;
}

void sub_14503cae0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    v2 = a1 + (uint64_t)a2 * 56;
    *(uint64_u *)(v2 + 96) = a3;
    *(uint32_u *)(v2 + 88) = v1;
    *(uint32_u *)(v2 + 80) = a4 == 2 ? (uint32_t)57 : 42;
    return;
}

int8_t sub_14503caf0(struct s_14503caf0_0 *a1)
{
    return *(uint8_t *)((void *)a1 - ((a1->f0xe8_8 & 0x20) == 0) + 226);
}

uint64_t sub_14503cb10(struct class_14646e990 *self)
{
    return self->f0x158_64;
}

void *sub_14503cb20(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_147c17760;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147c17768;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a1) goto continue_14503cbd4;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                return (void *)((uint64_t)*(uint16_u *)(v5 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20) * 240 + *(uint64_u *)&g_147c17738);
            continue_14503cbd4:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return NULL;
}

int8_t sub_14503cc20(void)
{
    uint8_t v1;
    uint64_t v2;

    if (*(uint64_u *)&g_147c177b0 == 0) {
        v1 = 0;
    } else {
        v2 = sub_14503cc40();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_14503cc40(void)
{
    return *(uint8_t *)&g_148564306 ^ 1;
}

void *class_14646e990__vf22(struct class_14646e990 *self, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)((void *)self + 368);
    v2 = *(uint128_t *)((void *)self + 384);
    v3 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)((void *)self + 352));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    *(uint128_t *)(a2 + 48) = *(uint128_t *)((void *)self + 400);
    return a2;
}

int32_t sub_14503ccc0(struct s_14503ccc0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4, v7;
    uint16_t v5;
    void *v6;
    struct s_14503ccc0_32 *v8;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        do {
            if (!((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 900) >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b3;
            v4 = a1->f0xe0_64 + (v3 << 4);
            v5 = *(uint16_u *)(v4 + 8);
            if (v5 == 0) goto continue_b3;
            v6 = *(ptr_u *)v4;
            v7 = 0;
            for (;;) {
                v8 = (struct s_14503ccc0_32 *)sub_14503cb20(*(uint32_u *)(v6 + v7));
                if (v8 != NULL) {
                    if (v8->f0x4c_f32 > 0.4f) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
                v7 = v7 + 4;
                if ((uint32_t)v5 << 2 == v7) break;
            }
        continue_b3:
            v3 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < v1);
        } while (v3 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
