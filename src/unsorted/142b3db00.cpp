#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b3db00.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14019a000.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404386e0.h"
#include "unsorted/141c122d0.h"
#include "unsorted/141dc1310.h"
#include "unsorted/14288d710.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/142f04300.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14556c030.h"

void class_1462fbd80::sub_142b3db00()
{
    this->sub_142b3db10(); return;
}

void class_1462fbd80::sub_142b3db10()
{
    uint32_t v1, v21, v24, v25;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v22;
    uint64_t v3, v23, v26;
    uint16_t v20;
    uint8_t local_40[17];

    v1 = *(uint32_u *)&g_1498f8250;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498f8258;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    }
    *(uint32_u *)&g_1498f8254 = 0;
    v20 = this->f0x10_16;
    if (v20 == 0) {
        return;
    }
    v21 = *(uint32_u *)&g_14abbef40;
    v22 = (void *)this->f0x8_64;
    v23 = (uint32_t)v20 << 3;
    do {
        v24 = *(uint32_u *)(((char *)(v22)) + 4);
        sub_142b3dca0(((struct s_1400155c0_1 *)(local_40)), v22);
        if (*(uint8_t *)&local_40[16] == 1) {
            v25 = *(uint32_u *)&local_40[12];
            v26 = (uint64_t)(v25 >> 4) * 144 + *(uint64_u *)local_40 + ((uint64_t)(v25 & 0xf) << 3);
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v22;
            *(uint32_u *)(v26 + 20) = v24 == 0 ? v24 : v24 + v21;
        }
        v22 = ((char *)(v22)) + 8;
        v23 = v23 - 8;
    } while (v23 != 0);
    return;
}

void sub_142b3dca0(struct s_142b3dca0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v42, v44, v48;
    void *v2, *v9, *v24, *v38, *v40, *v43, *v46;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v45, v49;

    for (;;) {
        v1 = *(uint32_u *)&g_1498f8250;
        v2 = *(ptr_u *)&g_1498f8258;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v5) goto continue_142b3dd48;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142b3dd48:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = *(uint32_u *)&g_1498f8254;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                *(uint32_u *)&g_1498f8254 = *(uint32_u *)&g_1498f8254 + 1;
                v23 = (v8 << 4) | v22;
                v24 = *(ptr_u *)&g_1498f8258;
                v25 = *(uint32_u *)&g_1498f8250 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a1->f0x0_64 = (uint64_t)v24;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        *(uint64_u *)&g_1498f8258 = v36;
        *(uint32_u *)&g_1498f8250 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (uint64_t)v38 + (v39 << 3) + 16;
                    v42 = *(uint32_u *)v41;
                    v43 = *(ptr_u *)&g_1498f8258;
                    v44 = *(uint32_u *)&g_1498f8250 - 1;
                    v45 = (v42 >> 7) & v44;
                    for (;;) {
                        v46 = ((char *)(v43)) + v45 * 144;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v42 & 0x7f;
                    *(uint64_u *)(((char *)(v46)) + (v49 << 3) + 16) = *(uint64_u *)v41;
                    *(uint8_t *)v40 = 128;
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 144;
            } while ((uint64_t)v38 != (uint64_t)v4 * 144 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int8_t sub_142b3df90(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1;
    uint32_t v2, v32;
    uint8_t v3;
    uint64_t v4, v5, v10, v12, v28, v31, v33, v34;
    v256_t v6, v7, v8, v9, v11, v15, v16, v17, v18, v20, v23, v24, v25, v29, v30, v37, v38, v39, v40,
        v42, v45, v46, v47;
    uint128_t v13, v14, v19, v21, v22, v26, v27, v35, v36, v41, v43, v44, v48, v49;

    v1 = (void *)a5;
    v2 = a6;
    v3 = 1;
    if (a2 == 0) {
        return ((int32_t)a4 < 1) & v3;
    }
    v4 = (uint32_t)a4;
    v5 = (v4 + 7) & 0xfffffffffffffff8;
    v6 = zext256_64(v4 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    if (v2 == 0) {
        v8 = concat256_128(ymm4h, xmm4);
        v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        for (;;) {
            v11 = zext256_32(*(uint32_u *)(((char *)(a1)) + (v10 << 2)));
            v12 = 0;
            v13 = (uint32_t)a4;
            v14 = 0;
            do {
                v15 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
                v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
                v17 = v_shuffle64x4(v16, v16, 0, 2, 1, 3);
                v18 = xor256(v17, v_eq32x8(v8, v8));
                v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
                v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   a3,   v12,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
                v12 = v12 + 8;
                v23 = concat256_128(v14, v13);
                v24 = v_add32x8(v_eq32x8(concat256_128(v21, v22), v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0)), v23);
                v13 = trunc128_256(v24);
                v14 = extract128_256(v24, 128);
            } while (v5 != v12);
            v10 = v10 + 1;
            v25 = v_select32x8(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v23, v24);
            v26 = v_add32x4(v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 1, 3, 5, 7));
            v27 = v_add32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            a4 = (uint32_t)v_add32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (v10 == a2) {
                return ((int32_t)a4 < 1) & v3;
            }
        }
    }
    v28 = a2;
    v29 = concat256_128(ymm4h, xmm4);
    v30 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v31 = 0;
    v3 = 0;
    do {
        v32 = *(uint32_u *)(((char *)(a1)) + (v31 << 2));
        v33 = 0;
        do {
            if (v32 == *(uint32_u *)(((char *)(v1)) + (v33 << 2))) {
                return ((int32_t)a4 < 1) & v3;
            }
            v33 = v33 + 1;
        } while (v2 != v33);
        v34 = 0;
        v35 = (uint32_t)a4;
        v36 = 0;
        do {
            v37 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
            v39 = v_shuffle64x4(v38, v38, 0, 2, 1, 3);
            v40 = xor256(v39, v_eq32x8(v29, v29));
            v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
            v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   a3,   v34,   trunc128_256(v42),   extract128_256(v42, 128),   &v43,   &v44);
            v34 = v34 + 8;
            v45 = concat256_128(v36, v35);
            v46 = v_add32x8(v_eq32x8(concat256_128(v43, v44), v_shuffle32x8(zext256_32(v32), zext256_32(v32), 0, 0, 0, 0, 0, 0, 0, 0)), v45);
            v35 = trunc128_256(v46);
            v36 = extract128_256(v46, 128);
        } while (v5 != v34);
        v31 = v31 + 1;
        v47 = v_select32x8(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v45, v46);
        v48 = v_add32x4(v_shuffle32x4(extract128_256(v47, 128), trunc128_256(v47), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v47, 128), trunc128_256(v47), 1, 3, 5, 7));
        v49 = v_add32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        a4 = (uint32_t)v_add32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v3 = v31 >= v28;
    } while (v31 != v28);
    return ((int32_t)a4 < 1) & v3;
}

