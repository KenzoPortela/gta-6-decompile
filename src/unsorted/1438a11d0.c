#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a11d0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140196350.h"
#include "unsorted/1455c1d30.h"
#include "unsorted/1455c1f80.h"

void sub_1438a11d0(struct s_1438a11d0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v54, v56, v61, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82;
    void *v2, *v3, *v8, *v28, *v29, *v30, *v31;
    struct s_1438a11d0_0 *v4, *v52;
    int64_t v6, v7, v32;
    uint32_t v9, v33, v64;
    struct s_1438a11d0_32 *v53;
    struct s_1438a11d0_33 *v55, *v60, *v62;
    int32_t v57, v58, v59;
    struct s_1455c1f80_0 *v63;
    uint8_t local_3d8[64];
    uint8_t local_398[16];
    uint8_t local_388[824];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 27983) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1438a1940(local_398, a1, a2);
                v3 = *(ptr_u *)local_398;
                v4 = *(ptr_u *)&local_398[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1438a11d0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1438a11d0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 27984) goto L_b1;
            } while (a3 != 0);
        }
        *(ptr_u *)&local_3d8[40] = a2;
        v5 = (v1 >> 4) * 0x21cfb2b78c13521d;
        v6 = v5 >> 1;
        for (;;) {
            v7 = v6 - 1;
            v8 = (void *)a1 + v7 * 848;
            *(uint32_u *)local_398 = *(uint32_u *)v8;
            sub_1455c1d30(local_388, v8 + 16);
            *(uint64_u *)&local_388[816] = *(uint64_u *)(v8 + 832);
            sub_1438a17c0(a1, v7, v5, local_398);
            v9 = *(uint32_u *)local_388;
            if (v9 == 0) goto continue_1438a160b;
            v10 = 0;
            do {
                v11 = (uint64_t)local_3d8 + v10;
                v12 = v11 + 96;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v11 + 97;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v11 + 98;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v11 + 99;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v11 + 100;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v11 + 101;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v11 + 102;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v11 + 103;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v11 + 104;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v11 + 105;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v11 + 106;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v11 + 107;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v11 + 108;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v11 + 109;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v11 + 110;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v11 + 111;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v10 = v10 + 400;
            } while ((uint64_t)v9 * 400 != v10);
        continue_1438a160b:
            if (v6 > 1) {
                v6 = v7;
            } else {
                break;
            }
        }
        v28 = *(ptr_u *)&local_3d8[40];
        if ((int64_t)((uint64_t)v28 - (uint64_t)a1) < 849) {
            return;
        }
        for (;;) {
            v29 = v28 - 848;
            v30 = v28 - 832;
            *(uint32_u *)local_398 = *(uint32_u *)v29;
            sub_1455c1d30(local_388, v30);
            v31 = v28 - 16;
            *(uint64_u *)&local_388[816] = *(uint64_u *)v31;
            *(uint32_u *)v29 = a1->f0x0_32;
            sub_1455c1f80(v30, (void *)a1 + 16);
            v32 = (uint64_t)v29 - (uint64_t)a1;
            *(uint64_u *)v31 = a1->f0x340_64;
            sub_1438a17c0(a1, 0, (v32 >> 4) * 2436362424829563421, local_398);
            v33 = *(uint32_u *)local_388;
            if (v33 == 0) goto continue_b130;
            v34 = 0;
            do {
                v35 = (uint64_t)local_3d8 + v34;
                v36 = v35 + 96;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v35 + 97;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v35 + 98;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v35 + 99;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v35 + 100;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v35 + 101;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v35 + 102;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v35 + 103;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v35 + 104;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v35 + 105;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v35 + 106;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v35 + 107;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v35 + 108;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v35 + 109;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v35 + 110;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v35 + 111;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v34 = v34 + 400;
            } while ((uint64_t)v33 * 400 != v34);
        continue_b130:
            if (v32 <= 848) {
                return;
            }
            v28 = v29;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x350_32 == a2) {
        return;
    }
    *(ptr_u *)&local_3d8[40] = a2;
    *(ptr_u *)&local_3d8[48] = (void *)a1 + 16;
    v52 = a1;
    v53 = (void *)a1 + 848;
    v54 = 0xfffffffffffffcb0;
    v55 = (void *)a1 + 864;
    do {
        *(uint32_u *)local_398 = v52->f0x350_32;
        sub_1455c1d30(local_388, (void *)v52 + 864);
        v56 = v52->f0x690_64;
        *(ptr_u *)&local_3d8[56] = v53;
        *(uint64_u *)&local_388[816] = v56;
        v57 = *(uint32_u *)local_398;
        if (v57 >= (int32_t)a1->f0x0_32) {
            v58 = v57;
            v59 = *(uint32_u *)((void *)v53 - 848);
            for (;;) {
                if (v58 >= v59) break;
                v53->f0x0_32 = v59;
                sub_1455c1f80((void *)v53 + 16, (void *)v53 - 832);
                v53->f0x340_64 = *(uint64_u *)((void *)v53 - 16);
                v58 = *(uint32_u *)local_398;
                v59 = *(uint32_u *)((void *)v53 - 1696);
                v53 = (void *)v53 - 848;
            }
            v53->f0x0_32 = v58;
            sub_1455c1f80((void *)v53 + 16, local_388);
            v53->f0x340_64 = *(uint64_u *)&local_388[816];
        } else {
            v60 = v55;
            v61 = v54;
            do {
                v62 = (void *)v60 - 848;
                *(uint32_u *)((void *)v60 - 16) = *(uint32_u *)((void *)v60 - 864);
                sub_1455c1f80(v60, v62);
                v60->f0x330_64 = *(uint64_u *)((void *)v60 - 32);
                v60 = v62;
                v61 = v61 + 848;
            } while (v61 != 0);
            v63 = *(ptr_u *)&local_3d8[48];
            a1->f0x0_32 = *(uint32_u *)local_398;
            sub_1455c1f80(v63, local_388);
            a2 = *(ptr_u *)&local_3d8[40];
            a1->f0x340_64 = *(uint64_u *)&local_388[816];
        }
        v64 = *(uint32_u *)local_388;
        v52 = *(ptr_u *)&local_3d8[56];
        if (v64 == 0) goto continue_b47;
        v65 = 0;
        do {
            v66 = (uint64_t)local_3d8 + v65;
            v67 = v66 + 96;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v66 + 97;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v66 + 98;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v66 + 99;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v66 + 100;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v66 + 101;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v66 + 102;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v66 + 103;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v66 + 104;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v66 + 105;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v66 + 106;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v66 + 107;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v66 + 108;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v66 + 109;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v66 + 110;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v66 + 111;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v65 = v65 + 400;
        } while ((uint64_t)v64 * 400 != v65);
    continue_b47:
        v53 = (void *)v52 + 848;
        v54 = v54 - 848;
        v55 = (void *)v55 + 848;
    } while ((void *)&v52->f0x350_32 != a2);
    return;
}

