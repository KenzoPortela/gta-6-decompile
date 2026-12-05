#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143991b80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14019c160.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/14030c4a0.h"
#include "unsorted/140323580.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/140513920.h"
#include "unsorted/1406128c0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1408983b0.h"
#include "unsorted/1409c9e20.h"
#include "unsorted/140bb0740.h"
#include "unsorted/140bb07b0.h"
#include "unsorted/141246db0.h"
#include "unsorted/141248e70.h"
#include "unsorted/14161a790.h"
#include "unsorted/141c172a0.h"
#include "unsorted/142068a70.h"
#include "unsorted/1420cad50.h"
#include "unsorted/14300af80.h"
#include "unsorted/143989fa0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e72e10.h"
#include "unsorted/14547cdc0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_143991b80(struct s_143991b80_0 *a1, void *a2, void *a3, struct s_143991b80_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143991b80_33 *v1;
    uint128_t v2, v3, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v28, v30, v31, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v58, v61, v62, v82, v83, v84, v85, v91, v92, v96, v107, v114, v115, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v134, v135, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v153, v155;
    uint32_t v4, v5, v19, v20, v23, v24, v25, v26, v59, v65, v66, v69, v71, v73, v86, v88, v90, v93, v94,
        v97, v98, v99, v100, v103, v105, v108, v109, v110, v111, v116, v117, v120, v121, v136;
    float v7, v57, v60, v133, v148, v149, v150, v151, v154;
    void *v8, *v21, *v89, *v95, *v102, *v104, *v106;
    uint64_t v27, v68, v81, v87, v112, v118, v152;
    uint8_t v29, v32, v63, v113;
    struct s_143991b80_34 *v64;
    bool v67, v70, v75, v79, v101;
    int64_t v72, v74, v76, v77, v78;
    struct s_14547cdc0_0 *v80;
    struct s_143991b80_36 *v119;
    int32_t v137;
    uint8_t local_2c9;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint128_t local_2b8;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[40];
    uint128_t local_248;
    uint8_t local_238[48];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[40];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143991b80_33 *)a5;
    v2 = *(uint128_t *)((void *)a4 + 96);
    v3 = *(uint128_t *)v1;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f800000;
    v4 = a1->f0x230_32;
    local_2c8 = 0;
    if (v4 == 0) {
        v5 = 0x3d4ccccd;
        v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_2b8 = u128(0x3f800000, 0x0);
        v7 = 3.4028235e38f;
    } else {
        v8 = (void *)a1->f0x240_64;
        v9 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v2);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        v19 = 0x1d9baad;
        for (;;) {
            v20 = v19 & (v4 - 1);
            v21 = v8 + (uint64_t)v20 * 2832;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, u128(0x707070707070707, 0x707070707070707)));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    if (*(uint32_u *)(v21 + 16 + (uint64_t)v25 * 176) != 0xecdd5687) goto continue_143991d0e;
                    v26 = (v20 << 4) | v25;
                    if (v26 == -1) {
                        v5 = 0x3d4ccccd;
                        v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        local_2b8 = u128(0x3f800000, 0x0);
                        v7 = 3.4028235e38f;
                        goto L_b16;
                    }
                    v27 = (uint64_t)(v25 & 0xf) * 176 + ((uint64_t)v8 + (uint64_t)(v26 >> 4) * 2832);
                    local_f8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    local_108 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    local_118 = *(uint128_t *)v1;
                    sub_141246db0(a4, v27 + 32, &local_118, &local_108, &local_f8);
                    v5 = *(uint32_u *)(v27 + 136);
                    v28 = *(uint32_u *)(v27 + 128);
                    v6 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                    v29 = *(uint8_t *)(v27 + 144);
                    local_2c8 = *(uint32_u *)(v27 + 140);
                    if (v29 != 1) {
                        local_2b8 = u128(0x3f800000, 0x0);
                        v7 = 3.4028235e38f;
                        goto L_b16;
                    }
                    v30 = *(uint128_t *)(v27 + 112);
                    local_2c0 = v5;
                    v31 = *(uint128_t *)(v27 + 96);
                    v32 = a1->f0xd65_8;
                    local_2b8 = v30;
                    v33 = v_shuffle32x4(v_fmul32x4(v30, v18), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36);
                    v38 = rsqrtps(v37);
                    v39 = v_fmul32x4(v35, v35);
                    if (v32 == 1 && (v_fcmp_uge32x4(v35, u128(0x3f441b7e3f441b7e, 0x3f441b7e3f441b7e)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v40 = local_2b8;
                        v41 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                        v42 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
                        v43 = v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v41);
                        v44 = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v43);
                        v45 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), u128(0x3f708fb23f708fb2, 0x3f708fb23f708fb2), u128(0xbf708fb2bf708fb2, 0xbf708fb2bf708fb2));
                        v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = rsqrtps(v48);
                        v50 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_fmul32x4(v44, u128(0x3eaf1d433eaf1d43, 0x3eaf1d433eaf1d43))), v45, 0, 1, 2, 7);
                        v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                        v52 = v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7));
                        v53 = v_fmuladd32x4(v52, v41, v_fmul32x4(v42, v51));
                        v54 = v_fadd32x4(v53, v53);
                        local_2b8 = v_fadd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v45, v45, 3, 3, 7, 7), v18), v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v51)));
                    }
                    v55 = local_2b8;
                    local_128 = u128(0x3f800000, 0x0);
                    v56 = *(uint128_t *)v1;
                    local_148 = v55;
                    local_158 = v31;
                    local_138 = v56;
                    sub_140bb0740(local_278, &local_158, &local_148, &local_138, &local_128);
                    v3 = *(uint128_t *)local_278;
                    v5 = local_2c0;
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x42a0000042a00000, 0x42a0000042a00000), v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v39, v39), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda))), u128(0x42652ee142652ee1, 0x42652ee142652ee1)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37)))) == 0) {
                        v57 = as_f32(local_2c8) + v1->f0x8_f32;
                        local_188 = local_2b8;
                        v7 = as_f32((uint32_t)sub_143993cc0(v_shuffle64x2(v3, v3, 1, 2), &local_188, v57));
                        goto L_b16;
                    }
                    v58 = local_2b8;
                    *(uint128_t *)a2 = v3;
                    *(uint128_t *)a3 = v58;
                    return 1;
                continue_143991d0e:
                    v59 = (v24 - 1) & v24;
                    v24 = v59;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                v5 = 0x3d4ccccd;
                v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                break;
            }
            v19 = v20 + 1;
        }
        local_2b8 = u128(0x3f800000, 0x0);
        v7 = 3.4028235e38f;
    }
