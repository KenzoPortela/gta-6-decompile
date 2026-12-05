#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef1060.h"
#include "unsorted/140005a50.h"
#include "unsorted/14006e9a0.h"

void sub_143ef1060(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    *(uint16_u *)a1 = 0;
    sub_143ef2560(a1, a2, a3, a4, a5); return;
}

void sub_143ef1070(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a6;
    v2 = a5;
    *(uint16_u *)a1 = a2;
    sub_143ef2560(a1, a3, a4, v2, v1);
    return;
}

void sub_143ef10a0(uint64_t a1, void *a2, uint64_t a3, struct s_143ef10a0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v15, v19, v23, v24;
    uint64_t v5, v6, v9, v12, v14, v18, v25, v34;
    uint128_t v7, v10, v11, v16, v20, v21, v26, v27, v28, v29, v30, v31;
    v256_t v8, v13, v17, v22, v32, v33;

    v1 = a4->f0x0_32;
    v2 = a4->f0x8_32;
    v3 = (v2 + 7) & 0xfffffff8;
    if (((v3 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v4 = a4->f0x4_32;
    if (v4 < 2) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((v5 * v4) << 1)),   &v7);
            v8 = zext256_32((uint32_t)v7);
            v9 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   v9,   a3,   &v10,   &v11);
                v12 = v9 + 8;
                v13 = v_fmul32x8(v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v10, v11));
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v6 + v9),   trunc128_256(v13),   extract128_256(v13, 128));
                v9 = v12;
            } while (v9 < v3);
            v5 = v5 + 1;
            if (v5 == v1) {
                return;
            }
            v6 = v6 + v2;
        }
    }
    v14 = 0;
    v15 = 1;
    do {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)(v4 * (uint32_t)v14) << 1)),   &v16);
        v17 = zext256_32((uint32_t)v16);
        v18 = 0;
        v19 = v2;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v18,   &v20,   &v21);
            v22 = v_fmul32x8(v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v20, v21));
            v23 = v15;
            v24 = v19;
            v25 = (uint64_t)v4 - 1;
            v26 = trunc128_256(v22);
            v27 = extract128_256(v22, 128);
            do {
                v28 = *(uint16_u *)(a2 + ((uint64_t)v23 << 1));
                __unknown("unlifted vcvtph2ps mem=read",   a3,   v24,   &v29,   &v30);
                __unknown("unlifted vcvtph2ps",   v28,   &v31);
                v32 = zext256_32((uint32_t)v31);
                v33 = v_fmuladd32x8(v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v29, v30), concat256_128(v27, v26));
                v23 = v23 + 1;
                v24 = v24 + v2;
                v25 = v25 - 1;
                v26 = trunc128_256(v33);
                v27 = extract128_256(v33, 128);
            } while (v25 != 0);
            v34 = v18 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v2 * (uint32_t)v14 + v18),   trunc128_256(v33),   extract128_256(v33, 128));
            v18 = v34;
            v19 = v19 + 8;
        } while (v18 < v3);
        v14 = v14 + 1;
        v15 = v15 + v4;
    } while (v14 != v1);
    return;
}