void sub_1438a17c0(void *a1, int64_t a2, uint64_t a3, struct s_1438a17c0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v11;
    uint64_t v5;
    void *v7, *v8, *v9, *v10, *v12, *v14, *v15;
    int32_t v13;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(int32_u *)(a1 + v6 * 848) >= *(int32_u *)(a1 + v3 * 848)) {
                v3 = v6;
            }
            v7 = a1 + v3 * 848;
            v8 = a1 + v4 * 848;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            sub_1455c1f80(v8 + 16, v7 + 16);
            *(uint64_u *)(v8 + 832) = *(uint64_u *)(v7 + 832);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v9 = a1 + v2 * 848;
        v10 = a1 + v1 * 848;
        *(uint32_u *)v9 = *(uint32_u *)v10;
        sub_1455c1f80(v9 + 16, v10 + 16);
        *(uint64_u *)(v9 + 832) = *(uint64_u *)(v10 + 832);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v11 = (v3 - 1) >> 1;
            v12 = a1 + v11 * 848;
            v13 = *(uint32_u *)v12;
            if (v13 >= (int32_t)a4->f0x0_32) break;
            v14 = a1 + v3 * 848;
            *(uint32_u *)v14 = v13;
            sub_1455c1f80(v14 + 16, v12 + 16);
            *(uint64_u *)(v14 + 832) = *(uint64_u *)(v12 + 832);
            if (v11 <= a2) goto L_b13;
            v3 = v11;
        }
    }
    v11 = v3;
L_b13:
    v15 = a1 + v11 * 848;
    *(uint32_u *)v15 = a4->f0x0_32;
    sub_1455c1f80(v15 + 16, (void *)a4 + 16);
    *(uint64_u *)(v15 + 832) = a4->f0x340_64;
    return;
}