L_b16:
    *(uint64_u *)local_238 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_238[8] = 0x7f7fffff7f7fffff;
    local_248 = u128(0x3f800000, 0x0);
    if (a1->f0xd61_8 != 1) {
        v60 = 3.4028235e38f;
        v61 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v62 = u128(0x3f800000, 0x0);
    } else {
        v63 = a1->f0xd64_8;
        local_2c0 = v5;
        if (v63 != 1) {
            v60 = 3.4028235e38f;
            v61 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v62 = u128(0x3f800000, 0x0);
        } else {
            v64 = (struct s_143991b80_34 *)a7;
            local_2a0 = (uint64_t)a3;
            local_2a8 = (uint64_t)a2;
            v65 = v64->f0x90_32;
            for (;;) {
            continue_b19:
                if ((v65 & 0x1ff0000) == 0) {
                    v66 = v64->f0x90_32;
                    v67 = v65 == v66;
                    v64->f0x90_32 = v67 ? v65 + 1 : v66;
                    if (v65 == v66) break;
                    v65 = v67 ? (uint64_t)v65 : (uint64_t)v66;
                } else {
                    v68 = v65;
                    v69 = v64->f0x90_32;
                    v70 = v65 == v69;
                    v64->f0x90_32 = v70 ? v65 + 256 : v69;
                    if (v65 != v69) {
                        v65 = v70 ? v68 : (uint64_t)v69;
                        continue;
                    }
                    v71 = ((uint32_t)v64->f0x98_64 >> 7) & 0xffffff;
                    v72 = v64->f0x98_64;
                    v73 = v71;
                    while (v73 != 0) {
                        if (v72 < 4294967296) {
                            pause();
                            v72 = v64->f0x98_64;
                        } else {
                            v74 = v64->f0x98_64;
                            v75 = v72 == v74;
                            v64->f0x98_64 = v75 ? v72 + -4294967296 : v74;
                            v76 = v75 ? v72 : v74;
                            if (v72 == v76) {
                                v65 = v68;
                                goto continue_b19;
                            }
                            v72 = v76;
                        }
                        v73 = v73 - 1;
                    }
                    v77 = v64->f0x98_64;
                    do {
                        *(uint64_u *)local_278 = v77;
                        for (; v77 <= 4294967295; v77 = *(uint64_u *)local_278) {
                            if ((uint8_t)sub_140006180((void *)v64 + 152, 1, local_278) != 0) {
                                v65 = v68;
                                goto continue_b19;
                            }
                        }
                        v78 = v64->f0x98_64;
                        v79 = v77 == v78;
                        v64->f0x98_64 = v79 ? v77 + -4294967296 : v78;
                        v77 = v79 ? v77 : v78;
                    } while (*(uint64_u *)local_278 != (uint64_t)v77);
                    v65 = v68;
                }
            }
            local_2c9 = (uint8_t)sub_144e72530(a4->f0x9c_32);
            if (*(int32_u *)&g_149097244 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_149097244);
                if (*(uint32_u *)&g_149097244 == -1) {
                    *(uint64_u *)g_149097230 = 0xa126aee1d7228c31;
                    *(uint64_u *)(g_149097230 + 8) = 0xe40e7fd61c00c80f;
                    *(uint32_u *)&g_149097240 = 0x6706ff7d;
                    sub_1455db934(&g_149097244);
                }
            }
            sub_144e72fd0(local_278);
            v80 = (struct s_14547cdc0_0 *)a6;
            if (v80 != NULL) {
                sub_14547cdc0(v80, local_1d8);
                sub_144e2aaa0(local_278, *(uint64_u *)local_1d8, 1);
                *(v256_u *)&local_278[8] = *(v256_u *)&local_1d8[8];
                sub_144e2aa90(local_1d8);
            }
            local_2bc = 0;
            local_2c4 = 0x7f7fffff;
            *(uint128_t *)&local_238[32] = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v81 = 0;
            v82 = 0;
            v83 = 0;
            v84 = 0;
            v85 = 0;
            do {
                v86 = a1->f0x230_32;
                if (v86 == 0) goto L_b75;
                v87 = v81 << 2;
                v88 = *(uint32_u *)(g_149097230 + v87);
                v89 = (void *)a1->f0x240_64;
                v90 = v88 >> 7;
                v91 = (uint8_t)v88 & 0x7f;
                v92 = v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v93 = v90;
                for (;;) {
                    v94 = v93 & (v86 - 1);
                    v95 = v89 + (uint64_t)v94 * 2832;
                    v96 = *(uint128_t *)v95;
                    v97 = movemask8x16(v_eq8x16(v96, v92));
                    if (v97 != 0) {
                        v98 = (uint16_t)v97;
                        do {
                            v99 = ctz32(v98);
                            if (*(uint32_u *)(v95 + 16 + (uint64_t)v99 * 176) != v88) goto continue_143992460;
                            v100 = (v94 << 4) | v99;
                            v101 = v100 == -1;
                            v102 = (void *)(v101 ? 0 : (v101 ? 0 : (uint64_t)(v99 & 0xf) * 176 + ((uint64_t)v89 + (uint64_t)(v100 >> 4) * 2832) + 16) + 16);
                            if (v101) goto L_b75;
                            v103 = a1->f0x0_32;
                            if (v103 != 0) {
                                v104 = (void *)a1->f0x10_64;
                                for (;;) {
                                    v105 = v90 & (v103 - 1);
                                    v106 = v104 + (uint64_t)v105 * 528;
                                    v107 = *(uint128_t *)v106;
                                    v108 = movemask8x16(v_eq8x16(v107, v92));
                                    if (v108 != 0) {
                                        v109 = (uint16_t)v108;
                                        do {
                                            v110 = ctz32(v109);
                                            if (*(uint32_u *)(v106 + 16 + (v110 << 5)) != v88) goto continue_14399250d;
                                            if (a6 == 0) goto break_b63;
                                            v111 = (v105 << 4) | v110;
                                            if (v111 == -1) goto break_b63;
                                            v112 = ((v110 & 0xf) << 5) + ((uint64_t)v104 + (uint64_t)(v111 >> 4) * 528);
                                            if (*(uint8_t *)(v112 + 44) != 1) goto break_b63;
                                            if (*(uint8_t *)(v112 + 45) != 0) goto break_b63;
                                            v113 = local_2c9;
                                            local_298 = v83;
                                            local_288 = v84;
                                            if ((uint8_t)sub_14398d8b0(local_278, *(uint32_u *)((v113 != 0 ? (uint64_t)&g_14651e650 : (uint64_t)&g_14651e670) + v87), local_1d8, local_168, v88 == 0x6706ff7d) != 0) {
                                                v114 = *(uint128_t *)local_1d8;
                                                local_1e8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                                                local_1f8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                                                v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                local_208 = v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v114);
                                                sub_141246db0(a4, v102, &local_208, &local_1f8, &local_1e8);
                                            }
                                            v84 = local_288;
                                            v83 = local_298;
                                            goto break_b63;
                                        continue_14399250d:
                                            v116 = (v109 - 1) & v109;
                                            v109 = v116;
                                        } while (v109 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0)) != 0) break;
                                    v90 = v105 + 1;
                                }
                            }
                        break_b63:
                            v117 = *(uint32_u *)v102;
                            v118 = (uint64_t)v117 & 0x1ffff;
                            if (v118 == 0x1ffff) goto L_b75;
                            v119 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v117 >> 17) & 0x1f) << 3));
                            if (v119 == NULL) goto L_b75;
                            v120 = *(uint32_u *)(v119->f0x28_64 + (v118 << 2));
                            if (((v120 >> 17) & 0x3ff) != v117 >> 22 || (v121 = v119->f0x30_32, (v120 & v121) != v121) || (uint32_t)v118 * v119->f0x8_32 + v119->f0x0_64 != (uint64_t)a4 || *(uint8_t *)(v102 + 112) != 1) goto L_b75;
                            v122 = *(uint128_t *)(v102 + 16);
                            v123 = *(uint128_t *)a5;
                            v124 = v_fsub32x4(v122, v123);
                            v125 = v_fmul32x4(v124, v124);
                            if (2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)))) {
                                v126 = *(uint128_t *)(v102 + 64);
                                local_288 = v84;
                                local_298 = v83;
                                *(uint128_t *)&local_238[16] = v3;
                                v127 = v_fsub32x4(v126, v123);
                                v128 = v_fmul32x4(v127, v127);
                                v129 = (uint32_t)v_fadd32x4(v_shuffle32x4(v128, v122, 0, 2, 4, 6), v_shuffle32x4(v128, v122, 1, 3, 5, 7));
                                v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
                                if (~v_fcmp_ole32x4(v130 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) == 0) {
                                    v131 = rcpps(v6);
                                    v132 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v131, *(uint128_u *)&local_238[32], u128(0x3f8000003f800000, 0x3f8000003f800000)), v131, v131), v_shuffle32x4(v127, v127, 2, 2, 6, 6));
                                    v130 = v_fmul32x4(v132, v132);
                                }
                                v133 = as_f32(local_2c4);
                                v3 = *(uint128_t *)&local_238[16];
                                local_2bc = local_2bc + 1;
                                local_2c4 = as_u32(f32_min_x86(as_f32((uint32_t)v130), v133));
                                v134 = rcpps(v130);
                                v135 = v_select32x4(v_fcmp_oeq32x4(v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v130, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134));
                                v82 = v_fmuladd32x4(v135, *(uint128_u *)(v102 + 80), v82);
                                v83 = v_fmuladd32x4(v135, v122, local_298);
                                v84 = v_fmuladd32x4(v135, v126, local_288);
                                v85 = v_fadd32x4(v85, v135);
                            }
                            goto L_b75;
                        continue_143992460:
                            v136 = (v98 - 1) & v98;
                            v98 = v136;
                        } while (v98 != 0);
                    }
                    if (movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0)) != 0) break;
                    v93 = v94 + 1;
                }
            L_b75:
                v81 = v81 + 1;
            } while (v81 != 5);
            v137 = local_2bc;
            if (v137 < 1) {
                v1 = (struct s_143991b80_33 *)a5;
                v60 = 3.4028235e38f;
                v61 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                a2 = (void *)local_2a8;
                v62 = u128(0x3f800000, 0x0);
                a3 = (void *)local_2a0;
            } else {
                v138 = rcpps(v85);
                v1 = (struct s_143991b80_33 *)a5;
                v139 = v_fcmp_oeq32x4(v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
                v140 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v138, u128(0xbf800000bf800000, 0xbf800000bf800000))), v138, v138);
                v61 = v_select32x4(v139, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmul32x4(v140, v84));
                v141 = v_select32x4(v139, u128(0x3f800000, 0x0), v_fmul32x4(v140, v82));
                v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                v145 = rsqrtps(v144);
                v62 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v144), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v141), u128(0x3f800000, 0x0));
                v146 = v_fsub32x4(*(uint128_t *)v1, v_select32x4(v139, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmul32x4(v140, v83)));
                v147 = v_fmul32x4(v146, v146);
                v148 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)));
                v149 = as_f32(rsqrtss(as_u32(v148)));
                v150 = as_f32(local_2c8) + v1->f0x8_f32;
                v151 = f32_sqrt(as_f32(local_2c4)) / as_f32(local_2c0);
                local_198 = v62;
                v60 = f32_min_x86(v151, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v148) & as_u32(f32_fma(f32_fma(v149 * v149 * v148, -0.5f, 0.5f), v149, v149) * v148))) * (as_f32((uint32_t)sub_143993cc0(v_shuffle64x2(v61, v61, 1, 2), &local_198, v150)) * 4.0f) / (float)(v137 * v137);
                a2 = (void *)local_2a8;
                a3 = (void *)local_2a0;
            }
            sub_144e2aa90(local_278);
            sub_140323580((void *)v64 + 144);
        }
    }
    local_178 = *(uint128_t *)v1;
    v152 = sub_142068a70(a4, &local_178, local_238, &local_248);
    if ((uint8_t)v152 == 0) {
        v153 = 0x7f7fffff;
    } else {
        v154 = as_f32(local_2c8) + v1->f0x8_f32;
        v155 = *(uint32_u *)&local_238[8];
        local_1a8 = local_248;
        v153 = sub_143993cc0(v155, &local_1a8, v154);
    }
    if (!f32_lessgreater(as_f32((uint32_t)v153), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v153), 3.4028235e38f)) {
        if (v60 == 3.4028235e38f) {
            v60 = 3.4028235e38f;
            v61 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v62 = u128(0x3f800000, 0x0);
            goto L_b89;
        }
    }
    if (v60 > as_f32((uint32_t)v153)) {
        v60 = as_f32((uint32_t)v153);
        v61 = *(uint128_t *)local_238;
        v62 = local_248;
    }