void sub_143ef11f0(void *a1, uint64_t a2, void *a3, struct s_143ef11f0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v3, v6, v8, v9, v15, v16, v18, v27, v30, v34, v37, v38, v39, v40, v42, v50, v53, v54,
        v55, v74, v77, v78, v79, v98, v103, v104, v105, v124, v129, v130, v131, v150, v155, v156, v157,
        v176, v181, v182, v183, v202, v207, v208, v209, v227, v232, v233, v234, v254, v261;
    uint32_t v2, v4, v7, v10, v11, v13, v14, v21, v28, v41, v45, v46, v47, v48, v49, v51, v52, v71, v72,
        v73, v75, v76, v95, v96, v97, v99, v100, v121, v122, v123, v125, v126, v147, v148, v149, v151,
        v152, v173, v174, v175, v177, v178, v199, v200, v201, v203, v204, v225, v226, v228, v229, v262;
    uint128_t v5, v17, v19, v20, v22, v23, v24, v43, v44, v56, v57, v62, v64, v65, v66, v67, v80, v81,
        v86, v88, v89, v90, v91, v101, v102, v106, v107, v112, v114, v115, v116, v117, v127, v128, v132,
        v133, v138, v140, v141, v142, v143, v153, v154, v158, v159, v164, v166, v167, v168, v169, v179,
        v180, v184, v185, v190, v192, v193, v194, v195, v205, v206, v210, v211, v216, v218, v219, v220,
        v221, v230, v231, v235, v236, v241, v243, v244, v245, v246, v249, v251, v252, v253, v255, v256,
        v257, v258;
    void *v12, *v29, *v31;
    v256_t v25, v26, v32, v33, v35, v36, v58, v59, v60, v61, v63, v68, v69, v70, v82, v83, v84, v85, v87,
        v92, v93, v94, v108, v109, v110, v111, v113, v118, v119, v120, v134, v135, v136, v137, v139, v144,
        v145, v146, v160, v161, v162, v163, v165, v170, v171, v172, v186, v187, v188, v189, v191, v196,
        v197, v198, v212, v213, v214, v215, v217, v222, v223, v224, v237, v238, v239, v240, v242, v247,
        v248, v250, v259, v260;
    uint8_t local_148[176];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a4->f0x4_32;
    *(uint64_u *)&local_148[128] = a2;
    v2 = a4->f0x0_32;
    *(uint64_u *)&local_148[88] = v1;
    v3 = a4->f0x8_32;
    *(uint128_t *)&local_148[48] = 0;
    *(uint128_t *)&local_148[16] = 0;
    *(uint32_u *)&local_148[12] = v2;
    *(uint64_u *)&local_148[80] = v3;
    *(uint32_u *)&local_148[64] = 0;
    *(uint32_u *)&local_148[32] = 0;
    if (v2 == 0) {
        return;
    }
    v4 = ((uint32_t)*(uint64_u *)&local_148[80] + 7) & 0xfffffff8;
    if (v4 == 0) {
        return;
    }
    if (*(uint64_u *)&local_148[88] == 0) {
        __unknown("unlifted vcvtps2ph",   0.0,   0,   &v5);
        v6 = 0;
        v7 = 0;
        do {
            v8 = 0;
            do {
                v9 = v8 + 8;
                *(uint128_u *)(a1 + ((uint64_t)(uint32_t)(v6 + v8) << 1)) = v5;
                v8 = v9;
            } while (v8 < v4);
            v10 = v7 + 1;
            v6 = v6 + *(uint64_u *)&local_148[80];
            v7 = v10;
        } while (v7 != *(uint32_u *)&local_148[12]);
    } else {
        v11 = a9;
        *(uint64_u *)&local_148[120] = v4;
        if (v11 == 0) {
            v12 = *(ptr_u *)&local_148[128];
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = v13 * *(uint32_u *)&local_148[80];
                v16 = 0;
                do {
                    v17 = *(uint16_u *)a3;
                    v18 = *(uint64_u *)&local_148[88];
                    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0),   &v19,   &v20);
                    v21 = v14;
                    v22 = 0;
                    v23 = 0;
                    do {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v12 + ((uint64_t)v21 << 1)),   &v24);
                        v25 = zext256_32((uint32_t)v24);
                        v26 = v_fmuladd32x8(concat256_128(v19, v20), v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v23, v22));
                        v21 = v21 + 1;
                        v18 = v18 - 1;
                        v22 = trunc128_256(v26);
                        v23 = extract128_256(v26, 128);
                    } while (v18 != 0);
                    v27 = v16 + 8;
                    __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v15 + v16),   trunc128_256(v26),   extract128_256(v26, 128));
                    v16 = v27;
                } while (v16 < *(uint64_u *)&local_148[120]);
                v28 = v13 + 1;
                if (v28 == *(uint32_u *)&local_148[12]) {
                    return;
                }
                v13 = v28;
                v14 = v14 + *(uint32_u *)&local_148[88];
            }
        }
        v29 = (void *)a7;
        v30 = a6;
        v31 = (void *)a5;
        v32 = concat256_128(ymm4h, xmm4);
        v33 = v_eq32x8(v32, v32);
        *(ptr_u *)&local_148[144] = a1;
        v34 = ((uint64_t)v11 + 7) & 0xfffffffffffffff8;
        v35 = zext256_64((uint64_t)v11 - 1);
        v36 = xor256(v_shuffle64x4(v35, v35, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v37 = 0;
        do {
            v38 = (uint32_t)v37 * *(uint32_u *)&local_148[88];
            *(uint64_u *)&local_148[136] = v37;
            v39 = (uint32_t)v37 * *(uint32_u *)&local_148[80];
            *(uint64_u *)&local_148[168] = v38;
            *(uint64_u *)&local_148[152] = v39;
            v40 = 0;
            do {
                v41 = a8;
                *(uint64_u *)&local_148[160] = v40;
                *(uint32_u *)&local_148[100] = v41 + (uint32_t)v40;
                v42 = 0;
                v43 = 0;
                v44 = 0;
                do {
                    v45 = (uint32_t)*(uint64_u *)&local_148[80] * (uint32_t)v42 + *(uint32_u *)&local_148[100];
                    v46 = v11 - 1;
                    v47 = v46;
                    v48 = v45;
                    do {
                        v49 = v47 - 1;
                        v50 = (uint64_t)v47 << 2;
                        v51 = *(uint32_u *)(v29 + v50);
                        v52 = v48 / v51;
                        *(uint32_u *)(local_148 + v50 + 48) = v48 % v51;
                        v47 = v49;
                        v48 = v52;
                    } while (v47 < v11);
                    v53 = 0;
                    do {
                        v54 = v53 << 2;
                        *(uint32_u *)(local_148 + v54 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v31 + v54) << 2) + 48);
                        v53 = v53 + 1;
                    } while (v11 != v53);
                    v55 = 0;
                    v56 = 0;
                    v57 = 0;
                    do {
                        v58 = v_shuffle64x4(zext256_64(v55), zext256_64(v55), 0, 0, 0, 0);
                        v59 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                        v60 = v_shuffle64x4(v59, v59, 0, 2, 1, 3);
                        v61 = xor256(v60, v33);
                        v62 = ((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61));
                        v63 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v62, v62, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v55,   v30,   trunc128_256(v63),   extract128_256(v63, 128),   &v64,   &v65);
                        __unknown("unlifted vpmaskmovd mem=read",   v55,   local_148,   trunc128_256(v63),   extract128_256(v63, 128),   &v66,   &v67);
                        v55 = v55 + 8;
                        v68 = concat256_128(v57, v56);
                        v69 = v_add32x8(v68, v_mul32x8(concat256_128(v66, v67), concat256_128(v64, v65)));
                        v56 = trunc128_256(v69);
                        v57 = extract128_256(v69, 128);
                    } while (v34 != v55);
                    v70 = v_select32x8(v_shuffle64x4(v60, v60, 0, 2, 1, 3), v68, v69);
                    v71 = v46;
                    v72 = v45 + 1;
                    do {
                        v73 = v71 - 1;
                        v74 = (uint64_t)v71 << 2;
                        v75 = *(uint32_u *)(v29 + v74);
                        v76 = v72 / v75;
                        *(uint32_u *)(local_148 + v74 + 48) = v72 % v75;
                        v71 = v73;
                        v72 = v76;
                    } while (v71 < v11);
                    v77 = 0;
                    do {
                        v78 = v77 << 2;
                        *(uint32_u *)(local_148 + v78 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v31 + v78) << 2) + 48);
                        v77 = v77 + 1;
                    } while (v11 != v77);
                    v79 = 0;
                    v80 = 0;
                    v81 = 0;
                    do {
                        v82 = v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0);
                        v83 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v82, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v82, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                        v84 = v_shuffle64x4(v83, v83, 0, 2, 1, 3);
                        v85 = xor256(v84, v33);
                        v86 = ((uint128_t)v_truncsats32to16x4(extract128_256(v85, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v85));
                        v87 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v86, v86, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v79,   v30,   trunc128_256(v87),   extract128_256(v87, 128),   &v88,   &v89);
                        __unknown("unlifted vpmaskmovd mem=read",   v79,   local_148,   trunc128_256(v87),   extract128_256(v87, 128),   &v90,   &v91);
                        v79 = v79 + 8;
                        v92 = concat256_128(v81, v80);
                        v93 = v_add32x8(v92, v_mul32x8(concat256_128(v90, v91), concat256_128(v88, v89)));
                        v80 = trunc128_256(v93);
                        v81 = extract128_256(v93, 128);
                    } while (v34 != v79);
                    v94 = v_select32x8(v_shuffle64x4(v84, v84, 0, 2, 1, 3), v92, v93);
                    v95 = v46;
                    v96 = v45 + 2;
                    do {
                        v97 = v95 - 1;
                        v98 = (uint64_t)v95 << 2;
                        v99 = *(uint32_u *)(v29 + v98);
                        v100 = v96 / v99;
                        *(uint32_u *)(local_148 + v98 + 48) = v96 % v99;
                        v95 = v97;
                        v96 = v100;
                    } while (v95 < v11);
                    v101 = v_add32x4(v_shuffle32x4(extract128_256(v70, 128), trunc128_256(v70), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v70, 128), trunc128_256(v70), 1, 3, 5, 7));
                    v102 = v_add32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    *(uint32_u *)&local_148[116] = v_add32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v103 = 0;
                    do {
                        v104 = v103 << 2;
                        *(uint32_u *)(local_148 + v104 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v31 + v104) << 2) + 48);
                        v103 = v103 + 1;
                    } while (v11 != v103);
                    v105 = 0;
                    v106 = 0;
                    v107 = 0;
                    do {
                        v108 = v_shuffle64x4(zext256_64(v105), zext256_64(v105), 0, 0, 0, 0);
                        v109 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v108, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v108, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                        v110 = v_shuffle64x4(v109, v109, 0, 2, 1, 3);
                        v111 = xor256(v110, v33);
                        v112 = ((uint128_t)v_truncsats32to16x4(extract128_256(v111, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v111));
                        v113 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v112, v112, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v105,   v30,   trunc128_256(v113),   extract128_256(v113, 128),   &v114,   &v115);
                        __unknown("unlifted vpmaskmovd mem=read",   v105,   local_148,   trunc128_256(v113),   extract128_256(v113, 128),   &v116,   &v117);
                        v105 = v105 + 8;
                        v118 = concat256_128(v107, v106);
                        v119 = v_add32x8(v118, v_mul32x8(concat256_128(v116, v117), concat256_128(v114, v115)));
                        v106 = trunc128_256(v119);
                        v107 = extract128_256(v119, 128);
                    } while (v34 != v105);
                    v120 = v_select32x8(v_shuffle64x4(v110, v110, 0, 2, 1, 3), v118, v119);
                    v121 = v46;
                    v122 = v45 + 3;
                    do {
                        v123 = v121 - 1;
                        v124 = (uint64_t)v121 << 2;
                        v125 = *(uint32_u *)(v29 + v124);
                        v126 = v122 / v125;
                        *(uint32_u *)(local_148 + v124 + 48) = v122 % v125;
                        v121 = v123;
                        v122 = v126;
                    } while (v121 < v11);
                    v127 = v_add32x4(v_shuffle32x4(extract128_256(v94, 128), trunc128_256(v94), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v94, 128), trunc128_256(v94), 1, 3, 5, 7));
                    v128 = v_add32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                    *(uint32_u *)&local_148[112] = v_add32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                    v129 = 0;
                    do {
                        v130 = v129 << 2;
                        *(uint32_u *)(local_148 + v130 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v31 + v130) << 2) + 48);
                        v129 = v129 + 1;
                    } while (v11 != v129);
                    v131 = 0;
                    v132 = 0;
                    v133 = 0;
                    do {
                        v134 = v_shuffle64x4(zext256_64(v131), zext256_64(v131), 0, 0, 0, 0);
                        v135 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v134, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v134, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                        v136 = v_shuffle64x4(v135, v135, 0, 2, 1, 3);
                        v137 = xor256(v136, v33);
                        v138 = ((uint128_t)v_truncsats32to16x4(extract128_256(v137, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v137));
                        v139 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v138, v138, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v131,   v30,   trunc128_256(v139),   extract128_256(v139, 128),   &v140,   &v141);
                        __unknown("unlifted vpmaskmovd mem=read",   v131,   local_148,   trunc128_256(v139),   extract128_256(v139, 128),   &v142,   &v143);
                        v131 = v131 + 8;
                        v144 = concat256_128(v133, v132);
                        v145 = v_add32x8(v144, v_mul32x8(concat256_128(v142, v143), concat256_128(v140, v141)));
                        v132 = trunc128_256(v145);
                        v133 = extract128_256(v145, 128);
                    } while (v34 != v131);
                    v146 = v_select32x8(v_shuffle64x4(v136, v136, 0, 2, 1, 3), v144, v145);
                    v147 = v46;
                    v148 = v45 + 4;
                    do {
                        v149 = v147 - 1;
                        v150 = (uint64_t)v147 << 2;
                        v151 = *(uint32_u *)(v29 + v150);
                        v152 = v148 / v151;
                        *(uint32_u *)(local_148 + v150 + 48) = v148 % v151;
                        v147 = v149;
                        v148 = v152;
                    } while (v147 < v11);
                    v153 = v_add32x4(v_shuffle32x4(extract128_256(v120, 128), trunc128_256(v120), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v120, 128), trunc128_256(v120), 1, 3, 5, 7));
                    v154 = v_add32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                    *(uint32_u *)&local_148[108] = v_add32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                    v155 = 0;
                    do {
                        v156 = v155 << 2;
                        *(uint32_u *)(local_148 + v156 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v31 + v156) << 2) + 48);
                        v155 = v155 + 1;
                    } while (v11 != v155);
                    v157 = 0;
                    v158 = 0;
                    v159 = 0;
                    do {
                        v160 = v_shuffle64x4(zext256_64(v157), zext256_64(v157), 0, 0, 0, 0);
                        v161 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v160, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v160, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                        v162 = v_shuffle64x4(v161, v161, 0, 2, 1, 3);
                        v163 = xor256(v162, v33);
                        v164 = ((uint128_t)v_truncsats32to16x4(extract128_256(v163, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v163));
                        v165 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v164, v164, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v157,   v30,   trunc128_256(v165),   extract128_256(v165, 128),   &v166,   &v167);
                        __unknown("unlifted vpmaskmovd mem=read",   v157,   local_148,   trunc128_256(v165),   extract128_256(v165, 128),   &v168,   &v169);
                        v157 = v157 + 8;
                        v170 = concat256_128(v159, v158);
                        v171 = v_add32x8(v170, v_mul32x8(concat256_128(v168, v169), concat256_128(v166, v167)));
                        v158 = trunc128_256(v171);
                        v159 = extract128_256(v171, 128);
                    } while (v34 != v157);
                    v172 = v_select32x8(v_shuffle64x4(v162, v162, 0, 2, 1, 3), v170, v171);
                    v173 = v46;
                    v174 = v45 + 5;
                    do {
                        v175 = v173 - 1;
                        v176 = (uint64_t)v173 << 2;
                        v177 = *(uint32_u *)(v29 + v176);
                        v178 = v174 / v177;
                        *(uint32_u *)(local_148 + v176 + 48) = v174 % v177;
                        v173 = v175;
                        v174 = v178;
                    } while (v173 < v11);
                    v179 = v_add32x4(v_shuffle32x4(extract128_256(v146, 128), trunc128_256(v146), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v146, 128), trunc128_256(v146), 1, 3, 5, 7));
                    v180 = v_add32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                    *(uint32_u *)&local_148[104] = v_add32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                    v181 = 0;
                    do {
                        v182 = v181 << 2;
                        *(uint32_u *)(local_148 + v182 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v31 + v182) << 2) + 48);
                        v181 = v181 + 1;
                    } while (v11 != v181);
                    v183 = 0;
                    v184 = 0;
                    v185 = 0;
                    do {
                        v186 = v_shuffle64x4(zext256_64(v183), zext256_64(v183), 0, 0, 0, 0);
                        v187 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v186, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v186, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                        v188 = v_shuffle64x4(v187, v187, 0, 2, 1, 3);
                        v189 = xor256(v188, v33);
                        v190 = ((uint128_t)v_truncsats32to16x4(extract128_256(v189, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v189));
                        v191 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v190, v190, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v183,   v30,   trunc128_256(v191),   extract128_256(v191, 128),   &v192,   &v193);
                        __unknown("unlifted vpmaskmovd mem=read",   v183,   local_148,   trunc128_256(v191),   extract128_256(v191, 128),   &v194,   &v195);
                        v183 = v183 + 8;
                        v196 = concat256_128(v185, v184);
                        v197 = v_add32x8(v196, v_mul32x8(concat256_128(v194, v195), concat256_128(v192, v193)));
                        v184 = trunc128_256(v197);
                        v185 = extract128_256(v197, 128);
                    } while (v34 != v183);
                    v198 = v_select32x8(v_shuffle64x4(v188, v188, 0, 2, 1, 3), v196, v197);
                    v199 = v46;
                    v200 = v45 + 6;
                    do {
                        v201 = v199 - 1;
                        v202 = (uint64_t)v199 << 2;
                        v203 = *(uint32_u *)(v29 + v202);
                        v204 = v200 / v203;
                        *(uint32_u *)(local_148 + v202 + 48) = v200 % v203;
                        v199 = v201;
                        v200 = v204;
                    } while (v199 < v11);
                    v205 = v_add32x4(v_shuffle32x4(extract128_256(v172, 128), trunc128_256(v172), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v172, 128), trunc128_256(v172), 1, 3, 5, 7));
                    v206 = v_add32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                    v207 = 0;
                    do {
                        v208 = v207 << 2;
                        *(uint32_u *)(local_148 + v208 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v31 + v208) << 2) + 48);
                        v207 = v207 + 1;
                    } while (v11 != v207);
                    v209 = 0;
                    v210 = 0;
                    v211 = 0;
                    do {
                        v212 = v_shuffle64x4(zext256_64(v209), zext256_64(v209), 0, 0, 0, 0);
                        v213 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v212, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v212, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                        v214 = v_shuffle64x4(v213, v213, 0, 2, 1, 3);
                        v215 = xor256(v214, v33);
                        v216 = ((uint128_t)v_truncsats32to16x4(extract128_256(v215, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v215));
                        v217 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v216, v216, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v209,   v30,   trunc128_256(v217),   extract128_256(v217, 128),   &v218,   &v219);
                        __unknown("unlifted vpmaskmovd mem=read",   v209,   local_148,   trunc128_256(v217),   extract128_256(v217, 128),   &v220,   &v221);
                        v209 = v209 + 8;
                        v222 = concat256_128(v211, v210);
                        v223 = v_add32x8(v222, v_mul32x8(concat256_128(v220, v221), concat256_128(v218, v219)));
                        v210 = trunc128_256(v223);
                        v211 = extract128_256(v223, 128);
                    } while (v34 != v209);
                    v224 = v_select32x8(v_shuffle64x4(v214, v214, 0, 2, 1, 3), v222, v223);
                    v225 = v45 + 7;
                    do {
                        v226 = v46 - 1;
                        v227 = (uint64_t)v46 << 2;
                        v228 = *(uint32_u *)(v29 + v227);
                        v229 = v225 / v228;
                        *(uint32_u *)(local_148 + v227 + 48) = v225 % v228;
                        v46 = v226;
                        v225 = v229;
                    } while (v46 < v11);
                    v230 = v_add32x4(v_shuffle32x4(extract128_256(v198, 128), trunc128_256(v198), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v198, 128), trunc128_256(v198), 1, 3, 5, 7));
                    v231 = v_add32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                    v232 = 0;
                    do {
                        v233 = v232 << 2;
                        *(uint32_u *)(local_148 + v233 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v31 + v233) << 2) + 48);
                        v232 = v232 + 1;
                    } while (v11 != v232);
                    v234 = 0;
                    v235 = 0;
                    v236 = 0;
                    do {
                        v237 = v_shuffle64x4(zext256_64(v234), zext256_64(v234), 0, 0, 0, 0);
                        v238 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v237, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v237, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                        v239 = v_shuffle64x4(v238, v238, 0, 2, 1, 3);
                        v240 = xor256(v239, v33);
                        v241 = ((uint128_t)v_truncsats32to16x4(extract128_256(v240, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v240));
                        v242 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v241, v241, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v234,   v30,   trunc128_256(v242),   extract128_256(v242, 128),   &v243,   &v244);
                        __unknown("unlifted vpmaskmovd mem=read",   v234,   local_148,   trunc128_256(v242),   extract128_256(v242, 128),   &v245,   &v246);
                        v234 = v234 + 8;
                        v247 = concat256_128(v236, v235);
                        v248 = v_add32x8(v247, v_mul32x8(concat256_128(v245, v246), concat256_128(v243, v244)));
                        v235 = trunc128_256(v248);
                        v236 = extract128_256(v248, 128);
                    } while (v34 != v234);
                    v249 = v_add32x4(v_shuffle32x4(extract128_256(v224, 128), trunc128_256(v224), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v224, 128), trunc128_256(v224), 1, 3, 5, 7));
                    v250 = v_select32x8(v_shuffle64x4(v239, v239, 0, 2, 1, 3), v247, v248);
                    v251 = v_add32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                    v252 = v_add32x4(v_shuffle32x4(extract128_256(v250, 128), trunc128_256(v250), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v250, 128), trunc128_256(v250), 1, 3, 5, 7));
                    v253 = v_add32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                    v254 = v42 + 1;
                    v255 = *(uint16_u *)(*(uint64_u *)&local_148[128] + ((uint64_t)((uint32_t)*(uint64_u *)&local_148[168] + (uint32_t)v42) << 1));
                    __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)*(uint32_u *)&local_148[116] << 1)), 0, 16), insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)*(uint32_u *)&local_148[112] << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)*(uint32_u *)&local_148[108] << 1)), 0, 16), insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)*(uint32_u *)&local_148[104] << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)) << 1)), 0, 16), insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7)) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7)) << 1)), 0, 16), insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7)) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v256,   &v257);
                    __unknown("unlifted vcvtph2ps",   v255,   &v258);
                    v259 = zext256_32((uint32_t)v258);
                    v260 = v_fmuladd32x8(concat256_128(v256, v257), v_shuffle32x8(v259, v259, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v44, v43));
                    v42 = v254;
                    v43 = trunc128_256(v260);
                    v44 = extract128_256(v260, 128);
                } while (v42 != *(uint64_u *)&local_148[88]);
                v261 = *(uint64_u *)&local_148[160];
                v40 = v261 + 8;
                __unknown("unlifted vcvtps2ph mem=rw",   (uint32_t)*(uint64_u *)&local_148[152] + (uint32_t)v261,   *(uint64_u *)&local_148[144],   trunc128_256(v260),   extract128_256(v260, 128));
            } while (v40 < *(uint64_u *)&local_148[120]);
            v262 = (uint32_t)*(uint64_u *)&local_148[136] + 1;
            v37 = v262;
        } while (v262 != *(uint32_u *)&local_148[12]);
    }
    return;
}