void sub_1438a1940(uint64_t a1, struct s_1438a29e0_0 *a2, void *a3)
{
    struct s_1438a29e0_1 *v1, *v6;
    uint64_t v2, v3, v7, v8, v9, v10, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v35, v36,
        v38, v39, v41, v42, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v92, v94, v95, v96,
        v97, v100, v101, v107, v108, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v132, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v209, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v249, v250, v251;
    struct s_1438a1940_32 *v4, *v11, *v73, *v204;
    struct s_1438a29e0_0 *v5;
    struct s_1438a1940_33 *v12, *v13, *v20;
    int32_t v14, v15, v71, v72;
    uint32_t v16, v18, v19, v31, v37, v40, v44, v46, v47, v50, v74, v77, v79, v90, v98, v99, v103, v105,
        v106, v112, v134, v137, v156, v158, v178, v184, v205, v206, v211, v230, v233;
    void *v17, *v32, *v34, *v69, *v70, *v75, *v76, *v78, *v91, *v93, *v109, *v110, *v111, *v135, *v136,
        *v157, *v177, *v179, *v180, *v181, *v182, *v183, *v203, *v207, *v210, *v231, *v232;
    uint128_t v43, v45, v102, v104;
    struct s_1438a1940_35 *v131;
    struct s_1438a1940_34 *v133;
    struct s_1455c1f80_0 *v208;
    uint8_t local_408[80];
    uint8_t local_3b8[8];
    uint128_t local_3a8;
    uint8_t local_218[448];

    v1 = a3 - 848;
    *(uint64_u *)&local_218[424] = a1;
    *(ptr_u *)&local_408[64] = a3;
    *(ptr_u *)&local_408[32] = a2;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * 2436362424829563421) >> 1) * 848;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 33921) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 4) * 0x21cfb2b78c13521d + 1) >> 3;
        v8 = v7 * 848;
        v5 = (void *)a2 + v8;
        sub_1438a29e0(a2, v5, (void *)a2 + v7 * 1696);
        v9 = v7 * 0xfffffffffffffcb0;
        a3 = *(ptr_u *)&local_408[64];
        sub_1438a29e0((void *)v4 + v9, v4, (void *)v4 + v8);
        v6 = (void *)v1 + v9;
        sub_1438a29e0((void *)v1 + v7 * 0xfffffffffffff960, v6, v1);
    }
    sub_1438a29e0(v5, v4, v6);
    v10 = *(uint64_u *)&local_408[32];
    while ((uint64_t)v4 > v10) {
        v11 = (void *)v4 - 848;
        if (v4->f0x0_32 != v11->f0x0_32) break;
        v4 = v11;
    }
    v12 = (struct s_1438a1940_33 *)(v3 + (v10 + 848));
    while ((uint64_t)v12 < (uint64_t)a3) {
        if (v4->f0x0_32 != v12->f0x0_32) break;
        v12 = (void *)v12 + 848;
    }
    *(ptr_u *)&local_408[48] = v4;
    *(ptr_u *)&local_408[72] = local_218;
    v13 = v12;
    for (;;) {
        if ((uint64_t)v12 < (uint64_t)a3) {
            v14 = v4->f0x0_32;
            v15 = v12->f0x0_32;
            if (v14 >= v15) {
                if (v14 > v15) goto L_1438a1dff;
                if (v13 != v12) {
                    v16 = v13->f0x0_32;
                    v13->f0x0_32 = v15;
                    v17 = *(ptr_u *)&local_408[72];
                    v12->f0x0_32 = v16;
                    *(uint64_u *)local_3b8 = 2;
                    local_3a8 = u128(0x8080808080808080, 0x8080808080808080);
                    *(uint64_u *)v17 = 0x8080808080808080;
                    *(uint64_u *)(v17 + 8) = 0x8080808080808080;
                    v18 = v13->f0x10_32;
                    v19 = v13->f0x14_32;
                    if (v19 == 0 || (v18 & 0xfffffff) != 2) {
                        *(uint32_u *)local_3b8 = v18;
                        *(uint32_u *)&local_3b8[4] = v19;
                        v13->f0x10_64 = 2;
                        *(uint64_u *)((void *)v13 + 32) = 0x8080808080808080;
                        *(uint64_u *)((void *)v13 + 40) = 0x8080808080808080;
                        *(uint64_u *)((void *)v13 + 432) = 0x8080808080808080;
                        *(uint64_u *)((void *)v13 + 440) = 0x8080808080808080;
                        v20 = v13;
                    } else {
                        if (v19 < 14) {
                            v21 = 800;
                        } else {
                            v22 = mulhi_u64((uint64_t)v19 * 100 + 86, 0x2f149902f149903) - 1;
                            v23 = (v22 >> 1) | v22;
                            v24 = (v23 >> 2) | v23;
                            v25 = (v24 >> 4) | v24;
                            v26 = (v25 >> 8) | v25;
                            v27 = (v26 >> 16) | v26;
                            v28 = (v27 >> 32) | v27;
                            if (v28 > 46) {
                                v29 = v28 + 1;
                                *(uint32_u *)local_3b8 = (uint32_t)(v29 >> 4);
                                v21 = (v29 >> 4) * 400;
                            } else {
                                v21 = 800;
                            }
                        }
                        v30 = 0;
                        do {
                            *(uint64_u *)(local_408 + v30 + 96) = 0x8080808080808080;
                            *(uint64_u *)(local_408 + v30 + 104) = 0x8080808080808080;
                            v30 = v30 + 400;
                        } while (v21 != v30);
                        v31 = v13->f0x10_32;
                        if (v31 == 0) {
                            v20 = v13;
                        } else {
                            *(ptr_u *)&local_408[40] = v13;
                            v32 = (void *)v13 + 32;
                            v20 = v13;
                            do {
                                v33 = 0;
                                do {
                                    v34 = v32 + v33;
                                    if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b24;
                                    v35 = (uint64_t)v32 + 16 + v33 * 24;
                                    v36 = *(uint64_u *)v35;
                                    v37 = *(uint32_u *)local_3b8 - 1;
                                    v38 = ((v36 >> 33) ^ v36) * 0xff51afd7ed558ccd;
                                    v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
                                    v40 = (v39 >> 33) ^ v39;
                                    v41 = (v40 >> 7) & v37;
                                    v42 = (uint64_t)&local_3a8 + v41 * 400;
                                    v43 = *(uint128_t *)v42;
                                    v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                    if (v44 == 0) {
                                        for (;;) {
                                            v41 = ((uint32_t)v41 + 1) & v37;
                                            v42 = (uint64_t)&local_3a8 + v41 * 400;
                                            v45 = *(uint128_t *)v42;
                                            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                            if (v46 != 0) {
                                                v47 = v46;
                                                break;
                                            }
                                        }
                                    } else {
                                        v47 = v44;
                                    }
                                    v48 = ctz32(v47);
                                    a3 = *(ptr_u *)&local_408[64];
                                    *(uint8_t *)(v42 + v48) = (uint8_t)v40 & 0x7f;
                                    v49 = v42 + v48 * 24;
                                    *(uint64_u *)(v49 + 32) = *(uint64_u *)(v35 + 16);
                                    v20 = *(ptr_u *)&local_408[40];
                                    *(uint128_u *)(v49 + 16) = *(uint128_u *)v35;
                                    *(uint8_t *)v34 = 128;
                                continue_b24:
                                    v33 = v33 + 1;
                                } while (v33 != 16);
                                v32 = v32 + 400;
                            } while ((uint64_t)v32 != (uint64_t)&v13->f0x10_32 + (uint64_t)v31 * 400 + 16);
                        }
                        *(uint32_u *)&local_3b8[4] = v20->f0x14_32;
                        v20->f0x14_32 = 0;
                    }
                    *(uint64_u *)&local_218[400] = v20->f0x340_64;
                    sub_1455c1f80((void *)v13 + 16, (void *)v12 + 16);
                    v20->f0x340_64 = v12->f0x340_64;
                    sub_1455c1f80((void *)v12 + 16, local_3b8);
                    v10 = *(uint64_u *)&local_408[32];
                    v12->f0x340_64 = *(uint64_u *)&local_218[400];
                    v50 = *(uint32_u *)local_3b8;
                    if (v50 == 0) {
                        v13 = v20;
                    } else {
                        v51 = 0;
                        do {
                            v52 = (uint64_t)local_408 + v51;
                            v53 = v52 + 96;
                            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                *(uint8_t *)v53 = 128;
                            }
                            v54 = v52 + 97;
                            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                *(uint8_t *)v54 = 128;
                            }
                            v55 = v52 + 98;
                            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                *(uint8_t *)v55 = 128;
                            }
                            v56 = v52 + 99;
                            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                *(uint8_t *)v56 = 128;
                            }
                            v57 = v52 + 100;
                            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                *(uint8_t *)v57 = 128;
                            }
                            v58 = v52 + 101;
                            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                *(uint8_t *)v58 = 128;
                            }
                            v59 = v52 + 102;
                            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                *(uint8_t *)v59 = 128;
                            }
                            v60 = v52 + 103;
                            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                *(uint8_t *)v60 = 128;
                            }
                            v61 = v52 + 104;
                            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                *(uint8_t *)v61 = 128;
                            }
                            v62 = v52 + 105;
                            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                *(uint8_t *)v62 = 128;
                            }
                            v63 = v52 + 106;
                            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                *(uint8_t *)v63 = 128;
                            }
                            v64 = v52 + 107;
                            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                *(uint8_t *)v64 = 128;
                            }
                            v65 = v52 + 108;
                            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                *(uint8_t *)v65 = 128;
                            }
                            v66 = v52 + 109;
                            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                *(uint8_t *)v66 = 128;
                            }
                            v67 = v52 + 110;
                            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                *(uint8_t *)v67 = 128;
                            }
                            v68 = v52 + 111;
                            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                *(uint8_t *)v68 = 128;
                            }
                            v51 = v51 + 400;
                        } while ((uint64_t)v50 * 400 != v51);
                        v13 = v20;
                    }
                }
                v13 = (void *)v13 + 848;
            }
            v12 = (void *)v12 + 848;
            continue;
        }
    L_1438a1dff:
        *(ptr_u *)&local_408[40] = v13;
        v69 = *(ptr_u *)&local_408[48];
        if ((uint64_t)v69 > v10) {
            *(ptr_u *)&local_218[440] = v12;
            for (;;) {
                v70 = v69 - 848;
                v71 = *(uint32_u *)v70;
                v72 = v4->f0x0_32;
                if (v71 >= v72) {
                    if (v71 > v72) break;
                    v73 = (void *)v4 - 848;
                    if (v4 == v69) {
                        v4 = v73;
                        goto continue_b128;
                    }
                    v74 = v73->f0x0_32;
                    v73->f0x0_32 = v71;
                    *(uint32_u *)v70 = v74;
                    v75 = (void *)v4 - 832;
                    v76 = *(ptr_u *)&local_408[72];
                    *(uint64_u *)local_3b8 = 2;
                    local_3a8 = u128(0x8080808080808080, 0x8080808080808080);
                    *(uint64_u *)v76 = 0x8080808080808080;
                    *(uint64_u *)(v76 + 8) = 0x8080808080808080;
                    v77 = *(uint32_u *)v75;
                    v78 = (void *)v4 - 828;
                    v79 = *(uint32_u *)v78;
                    if (v79 == 0 || (v77 & 0xfffffff) != 2) {
                        *(uint32_u *)local_3b8 = v77;
                        *(uint32_u *)&local_3b8[4] = v79;
                        *(uint64_u *)v75 = 2;
                        *(uint64_u *)((void *)v4 - 816) = 0x8080808080808080;
                        *(uint64_u *)((void *)v4 - 808) = 0x8080808080808080;
                        *(uint64_u *)((void *)v4 - 416) = 0x8080808080808080;
                        *(uint64_u *)((void *)v4 - 408) = 0x8080808080808080;
                    } else {
                        if (v79 < 14) {
                            v80 = 800;
                        } else {
                            v81 = mulhi_u64((uint64_t)v79 * 100 + 86, 0x2f149902f149903) - 1;
                            v82 = (v81 >> 1) | v81;
                            v83 = (v82 >> 2) | v82;
                            v84 = (v83 >> 4) | v83;
                            v85 = (v84 >> 8) | v84;
                            v86 = (v85 >> 16) | v85;
                            v87 = (v86 >> 32) | v86;
                            if (v87 > 46) {
                                v88 = v87 + 1;
                                *(uint32_u *)local_3b8 = (uint32_t)(v88 >> 4);
                                v80 = (v88 >> 4) * 400;
                            } else {
                                v80 = 800;
                            }
                        }
                        v89 = 0;
                        do {
                            *(uint64_u *)(local_408 + v89 + 96) = 0x8080808080808080;
                            *(uint64_u *)(local_408 + v89 + 104) = 0x8080808080808080;
                            v89 = v89 + 400;
                        } while (v80 != v89);
                        v90 = *(uint32_u *)v75;
                        if (v90 != 0) {
                            *(ptr_u *)&local_408[56] = v73;
                            v91 = (void *)v4 - 816;
                            do {
                                v92 = 0;
                                do {
                                    v93 = v91 + v92;
                                    if (sub_overflow_s8(0, *(uint8_t *)v93)) goto continue_b85;
                                    v94 = (uint64_t)v91 + 16 + v92 * 24;
                                    v95 = *(uint64_u *)v94;
                                    v96 = ((v95 >> 33) ^ v95) * 0xff51afd7ed558ccd;
                                    v97 = ((v96 >> 33) ^ v96) * 0xc4ceb9fe1a85ec53;
                                    v98 = *(uint32_u *)local_3b8 - 1;
                                    v99 = (v97 >> 33) ^ v97;
                                    v100 = (v99 >> 7) & v98;
                                    v101 = (uint64_t)&local_3a8 + v100 * 400;
                                    v102 = *(uint128_t *)v101;
                                    v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                                    if (v103 == 0) {
                                        for (;;) {
                                            v100 = ((uint32_t)v100 + 1) & v98;
                                            v101 = (uint64_t)&local_3a8 + v100 * 400;
                                            v104 = *(uint128_t *)v101;
                                            v105 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
                                            if (v105 != 0) {
                                                v106 = v105;
                                                break;
                                            }
                                        }
                                    } else {
                                        v106 = v103;
                                    }
                                    v107 = ctz32(v106);
                                    a3 = *(ptr_u *)&local_408[64];
                                    v12 = *(ptr_u *)&local_218[440];
                                    *(uint8_t *)(v101 + v107) = (uint8_t)v99 & 0x7f;
                                    v108 = v101 + v107 * 24;
                                    *(uint64_u *)(v108 + 32) = *(uint64_u *)(v94 + 16);
                                    v73 = *(ptr_u *)&local_408[56];
                                    *(uint128_u *)(v108 + 16) = *(uint128_u *)v94;
                                    *(uint8_t *)v93 = 128;
                                continue_b85:
                                    v92 = v92 + 1;
                                } while (v92 != 16);
                                v91 = v91 + 400;
                            } while ((uint64_t)v91 != (uint64_t)v75 + (uint64_t)v90 * 400 + 16);
                        }
                        *(uint32_u *)&local_3b8[4] = *(uint32_u *)v78;
                        *(uint32_u *)v78 = 0;
                    }
                    v109 = (void *)v4 - 16;
                    v110 = v69 - 832;
                    *(uint64_u *)&local_218[400] = *(uint64_u *)v109;
                    sub_1455c1f80(v75, v110);
                    v111 = v69 - 16;
                    *(uint64_u *)v109 = *(uint64_u *)v111;
                    sub_1455c1f80(v110, local_3b8);
                    v10 = *(uint64_u *)&local_408[32];
                    *(uint64_u *)v111 = *(uint64_u *)&local_218[400];
                    v112 = *(uint32_u *)local_3b8;
                    if (v112 == 0) {
                        v4 = v73;
                        goto continue_b128;
                    }
                    v113 = 0;
                    do {
                        v114 = (uint64_t)local_408 + v113;
                        v115 = v114 + 96;
                        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                            *(uint8_t *)v115 = 128;
                        }
                        v116 = v114 + 97;
                        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                            *(uint8_t *)v116 = 128;
                        }
                        v117 = v114 + 98;
                        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                            *(uint8_t *)v117 = 128;
                        }
                        v118 = v114 + 99;
                        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                            *(uint8_t *)v118 = 128;
                        }
                        v119 = v114 + 100;
                        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                            *(uint8_t *)v119 = 128;
                        }
                        v120 = v114 + 101;
                        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                            *(uint8_t *)v120 = 128;
                        }
                        v121 = v114 + 102;
                        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                            *(uint8_t *)v121 = 128;
                        }
                        v122 = v114 + 103;
                        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                            *(uint8_t *)v122 = 128;
                        }
                        v123 = v114 + 104;
                        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                            *(uint8_t *)v123 = 128;
                        }
                        v124 = v114 + 105;
                        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                            *(uint8_t *)v124 = 128;
                        }
                        v125 = v114 + 106;
                        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                            *(uint8_t *)v125 = 128;
                        }
                        v126 = v114 + 107;
                        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                            *(uint8_t *)v126 = 128;
                        }
                        v127 = v114 + 108;
                        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                            *(uint8_t *)v127 = 128;
                        }
                        v128 = v114 + 109;
                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                            *(uint8_t *)v128 = 128;
                        }
                        v129 = v114 + 110;
                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                            *(uint8_t *)v129 = 128;
                        }
                        v130 = v114 + 111;
                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                            *(uint8_t *)v130 = 128;
                        }
                        v113 = v113 + 400;
                    } while ((uint64_t)v112 * 400 != v113);
                    v4 = v73;
                }
            continue_b128:
                if ((uint64_t)v70 <= v10) goto L_b133;
                v69 = v70;
            }
        }
        v70 = v69;
    L_b133:
        if (v12 == a3 && (uint64_t)v70 == v10) {
            v131 = *(ptr_u *)&local_218[424];
            v132 = *(uint64_u *)&local_408[40];
            v131->f0x0_64 = (uint64_t)v4;
            v131->f0x8_64 = v132;
            return;
        }
        if ((uint64_t)v70 == v10) {
            v133 = *(ptr_u *)&local_408[40];
            if ((void *)v133 != v12 && (void *)v4 != v133) {
                v134 = v4->f0x0_32;
                v135 = (void *)v4 + 16;
                v136 = (void *)v133 + 16;
                v4->f0x0_32 = v133->f0x0_32;
                v133->f0x0_32 = v134;
                sub_1455c1d30(local_3b8, v135);
                *(uint64_u *)&local_218[400] = v4->f0x340_64;
                sub_1455c1f80(v135, v136);
                v4->f0x340_64 = v133->f0x340_64;
                sub_1455c1f80(v136, local_3b8);
                v133->f0x340_64 = *(uint64_u *)&local_218[400];
                v137 = *(uint32_u *)local_3b8;
                if (v137 != 0) {
                    v138 = 0;
                    do {
                        v139 = (uint64_t)local_408 + v138;
                        v140 = v139 + 96;
                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                            *(uint8_t *)v140 = 128;
                        }
                        v141 = v139 + 97;
                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                            *(uint8_t *)v141 = 128;
                        }
                        v142 = v139 + 98;
                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                            *(uint8_t *)v142 = 128;
                        }
                        v143 = v139 + 99;
                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                            *(uint8_t *)v143 = 128;
                        }
                        v144 = v139 + 100;
                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                            *(uint8_t *)v144 = 128;
                        }
                        v145 = v139 + 101;
                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                            *(uint8_t *)v145 = 128;
                        }
                        v146 = v139 + 102;
                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                            *(uint8_t *)v146 = 128;
                        }
                        v147 = v139 + 103;
                        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                            *(uint8_t *)v147 = 128;
                        }
                        v148 = v139 + 104;
                        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                            *(uint8_t *)v148 = 128;
                        }
                        v149 = v139 + 105;
                        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                            *(uint8_t *)v149 = 128;
                        }
                        v150 = v139 + 106;
                        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                            *(uint8_t *)v150 = 128;
                        }
                        v151 = v139 + 107;
                        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                            *(uint8_t *)v151 = 128;
                        }
                        v152 = v139 + 108;
                        if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                            *(uint8_t *)v152 = 128;
                        }
                        v153 = v139 + 109;
                        if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                            *(uint8_t *)v153 = 128;
                        }
                        v154 = v139 + 110;
                        if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                            *(uint8_t *)v154 = 128;
                        }
                        v155 = v139 + 111;
                        if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                            *(uint8_t *)v155 = 128;
                        }
                        v138 = v138 + 400;
                    } while ((uint64_t)v137 * 400 != v138);
                }
                v10 = *(uint64_u *)&local_408[32];
            }
            if ((void *)v4 != v12) {
                v156 = v4->f0x0_32;
                v157 = (void *)v4 + 16;
                v4->f0x0_32 = v12->f0x0_32;
                v12->f0x0_32 = v156;
                sub_1455c1d30(local_3b8, v157);
                *(uint64_u *)&local_218[400] = v4->f0x340_64;
                sub_1455c1f80(v157, (void *)v12 + 16);
                v4->f0x340_64 = v12->f0x340_64;
                sub_1455c1f80((void *)v12 + 16, local_3b8);
                v12->f0x340_64 = *(uint64_u *)&local_218[400];
                v158 = *(uint32_u *)local_3b8;
                if (v158 != 0) {
                    v159 = 0;
                    do {
                        v160 = (uint64_t)local_408 + v159;
                        v161 = v160 + 96;
                        if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                            *(uint8_t *)v161 = 128;
                        }
                        v162 = v160 + 97;
                        if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                            *(uint8_t *)v162 = 128;
                        }
                        v163 = v160 + 98;
                        if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                            *(uint8_t *)v163 = 128;
                        }
                        v164 = v160 + 99;
                        if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                            *(uint8_t *)v164 = 128;
                        }
                        v165 = v160 + 100;
                        if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                            *(uint8_t *)v165 = 128;
                        }
                        v166 = v160 + 101;
                        if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                            *(uint8_t *)v166 = 128;
                        }
                        v167 = v160 + 102;
                        if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                            *(uint8_t *)v167 = 128;
                        }
                        v168 = v160 + 103;
                        if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                            *(uint8_t *)v168 = 128;
                        }
                        v169 = v160 + 104;
                        if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                            *(uint8_t *)v169 = 128;
                        }
                        v170 = v160 + 105;
                        if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                            *(uint8_t *)v170 = 128;
                        }
                        v171 = v160 + 106;
                        if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                            *(uint8_t *)v171 = 128;
                        }
                        v172 = v160 + 107;
                        if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                            *(uint8_t *)v172 = 128;
                        }
                        v173 = v160 + 108;
                        if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                            *(uint8_t *)v173 = 128;
                        }
                        v174 = v160 + 109;
                        if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                            *(uint8_t *)v174 = 128;
                        }
                        v175 = v160 + 110;
                        if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                            *(uint8_t *)v175 = 128;
                        }
                        v176 = v160 + 111;
                        if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                            *(uint8_t *)v176 = 128;
                        }
                        v159 = v159 + 400;
                    } while ((uint64_t)v158 * 400 != v159);
                }
                v10 = *(uint64_u *)&local_408[32];
            }
            *(uint64_u *)&local_408[48] = v10;
            v12 = (void *)v12 + 848;
            v4 = (void *)v4 + 848;
            v13 = (void *)v133 + 848;
        } else {
            v177 = v70 - 848;
            *(ptr_u *)&local_408[48] = v177;
            if (v12 == a3) {
                if (v70 != v4) {
                    v178 = *(uint32_u *)v177;
                    v179 = (void *)v4 - 848;
                    *(uint32_u *)v177 = *(uint32_u *)v179;
                    *(uint32_u *)v179 = v178;
                    v180 = v70 - 832;
                    v181 = (void *)v4 - 832;
                    sub_1455c1d30(local_3b8, v180);
                    v182 = v70 - 16;
                    *(uint64_u *)&local_218[400] = *(uint64_u *)v182;
                    sub_1455c1f80(v180, v181);
                    v183 = (void *)v4 - 16;
                    *(uint64_u *)v182 = *(uint64_u *)v183;
                    sub_1455c1f80(v181, local_3b8);
                    *(uint64_u *)v183 = *(uint64_u *)&local_218[400];
                    v184 = *(uint32_u *)local_3b8;
                    if (v184 != 0) {
                        v185 = 0;
                        do {
                            v186 = (uint64_t)local_408 + v185;
                            v187 = v186 + 96;
                            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                                *(uint8_t *)v187 = 128;
                            }
                            v188 = v186 + 97;
                            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                                *(uint8_t *)v188 = 128;
                            }
                            v189 = v186 + 98;
                            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                                *(uint8_t *)v189 = 128;
                            }
                            v190 = v186 + 99;
                            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                                *(uint8_t *)v190 = 128;
                            }
                            v191 = v186 + 100;
                            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                                *(uint8_t *)v191 = 128;
                            }
                            v192 = v186 + 101;
                            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                                *(uint8_t *)v192 = 128;
                            }
                            v193 = v186 + 102;
                            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                                *(uint8_t *)v193 = 128;
                            }
                            v194 = v186 + 103;
                            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                                *(uint8_t *)v194 = 128;
                            }
                            v195 = v186 + 104;
                            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                                *(uint8_t *)v195 = 128;
                            }
                            v196 = v186 + 105;
                            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                                *(uint8_t *)v196 = 128;
                            }
                            v197 = v186 + 106;
                            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                                *(uint8_t *)v197 = 128;
                            }
                            v198 = v186 + 107;
                            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                                *(uint8_t *)v198 = 128;
                            }
                            v199 = v186 + 108;
                            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                                *(uint8_t *)v199 = 128;
                            }
                            v200 = v186 + 109;
                            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                                *(uint8_t *)v200 = 128;
                            }
                            v201 = v186 + 110;
                            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                                *(uint8_t *)v201 = 128;
                            }
                            v202 = v186 + 111;
                            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                                *(uint8_t *)v202 = 128;
                            }
                            v185 = v185 + 400;
                        } while ((uint64_t)v184 * 400 != v185);
                    }
                    v10 = *(uint64_u *)&local_408[32];
                }
                v203 = *(ptr_u *)&local_408[40];
                v204 = (void *)v4 - 848;
                v13 = v203 - 848;
                if (v4 == v203) {
                    v4 = v204;
                    continue;
                }
                v205 = v204->f0x0_32;
                v206 = v13->f0x0_32;
                *(ptr_u *)&local_408[56] = v4;
                v204->f0x0_32 = v206;
                v13->f0x0_32 = v205;
                v207 = (void *)v4 - 832;
                *(ptr_u *)&local_218[432] = v203 - 832;
                sub_1455c1d30(local_3b8, v207);
                v208 = *(ptr_u *)&local_218[432];
                v209 = *(uint64_u *)&local_408[56] - 16;
                *(uint64_u *)&local_218[400] = *(uint64_u *)v209;
                sub_1455c1f80(v207, v208);
                v210 = v203 - 16;
                *(uint64_u *)v209 = *(uint64_u *)v210;
                sub_1455c1f80(v208, local_3b8);
                *(uint64_u *)v210 = *(uint64_u *)&local_218[400];
                v211 = *(uint32_u *)local_3b8;
                if (v211 != 0) {
                    v212 = 0;
                    do {
                        v213 = (uint64_t)local_408 + v212;
                        v214 = v213 + 96;
                        if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                            *(uint8_t *)v214 = 128;
                        }
                        v215 = v213 + 97;
                        if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                            *(uint8_t *)v215 = 128;
                        }
                        v216 = v213 + 98;
                        if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                            *(uint8_t *)v216 = 128;
                        }
                        v217 = v213 + 99;
                        if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                            *(uint8_t *)v217 = 128;
                        }
                        v218 = v213 + 100;
                        if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                            *(uint8_t *)v218 = 128;
                        }
                        v219 = v213 + 101;
                        if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                            *(uint8_t *)v219 = 128;
                        }
                        v220 = v213 + 102;
                        if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                            *(uint8_t *)v220 = 128;
                        }
                        v221 = v213 + 103;
                        if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                            *(uint8_t *)v221 = 128;
                        }
                        v222 = v213 + 104;
                        if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                            *(uint8_t *)v222 = 128;
                        }
                        v223 = v213 + 105;
                        if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                            *(uint8_t *)v223 = 128;
                        }
                        v224 = v213 + 106;
                        if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                            *(uint8_t *)v224 = 128;
                        }
                        v225 = v213 + 107;
                        if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                            *(uint8_t *)v225 = 128;
                        }
                        v226 = v213 + 108;
                        if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                            *(uint8_t *)v226 = 128;
                        }
                        v227 = v213 + 109;
                        if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                            *(uint8_t *)v227 = 128;
                        }
                        v228 = v213 + 110;
                        if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                            *(uint8_t *)v228 = 128;
                        }
                        v229 = v213 + 111;
                        if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                            *(uint8_t *)v229 = 128;
                        }
                        v212 = v212 + 400;
                    } while ((uint64_t)v211 * 400 != v212);
                }
                v4 = v204;
                v10 = *(uint64_u *)&local_408[32];
            } else {
                if (v12 != v177) {
                    v230 = v12->f0x0_32;
                    v231 = v70 - 832;
                    v12->f0x0_32 = *(uint32_u *)v177;
                    *(uint32_u *)v177 = v230;
                    sub_1455c1d30(local_3b8, (void *)v12 + 16);
                    *(uint64_u *)&local_218[400] = v12->f0x340_64;
                    sub_1455c1f80((void *)v12 + 16, v231);
                    v232 = v70 - 16;
                    v12->f0x340_64 = *(uint64_u *)v232;
                    sub_1455c1f80(v231, local_3b8);
                    *(uint64_u *)v232 = *(uint64_u *)&local_218[400];
                    v233 = *(uint32_u *)local_3b8;
                    if (v233 != 0) {
                        v234 = 0;
                        do {
                            v235 = (uint64_t)local_408 + v234;
                            v236 = v235 + 96;
                            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                                *(uint8_t *)v236 = 128;
                            }
                            v237 = v235 + 97;
                            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                                *(uint8_t *)v237 = 128;
                            }
                            v238 = v235 + 98;
                            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                                *(uint8_t *)v238 = 128;
                            }
                            v239 = v235 + 99;
                            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                                *(uint8_t *)v239 = 128;
                            }
                            v240 = v235 + 100;
                            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                                *(uint8_t *)v240 = 128;
                            }
                            v241 = v235 + 101;
                            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                                *(uint8_t *)v241 = 128;
                            }
                            v242 = v235 + 102;
                            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                                *(uint8_t *)v242 = 128;
                            }
                            v243 = v235 + 103;
                            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                                *(uint8_t *)v243 = 128;
                            }
                            v244 = v235 + 104;
                            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                                *(uint8_t *)v244 = 128;
                            }
                            v245 = v235 + 105;
                            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                                *(uint8_t *)v245 = 128;
                            }
                            v246 = v235 + 106;
                            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                                *(uint8_t *)v246 = 128;
                            }
                            v247 = v235 + 107;
                            if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                                *(uint8_t *)v247 = 128;
                            }
                            v248 = v235 + 108;
                            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                                *(uint8_t *)v248 = 128;
                            }
                            v249 = v235 + 109;
                            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                                *(uint8_t *)v249 = 128;
                            }
                            v250 = v235 + 110;
                            if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                                *(uint8_t *)v250 = 128;
                            }
                            v251 = v235 + 111;
                            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                                *(uint8_t *)v251 = 128;
                            }
                            v234 = v234 + 400;
                        } while ((uint64_t)v233 * 400 != v234);
                    }
                    v10 = *(uint64_u *)&local_408[32];
                }
                v12 = (void *)v12 + 848;
                v13 = *(ptr_u *)&local_408[40];
            }
        }
    }
}