L_b89:
    if (v7 == 3.4028235e38f) {
        if (v60 == 3.4028235e38f) {
            return 0;
        }
    }
    if (!(v7 > v60)) {
        v61 = v3;
        v62 = local_2b8;
    }
    *(uint128_t *)a2 = v61;
    *(uint128_t *)a3 = v62;
    return 1;
}

int8_t sub_143992b80(void *a1, struct s_143992b80_1 *a2, uint32_t a3, struct s_143992b80_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct s_143992b80_32 *v1;
    uint64_t v2, v10, v24, v114;
    struct s_143992b80_33 *v3;
    bool v4;
    uint128_t v5, v6, v7, v8, v9, v15, v18, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v105, v106, v107, v108, v111,
        v112, v113, v115, v119, v120, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187;
    struct s_1420cad50_1 *v11;
    uint8_t v12, v13, v116;
    struct s_143992b80_34 *v14;
    struct s_143992b80_35 *v16;
    uint32_t v17, v118, v175;
    void *v19, *v20, *v109, *v110, *v122;
    float v104;
    struct s_143992b80_38 *v117;
    struct s_143992b80_37 *v121;
    struct s_143992b80_39 *v174;
    uint8_t local_240[88];
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143992b80_32 *)a9;
    v2 = a3;
    v3 = (struct s_143992b80_33 *)sub_14030c4a0(a2->f0x20_64, a3);
    v4 = v3 == NULL;
    if (v4) {
        v5 = a8;
        v6 = a7;
        if (a1 == NULL) {
            v7 = *(uint128_t *)a4;
            *(uint64_u *)local_1e8 = 0x3f800000;
            *(uint64_u *)&local_1e8[8] = 0;
            v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
            v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
            *(uint128_t *)&local_1e8[48] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
            *(uint64_u *)&local_1e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_1e8[24] = 0;
            *(uint64_u *)&local_1e8[32] = 0;
            *(uint64_u *)&local_1e8[40] = 0x3f800000;
            v11 = (struct s_1420cad50_1 *)sub_141c172a0(local_1e8, v5, v6);
        } else {
            *(uint64_u *)local_1e8 = 0x3f800000;
            *(uint64_u *)&local_1e8[8] = 0;
            *(uint64_u *)&local_1e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_1e8[24] = 0;
            *(uint64_u *)&local_1e8[32] = 0;
            *(uint64_u *)&local_1e8[40] = 0x3f800000;
            *(uint128_t *)&local_1e8[48] = 0;
            v11 = (struct s_1420cad50_1 *)sub_14021d1d0(a1, v5, v6, local_1e8);
        }
        if (v11 == NULL) {
            return 0;
        }
        sub_144e3ba40(*(uint64_u *)(sub_1404b0710(a2, a3, v11) + 8), local_240);
        v12 = v1->f0x10_8;
    } else {
        sub_144e3ba40(v3->f0x8_64, local_240);
        v13 = v1->f0x10_8;
        v12 = v13;
        if (v13 == 0) {
            v14 = *(ptr_u *)local_240;
        } else {
            v14 = *(ptr_u *)local_240;
            if (v1->f0x11_8 == 1) {
                v15 = *(uint128_t *)a4;
                v16 = (struct s_143992b80_35 *)sub_1400e0260(v14);
                v17 = v16->f0x40_32;
                local_128 = *(uint128_t *)((void *)v16 + 16);
                sub_140658fc0(&local_128, v17, &local_1a8);
                v18 = *(uint128_t *)(sub_1400e0260(v14) + 32);
                if (a1 != NULL) {
                    *(uint128_t *)&local_240[40] = v18;
                    v19 = (void *)v14->f0x18_64;
                    v20 = *(ptr_u *)v19;
                    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
                    v23 = v_fround_rtz32x4(v_fmul32x4(v15, v22));
                    v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                    *(uint128_t *)&local_240[8] = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
                    VTCALL(v20, 37)(v19, local_1e8, &local_1a8);
                    v25 = *(uint128_t *)&local_1e8[32];
                    v26 = *(uint128_t *)&local_1e8[16];
                    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                    v28 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                    *(uint64_u *)&local_240[24] = 0x8000000080000000;
                    *(uint64_u *)&local_240[32] = 0x8000000080000000;
                    v29 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    v33 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v25), u128(0x3f800000, 0x0));
                    v34 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                    v35 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                    v36 = v_fmuladd32x4(v_fneg32x4(v35), v28, v_fmul32x4(v27, v34));
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v39) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v40 = rsqrtps(v39);
                        v41 = v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
                    } else {
                        v42 = v_fmuladd32x4(u128(0x3f800000, 0x0), v35 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v34, 0x3f800000));
                        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v46 = rsqrtps(v45);
                            v41 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
                        } else {
                            v47 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v28, v_fmul32x4(v27, 0x3f800000));
                            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v51 = rsqrtps(v50);
                            v41 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50), v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)), 0x3f800000);
                        }
                    }
                    v52 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7)), v34, v_fmul32x4(v35, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
                    v53 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v26, v_shuffle32x4(v25, v26, 3, 0, 7, 4), 3, 3, 4, 6));
                    v54 = *(uint128_t *)&local_1e8[48];
                    v55 = v_shuffle32x4(v33, v_shuffle32x4(v41, v52, 0, 5, 2, 3), 4, 5, 2, 3);
                    v56 = v_shuffle32x4(v_shuffle32x4(v41, v52, 4, 5, 2, 3), v33, 0, 5, 2, 3);
                    v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 4);
                    v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
                    v59 = v_fadd32x4(v58, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
                    v60 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v55, v58), v59, 0, 1, 2, 7));
                    v61 = rsqrtps(v60);
                    v62 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
                    v63 = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
                    v64 = v_shuffle32x4(v_shuffle32x4(v52, v33, 4, 5, 2, 3), v41, 2, 0, 5, 4);
                    v65 = (uint32_t)v41;
                    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                    v67 = v_fadd32x4(v57, v64);
                    v68 = v_fsub32x4(v64, v57);
                    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
                    v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
                    v72 = (uint32_t)v69;
                    v73 = (uint32_t)v_fcmp_olt32x4(0, v59);
                    v74 = v_select32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v60, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v62, v63) & v_fcmp_olt32x4(v66, v63), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v60, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v66, v62), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v60, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v60, 4, 1, 2, 3), v_shuffle32x4(v72, v72, 0, 0, 0, 0)))));
                    v75 = *(uint128_t *)&local_240[8];
                    *(uint128_t *)&local_240[72] = v_sub16x8(v75, v54);
                    v76 = v_shuffle32x4(v_fsub32x4(v75, v54), *(uint128_u *)&local_240[72], 0, 1, 2, 7);
                    v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v78 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v77, v77, 1, 3), v76);
                    v79 = v_shuffle32x4(v74 ^ *(uint128_u *)&local_240[24], v74, 0, 1, 2, 7);
                    v80 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
                    v81 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
                    v82 = v_fmuladd32x4(v_fneg32x4(v81), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v80, v_shuffle32x4(v78, v78, 2, 0, 5, 7)));
                    v83 = v_fadd32x4(v82, v82);
                    v84 = rcpps(v53);
                    v85 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v80))), v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v74, v74, 3, 3, 7, 7), v_fneg32x4(v78))), v_fmuladd32x4(v_fmuladd32x4(v84, v53, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)));
                    v86 = v_fround_rtz32x4(v_fmul32x4(v85, v22));
                    v87 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v86, u128(0xc2000000c2000000, 0xc2000000c2000000), v85), 4, 5, 2, 3), ((uint128_t)0x7fff7fff << 64) | v_truncsats32to16x4(v_ftosi_rtz32x4(v86)), 0, 1, 2, 4);
                    v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v14 = *(ptr_u *)local_240;
                    v18 = *(uint128_t *)&local_240[40];
                    v15 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v88, v88, 1, 3), v87);
                }
                v89 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
                v90 = v_fmul32x4(v89, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v91 = v_ftosi_rtz32x4(v_fadd32x4(v90, (v90 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v92 = v_sitof32x4(v91);
                v93 = v_fmuladd32x4(v92, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v92, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v89));
                v94 = v91 & u128(0x100000001, 0x100000001);
                v95 = v_fmul32x4(v93, v93);
                v96 = v_fmuladd32x4(v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v95, v93), v93);
                v97 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v98 = v_select32x4(v_eq32x4(v94, 0), v96, v97);
                v99 = v_select32x4(v_sub32x4(0, v94), v96, v97);
                v100 = v_select32x4(v_eq32x4(v91 & u128(0x200000002, 0x200000002), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000));
                v101 = (uint32_t)v100;
                v102 = v_select32x4(v_eq32x4(v_sub32x4(v91, v_eq32x4(v95, v95)) & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000));
                v103 = (uint32_t)v102;
                if ((uint8_t)sub_1408989b0(v14, 2) != 0) {
                    v104 = 0.001f;
                } else {
                    v104 = 0.05f;
                }
                v105 = local_1a8;
                local_f8 = v15;
                v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v105, v105, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_108 = v_fmuladd32x4(v_shuffle64x2(v106, v106, 1, 3), 0x4200000042000000, v105);
                local_148 = u128(0x3f800000, 0x0);
                local_138 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v100 ^ u128(0x8000000080000000, 0x8000000080000000), v102, 2, 6, 3, 7), 0, 0, 1, 2, 7), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v100, v102, 1, 1, 5, 4), v_shuffle32x4(v103, v103, 0, 0, 0, 0)), v_shuffle32x4(v102, v100, 2, 6, 3, 7)));
                sub_140bb07b0(local_1e8, &local_108, &local_138, &local_f8, &local_148);
                v12 = as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)) - *(float_u *)&local_1e8[8]) & 0x7fffffff) > v104;
            }
        }
        sub_1409c9e20(v14, v1->f0x0_32, v1->f0x4_32, v1->f0x8_32);
        sub_140513920(v14, v1->f0xc_32);
    }
    v107 = *(uint128_t *)a4;
    v108 = a4->f0x8_32;
    v109 = (void *)a6;
    v110 = (void *)a5;
    v111 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v112 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v111, v111);
    v113 = v_fround_rtz32x4(v_fmul32x4(v112, v107));
    v114 = v_truncsats32to16x4(v_ftosi_rtz32x4(v113));
    local_158 = v_shuffle32x4(v_shuffle32x4(v107, v_fmuladd32x4(v_fneg32x4(v113), u128(0x4200000042000000, 0x4200000042000000), v107), 4, 5, 2, 3), ((uint128_t)v114 << 64) | v114, 0, 1, 2, 4);
    sub_1408983b0(local_240, &local_158, v108, v12, v4, v1);
    v115 = *(uint128_t *)v110;
    v116 = v4 & v1->f0x10_8;
    local_178 = *(uint128_t *)v109;
    local_168 = v115;
    sub_141248e70(local_240, &local_168, &local_178, v116, v1);
    if (a1 == NULL) {
        v117 = (struct s_143992b80_38 *)sub_1400e0260(*(uint64_u *)local_240);
        v118 = v117->f0x40_32;
        local_198 = *(uint128_t *)((void *)v117 + 16);
        sub_140658fc0(&local_198, v118, local_1e8);
        v119 = *(uint128_t *)local_1e8;
        v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle64x2(v120, v120, 1, 3), 0x4200000042000000, v119);
    } else {
        v121 = *(ptr_u *)local_240;
        v122 = (void *)v121->f0x18_64;
        VCALL(v122, 37)(v122, local_1e8);
        v123 = *(uint128_t *)&local_1e8[32];
        v124 = *(uint128_t *)&local_1e8[16];
        v125 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
        v126 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
        v127 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = rsqrtps(v129);
        v131 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v129), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v123), u128(0x3f800000, 0x0));
        v132 = v_shuffle32x4(v131, v131, 2, 0, 5, 7);
        v133 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
        v134 = v_fmuladd32x4(v_fneg32x4(v133), v126, v_fmul32x4(v125, v132));
        v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v137) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v138 = rsqrtps(v137);
            v139 = v_fmul32x4(v_fmul32x4(v138, v138), v137);
            v140 = v_fmul32x4(v134, v_fmuladd32x4(v_fmuladd32x4(v139, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138));
        } else {
            v141 = v_fmuladd32x4(u128(0x3f800000, 0x0), v133 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v132));
            v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v144) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v145 = rsqrtps(v144);
                v146 = v_fmul32x4(v_fmul32x4(v145, v145), v144);
                v140 = v_fmul32x4(v141, v_fmuladd32x4(v_fmuladd32x4(v146, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145));
            } else {
                v147 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v126, v_fmul32x4(v125, 0x3f800000));
                v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                v151 = rsqrtps(v150);
                v140 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v150), v_fmul32x4(v147, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151)), 0x3f800000);
            }
        }
        v152 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v140, v140, 1, 2, 4, 7)), v132, v_fmul32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7), v133));
        v153 = v_shuffle32x4(v131, v_shuffle32x4(v140, v152, 0, 5, 2, 3), 4, 5, 2, 3);
        v154 = v_shuffle32x4(v_shuffle32x4(v140, v152, 4, 5, 2, 3), v131, 0, 5, 2, 3);
        v155 = v_shuffle32x4(v154, v154, 1, 2, 4, 4);
        v156 = v_fadd32x4(v_shuffle32x4(v153, v153, 2, 0, 5, 6), v_shuffle32x4(v153, v153, 1, 2, 4, 5));
        v157 = v_fadd32x4(v156, v_shuffle32x4(v153, v153, 0, 1, 6, 4));
        v158 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v153, v156), v157, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v159 = rsqrtps(v158);
        v160 = v_shuffle32x4(v152, v152, 1, 1, 5, 5);
        v161 = v_shuffle32x4(v131, v131, 2, 2, 6, 6);
        v162 = v_shuffle32x4(v_shuffle32x4(v152, v131, 4, 5, 2, 3), v140, 2, 0, 5, 4);
        v163 = (uint32_t)v140;
        v164 = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
        v165 = v_fadd32x4(v162, v155);
        v166 = v_fsub32x4(v162, v155);
        v167 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v168 = v_shuffle32x4(v165, v166, 4, 1, 2, 3);
        v169 = v_shuffle32x4(v165, v166, 0, 5, 2, 3);
        v170 = (uint32_t)v167;
        v171 = *(uint128_t *)&local_1e8[48];
        v172 = (uint32_t)v_fcmp_olt32x4(0, v157);
        v173 = v_select32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v167, v167, 3, 3, 7, 7), v_shuffle32x4(v166, v158, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v160, v161) & v_fcmp_olt32x4(v164, v161), v_fmul32x4(v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v165, v166, 1, 0, 6, 6), v158, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v164, v160), v_fmul32x4(v_shuffle32x4(v167, v167, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v169, v169, 1, 2), v158, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v168, v168, 0, 2, 5, 4), v158, 4, 1, 2, 3)))));
        v174 = (struct s_143992b80_39 *)sub_1400e0260(v121);
        v175 = v174->f0x40_32;
        local_188 = *(uint128_t *)((void *)v174 + 16);
        sub_140658fc0(&local_188, v175, &local_118);
        v176 = local_118;
        *(uint128_t *)&local_240[56] = v171;
        v177 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v176, v176, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v178 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v124, v_shuffle32x4(v123, v124, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v177, v177, 1, 3), v176));
        v179 = v_shuffle32x4(v173, v173, 1, 2, 4, 7);
        v180 = v_fneg32x4(v_shuffle32x4(v173, v173, 2, 0, 5, 7));
        v181 = v_fmuladd32x4(v180, v_shuffle32x4(v178, v178, 1, 2, 4, 7), v_fmul32x4(v179, v_shuffle32x4(v178, v178, 2, 0, 5, 7)));
        v182 = v_fadd32x4(v181, v181);
        v183 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v182, v_shuffle32x4(v173, v173, 3, 3, 7, 7), v_fadd32x4(v178, v171)), v_fmuladd32x4(v180, v_shuffle32x4(v182, v182, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7), v179))), *(uint128_u *)&local_240[56], 0, 1, 2, 7);
        v184 = v_fround_rtz32x4(v_fmul32x4(v183, v112));
        v185 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v184));
        v186 = v_shuffle32x4(v_shuffle32x4(v183, v_fmuladd32x4(v184, u128(0xc2000000c2000000, 0xc2000000c2000000), v183), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v183), 0, 1, 2, 7);
        v187 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v186, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a4 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v187, v187, 1, 3), v186);
    }
    return 1;
}