void sub_143ef1ba0(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_143ef1ba0_32 *v1;
    uint32_t v2, v3, v4, v5, v16, v20, v24, v25;
    uint64_t v6, v7, v10, v13, v15, v19, v26, v35;
    uint128_t v8, v11, v12, v17, v21, v22, v27, v28, v29, v30, v31, v32;
    v256_t v9, v14, v18, v23, v33, v34;

    v1 = (struct s_143ef1ba0_32 *)a5;
    v2 = v1->f0x0_32;
    v3 = v1->f0x8_32;
    v4 = (v3 + 7) & 0xfffffff8;
    if (((v4 == 0) | (v2 == 0)) != 0) {
        return;
    }
    v5 = v1->f0x4_32;
    if (v5 < 2) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((v6 * v5) << 2)) << 1)),   &v8);
            v9 = zext256_32((uint32_t)v8);
            v10 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   v10,   a4,   &v11,   &v12);
                v13 = v10 + 8;
                v14 = v_fmul32x8(v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v11, v12));
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v7 + v10),   trunc128_256(v14),   extract128_256(v14, 128));
                v10 = v13;
            } while (v10 < v4);
            v6 = v6 + 1;
            if (v6 == v2) {
                return;
            }
            v7 = v7 + v3;
        }
    }
    v15 = 0;
    v16 = 1;
    do {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((uint64_t)(v5 * (uint32_t)v15) << 2)) << 1)),   &v17);
        v18 = zext256_32((uint32_t)v17);
        v19 = 0;
        v20 = v3;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a4,   v19,   &v21,   &v22);
            v23 = v_fmul32x8(v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v21, v22));
            v24 = v16;
            v25 = v20;
            v26 = (uint64_t)v5 - 1;
            v27 = trunc128_256(v23);
            v28 = extract128_256(v23, 128);
            do {
                v29 = *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((uint64_t)v24 << 2)) << 1));
                __unknown("unlifted vcvtph2ps mem=read",   a4,   v25,   &v30,   &v31);
                __unknown("unlifted vcvtph2ps",   v29,   &v32);
                v33 = zext256_32((uint32_t)v32);
                v34 = v_fmuladd32x8(v_shuffle32x8(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v30, v31), concat256_128(v28, v27));
                v24 = v24 + 1;
                v25 = v25 + v3;
                v26 = v26 - 1;
                v27 = trunc128_256(v34);
                v28 = extract128_256(v34, 128);
            } while (v26 != 0);
            v35 = v19 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v3 * (uint32_t)v15 + v19),   trunc128_256(v34),   extract128_256(v34, 128));
            v19 = v35;
            v20 = v20 + 8;
        } while (v19 < v4);
        v15 = v15 + 1;
        v16 = v16 + v5;
    } while (v15 != v2);
    return;
}