int32_t sub_142b3e1e0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint64_t a10)
{
    uint128_t xmm11;
    uint32_t v1, v2, v3, v5, v12, v15, v16, v19, v20, v23, v25, v26, v32, v36, v40, v42, v43, v44, v47,
        v48, v49, v50, v67, v68, v70, v71, v75, v76, v77, v79, v83, v86, v87, v90, v93, v97, v99, v100,
        v103, v106, v112, v117, v118, v120, v124, v126, v127, v130, v131, v133, v134, v135, v137, v138,
        v141, v142, v143, v144, v147, v151, v152, v155, v156, v157, v158, v159, v160, v163, v164, v165,
        v168, v169, v172, v175, v176, v179, v180, v181, v182, v185, v186, v188, v191, v192, v193, v196,
        v197, v198, v199, v203, v205, v206, v209, v210, v211, v212, v214, v219, v221, v222, v225, v226,
        v227, v228, v229, v232, v234, v235, v238, v241, v247;
    int64_t v4;
    void *v6, *v7, *v17, *v21, *v31, *v33, *v35, *v37, *v38, *v41, *v45, *v46, *v69, *v73, *v74, *v78,
        *v80, *v82, *v85, *v89, *v92, *v96, *v98, *v102, *v105, *v108, *v109, *v119, *v121, *v123, *v128,
        *v132, *v139, *v149, *v153, *v162, *v167, *v171, *v173, *v177, *v189, *v194, *v204, *v207, *v223,
        *v231, *v233, *v237, *v240, *v243, *v244;
    uint64_t v8, v9, v10, v11, v13, v14, v24, v27, v29, v30, v34, v39, v51, v55, v56, v58, v59, v72, v81,
        v84, v88, v95, v101, v110, v111, v113, v114, v115, v116, v122, v146, v166, v170, v183, v184, v187,
        v200, v213, v215, v216, v220, v224, v230, v236, v245, v246, v248, v249, v250, v251;
    uint128_t v18, v22, v65, v125, v136, v140, v150, v154, v174, v178, v190, v195, v208;
    bool v28, v91, v94, v107, v145, v148, v161, v242;
    v256_t v52, v53, v54, v57, v60, v61, v62, v63, v64, v66;
    uint8_t v104, v239;
    float v129, v201, v202;
    int32_t v217, v218;
    uint8_t local_138[112];
    uint8_t local_c0[17];

    *(uint32_u *)&local_138[44] = a4;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = a6;
        v4 = a2;
        *(uint32_u *)&local_138[60] = a3;
        *(uint32_u *)&local_138[76] = v2;
        v5 = v3 + a2;
        if (v5 == 0) {
            v6 = NULL;
        } else {
            v6 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        }
        v7 = (void *)a5;
        sub_140438820(local_138);
        v8 = 0;
        do {
            v9 = v8 << 2;
            v8 = v8 + 1;
            *(uint32_u *)(((char *)(v6)) + v9) = *(uint32_u *)(((char *)(a1)) + v9);
        } while ((uint64_t)v4 != v8);
        *(ptr_u *)&local_138[48] = v6;
        if (v3 == 0) {
            sub_141c12310(v6, ((char *)(v6)) + (v4 << 2), v4, ((uint64_t)(sub_142b3f380)));
        } else {
            v10 = 0;
            do {
                v11 = v10 + 1;
                *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)(v4 + v10) << 2)) = *(uint32_u *)(((char *)(v7)) + (v10 << 2));
                v10 = v11;
            } while (v3 != v10);
            v12 = a2 + (uint32_t)v11;
            sub_141c12310(v6, ((char *)(v6)) + ((uint64_t)v12 << 2), v12, ((uint64_t)(sub_142b3f380)));
            if (v12 == 0) {
                v13 = __clobbered_r11;
                goto L_b122;
            }
            v4 = v12;
        }
        *(uint64_u *)&local_138[32] = v4;
        *(v256_u *)&local_138[80] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v14 = 0;
        v13 = __clobbered_r11;
        do {
            v15 = *(uint32_u *)&g_1498f8260;
            if (v15 == 0) goto L_b121;
            v16 = *(uint32_u *)(((char *)(v6)) + (v14 << 2));
            v17 = *(ptr_u *)&g_1498f8268;
            v18 = (uint8_t)v16 & 0x7f;
            v19 = v16 >> 7;
            for (;;) {
                v20 = v19 & (v15 - 1);
                v21 = ((char *)(v17)) + (uint64_t)v20 * 400;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = (uint64_t)v21 + 16;
                    v13 = (uint16_t)v23;
                    for (;;) {
                        v25 = ctz32((uint32_t)v13);
                        if (*(uint32_u *)(v24 + (uint64_t)v25 * 24) != v16) goto continue_142b3e380;
                        v26 = (v20 << 4) | v25;
                        v27 = (uint64_t)v17 + (uint64_t)(v26 >> 4) * 400 + (uint64_t)(v25 & 0xf) * 24;
                        v28 = v26 == -1;
                        v29 = (v28 ? 0 : v27 + 16) + 8;
                        v30 = v28 ? 0 : v29;
                        if (v28) goto L_b121;
                        if (v14 == 0) {
                            v31 = *(ptr_u *)v29;
                            v32 = *(uint32_u *)(v27 + 32);
                            if (v32 == 0) {
                                v33 = v31;
                            } else {
                                v33 = v31;
                                v34 = (uint64_t)v32 << 2;
                                while (*(uint32_u *)v33 == 0) {
                                    if (v34 == 4) goto L_b121;
                                    v33 = ((char *)(v33)) + 4;
                                    v34 = v34 - 4;
                                }
                            }
                            v35 = ((char *)(v31)) + ((uint64_t)v32 << 2);
                            if (v33 == v35) goto L_b121;
                            for (;;) {
                                v36 = *(uint32_u *)&local_138[8];
                                v37 = *(ptr_u *)local_138;
                                if (v36 == 0) {
                                    v38 = (void *)sub_144d9c140(4, 128);
                                    *(ptr_u *)local_138 = v38;
                                    if (v38 != NULL) {
                                        *(v256_u *)(((char *)(v38)) + 96) = v256(0, 0, 0, 0);
                                        *(v256_u *)(((char *)(v38)) + 64) = v256(0, 0, 0, 0);
                                        *(v256_u *)(((char *)(v38)) + 32) = v256(0, 0, 0, 0);
                                        *(v256_u *)v38 = v256(0, 0, 0, 0);
                                    }
                                    *(uint64_u *)&local_138[8] = 32;
                                    if (v37 == NULL) {
                                        v39 = 32;
                                        v37 = v38;
                                        v13 = __clobbered_r11;
                                    } else {
                                        sub_144d9c130(((uint64_t)(v37)));
                                        v39 = *(uint32_u *)&local_138[8];
                                        v37 = *(ptr_u *)local_138;
                                        v13 = __clobbered_r11;
                                    }
                                } else {
                                    v39 = v36;
                                }
                                v40 = *(uint32_u *)v33;
                                v41 = ((char *)(v37)) + ((uint64_t)((uint32_t)(v39 - 1) & v40) << 2);
                                v42 = *(uint32_u *)v41;
                                v43 = v42;
                                v44 = v40;
                                while (v43 != v44) {
                                    v45 = ((char *)(v37)) + ((uint64_t)(uint32_t)v39 << 2);
                                    while (v43 != 0) {
                                        v46 = ((char *)(v41)) + 4;
                                        v41 = v46 == v45 ? v37 : v46;
                                        v47 = *(uint32_u *)v41;
                                        if (v47 == v44) goto L_b92;
                                        v43 = v47;
                                    }
                                    v48 = *(uint32_u *)&local_138[12];
                                    v49 = v48 + 1;
                                    if (v49 * 100 <= (uint32_t)v39 * 75) {
                                        *(uint32_u *)&local_138[12] = v49;
                                        *(uint32_u *)v41 = *(uint32_u *)v33;
                                        goto L_b92;
                                    }
                                    if ((uint32_t)v39 == 0) goto continue_b118;
                                    v50 = (uint32_t)((v39 << 1) - 1) < 31 ? 32 : (uint32_t)v39 << 1;
                                    if (v50 == 0) {
                                        *(uint128_t *)local_138 = 0;
                                    } else {
                                        *(uint32_u *)&local_138[56] = v50;
                                        *(uint64_u *)&local_138[64] = v48;
                                        v51 = sub_144d9c140(4, (uint64_t)v50 << 2);
                                        v52 = *(v256_u *)&local_138[80];
                                        v53 = concat256_128(__clobbered_ymm11h, xmm11);
                                        v54 = v_eq32x8(v53, v53);
                                        *(uint64_u *)local_138 = v51;
                                        v55 = (uint64_t)v50 + 0x3fffffffffffffff;
                                        v56 = v55 & 0x3fffffffffffffff;
                                        v57 = or256(v52, v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0));
                                        v58 = 0;
                                        do {
                                            v13 = v51 + 16;
                                            v59 = v58 + 8;
                                            v60 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
                                            v61 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v51 + 24), (uint128_t)(v51 + 28), 0, 2), v_shuffle64x2((uint128_t)v13, (uint128_t)(v51 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v51 + 8), (uint128_t)(v51 + 12), 0, 2), v_shuffle64x2((uint128_t)v51, (uint128_t)(v51 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                            v62 = xor256(v54, v_shuffle64x4(v61, v61, 0, 2, 1, 3));
                                            v63 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v52, or256(v60, v256(0x7, 0x6, 0x5, 0x4))), v57)), v_truncsats32to16x8(v_sgt64x4(xor256(v52, or256(v60, v256(0x3, 0x2, 0x1, 0x0))), v57)));
                                            v64 = xor256(v54, v_shuffle64x4(v63, v63, 0, 2, 1, 3));
                                            v65 = (((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62)));
                                            v66 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v65, v65, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   v51,   trunc128_256(v66),   0,   extract128_256(v66, 128),   0);
                                            v51 = v51 + 32;
                                            v58 = v59;
                                        } while (v56 - ((uint32_t)v55 & 7) + 8 != v58);
                                        v67 = *(uint32_u *)&local_138[64];
                                        v68 = *(uint32_u *)&local_138[56];
                                        v6 = *(ptr_u *)&local_138[48];
                                        v4 = *(uint64_u *)&local_138[32];
                                        *(uint32_u *)&local_138[12] = 0;
                                        *(uint32_u *)&local_138[8] = v68;
                                        if (v67 == 0) {
                                            xmm11 = trunc128_256(v54);
                                        } else {
                                            v69 = v37;
                                            do {
                                                v70 = *(uint32_u *)v69;
                                                if (v70 == 0) goto continue_b113;
                                                v71 = *(uint32_u *)&local_138[8];
                                                v72 = *(uint64_u *)local_138;
                                                v73 = (void *)(v72 + ((uint64_t)((v71 - 1) & v70) << 2));
                                                while (*(uint32_u *)v73 != 0) {
                                                    v74 = ((char *)(v73)) + 4;
                                                    v73 = (void *)((uint64_t)v74 == v72 + ((uint64_t)v71 << 2) ? v72 : (uint64_t)v74);
                                                }
                                                *(uint32_u *)v73 = v70;
                                                *(uint32_u *)&local_138[12] = *(uint32_u *)&local_138[12] + 1;
                                            continue_b113:
                                                v69 = ((char *)(v69)) + 4;
                                            } while (v69 != v45);
                                            xmm11 = trunc128_256(v54);
                                        }
                                    }
                                    if (v37 != NULL) {
                                        sub_144d9c130(((uint64_t)(v37)));
                                        v13 = __clobbered_r11;
                                    }
                                continue_b118:
                                    v75 = *(uint32_u *)&local_138[8];
                                    v76 = *(uint32_u *)v33;
                                    v37 = *(ptr_u *)local_138;
                                    v41 = ((char *)(v37)) + ((uint64_t)((v75 - 1) & v76) << 2);
                                    v77 = *(uint32_u *)v41;
                                    v39 = v75;
                                    v43 = v77;
                                    v44 = v76;
                                }
                            L_b92:
                                v33 = ((char *)(v33)) + 4;
                                for (;;) {
                                    if (v33 == v35) goto L_b121;
                                    if (*(uint32_u *)v33 == 0) {
                                        v33 = ((char *)(v33)) + 4;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        v78 = *(ptr_u *)local_138;
                        v79 = *(uint32_u *)&local_138[8];
                        if (v79 == 0) {
                            v80 = v78;
                        } else {
                            v80 = v78;
                            v81 = (uint64_t)v79 << 2;
                            while (*(uint32_u *)v80 == 0) {
                                if (v81 == 4) goto L_142b3e69b;
                                v80 = ((char *)(v80)) + 4;
                                v81 = v81 - 4;
                            }
                        }
                        v82 = ((char *)(v78)) + ((uint64_t)v79 << 2);
                        if (v80 != v82) {
                            *(uint64_u *)&local_138[24] = v14;
                            v83 = 0;
                            v84 = 0;
                            v85 = NULL;
                            do {
                                v86 = *(uint32_u *)(v30 + 8);
                                if (v86 != 0) {
                                    v87 = *(uint32_u *)v80;
                                    if (v87 != 0) {
                                        v88 = *(uint64_u *)v30;
                                        v89 = (void *)(v88 + ((uint64_t)((v86 - 1) & v87) << 2));
                                        v90 = *(uint32_u *)v89;
                                        v91 = v90 == 0;
                                        v24 = (v24 & 0xffffffffffffff00) | (uint8_t)v91;
                                        if (!v91 && v90 != v87) {
                                            do {
                                                v92 = ((char *)(v89)) + 4;
                                                v89 = (void *)((uint64_t)v92 == v88 + ((uint64_t)v86 << 2) ? v88 : (uint64_t)v92);
                                                v93 = *(uint32_u *)v89;
                                                v94 = v93 == 0;
                                                v24 = (v24 & 0xffffffffffffff00) | (uint8_t)v94;
                                            } while (!v94 && v93 != v87);
                                            v13 = v93;
                                        }
                                        if ((uint8_t)v24 == 0 && (uint64_t)v89 != v88 + ((uint64_t)v86 << 2)) goto L_b46;
                                    }
                                }
                                v95 = v83;
                                if (v83 != (uint32_t)v84) {
                                    *(uint32_u *)(((char *)(v85)) + (v95 << 2)) = *(uint32_u *)v80;
                                    v83 = v83 + 1;
                                } else {
                                    v84 = (v83 < 2 ? 1 : v83 >> 1) + v83;
                                    v96 = (void *)sub_144d9c140(4, v84 << 2);
                                    if (v83 != 0) {
                                        memcpy(v96, v85, v95 << 2);
                                    }
                                    if (v85 != NULL) {
                                        sub_144d9c130(((uint64_t)(v85)));
                                    }
                                    v24 = __clobbered_r9;
                                    v13 = __clobbered_r11;
                                    v14 = *(uint64_u *)&local_138[24];
                                    *(uint32_u *)(((char *)(v96)) + (v95 << 2)) = *(uint32_u *)v80;
                                    v83 = v83 + 1;
                                    v85 = v96;
                                }
                            L_b46:
                                v80 = ((char *)(v80)) + 4;
                                for (;;) {
                                    if (v80 == v82) {
                                        v80 = v82;
                                        break;
                                    }
                                    if (*(uint32_u *)v80 != 0) break;
                                    v80 = ((char *)(v80)) + 4;
                                }
                                v97 = *(uint32_u *)&local_138[8];
                            } while ((uint64_t)v80 != ((uint64_t)v97 << 2) + *(uint64_u *)local_138);
                            if (((v97 == 0) | (v83 == 0)) == 0) {
                                v98 = v85;
                                do {
                                    v99 = *(uint32_u *)&local_138[8];
                                    if (v99 == 0) goto continue_b71;
                                    v100 = *(uint32_u *)v98;
                                    if (v100 == 0) goto continue_b71;
                                    v101 = *(uint64_u *)local_138;
                                    v102 = (void *)(v101 + ((uint64_t)((v99 - 1) & v100) << 2));
                                    v103 = *(uint32_u *)v102;
                                    v104 = v103 == 0;
                                    v13 = (v13 & 0xffffffffffffff00) | v104;
                                    if (((v103 == v100) | v104) == 0) {
                                        do {
                                            v105 = ((char *)(v102)) + 4;
                                            v102 = (void *)((uint64_t)v105 == v101 + ((uint64_t)v99 << 2) ? v101 : (uint64_t)v105);
                                            v106 = *(uint32_u *)v102;
                                            v107 = v106 == 0;
                                            v13 = (v13 & 0xffffffffffffff00) | (uint8_t)v107;
                                        } while (!v107 && v106 != v100);
                                    }
                                    if ((uint8_t)v13 != 0) goto continue_b71;
                                    v108 = ((char *)(v102)) + 4;
                                    v109 = (void *)(v101 + ((uint64_t)v99 << 2));
                                    v110 = v99;
                                    for (;;) {
                                        v111 = v108 == v109 ? v101 : (uint64_t)v108;
                                        v112 = *(uint32_u *)v111;
                                        if (v112 == 0) break;
                                        v113 = v101 + ((uint64_t)((uint32_t)(v110 - 1) & v112) << 2);
                                        v114 = (uint32_t)v110;
                                        if (v113 < (uint64_t)v102) {
                                            v115 = v114;
                                        } else {
                                            v115 = 0;
                                        }
                                        if (v113 < v111) {
                                            v116 = v114;
                                        } else {
                                            v116 = 0;
                                        }
                                        if ((uint64_t)v102 + (v115 << 2) - v113 < v111 + (v116 << 2) - v113) {
                                            *(uint32_u *)v102 = v112;
                                            v114 = *(uint32_u *)&local_138[8];
                                            v101 = *(uint64_u *)local_138;
                                            v110 = v114;
                                            v102 = (void *)v111;
                                        }
                                        v108 = (void *)(v111 + 4);
                                        v109 = (void *)(v101 + (v114 << 2));
                                    }
                                    *(uint32_u *)v102 = 0;
                                    *(uint32_u *)&local_138[12] = *(uint32_u *)&local_138[12] - 1;
                                    v13 = v112;
                                continue_b71:
                                    v98 = ((char *)(v98)) + 4;
                                } while ((uint64_t)v98 != (uint64_t)v85 + ((uint64_t)v83 << 2));
                            }
                            v117 = *(uint32_u *)&local_138[12];
                            if (v85 != NULL) {
                                sub_144d9c130(((uint64_t)(v85)));
                                v13 = __clobbered_r11;
                            }
                            v6 = *(ptr_u *)&local_138[48];
                            if (v117 != 0) {
                                v4 = *(uint64_u *)&local_138[32];
                                goto L_b121;
                            }
                            v1 = 0;
                            goto L_b266;
                        }
                    L_142b3e69b:
                        if (*(uint32_u *)&local_138[12] != 0) goto L_b121;
                        v1 = 0;
                        goto L_b266;
                    continue_142b3e380:
                        v118 = ((uint32_t)v13 - 1) & (uint32_t)v13;
                        if (v118 != 0) {
                            v13 = v118;
                        } else {
                            v13 = v118;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
        L_b121:
            v14 = v14 + 1;
        } while (v14 != (uint64_t)v4);
    L_b122:
        v119 = *(ptr_u *)local_138;
        v120 = *(uint32_u *)&local_138[8];
        if (v120 == 0) {
            v121 = v119;
        } else {
            v121 = v119;
            v122 = (uint64_t)v120 << 2;
            while (*(uint32_u *)v121 == 0) {
                if (v122 == 4) {
                    v1 = 0;
                    goto L_b266;
                }
                v121 = ((char *)(v121)) + 4;
                v122 = v122 - 4;
            }
        }
        v123 = ((char *)(v119)) + ((uint64_t)v120 << 2);
        if (v121 == v123) {
            v1 = 0;
        } else {
            v124 = *(uint32_u *)&local_138[44];
            *(uint32_u *)&local_138[64] = 0;
            *(uint32_u *)&local_138[56] = v124 >> 7;
            v125 = (uint8_t)v124 & 0x7f;
            v126 = 0;
            v127 = 0;
            v128 = NULL;
            v129 = 3.4028235e38f;
            for (;;) {
                *(uint32_u *)&local_138[24] = v126;
                v130 = *(uint32_u *)&g_1498f81e0;
                if (v130 != 0) {
                    v131 = *(uint32_u *)v121;
                    v132 = *(ptr_u *)&g_1498f81e8;
                    v133 = ((v131 >> 16) ^ v131) * 0x85ebca6b;
                    v134 = ((v133 >> 13) ^ v133) * 0xc2b2ae35;
                    v135 = (v134 >> 16) ^ v134;
                    v136 = (uint8_t)v135 & 0x7f;
                    v137 = v135 >> 7;
                    for (;;) {
                        v138 = v137 & (v130 - 1);
                        v139 = ((char *)(v132)) + (uint64_t)v138 * 1168;
                        v140 = *(uint128_t *)v139;
                        v141 = movemask8x16(v_eq8x16(v140, v_shuffle8x16(v136, v136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v141 != 0) {
                            v142 = (uint16_t)v141;
                            do {
                                v143 = ctz32(v142);
                                v13 = (uint64_t)v143 * 9;
                                if (*(uint32_u *)(((char *)(v139)) + 16 + (uint64_t)v143 * 72) != v131) goto continue_142b3eade;
                                v144 = (v138 << 4) | v143;
                                v145 = v144 == -1;
                                v146 = v145 ? 0 : (v145 ? 0 : (uint64_t)v132 + (uint64_t)(v144 >> 4) * 1168 + (uint64_t)(v143 & 0xf) * 72 + 16) + 8;
                                if (v145) goto break_b163;
                                *(uint32_u *)&local_138[32] = v127;
                                v147 = *(uint32_u *)&g_1498f8250;
                                v148 = v147 == 0;
                                if (!v148) {
                                    v149 = *(ptr_u *)&g_1498f8258;
                                    v150 = (uint8_t)v131 & 0x7f;
                                    v151 = v131 >> 7;
                                    for (;;) {
                                        v152 = v151 & (v147 - 1);
                                        v153 = ((char *)(v149)) + (uint64_t)v152 * 144;
                                        v154 = *(uint128_t *)v153;
                                        v155 = movemask8x16(v_eq8x16(v154, v_shuffle8x16(v150, v150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v155 != 0) {
                                            v156 = (uint16_t)v155;
                                            do {
                                                v157 = ctz32(v156);
                                                if (*(uint32_u *)(((char *)(v153)) + ((uint64_t)v157 << 3) + 16) != v131) goto continue_142b3eb9c;
                                                v158 = (v152 << 4) | v157;
                                                if (v158 == -1 || *(uint8_t *)(v146 + 56) != 0) goto break_b149;
                                                if (*(uint32_u *)((v158 != -1 ? (uint64_t)v149 + (uint64_t)(v158 >> 4) * 144 + ((uint64_t)(v157 & 0xf) << 3) + 16 : 0) + 4) > *(uint32_u *)&local_138[76]) goto break_b149;
                                                v127 = *(uint32_u *)&local_138[32];
                                                goto break_b163;
                                            continue_142b3eb9c:
                                                v159 = (v156 - 1) & v156;
                                                v156 = v159;
                                            } while (v156 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0)) != 0) break;
                                        v151 = v152 + 1;
                                    }
                                }
                            break_b149:
                                v160 = *(uint32_u *)(v146 + 52);
                                v161 = v160 == 0;
                                if (!v161) {
                                    if ((uint8_t)sub_142f050f0(v160) == 0) {
                                        v13 = __clobbered_r11;
                                        v127 = *(uint32_u *)&local_138[32];
                                        goto break_b163;
                                    }
                                }
                                *(ptr_u *)&local_138[80] = v128;
                                v162 = (void *)a7;
                                v163 = a8;
                                if ((uint8_t)sub_142b3f500(((void *)(*(uint64_u *)v146)), *(uint16_u *)(v146 + 8), v162, v163) == 0) {
                                    v164 = *(uint32_u *)&local_138[32];
                                    v165 = *(uint32_u *)&local_138[24];
                                    if (v164 != v165) {
                                        v128 = *(ptr_u *)&local_138[80];
                                        v166 = v165;
                                    } else {
                                        v166 = (v165 < 2 ? 1 : v165 >> 1) + v165;
                                        v128 = (void *)sub_144d9c140(4, v166 << 2);
                                        v167 = *(ptr_u *)&local_138[80];
                                        if (v165 != 0) {
                                            memcpy(v128, v167, (uint64_t)v165 << 2);
                                        }
                                        if (v167 == NULL) {
                                        } else {
                                            sub_144d9c130(((uint64_t)(v167)));
                                        }
                                    }
                                    *(uint32_u *)(((char *)(v128)) + ((uint64_t)v164 << 2)) = *(uint32_u *)v121;
                                    v126 = v166;
                                    v127 = v164 + 1;
                                    v13 = __clobbered_r11;
                                    goto L_b185;
                                }
                                if ((uint8_t)sub_142b3f500(((void *)(*(uint64_u *)(v146 + 16))), *(uint16_u *)(v146 + 24), v162, v163) == 0) {
                                    v168 = *(uint32_u *)&local_138[32];
                                    v169 = *(uint32_u *)&local_138[24];
                                    if (v168 != v169) {
                                        v128 = *(ptr_u *)&local_138[80];
                                        v170 = v169;
                                    } else {
                                        v170 = (v169 < 2 ? 1 : v169 >> 1) + v169;
                                        v128 = (void *)sub_144d9c140(4, v170 << 2);
                                        v171 = *(ptr_u *)&local_138[80];
                                        if (v169 != 0) {
                                            memcpy(v128, v171, (uint64_t)v169 << 2);
                                        }
                                        if (v171 == NULL) {
                                        } else {
                                            sub_144d9c130(((uint64_t)(v171)));
                                        }
                                    }
                                    v172 = v168;
                                    v13 = __clobbered_r11;
                                    *(uint32_u *)(((char *)(v128)) + ((uint64_t)v172 << 2)) = *(uint32_u *)v121;
                                    v127 = v172 + 1;
                                    v126 = v170;
                                    goto L_b185;
                                }
                                if (!v161) {
                                    if (!v148) {
                                        v173 = *(ptr_u *)&g_1498f8258;
                                        v174 = (uint8_t)v131 & 0x7f;
                                        v175 = v131 >> 7;
                                        for (;;) {
                                            v176 = v175 & (v147 - 1);
                                            v177 = ((char *)(v173)) + (uint64_t)v176 * 144;
                                            v178 = *(uint128_t *)v177;
                                            v179 = movemask8x16(v_eq8x16(v178, v_shuffle8x16(v174, v174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v179 != 0) {
                                                v180 = (uint16_t)v179;
                                                do {
                                                    v181 = ctz32(v180);
                                                    if (*(uint32_u *)(((char *)(v177)) + ((uint64_t)v181 << 3) + 16) == v131) {
                                                        if ((v181 | (v176 << 4)) == -1) goto break_b235;
                                                        goto L_b193;
                                                    }
                                                    v182 = (v180 - 1) & v180;
                                                    v180 = v182;
                                                } while (v180 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v178, v_neg8x16(v178), v178) & v_ne8x16(v178, 0)) != 0) break;
                                            v175 = v176 + 1;
                                        }
                                    }
                                break_b235:
                                    sub_14556c030(((struct s_141c18b90_0 *)(&g_1498f8150)), 0);
                                    v183 = sub_142b3f540(*(uint32_u *)v121, *(uint32_u *)&local_138[60], *(uint32_u *)&local_138[44], ((struct s_1400262f0_0 *)(a10)));
                                    v128 = *(ptr_u *)&local_138[80];
                                    if ((uint8_t)v183 == 0) {
                                        v6 = *(ptr_u *)&local_138[48];
                                        v1 = 0;
                                        goto break_b264;
                                    }
                                    v184 = sub_1403639b0();
                                    v185 = *(uint32_u *)&g_14abbef40;
                                    sub_142b3dca0(((struct s_1400155c0_1 *)(local_c0)), v121);
                                    v6 = *(ptr_u *)&local_138[48];
                                    if (*(uint8_t *)&local_c0[16] == 1) {
                                        v186 = *(uint32_u *)&local_c0[12];
                                        v187 = (uint64_t)(v186 >> 4) * 144 + *(uint64_u *)local_c0 + ((uint64_t)(v186 & 0xf) << 3);
                                        *(uint32_u *)(v187 + 16) = *(uint32_u *)v121;
                                        *(uint32_u *)(v187 + 20) = v185 + (uint32_t)v184 * 7200;
                                    }
                                    v1 = ((uint64_t)(uint32_t)v184 & 0xffffffffffffff00) | 1;
                                    goto break_b264;
                                }
                            L_b193:
                                v188 = *(uint32_u *)&g_1498f8240;
                                v128 = *(ptr_u *)&local_138[80];
                                if (v188 == 0) {
                                    v127 = *(uint32_u *)&local_138[32];
                                    v13 = __clobbered_r11;
                                    v126 = *(uint32_u *)&local_138[24];
                                    goto L_b185;
                                }
                                v189 = *(ptr_u *)&g_1498f8248;
                                v190 = (uint8_t)v131 & 0x7f;
                                v191 = v131 >> 7;
                                v13 = __clobbered_r11;
                                for (;;) {
                                    v192 = v191 & (v188 - 1);
                                    v193 = *(uint32_u *)&local_138[32];
                                    v194 = ((char *)(v189)) + (uint64_t)v192 * 208;
                                    v195 = *(uint128_t *)v194;
                                    v196 = movemask8x16(v_eq8x16(v195, v_shuffle8x16(v190, v190, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v196 != 0) {
                                        v197 = (uint16_t)v196;
                                        do {
                                            v198 = ctz32(v197);
                                            v13 = (uint64_t)v198 * 3;
                                            if (*(uint32_u *)(((char *)(v194)) + 16 + (uint64_t)v198 * 12) != v131) goto continue_142b3ef14;
                                            v199 = (v192 << 4) | v198;
                                            if (v199 == -1) {
                                                v127 = v193;
                                                v126 = *(uint32_u *)&local_138[24];
                                                goto L_b185;
                                            }
                                            v200 = (uint64_t)v189 + (uint64_t)(v199 >> 4) * 208 + (uint64_t)(v198 & 0xf) * 12;
                                            v201 = (float)(int64_t)(uint64_t)*(uint32_u *)(v200 + 24) + *(float_u *)(v200 + 20);
                                            v202 = v201;
                                            v203 = *(uint32_u *)&g_1498f8230;
                                            if (v203 != 0) {
                                                v204 = *(ptr_u *)&g_1498f8238;
                                                v205 = *(uint32_u *)&local_138[56];
                                                for (;;) {
                                                    v206 = v205 & (v203 - 1);
                                                    v207 = ((char *)(v204)) + (uint64_t)v206 * 0x3cd0;
                                                    v208 = *(uint128_t *)v207;
                                                    v209 = movemask8x16(v_eq8x16(v208, v_shuffle8x16(v125, v125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v209 != 0) {
                                                        v210 = (uint16_t)v209;
                                                        do {
                                                            v211 = ctz32(v210);
                                                            v13 = (uint64_t)v211 * 972;
                                                            if (*(uint32_u *)(((char *)(v207)) + 16 + v13) != *(uint32_u *)&local_138[44]) goto continue_142b3efc2;
                                                            v212 = (v206 << 4) | v211;
                                                            if (v212 == -1) goto break_b231;
                                                            v213 = (uint64_t)(v211 & 0xf) * 972 + ((uint64_t)v204 + (uint64_t)(v212 >> 4) * 0x3cd0);
                                                            v214 = *(uint32_u *)(v213 + 24);
                                                            if (v214 == 0) goto break_b231;
                                                            v215 = 0;
                                                            for (;;) {
                                                                if (*(uint32_u *)(v213 + 20 + v215 + 100) == *(uint32_u *)&local_138[60]) break;
                                                                v215 = v215 + 96;
                                                                if (((uint64_t)v214 << 5) + ((uint64_t)v214 << 6) == v215) goto break_b231;
                                                            }
                                                            v216 = v213 + 28 + v215;
                                                            v217 = *(uint32_u *)(v216 + 88);
                                                            if (v217 < 1) goto break_b231;
                                                            v218 = *(uint32_u *)(v216 + 84) + 1;
                                                            v219 = v217;
                                                            for (;;) {
                                                                v220 = (int64_t)v218 * 1717986919;
                                                                if (*(uint32_u *)(v216 + ((int64_t)(int32_t)(v218 - ((uint32_t)((int64_t)v220 >> 35) + (uint32_t)(v220 >> 63)) * 20) << 2)) == v131) break;
                                                                if (v219 == 1) goto break_b231;
                                                                v218 = v218 + 1;
                                                                v219 = v219 - 1;
                                                            }
                                                            if (a9 == 0) {
                                                                v202 = v201 + v201;
                                                                goto break_b231;
                                                            }
                                                            v221 = *(uint32_u *)&local_138[24];
                                                            if (v193 != v221) {
                                                                v222 = v193;
                                                                v223 = v128;
                                                                v224 = v221;
                                                            } else {
                                                                v224 = (v221 < 2 ? 1 : v221 >> 1) + v221;
                                                                v223 = (void *)sub_144d9c140(4, v224 << 2);
                                                                if (v221 != 0) {
                                                                    memcpy(v223, v128, (uint64_t)v221 << 2);
                                                                }
                                                                if (v128 != NULL) {
                                                                    sub_144d9c130(((uint64_t)(v128)));
                                                                }
                                                                v222 = *(uint32_u *)&local_138[32];
                                                                v13 = __clobbered_r11;
                                                            }
                                                            *(uint32_u *)(((char *)(v223)) + ((uint64_t)v222 << 2)) = *(uint32_u *)v121;
                                                            v127 = v222 + 1;
                                                            v126 = v224;
                                                            v128 = v223;
                                                            goto L_b185;
                                                        continue_142b3efc2:
                                                            v225 = (v210 - 1) & v210;
                                                            v210 = v225;
                                                        } while (v210 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v208, v_neg8x16(v208), v208) & v_ne8x16(v208, 0)) != 0) break;
                                                    v205 = v206 + 1;
                                                }
                                            }
                                        break_b231:
                                            if (!(v129 > v202)) {
                                                v127 = v193;
                                                v126 = *(uint32_u *)&local_138[24];
                                                goto L_b185;
                                            }
                                            *(uint32_u *)&local_138[64] = v131;
                                            v127 = v193;
                                            v129 = v202;
                                            v126 = *(uint32_u *)&local_138[24];
                                            goto L_b185;
                                        continue_142b3ef14:
                                            v226 = (v197 - 1) & v197;
                                            v197 = v226;
                                        } while (v197 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v195, v_neg8x16(v195), v195) & v_ne8x16(v195, 0)) != 0) {
                                        v127 = v193;
                                        break;
                                    }
                                    v191 = v192 + 1;
                                }
                                v126 = *(uint32_u *)&local_138[24];
                                goto L_b185;
                            continue_142b3eade:
                                v227 = (v142 - 1) & v142;
                                v142 = v227;
                            } while (v142 != 0);
                        }
                        if (movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0)) != 0) break;
                        v137 = v138 + 1;
                    }
                }
            break_b163:
                v228 = *(uint32_u *)&local_138[24];
                if (v127 != v228) {
                    v229 = v228;
                    *(uint32_u *)(((char *)(v128)) + ((uint64_t)v127 << 2)) = *(uint32_u *)v121;
                    v127 = v127 + 1;
                    v126 = v229;
                } else {
                    v230 = (v228 < 2 ? 1 : v228 >> 1) + v228;
                    v231 = (void *)sub_144d9c140(4, v230 << 2);
                    if (v228 != 0) {
                        memcpy(v231, v128, (uint64_t)v228 << 2);
                    }
                    if (v128 == NULL) {
                        v13 = __clobbered_r11;
                        *(uint32_u *)(((char *)(v231)) + ((uint64_t)v127 << 2)) = *(uint32_u *)v121;
                        v127 = v127 + 1;
                        v126 = v230;
                        v128 = v231;
                    } else {
                        sub_144d9c130(((uint64_t)(v128)));
                        v13 = __clobbered_r11;
                        *(uint32_u *)(((char *)(v231)) + ((uint64_t)v127 << 2)) = *(uint32_u *)v121;
                        v127 = v127 + 1;
                        v126 = v230;
                        v128 = v231;
                    }
                }
            L_b185:
                v121 = ((char *)(v121)) + 4;
                for (;;) {
                    if (v121 == v123) {
                        v121 = v123;
                        break;
                    }
                    if (*(uint32_u *)v121 != 0) break;
                    v121 = ((char *)(v121)) + 4;
                }
                v232 = *(uint32_u *)&local_138[8];
                if ((uint64_t)v121 == ((uint64_t)v232 << 2) + *(uint64_u *)local_138) {
                    if (v127 != 0 && v232 != 0) {
                        v233 = v128;
                        do {
                            v234 = *(uint32_u *)&local_138[8];
                            if (v234 == 0) goto continue_b258;
                            v235 = *(uint32_u *)v233;
                            if (v235 == 0) goto continue_b258;
                            v236 = *(uint64_u *)local_138;
                            v237 = (void *)(v236 + ((uint64_t)((v234 - 1) & v235) << 2));
                            v238 = *(uint32_u *)v237;
                            v239 = v238 == 0;
                            v13 = (v13 & 0xffffffffffffff00) | v239;
                            if (((v238 == v235) | v239) == 0) {
                                do {
                                    v240 = ((char *)(v237)) + 4;
                                    v237 = (void *)((uint64_t)v240 == v236 + ((uint64_t)v234 << 2) ? v236 : (uint64_t)v240);
                                    v241 = *(uint32_u *)v237;
                                    v242 = v241 == 0;
                                    v13 = (v13 & 0xffffffffffffff00) | (uint8_t)v242;
                                } while (!v242 && v241 != v235);
                            }
                            if ((uint8_t)v13 != 0) goto continue_b258;
                            v243 = ((char *)(v237)) + 4;
                            v244 = (void *)(v236 + ((uint64_t)v234 << 2));
                            v245 = v234;
                            for (;;) {
                                v246 = v243 == v244 ? v236 : (uint64_t)v243;
                                v247 = *(uint32_u *)v246;
                                if (v247 == 0) break;
                                v248 = v236 + ((uint64_t)((uint32_t)(v245 - 1) & v247) << 2);
                                v249 = (uint32_t)v245;
                                if (v248 < (uint64_t)v237) {
                                    v250 = v249;
                                } else {
                                    v250 = 0;
                                }
                                if (v248 < v246) {
                                    v251 = v249;
                                } else {
                                    v251 = 0;
                                }
                                if ((uint64_t)v237 + (v250 << 2) - v248 < v246 + (v251 << 2) - v248) {
                                    *(uint32_u *)v237 = v247;
                                    v249 = *(uint32_u *)&local_138[8];
                                    v236 = *(uint64_u *)local_138;
                                    v245 = v249;
                                    v237 = (void *)v246;
                                }
                                v243 = (void *)(v246 + 4);
                                v244 = (void *)(v236 + (v249 << 2));
                            }
                            *(uint32_u *)v237 = 0;
                            *(uint32_u *)&local_138[12] = *(uint32_u *)&local_138[12] - 1;
                            v13 = v247;
                        continue_b258:
                            v233 = ((char *)(v233)) + 4;
                        } while ((uint64_t)v233 != (uint64_t)v128 + ((uint64_t)v127 << 2));
                    }
                    if (*(uint32_u *)&local_138[12] == 0) {
                        v6 = *(ptr_u *)&local_138[48];
                        v1 = 0;
                        break;
                    }
                    v6 = *(ptr_u *)&local_138[48];
                    if (v129 == 3.4028235e38f) {
                        v1 = 0;
                        break;
                    }
                    v1 = (uint32_t)sub_142b3f540(*(uint32_u *)&local_138[64], *(uint32_u *)&local_138[60], *(uint32_u *)&local_138[44], ((struct s_1400262f0_0 *)(a10)));
                    break;
                }
            }
        break_b264:
            if (v128 != NULL) {
                sub_144d9c130(((uint64_t)(v128)));
            }
        }
    L_b266:
        sub_14019a120(((struct s_14019a120_0 *)(local_138)));
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    return v1;
}

int32_t sub_142b3f380(void *a1, void *a2)
{
    uint32_t v1, v4, v5, v7, v8, v11, v12, v13, v14, v16, v18, v19, v22, v23, v24, v25, v26;
    void *v2, *v9, *v20;
    bool v3, v15;
    uint128_t v6, v10, v17, v21;

    v1 = *(uint32_u *)&g_1498f8260;
    v2 = *(ptr_u *)&g_1498f8268;
    v3 = v1 == 0;
    if (v3) {
        v4 = 0xffffffff;
    } else {
        v5 = *(uint32_u *)a1;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) == v5) {
                        v4 = v13 | (v8 << 4);
                        goto break_b9;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b9:
    v15 = v4 == -1;
    if (v3 || v15) {
        return 0;
    }
    v16 = *(uint32_u *)a2;
    v17 = (uint8_t)v16 & 0x7f;
    v18 = v16 >> 7;
    for (;;) {
        v19 = v18 & (v1 - 1);
        v20 = ((char *)(v2)) + (uint64_t)v19 * 400;
        v21 = *(uint128_t *)v20;
        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v22 != 0) {
            v23 = (uint16_t)v22;
            do {
                v24 = ctz32(v23);
                if (*(uint32_u *)(((char *)(v20)) + 16 + (uint64_t)v24 * 24) != v16) goto continue_142b3f4a6;
                v25 = (v19 << 4) | v24;
                if (v25 == -1) {
                    return 0;
                }
                return (uint32_t)(*(uint32_u *)((v15 ? 0 : (v15 ? 0 : (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8) + 12) < *(uint32_u *)(((char *)(v2)) + (uint64_t)(v25 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24 + 36));
            continue_142b3f4a6:
                v26 = (v23 - 1) & v23;
                v23 = v26;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
        v18 = v19 + 1;
    }
    return 0;
}

int8_t sub_142b3f500(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = 1;
    if (((a2 == 0) | (a4 == 0)) != 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a3)) + (v2 << 2));
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(a1)) + (v4 << 2)) == v3) {
                return 0;
            }
            v4 = v4 + 1;
        } while (a2 != v4);
        v2 = v2 + 1;
    } while (v2 != a4);
    return v1;
}

int8_t sub_142b3f540(uint32_t a1, uint32_t a2, uint64_t a3, struct s_142b3f540_3 *a4)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v16, v22, v24, v26, v29, v31, v34, v35, v36, v39, v40,
        v41, v42, v43, v45, v46, v47, v48, v63, v65, v66, v71, v84, v85, v87, v88, v89, v90, v92, v95,
        v96, v99, v100, v101, v102, v104, v105, v107, v108, v109, v111, v112, v115, v116, v117, v118,
        v121;
    uint8_t v2;
    uint128_t v4, v9, v38, v70, v94, v98, v110, v114;
    void *v5, *v8, *v15, *v20, *v23, *v25, *v32, *v37, *v58, *v59, *v61, *v62, *v67, *v69, *v73, *v74,
        *v75, *v80, *v86, *v93, *v97, *v106, *v113;
    uint64_t v14, v17, v18, v19, v28, v30, v44, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60, v64,
        v68, v72, v76, v77, v78, v79, v83, v91, v103, v120;
    int32_t v21, v27;
    bool v33, v119;
    v256_t v81, v82;

    v1 = *(uint32_u *)&g_1498f8230;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = (uint32_t)a3 >> 7;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = *(ptr_u *)&g_1498f8238;
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = v3;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v5)) + (uint64_t)v7 * 0x3cd0;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v4));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 972) != (uint32_t)a3) goto continue_142b3f5e6;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b9;
                    v14 = (uint64_t)(v12 & 0xf) * 972 + ((uint64_t)v5 + (uint64_t)(v13 >> 4) * 0x3cd0);
                    v15 = (void *)(v14 + 24);
                    v16 = *(uint32_u *)v15;
                    v17 = ((uint64_t)v16 << 5) + ((uint64_t)v16 << 6);
                    if (v16 != 0) {
                        v18 = 0;
                        do {
                            if (*(uint32_u *)(v14 + 120 + v18) != a2) goto continue_142b3f9a5;
                            v19 = v14 + 28 + v18;
                            v20 = (void *)(v19 + 88);
                            v21 = *(uint32_u *)v20;
                            if (v21 != 20) {
                                if (v21 > 19) goto L_b62;
                                v22 = v21;
                            } else {
                                *(uint32_u *)v20 = 19;
                                v23 = (void *)(v19 + 84);
                                v24 = *(uint32_u *)v23;
                                *(uint32_u *)v23 = v24 != 19 ? v24 + 1 : 0;
                                v22 = 19;
                            }
                            v25 = (void *)(v19 + 80);
                            v26 = *(uint32_u *)v25;
                            v27 = v26 != 19 ? v26 + 1 : 0;
                            *(uint32_u *)(v19 + ((int64_t)v27 << 2)) = a1;
                            *(uint32_u *)v25 = v27;
                            *(uint32_u *)v20 = v22 + 1;
                            goto L_b62;
                        continue_142b3f9a5:
                            v18 = v18 + 96;
                        } while (v17 != v18);
                    }
                    v28 = v14 + 20 + v17;
                    *(uint32_u *)v15 = v16 + 1;
                    *(uint32_u *)(v28 + 8) = 0;
                    *(uint32_u *)(v28 + 12) = a1;
                    *(v256_u *)(v28 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)(v28 + 48) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v28 + 80) = 0;
                    *(uint64_u *)(v28 + 88) = 1;
                    *(uint32_u *)(v28 + 96) = 1;
                    *(uint32_u *)(v28 + 100) = a2;
                    goto L_b62;
                continue_142b3f5e6:
                    v29 = (v11 - 1) & v11;
                    v11 = v29;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    v30 = v1;
    v31 = a3;
    for (;;) {
        v32 = *(ptr_u *)&g_1498f8238;
        v33 = (uint32_t)v30 == 0;
        if (v33) {
            v34 = 0;
        } else {
            v35 = v3;
            for (;;) {
                v36 = v35 & (uint32_t)(v30 - 1);
                v37 = ((char *)(v32)) + (uint64_t)v36 * 0x3cd0;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v4));
                if (v39 != 0) {
                    v40 = (uint16_t)v39;
                    do {
                        v41 = ctz32(v40);
                        if (*(uint32_u *)(((char *)(v37)) + 16 + (uint64_t)v41 * 972) != v31) goto continue_142b3f696;
                        v42 = (uint32_t)v30 << 4;
                        v43 = v41 | (v36 << 4);
                        if (v43 == v42) goto L_b62;
                        v44 = v43;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v32)) + (uint64_t)((uint32_t)v44 >> 4) * 0x3cd0 + ((uint32_t)v44 & 0xf)))) goto L_b62;
                            if (v42 - 1 == (uint32_t)v44) goto L_b62;
                            v44 = (uint32_t)(v44 + 1);
                        }
                    continue_142b3f696:
                        v45 = (v40 - 1) & v40;
                        v40 = v45;
                    } while (v40 != 0);
                }
                v46 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                if (v46 != 0) break;
                v35 = v36 + 1;
            }
            v47 = *(uint32_u *)&g_1498f8234;
            if (v47 != (uint32_t)v30 * 1392 / 100) break;
            v34 = v47;
        }
        v48 = v34 << 1;
        v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
        v50 = (v49 >> 1) | v49;
        v51 = (v50 >> 2) | v50;
        v52 = (v51 >> 4) | v51;
        v53 = (v52 >> 8) | v52;
        v54 = ((v53 >> 16) | v53) + 1;
        v55 = (v54 >> 4) * 0x3cd0;
        v56 = sub_144d9c140(16, v55);
        *(uint64_u *)&g_1498f8238 = v56;
        *(uint32_u *)&g_1498f8230 = (uint32_t)(v54 >> 4);
        v57 = 0;
        do {
            *(uint64_u *)(v56 + v57) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v56 + v57))) + 8) = 0x8080808080808080;
            v57 = v57 + 0x3cd0;
        } while (v55 != v57);
        if (!v33) {
            v58 = v32;
            v59 = ((char *)(v32)) + 28;
            do {
                v60 = 0;
                v61 = v59;
                do {
                    v62 = ((char *)(v58)) + v60;
                    if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b35;
                    v63 = *(uint32_u *)&g_1498f8230;
                    v64 = (uint64_t)v58 + 16 + v60 * 972;
                    v65 = *(uint32_u *)v64;
                    v66 = (v63 - 1) & (v65 >> 7);
                    v67 = *(ptr_u *)&g_1498f8238;
                    v68 = v63;
                    do {
                        v69 = ((char *)(v67)) + (uint64_t)v66 * 0x3cd0;
                        v70 = *(uint128_t *)v69;
                        v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                        if (v71 == 0) goto continue_b34;
                        v72 = ctz32(v71);
                        *(uint8_t *)(((char *)(v69)) + v72) = (uint8_t)v65 & 0x7f;
                        v73 = ((char *)(v69)) + v72 * 972;
                        *(uint32_u *)(((char *)(v73)) + 16) = *(uint32_u *)v64;
                        v74 = ((char *)(v73)) + 20;
                        *(uint64_u *)v74 = 10;
                        v75 = (void *)(v64 + 4);
                        v76 = *(uint64_u *)v75;
                        if ((((uint32_t)v76 > 10) | ((uint32_t)(v76 >> 32) == 0)) != 0) {
                            v77 = v76;
                        } else {
                            if ((uint32_t)(v76 >> 32) >= 11) {
                                *(uint32_u *)v74 = (uint32_t)(v76 >> 32);
                            }
                            v78 = (uint32_t)(v76 >> 32);
                            v79 = 0;
                            do {
                                v80 = ((char *)(v61)) + v79;
                                v81 = *(v256_u *)v80;
                                v82 = *(v256_u *)(((char *)(v80)) + 32);
                                v83 = (uint64_t)v73 + 28 + v79;
                                *(v256_u *)(v83 + 64) = *(v256_u *)(((char *)(v80)) + 64);
                                *(v256_u *)(v83 + 32) = v82;
                                *(v256_u *)v83 = v81;
                                v79 = v79 + 96;
                            } while ((v78 << 5) + (v78 << 6) != v79);
                            v77 = *(uint64_u *)v75;
                        }
                        *(uint64_u *)v74 = v77;
                        *(uint8_t *)v62 = 128;
                        *(uint64_u *)v75 = 10;
                        v68 = *(uint32_u *)&g_1498f8230;
                        v67 = *(ptr_u *)&g_1498f8238;
                    continue_b34:
                        v66 = (v66 + 1) & (uint32_t)(v68 - 1);
                    } while ((uint16_t)v71 == 0);
                continue_b35:
                    v60 = v60 + 1;
                    v61 = ((char *)(v61)) + 972;
                } while (v60 != 16);
                v58 = ((char *)(v58)) + 0x3cd0;
                v59 = ((char *)(v59)) + 0x3cd0;
            } while ((uint64_t)v58 != (uint64_t)(uint32_t)v30 * 0x3cd0 + (uint64_t)v32);
        }
        if (v32 != NULL) {
            sub_144d9c130(((uint64_t)(v32)));
        }
        v30 = *(uint32_u *)&g_1498f8230;
        v31 = a3;
    }
    v84 = ctz32(v46);
    v85 = (v36 << 4) | v84;
    *(uint8_t *)(((char *)(v37)) + v84) = v2;
    *(uint32_u *)&g_1498f8234 = *(uint32_u *)&g_1498f8234 + 1;
    v86 = *(ptr_u *)&g_1498f8238;
    v87 = *(uint32_u *)&g_1498f8230 << 4;
    if (v85 != v87) {
        v88 = a2;
        v89 = v85;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v86)) + (uint64_t)(v89 >> 4) * 0x3cd0 + (v89 & 0xf)))) break;
            v90 = v89 + 1;
            if (v87 == v90) {
                v89 = v87;
                break;
            }
            v89 = v90;
        }
    } else {
        v89 = v85;
        v88 = a2;
    }
    v91 = (uint64_t)(v89 & 0xf) * 972 + ((uint64_t)v86 + (uint64_t)(v89 >> 4) * 0x3cd0);
    *(uint32_u *)(v91 + 16) = v31;
    *(uint32_u *)(v91 + 20) = 10;
    *(uint32_u *)(v91 + 28) = 0;
    *(uint32_u *)(v91 + 32) = a1;
    *(v256_u *)(v91 + 36) = v256(0, 0, 0, 0);
    *(v256_u *)(v91 + 68) = v256(0, 0, 0, 0);
    *(uint64_u *)(v91 + 100) = 0;
    *(uint64_u *)(v91 + 108) = 1;
    *(uint32_u *)(v91 + 116) = 1;
    *(uint32_u *)(v91 + 120) = v88;
    *(uint32_u *)(v91 + 24) = 1;