void sub_1438a29e0(struct s_1438a29e0_0 *a1, struct s_1438a29e0_1 *a2, struct s_1438a29e0_2 *a3)
{
    int32_t v1, v2, v4, v26, v48;
    uint8_t v3;
    void *v5, *v6, *v27, *v28, *v49, *v50;
    uint32_t v7, v29, v51;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    uint8_t local_398[32];
    uint8_t local_378[824];

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    v3 = (void *)a2 == a1;
    if ((v3 | (v1 >= v2)) != 0) {
        v4 = v1;
    } else {
        v5 = (void *)a2 + 16;
        a2->f0x0_32 = v2;
        a1->f0x0_32 = v1;
        v6 = (void *)a1 + 16;
        sub_1455c1d30(local_378, v5);
        *(uint64_u *)&local_378[816] = a2->f0x340_64;
        sub_1455c1f80(v5, v6);
        a2->f0x340_64 = a1->f0x340_64;
        sub_1455c1f80(v6, local_378);
        a1->f0x340_64 = *(uint64_u *)&local_378[816];
        v7 = *(uint32_u *)local_378;
        if (v7 != 0) {
            v8 = 0;
            do {
                v9 = (uint64_t)local_398 + v8;
                v10 = v9 + 48;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v9 + 49;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v9 + 50;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v9 + 51;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v9 + 52;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v9 + 53;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v9 + 54;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v9 + 55;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v9 + 56;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v9 + 57;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v9 + 58;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v9 + 59;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v9 + 60;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v9 + 61;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v9 + 62;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v9 + 63;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v8 = v8 + 400;
            } while ((uint64_t)v7 * 400 != v8);
        }
        v4 = a2->f0x0_32;
    }
    v26 = a3->f0x0_32;
    if (v26 >= v4) {
        return;
    }
    if ((void *)a3 != a2) {
        v27 = (void *)a3 + 16;
        a3->f0x0_32 = v4;
        a2->f0x0_32 = v26;
        v28 = (void *)a2 + 16;
        sub_1455c1d30(local_378, v27);
        *(uint64_u *)&local_378[816] = a3->f0x340_64;
        sub_1455c1f80(v27, v28);
        a3->f0x340_64 = a2->f0x340_64;
        sub_1455c1f80(v28, local_378);
        a2->f0x340_64 = *(uint64_u *)&local_378[816];
        v29 = *(uint32_u *)local_378;
        if (v29 != 0) {
            v30 = 0;
            do {
                v31 = (uint64_t)local_398 + v30;
                v32 = v31 + 48;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v31 + 49;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v31 + 50;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v31 + 51;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = v31 + 52;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v31 + 53;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v31 + 54;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v31 + 55;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v31 + 56;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v31 + 57;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v31 + 58;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v31 + 59;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v31 + 60;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v31 + 61;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v31 + 62;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v31 + 63;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v30 = v30 + 400;
            } while ((uint64_t)v29 * 400 != v30);
        }
        v4 = a2->f0x0_32;
    }
    v48 = a1->f0x0_32;
    if (((v4 >= v48) | v3) != 0) {
        return;
    }
    v49 = (void *)a2 + 16;
    a2->f0x0_32 = v48;
    a1->f0x0_32 = v4;
    v50 = (void *)a1 + 16;
    sub_1455c1d30(local_378, v49);
    *(uint64_u *)&local_378[816] = a2->f0x340_64;
    sub_1455c1f80(v49, v50);
    a2->f0x340_64 = a1->f0x340_64;
    sub_1455c1f80(v50, local_378);
    a1->f0x340_64 = *(uint64_u *)&local_378[816];
    v51 = *(uint32_u *)local_378;
    if (v51 == 0) {
        return;
    }
    v52 = 0;
    do {
        v53 = (uint64_t)local_398 + v52;
        v54 = v53 + 48;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v53 + 49;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v53 + 50;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v53 + 51;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v53 + 52;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v53 + 53;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v53 + 54;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v53 + 55;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v53 + 56;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v53 + 57;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v53 + 58;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v53 + 59;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v53 + 60;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v53 + 61;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v53 + 62;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v53 + 63;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v52 = v52 + 400;
    } while ((uint64_t)v51 * 400 != v52);
    return;
}