void sub_143ef1d10(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v7, v9, v10, v16, v17, v22;
    struct s_143ef1d10_32 *v2;
    uint32_t v3, v4, v5, v6, v8, v13, v14, v15, v20, v21, v29;
    uint128_t v11, v12, v18, v19, v23, v24, v25, v26;
    v256_t v27, v28;

    v1 = a5;
    v2 = (struct s_143ef1d10_32 *)a6;
    v3 = v2->f0x0_32;
    v4 = v2->f0x8_32;
    v5 = (v4 + 7) & 0xfffffff8;
    if (((v5 == 0) | (v3 == 0)) != 0) {
        return;
    }
    v6 = v2->f0x4_32;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = 0;
            do {
                v10 = (uint32_t)(v7 + v9);
                v9 = v9 + 8;
                __unknown("unlifted vcvtph2ps mem=read",   a2,   v10,   &v11,   &v12);
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   v10,   v12,   v11);
            } while (v9 < v5);
            v13 = v8 + 1;
            if (v13 == v3) {
                return;
            }
            v7 = v7 + v4;
            v8 = v13;
        }
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = 0;
        do {
            v17 = (uint32_t)(v14 * v4 + v16);
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v17,   &v18,   &v19);
            v20 = v15;
            v21 = v16;
            v22 = v6;
            do {
                v23 = *(uint16_u *)(a3 + ((uint64_t)*(uint32_u *)(a4 + ((uint64_t)v20 << 2)) << 1));
                __unknown("unlifted vcvtph2ps mem=read",   v21,   v1,   &v24,   &v25);
                __unknown("unlifted vcvtph2ps",   v23,   &v26);
                v27 = zext256_32((uint32_t)v26);
                v28 = v_fmuladd32x8(v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v24, v25), concat256_128(v18, v19));
                v20 = v20 + 1;
                v21 = v21 + v4;
                v22 = v22 - 1;
                v19 = trunc128_256(v28);
                v18 = extract128_256(v28, 128);
            } while (v22 != 0);
            v16 = v16 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v17,   trunc128_256(v28),   extract128_256(v28, 128));
        } while (v16 < v5);
        v29 = v14 + 1;
        v14 = v29;
        v15 = v15 + v6;
    } while (v14 != v3);
    return;
}