L_b62:
    v92 = *(uint32_u *)&g_1498f8240;
    if (v92 == 0) {
        return 0;
    }
    v93 = *(ptr_u *)&g_1498f8248;
    v94 = (uint8_t)a1 & 0x7f;
    v95 = a1 >> 7;
    for (;;) {
        v96 = v95 & (v92 - 1);
        v97 = ((char *)(v93)) + (uint64_t)v96 * 208;
        v98 = *(uint128_t *)v97;
        v99 = movemask8x16(v_eq8x16(v98, v_shuffle8x16(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v99 != 0) {
            v100 = (uint16_t)v99;
            do {
                v101 = ctz32(v100);
                if (*(uint32_u *)(((char *)(v97)) + 16 + (uint64_t)v101 * 12) != a1) goto continue_142b3fb83;
                v102 = (v96 << 4) | v101;
                if (v102 == -1) {
                    return 0;
                }
                v103 = (uint64_t)v93 + (uint64_t)(v102 >> 4) * 208 + (uint64_t)(v101 & 0xf) * 12 + 24;
                *(uint32_u *)v103 = *(uint32_u *)v103 + 1;
                v104 = *(uint32_u *)&g_1498f81e0;
                if (v104 == 0) {
                    v105 = 0xffffffff;
                    v106 = *(ptr_u *)&g_1498f81e8;
                } else {
                    v107 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                    v108 = ((v107 >> 13) ^ v107) * 0xc2b2ae35;
                    v109 = (v108 >> 16) ^ v108;
                    v106 = *(ptr_u *)&g_1498f81e8;
                    v110 = (uint8_t)v109 & 0x7f;
                    v111 = v109 >> 7;
                    for (;;) {
                        v112 = v111 & (v104 - 1);
                        v113 = ((char *)(v106)) + (uint64_t)v112 * 1168;
                        v114 = *(uint128_t *)v113;
                        v115 = movemask8x16(v_eq8x16(v114, v_shuffle8x16(v110, v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v115 != 0) {
                            v116 = (uint16_t)v115;
                            do {
                                v117 = ctz32(v116);
                                if (*(uint32_u *)(((char *)(v113)) + 16 + (uint64_t)v117 * 72) == a1) {
                                    v105 = v117 | (v112 << 4);
                                    goto break_b82;
                                }
                                v118 = (v116 - 1) & v116;
                                v116 = v118;
                            } while (v116 != 0);
                        }
                        if (movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0)) != 0) {
                            v105 = 0xffffffff;
                            break;
                        }
                        v111 = v112 + 1;
                    }
                }
            break_b82:
                v119 = v105 == -1;
                v120 = v119 ? 0 : (v119 ? 0 : (uint64_t)(v105 >> 4) * 1168 + (uint64_t)v106 + (uint64_t)(v105 & 0xf) * 72 + 16) + 8;
                a4->f0x0_32 = a1;
                a4->f0x8_64 = v120;
                return 1;
            continue_142b3fb83:
                v121 = (v100 - 1) & v100;
                v100 = v121;
            } while (v100 != 0);
        }
        if (movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0)) != 0) break;
        v95 = v96 + 1;
    }
    return 0;
}