int8_t sub_143993950(struct s_143993950_0 *a1, struct s_143993950_1 *a2, void *a3, struct s_141246db0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_143993950_32 *v1;
    void *v2, *v12;
    uint64_t v3, v4, v5;
    struct s_143993950_33 *v6;
    float v7, v10, v11, v13;
    bool v8;
    uint128_t v9, v14;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143993950_32 *)a5;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f800000;
    if (a1 == NULL) {
        return 0;
    }
    if (a8 != 0) {
        v2 = (void *)a9;
        if (*(uint8_t *)v2 != 1) {
            local_a8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
            local_b8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
            v3 = (uint64_t)&local_a8;
            v4 = (uint64_t)&local_b8;
            v5 = (uint64_t)local_c8;
        } else {
            local_78 = *(uint128_t *)(v2 + 32);
            local_88 = *(uint128_t *)(v2 + 16);
            v3 = (uint64_t)&local_78;
            v4 = (uint64_t)&local_88;
            v5 = (uint64_t)local_98;
        }
        *(uint128_t *)v5 = *(uint128_t *)v1;
        sub_141246db0(a4, a1, v5, v4, v3);
    }
    if (a1->f0x70_8 != 1) {
        return 0;
    }
    if (0.01f > a1->f0x58_f32 && a1->f0x79_8 != 1) {
        return 0;
    }
    v6 = (struct s_143993950_33 *)a6;
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 64);
    *(uint128_t *)a3 = *(uint128_t *)(a1->f0x79_8 == 0 ? (uint64_t)a1 + 80 : (uint64_t)&g_146723390);
    v7 = a1->f0x58_f32;
    local_138 = *(uint128_t *)v1;
    v8 = 0.175f > v7;
    if (v8) {
        v9 = u128(0x3f800000, 0x0);
    } else {
        v9 = *(uint128_t *)a3;
    }
    local_e8 = *(uint128_t *)a2;
    local_108 = u128(0x3f800000, 0x0);
    local_f8 = v9;
    sub_140bb07b0(&local_d8, &local_e8, &local_f8, &local_138, &local_108);
    *(uint128_t *)a2 = local_d8;
    v10 = a2->f0x8_f32;
    v11 = v6->f0x8_f32;
    if ((v8 || v10 > v11) && a1->f0x79_8 == 0) {
        v12 = (void *)a7;
        v13 = v1->f0x8_f32 + a1->f0x6c_f32;
        local_118 = *(uint128_t *)a3;
        v14 = sub_143993cc0(v10, &local_118, v13);
        local_128 = *(uint128_t *)v12;
        if (as_f32((uint32_t)v14) > as_f32((uint32_t)sub_143993cc0(v11, &local_128, v13))) {
            return 0;
        }
    }
    return 1;
}

void sub_143993ba0(void *a1, void *a2, struct s_143993ba0_2 *a3, struct s_143993ba0_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15;
    uint64_t v6, v9;
    float v16, v17, v18;

    v1 = (void *)a5;
    *(uint128_t *)a4 = *(uint128_t *)a1;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(v1 + 8) = 0x3f800000;
    v3 = *(uint128_t *)a4;
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, v3));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = *(uint128_t *)a2;
    v8 = v_fround_rtz32x4(v_fmul32x4(v7, v4));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4), 0, 0, 1, 6, 3);
    v12 = v_shuffle32x4(v_fsub32x4(v10, v11), v_sub16x8(v10, v11), 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    a4->f0x8_f32 = v16;
    v17 = a3->f0x8_f32;
    if (v17 != 0.0f) {
        v18 = v16 / v17;
    } else {
        v18 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
    }
    a4->f0x8_f32 = v18;
    *(uint128_t *)v1 = *(uint128_t *)a3;
    return;
}

float sub_143993cc0(uint128_t a1, void *a2, float a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return as_f32((uint32_t)(insert128(a1, as_u32(as_f32((uint32_t)a1) - a3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
}