void sub_143ef1e50(uint64_t a1, void *a2, uint64_t a3, struct s_143ef1e50_3 *a4)
{
    uint32_t v1, v2, v3, v4, v16, v20, v25, v26;
    uint64_t v5, v6, v9, v12, v15, v19, v27, v37;
    uint128_t v7, v10, v11, v17, v21, v22, v28, v29, v30, v31, v32, v33;
    v256_t v8, v13, v14, v18, v23, v24, v34, v35, v36;

    v1 = a4->f0x0_32;
    v2 = a4->f0x8_32;
    v3 = (v2 + 7) & 0xfffffff8;
    if (((v3 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v4 = a4->f0x4_32;
    if (v4 < 2) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((v5 * v4) << 1)),   &v7);
            v8 = zext256_32((uint32_t)v7);
            v9 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   v9,   a3,   &v10,   &v11);
                v12 = v9 + 8;
                v13 = v_fsub32x8(v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v10, v11));
                v14 = v_fmul32x8(v13, v13);
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v6 + v9),   trunc128_256(v14),   extract128_256(v14, 128));
                v9 = v12;
            } while (v9 < v3);
            v5 = v5 + 1;
            if (v5 == v1) {
                return;
            }
            v6 = v6 + v2;
        }
    }
    v15 = 0;
    v16 = 1;
    do {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)(v4 * (uint32_t)v15) << 1)),   &v17);
        v18 = zext256_32((uint32_t)v17);
        v19 = 0;
        v20 = v2;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v19,   &v21,   &v22);
            v23 = v_fsub32x8(v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v21, v22));
            v24 = v_fmul32x8(v23, v23);
            v25 = v16;
            v26 = v20;
            v27 = (uint64_t)v4 - 1;
            v28 = trunc128_256(v24);
            v29 = extract128_256(v24, 128);
            do {
                v30 = *(uint16_u *)(a2 + ((uint64_t)v25 << 1));
                __unknown("unlifted vcvtph2ps mem=read",   a3,   v26,   &v31,   &v32);
                __unknown("unlifted vcvtph2ps",   v30,   &v33);
                v34 = zext256_32((uint32_t)v33);
                v35 = v_fsub32x8(v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v31, v32));
                v36 = v_fmuladd32x8(v35, v35, concat256_128(v29, v28));
                v25 = v25 + 1;
                v26 = v26 + v2;
                v27 = v27 - 1;
                v28 = trunc128_256(v36);
                v29 = extract128_256(v36, 128);
            } while (v27 != 0);
            v37 = v19 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v2 * (uint32_t)v15 + v19),   trunc128_256(v36),   extract128_256(v36, 128));
            v19 = v37;
            v20 = v20 + 8;
        } while (v19 < v3);
        v15 = v15 + 1;
        v16 = v16 + v4;
    } while (v15 != v1);
    return;
}

void sub_143ef1fb0(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_143ef1fb0_32 *v1;
    uint32_t v2, v3, v4, v5, v17, v21, v26, v27;
    uint64_t v6, v7, v10, v13, v16, v20, v28, v38;
    uint128_t v8, v11, v12, v18, v22, v23, v29, v30, v31, v32, v33, v34;
    v256_t v9, v14, v15, v19, v24, v25, v35, v36, v37;

    v1 = (struct s_143ef1fb0_32 *)a5;
    v2 = v1->f0x0_32;
    v3 = v1->f0x8_32;
    v4 = (v3 + 7) & 0xfffffff8;
    if (((v4 == 0) | (v2 == 0)) != 0) {
        return;
    }
    v5 = v1->f0x4_32;
    if (v5 < 2) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((v6 * v5) << 2)) << 1)),   &v8);
            v9 = zext256_32((uint32_t)v8);
            v10 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   v10,   a4,   &v11,   &v12);
                v13 = v10 + 8;
                v14 = v_fsub32x8(v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v11, v12));
                v15 = v_fmul32x8(v14, v14);
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v7 + v10),   trunc128_256(v15),   extract128_256(v15, 128));
                v10 = v13;
            } while (v10 < v4);
            v6 = v6 + 1;
            if (v6 == v2) {
                return;
            }
            v7 = v7 + v3;
        }
    }
    v16 = 0;
    v17 = 1;
    do {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((uint64_t)(v5 * (uint32_t)v16) << 2)) << 1)),   &v18);
        v19 = zext256_32((uint32_t)v18);
        v20 = 0;
        v21 = v3;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a4,   v20,   &v22,   &v23);
            v24 = v_fsub32x8(v_shuffle32x8(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v22, v23));
            v25 = v_fmul32x8(v24, v24);
            v26 = v17;
            v27 = v21;
            v28 = (uint64_t)v5 - 1;
            v29 = trunc128_256(v25);
            v30 = extract128_256(v25, 128);
            do {
                v31 = *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((uint64_t)v26 << 2)) << 1));
                __unknown("unlifted vcvtph2ps mem=read",   a4,   v27,   &v32,   &v33);
                __unknown("unlifted vcvtph2ps",   v31,   &v34);
                v35 = zext256_32((uint32_t)v34);
                v36 = v_fsub32x8(v_shuffle32x8(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v32, v33));
                v37 = v_fmuladd32x8(v36, v36, concat256_128(v30, v29));
                v26 = v26 + 1;
                v27 = v27 + v3;
                v28 = v28 - 1;
                v29 = trunc128_256(v37);
                v30 = extract128_256(v37, 128);
            } while (v28 != 0);
            v38 = v20 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v3 * (uint32_t)v16 + v20),   trunc128_256(v37),   extract128_256(v37, 128));
            v20 = v38;
            v21 = v21 + 8;
        } while (v20 < v4);
        v16 = v16 + 1;
        v17 = v17 + v5;
    } while (v16 != v2);
    return;
}

void sub_143ef2130(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10, v11, v12, v19;
    uint64_t v7, v8, v13, v16, v17, v18;
    void *v9;
    uint128_t v14, v15;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    if (v3 == 0) {
        return;
    }
    if (a4 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = 0;
        do {
            v8 = v4;
            v9 = *(ptr_u *)(a2 + (v7 << 3));
            v10 = *(uint32_u *)(a3 + ((uint64_t)(v2 + (uint32_t)v7) << 2));
            v11 = v10 * v1;
            v12 = v11 & 0xfffffff8;
            if (v12 != 0) {
                v13 = 0;
                do {
                    __unknown("unlifted vcvtph2ps mem=read",   (uint32_t)(v5 * v10 + v13),   v9,   &v14,   &v15);
                    v16 = v13 + 8;
                    __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v8 + v13),   v15,   v14);
                    v13 = v16;
                } while (v13 < v12);
            }
            if (v12 == v11) goto continue_143ef21f2;
            v17 = v12;
            do {
                v18 = v17 + 1;
                *(uint16_u *)(a1 + ((uint64_t)(uint32_t)(v8 + v17) << 1)) = *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(v10 * v5 + v17) << 1));
                v17 = v18;
            } while (v17 < v11);
        continue_143ef21f2:
            v4 = v4 + v11;
            v7 = v7 + 1;
        } while (v7 != a4);
        v19 = v6 + 1;
        v5 = v5 + v1;
        v6 = v19;
    } while (v6 != v3);
    return;
}

void sub_143ef2230(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_143ef2230_32 *v1;
    v256_t v2;
    uint16_t v3, v9, v10, v11, v13, v14, v20, v31, v34, v35;
    uint64_t v4, v6, v7, v8, v12, v16, v22, v24, v25, v32;
    uint32_t v5, v15, v17, v18, v27, v36;
    void *v19, *v26, *v30, *v33;
    uint8_t v21, v23;
    uint128_t v28, v29;
    uint8_t local_148[80];
    uint8_t local_f7[79];

    v1 = (struct s_143ef2230_32 *)a5;
    *(uint64_u *)&local_148[72] = a1;
    v2 = *(v256_u *)((void *)v1 + 16);
    *(v256_u *)&local_f7[47] = *(v256_u *)((void *)v1 + 48);
    *(v256_u *)&local_f7[15] = v2;
    v3 = v1->f0x0_16;
    memcpy(a2, a3, (uint32_t)v3 << 1);
    memcpy(a2 + ((uint64_t)((uint32_t)((uint64_t)v3 + 3) & 0xfffffffc) << 1), a4, (uint32_t)v1->f0x2_16 << 1);
    sub_143ef2540(local_f7);
    v4 = 0;
    v5 = (__clobbered_rdx & 0xffffffffffff0000) | 32;
    do {
        *(uint64_u *)&local_148[56] = v4;
        v6 = 0;
        do {
            if ((uint16_t)v4 == 0) {
                v7 = (uint64_t)local_148 + (v6 << 1);
                v8 = v7 + 96;
                v9 = *(uint16_u *)v8;
                v10 = *(uint16_u *)((void *)v1 + ((uint64_t)v9 << 1));
                *(uint16_u *)v8 = v9 + 1;
                *(uint16_u *)(v7 + 160) = v10;
                v11 = v10;
            } else {
                v11 = *(uint16_u *)(local_148 + (v6 << 1) + 160);
            }
            if ((uint16_t)v4 >= v11) {
                v5 = v5 - ((uint16_t)v4 == v11);
            } else {
                v12 = (uint64_t)local_148 + (v6 << 1) + 96;
                v13 = *(uint16_u *)v12;
                v14 = *(uint16_u *)((void *)v1 + ((uint64_t)v13 << 1));
                v15 = (uint32_t)v13 + 1;
                *(uint16_u *)v12 = v15;
                *(uint32_u *)&local_148[48] = v14;
                if (v14 == 0) goto continue_b39;
                *(uint64_u *)&local_148[64] = v6;
                *(uint32_u *)&local_148[44] = v5;
                v16 = v15;
                v17 = 0;
                do {
                    *(uint32_u *)&local_148[52] = v17;
                    v18 = ((uint32_t)v16 + 7) & 0xfff8;
                    v19 = (void *)v1 + ((uint64_t)v18 << 1);
                    v20 = *(uint16_u *)(v19 + 3);
                    v16 = v18 | 2;
                    if (v20 == 0) goto continue_b36;
                    v21 = *(uint16_u *)v19;
                    if (v21 != 2) {
                        v22 = *(uint16_u *)(v19 + 1);
                        v23 = *(uint8_t *)(local_148 + v21 + 81);
                        v24 = 0;
                        do {
                            if (v23 != 0) {
                                v25 = 0;
                                do {
                                    v26 = (void *)v1 + ((uint64_t)(uint16_t)((uint16_t)v16 + v25) << 1);
                                    *(uint16_u *)(local_148 + (v25 << 1) + 40) = (uint16_t)((((uint32_t)*(uint16_u *)(v26 + 2) << 16) | *(uint16_u *)v26) >> 8);
                                    v25 = v25 + 1;
                                } while (v23 != v25);
                                v16 = (uint16_t)v16 + (uint32_t)v25;
                                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint16_u *)&local_148[40] << 1)),   &xmm6);
                                if (v23 == 2) {
                                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint16_u *)&local_148[42] << 1)),   &xmm7);
                                }
                            }
                            v27 = (uint64_t)v21 - 3;
                            if (v27 > 11) goto continue_b35;
                            switch ((uint64_t)v27) {
                            case 0:
                                v28 = insert128(xmm7, as_u32(as_f32((uint32_t)xmm7) + as_f32((uint32_t)xmm6)), 0, 32);
                                break;
                            case 1:
                                v28 = insert128(xmm6, as_u32(as_f32((uint32_t)xmm6) - as_f32((uint32_t)xmm7)), 0, 32);
                                break;
                            case 2:
                                v28 = insert128(xmm7, as_u32(as_f32((uint32_t)xmm7) * as_f32((uint32_t)xmm6)), 0, 32);
                                break;
                            case 3:
                                v28 = insert128(xmm6, as_u32(as_f32((uint32_t)xmm6) / as_f32((uint32_t)xmm7)), 0, 32);
                                break;
                            case 4:
                                v28 = insert128(xmm6, as_u32(f32_max_x86(as_f32((uint32_t)xmm6), as_f32((uint32_t)xmm6 ^ 0x80000000))), 0, 32);
                                break;
                            case 5:
                                v28 = xmm6 ^ u128(0x8000000080000000, 0x8000000080000000);
                                break;
                            case 6:
                                v28 = insert128(xmm6, as_u32(f32_min_x86(as_f32((uint32_t)xmm6), as_f32((uint32_t)xmm7))), 0, 32);
                                break;
                            case 7:
                                v28 = insert128(xmm6, as_u32(f32_max_x86(as_f32((uint32_t)xmm6), as_f32((uint32_t)xmm7))), 0, 32);
                                break;
                            case 8:
                                v28 = sinf(xmm6);
                                break;
                            case 9:
                                v28 = cosf(xmm6);
                                break;
                            case 10:
                                v28 = tanf(xmm6);
                                break;
                            case 11:
                                v28 = insert128(xmm6, as_u32(f32_sqrt(as_f32((uint32_t)xmm6))), 0, 32);
                                break;
                            default:
                                __unreachable();
                            }
                            __unknown("unlifted vcvtps2ph",   v28,   &v29);
                            *(uint16_u *)(a2 + ((uint64_t)(uint16_t)(v22 + (v24 << 2)) << 1)) = v29;
                        continue_b35:
                            v24 = v24 + 1;
                        } while (v24 != v20);
                    } else {
                        v30 = *(ptr_u *)&local_148[72];
                        v31 = v20;
                        do {
                            v32 = (uint32_t)v16 + 2;
                            v33 = (void *)v1 + ((uint64_t)(uint16_t)v16 << 1);
                            v34 = *(uint16_u *)(v33 + 2);
                            v35 = *(uint16_u *)(a2 + ((uint64_t)(uint16_t)((((uint32_t)*(uint16_u *)((void *)v1 + ((uint64_t)(uint16_t)(v16 + 1) << 1) + 2) << 16) | v34) >> 8) << 1));
                            *(uint16_u *)(v30 + ((uint64_t)(uint16_t)((((uint32_t)v34 << 16) | *(uint16_u *)v33) >> 8) << 1)) = v35;
                            v16 = v32;
                            v31 = v31 - 1;
                        } while (v31 != 0);
                        v16 = v32;
                    }
                continue_b36:
                    v36 = *(uint32_u *)&local_148[52] + 1;
                    v17 = v36;
                } while (v17 != *(uint32_u *)&local_148[48]);
                v6 = *(uint64_u *)&local_148[64];
                v5 = *(uint32_u *)&local_148[44];
                v4 = *(uint64_u *)&local_148[56];
                *(uint16_u *)(local_148 + (v6 << 1) + 96) = (uint32_t)v16 + 1;
            }
        continue_b39:
            v6 = v6 + 1;
        } while (v6 != 32);
        v4 = (uint32_t)v4 + 1;
    } while ((uint16_t)v5 != 0);
    return;
}

void sub_143ef2540(struct s_143ef2540_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 1;
    a1->f0x3_64 = 0x202010102020202;
    a1->f0xb_32 = 0x1010101;
    return;
}

void sub_143ef2560(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v7, v18, v19;
    uint32_t v2, v17;
    uint128_t v3, v8, v9, v10, v11, v12, v14, v15, v16, v20, v21, v22, v24, v25, v26, v27;
    void *v6;
    v256_t v13, v23;
    uint8_t local_58[56];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    v2 = a5;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)a1,   &v3);
    if (v2 < 8) {
        v4 = 0;
    } else {
        v4 = v2 >> 3;
        v5 = 0;
        do {
            v6 = a3 + (v5 << 1);
            v7 = v5 + 16;
            v8 = v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)v6 << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v6 + 4) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v6 + 8) << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v6 + 12) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v6 + 16) << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v6 + 20) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v6 + 24) << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v6 + 28) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2);
            __unknown("unlifted vcvtph2ps mem=read",   (uint32_t)v5 & 0xfffffff0,   a4,   &v9,   &v10);
            __unknown("unlifted vcvtph2ps",   v8,   &v11,   &v12);
            v13 = v_fmul32x8(concat256_128(v11, v12), concat256_128(v9, v10));
            v14 = v_fadd32x4(v_shuffle32x4(trunc128_256(v13), extract128_256(v13, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v13), extract128_256(v13, 128), 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v3 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v3)), 0, 32);
            v5 = v7;
        } while (v4 << 4 != v5);
    }
    v17 = v2 & 7;
    if (v17 != 0) {
        *(v256_t *)v1 = v256(0, 0, 0, 0);
        v18 = 0;
        do {
            v19 = v18 << 2;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((uint64_t)(uint32_t)(v4 << 3) << 2) + v19) << 1)),   &v20);
            *(uint32_u *)(v1 + v19) = v20;
            v18 = v18 + 1;
        } while (v17 != v18);
        __unknown("unlifted vcvtph2ps mem=read",   (uint32_t)v4 << 4,   a4,   &v21,   &v22);
        v23 = v_fmul32x8(concat256_128(v21, v22), *(v256_u *)v1);
        v24 = v_fadd32x4(v_shuffle32x4(trunc128_256(v23), extract128_256(v23, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v23), extract128_256(v23, 128), 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v3 = insert128(v26, as_u32(as_f32((uint32_t)v26) + as_f32((uint32_t)v3)), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v3,   &v27);
    *(uint16_u *)a1 = v27;
    return;
}
