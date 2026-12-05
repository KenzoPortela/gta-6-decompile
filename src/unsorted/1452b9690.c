#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b9690.h"
#include "unsorted/140001000.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1404b0ab0.h"
#include "unsorted/1404b1a10.h"
#include "unsorted/14192ce10.h"
#include "unsorted/144373620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/1451182a0.h"
#include "unsorted/1452bb7b0.h"
#include "unsorted/1455db8cc.h"

void sub_1452b9690(struct s_1452b9690_0 *a1, struct s_1452b9690_1 *a2)
{
    struct s_1452b9690_33 *v1;
    void *v2, *v5, *v7, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v79, *v84, *v112, *v113, *v115, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158,
        *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v170, *v171, *v172, *v173, *v174, *v175, *v176,
        *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v189, *v190, *v191, *v192, *v193, *v194,
        *v195, *v196, *v197, *v198, *v199, *v200, *v201, *v202, *v203, *v205, *v207, *v208, *v209, *v210,
        *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v221, *v222;
    uint64_t v3, v4, v6, v26, v27, v28, v45, v46, v47, v67, v68, v69, v70, v71, v72, v76, v77, v78, v80,
        v83, v95, v96, v97, v98, v99, v102, v103, v114, v116, v117, v120, v121, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v148, v149,
        v150, v167, v168, v169, v186, v187, v188, v206;
    uint8_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v146;
    struct class_1463d1380 *v20;
    uint32_t v25, v44, v63, v64, v65, v66, v73, v74, v75, v81, v82, v86, v88, v89, v90, v91, v92, v93,
        v100, v101, v105, v107, v108, v109, v110, v111, v118, v119, v123, v125, v126, v127, v147, v166,
        v185, v204;
    uint128_t v85, v87, v104, v106, v122, v124;
    struct s_1452b9690_34 *v94;
    struct s_144375eb0_0 *v223;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[8];
    uint64_t local_268;
    uint128_t local_258;

    v1 = (struct s_1452b9690_33 *)sub_144dd0bd0(*(uint32_u *)(a1->f0x490_64 + 40));
    if (v1 == NULL) {
        v2 = (void *)a2 + 16;
        v3 = 0;
    } else {
        v4 = sub_144d9fa40(v1->f0x9c_32);
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v7 = (void *)(v4 + v6);
            v8 = *(uint8_t *)(v7 + 24);
            if (v8 == 30) {
                v9 = *(uint8_t *)(v7 + 25);
                if (v9 != 30) {
                    v10 = v9;
                    v5 = *(ptr_u *)(v4 + ((uint64_t)v10 << 3) + 160);
                } else {
                    v11 = *(uint8_t *)(v7 + 26);
                    if (v11 != 30) {
                        v12 = v11;
                        v5 = *(ptr_u *)(v4 + ((uint64_t)v12 << 3) + 160);
                    } else {
                        v13 = *(uint8_t *)(v7 + 27);
                        if (v13 != 30) {
                            v14 = v13;
                            v5 = *(ptr_u *)(v4 + ((uint64_t)v14 << 3) + 160);
                        } else {
                            v15 = *(uint8_t *)(v7 + 28);
                            if (v15 != 30) {
                                v16 = v15;
                                v5 = *(ptr_u *)(v4 + ((uint64_t)v16 << 3) + 160);
                            } else {
                                v17 = *(uint8_t *)(v7 + 29);
                                if (v17 != 30) {
                                    v18 = v17;
                                    v5 = *(ptr_u *)(v4 + ((uint64_t)v18 << 3) + 160);
                                } else {
                                    v5 = NULL;
                                }
                            }
                        }
                    }
                }
            } else {
                v19 = v8;
                v5 = *(ptr_u *)(v4 + ((uint64_t)v19 << 3) + 160);
            }
        }
        if ((a2->f0x10_8 & 0x20) != 0) {
            v20 = *(ptr_u *)&g_14ab7ef10;
            v3 = v20->vt->vf34(v20, v1);
        } else {
            v3 = 0;
        }
        if (v5 != NULL) {
            v21 = *(uint8_t *)(v5 + 281);
            if ((v21 & 0x10) == 0 && ((*(uint8_t *)(v5 + 278) == 0 && (*(uint8_t *)(v5 + 282) & 8) != 0) || (v21 & 8) != 0)) {
                v22 = a2->f0x10_8;
                if (((uint8_t)v3 | ((v22 & 0x20) == 0)) != 0) {
                    v23 = v22;
                    goto L_b17;
                }
            }
            v24 = a2->f0x10_8;
            if ((v24 & 0x10) == 0) {
                sub_1452ba880(a1, v5 + 32, a2);
                a1->f0x565_8 = a1->f0x565_8 & 0xfd;
                v2 = (void *)a2 + 16;
                goto L_b12;
            }
            v23 = v24;
        L_b17:
            if ((v23 & 0x10) != 0) {
                v25 = a1->f0x250_32;
                if (v25 != 0) {
                    v26 = a1->f0x260_64;
                    v27 = 0;
                    do {
                        v28 = v26 + v27;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = (void *)(v28 + 1);
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = (void *)(v28 + 2);
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = (void *)(v28 + 3);
                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v32 = (void *)(v28 + 4);
                        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                            *(uint8_t *)v32 = 128;
                        }
                        v33 = (void *)(v28 + 5);
                        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                            *(uint8_t *)v33 = 128;
                        }
                        v34 = (void *)(v28 + 6);
                        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                            *(uint8_t *)v34 = 128;
                        }
                        v35 = (void *)(v28 + 7);
                        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                            *(uint8_t *)v35 = 128;
                        }
                        v36 = (void *)(v28 + 8);
                        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                            *(uint8_t *)v36 = 128;
                        }
                        v37 = (void *)(v28 + 9);
                        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                            *(uint8_t *)v37 = 128;
                        }
                        v38 = (void *)(v28 + 10);
                        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                            *(uint8_t *)v38 = 128;
                        }
                        v39 = (void *)(v28 + 11);
                        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                            *(uint8_t *)v39 = 128;
                        }
                        v40 = (void *)(v28 + 12);
                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v41 = (void *)(v28 + 13);
                        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                            *(uint8_t *)v41 = 128;
                        }
                        v42 = (void *)(v28 + 14);
                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                            *(uint8_t *)v42 = 128;
                        }
                        v43 = (void *)(v28 + 15);
                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                            *(uint8_t *)v43 = 128;
                        }
                        v27 = v27 + 528;
                    } while ((uint64_t)v25 * 528 != v27);
                }
                a1->f0x254_32 = 0;
                v44 = a1->f0x20_32;
                if (v44 != 0) {
                    v45 = a1->f0x30_64;
                    v46 = 0;
                    do {
                        v47 = v45 + v46;
                        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                            *(uint8_t *)v47 = 128;
                        }
                        v48 = (void *)(v47 + 1);
                        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                            *(uint8_t *)v48 = 128;
                        }
                        v49 = (void *)(v47 + 2);
                        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                            *(uint8_t *)v49 = 128;
                        }
                        v50 = (void *)(v47 + 3);
                        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                            *(uint8_t *)v50 = 128;
                        }
                        v51 = (void *)(v47 + 4);
                        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                            *(uint8_t *)v51 = 128;
                        }
                        v52 = (void *)(v47 + 5);
                        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                            *(uint8_t *)v52 = 128;
                        }
                        v53 = (void *)(v47 + 6);
                        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                            *(uint8_t *)v53 = 128;
                        }
                        v54 = (void *)(v47 + 7);
                        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                            *(uint8_t *)v54 = 128;
                        }
                        v55 = (void *)(v47 + 8);
                        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                            *(uint8_t *)v55 = 128;
                        }
                        v56 = (void *)(v47 + 9);
                        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                            *(uint8_t *)v56 = 128;
                        }
                        v57 = (void *)(v47 + 10);
                        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                            *(uint8_t *)v57 = 128;
                        }
                        v58 = (void *)(v47 + 11);
                        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                            *(uint8_t *)v58 = 128;
                        }
                        v59 = (void *)(v47 + 12);
                        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                            *(uint8_t *)v59 = 128;
                        }
                        v60 = (void *)(v47 + 13);
                        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                            *(uint8_t *)v60 = 128;
                        }
                        v61 = (void *)(v47 + 14);
                        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                            *(uint8_t *)v61 = 128;
                        }
                        v62 = (void *)(v47 + 15);
                        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                            *(uint8_t *)v62 = 128;
                        }
                        v46 = v46 + 528;
                    } while ((uint64_t)v44 * 528 != v46);
                }
                a1->f0x24_32 = 0;
            } else {
                v63 = a1->f0x250_32;
                v64 = a1->f0x254_32;
                if (((v64 != 0) & ((v63 & 0xfffffff) == 1)) == 0) {
                    v65 = a1->f0x20_32;
                    v66 = a1->f0x24_32;
                    if (((v66 != 0) & ((v65 & 0xfffffff) == 1)) == 0) {
                        a1->f0x250_32 = v65;
                        a1->f0x20_32 = v63;
                        a1->f0x254_32 = v66;
                        a1->f0x24_32 = v64;
                        v67 = (uint64_t)a1 + 624;
                        v68 = (uint64_t)a1 + 64;
                        v69 = a1->f0x260_64;
                        v70 = a1->f0x30_64;
                        v71 = v67 == v69 ? (uint64_t)&local_268 : v69;
                        v72 = (uint64_t)&local_268 == v71 ? v68 : v71;
                        a1->f0x260_64 = v68 == v70 ? v67 : v70;
                        a1->f0x30_64 = v72;
                        v73 = v63;
                        goto L_b21;
                    }
                }
                local_290 = (uint64_t)&a1->f0x250_32;
                local_268 = (uint64_t)&local_258;
                *(uint64_u *)local_278 = 1;
                local_258 = u128(0x8080808080808080, 0x8080808080808080);
                if (v64 > 13) {
                    sub_1452bb7b0(local_278, v64);
                    v74 = *(uint32_u *)local_290;
                } else {
                    v74 = v63;
                }
                if (v74 == 0) {
                    v75 = 0;
                } else {
                    v76 = a1->f0x260_64;
                    local_288 = (uint64_t)v74 * 528 + v76;
                    do {
                        v77 = 0;
                        do {
                            v78 = v76 + v77;
                            if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b63;
                            v79 = (void *)local_268;
                            v80 = v76 + 16 + (v77 << 5);
                            v81 = *(uint64_u *)v80;
                            v82 = *(uint32_u *)local_278 - 1;
                            v83 = (v81 >> 7) & v82;
                            v84 = v79 + v83 * 528;
                            v85 = *(uint128_t *)v84;
                            v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                            if (v86 == 0) {
                                for (;;) {
                                    v83 = ((uint32_t)v83 + 1) & v82;
                                    v84 = v79 + v83 * 528;
                                    v87 = *(uint128_t *)v84;
                                    v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                    if (v88 != 0) {
                                        v89 = v88;
                                        break;
                                    }
                                }
                            } else {
                                v89 = v86;
                            }
                            v90 = ctz32(v89);
                            *(uint8_t *)(v84 + v90) = (uint8_t)v81 & 0x7f;
                            *(v256_u *)(v84 + (v90 << 5) + 16) = *(v256_u *)v80;
                            *(uint8_t *)v78 = 128;
                        continue_b63:
                            v77 = v77 + 1;
                        } while (v77 != 16);
                        v76 = v76 + 528;
                    } while (v76 != local_288);
                    v75 = *(uint32_u *)local_290 * 1392 / 100;
                }
                *(uint32_u *)&local_278[4] = a1->f0x254_32;
                a1->f0x254_32 = 0;
                v91 = a1->f0x24_32;
                if (v75 < v91) {
                    sub_1452bb7b0(local_290, v91);
                }
                v92 = a1->f0x20_32;
                local_290 = (uint64_t)&a1->f0x20_32;
                if (v92 == 0) {
                    v93 = 0;
                    v94 = (struct s_1452b9690_34 *)local_290;
                } else {
                    v95 = a1->f0x30_64;
                    local_288 = (uint64_t)v92 * 528 + v95;
                    do {
                        v96 = 0;
                        do {
                            v97 = v95 + v96;
                            if (sub_overflow_s8(0, *(uint8_t *)v97)) goto continue_b74;
                            v98 = a1->f0x260_64;
                            v99 = v95 + 16 + (v96 << 5);
                            v100 = *(uint64_u *)v99;
                            v101 = a1->f0x250_32 - 1;
                            v102 = (v100 >> 7) & v101;
                            v103 = v98 + v102 * 528;
                            v104 = *(uint128_t *)v103;
                            v105 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
                            if (v105 == 0) {
                                for (;;) {
                                    v102 = ((uint32_t)v102 + 1) & v101;
                                    v103 = v98 + v102 * 528;
                                    v106 = *(uint128_t *)v103;
                                    v107 = movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0));
                                    if (v107 != 0) {
                                        v108 = v107;
                                        break;
                                    }
                                }
                            } else {
                                v108 = v105;
                            }
                            v109 = ctz32(v108);
                            *(uint8_t *)(v103 + v109) = (uint8_t)v100 & 0x7f;
                            *(v256_u *)(v103 + (v109 << 5) + 16) = *(v256_u *)v99;
                            *(uint8_t *)v97 = 128;
                        continue_b74:
                            v96 = v96 + 1;
                        } while (v96 != 16);
                        v95 = v95 + 528;
                    } while (v95 != local_288);
                    v94 = (struct s_1452b9690_34 *)local_290;
                    v93 = v94->f0x0_32 * 1392 / 100;
                }
                a1->f0x254_32 = a1->f0x24_32;
                a1->f0x24_32 = 0;
                v110 = *(uint32_u *)&local_278[4];
                if (v93 < v110) {
                    sub_1452bb7b0(v94, v110);
                }
                v111 = *(uint32_u *)local_278;
                local_280 = (uint64_t)v5;
                if (v111 != 0) {
                    v112 = (void *)local_268;
                    v113 = v112;
                    do {
                        v114 = 0;
                        do {
                            v115 = v113 + v114;
                            if (sub_overflow_s8(0, *(uint8_t *)v115)) goto continue_b85;
                            v116 = a1->f0x30_64;
                            v117 = (uint64_t)v113 + 16 + (v114 << 5);
                            v118 = *(uint64_u *)v117;
                            v119 = a1->f0x20_32 - 1;
                            v120 = (v118 >> 7) & v119;
                            v121 = v116 + v120 * 528;
                            v122 = *(uint128_t *)v121;
                            v123 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                            if (v123 == 0) {
                                for (;;) {
                                    v120 = ((uint32_t)v120 + 1) & v119;
                                    v121 = v116 + v120 * 528;
                                    v124 = *(uint128_t *)v121;
                                    v125 = movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0));
                                    if (v125 != 0) {
                                        v126 = v125;
                                        break;
                                    }
                                }
                            } else {
                                v126 = v123;
                            }
                            v127 = ctz32(v126);
                            *(uint8_t *)(v121 + v127) = (uint8_t)v118 & 0x7f;
                            *(v256_u *)(v121 + (v127 << 5) + 16) = *(v256_u *)v117;
                            *(uint8_t *)v115 = 128;
                        continue_b85:
                            v114 = v114 + 1;
                        } while (v114 != 16);
                        v113 = v113 + 528;
                    } while ((uint64_t)v113 != (uint64_t)v111 * 528 + (uint64_t)v112);
                }
                a1->f0x24_32 = *(uint32_u *)&local_278[4];
                *(uint32_u *)&local_278[4] = 0;
                sub_1404b1310(local_278);
                v128 = local_268;
                if ((uint64_t)&local_258 != v128) {
                    if (v128 == 0) {
                        v5 = (void *)local_280;
                        v73 = a1->f0x20_32;
                        v72 = a1->f0x30_64;
                    } else {
                        sub_144d9c130(v128);
                        v5 = (void *)local_280;
                        v73 = a1->f0x20_32;
                        v72 = a1->f0x30_64;
                    }
                } else {
                    v5 = (void *)local_280;
                    v73 = a1->f0x20_32;
                    v72 = a1->f0x30_64;
                }
            L_b21:
                if (v73 != 0) {
                    v129 = 0;
                    do {
                        v130 = v72 + v129;
                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                            *(uint8_t *)v130 = 128;
                        }
                        v131 = v130 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                            *(uint8_t *)v131 = 128;
                        }
                        v132 = v130 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                            *(uint8_t *)v132 = 128;
                        }
                        v133 = v130 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                            *(uint8_t *)v133 = 128;
                        }
                        v134 = v130 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                            *(uint8_t *)v134 = 128;
                        }
                        v135 = v130 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                            *(uint8_t *)v135 = 128;
                        }
                        v136 = v130 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                            *(uint8_t *)v136 = 128;
                        }
                        v137 = v130 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                            *(uint8_t *)v137 = 128;
                        }
                        v138 = v130 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                            *(uint8_t *)v138 = 128;
                        }
                        v139 = v130 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                            *(uint8_t *)v139 = 128;
                        }
                        v140 = v130 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                            *(uint8_t *)v140 = 128;
                        }
                        v141 = v130 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                            *(uint8_t *)v141 = 128;
                        }
                        v142 = v130 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                            *(uint8_t *)v142 = 128;
                        }
                        v143 = v130 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                            *(uint8_t *)v143 = 128;
                        }
                        v144 = v130 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                            *(uint8_t *)v144 = 128;
                        }
                        v145 = v130 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                            *(uint8_t *)v145 = 128;
                        }
                        v129 = v129 + 528;
                    } while ((uint64_t)v73 * 528 != v129);
                }
                a1->f0x24_32 = 0;
                sub_1452bb1f0(a1);
            }
            sub_1452ba880(a1, v5 + 32, a2);
            a1->f0x565_8 = a1->f0x565_8 | 2;
            a1->f0x570_16 = 0;
            v2 = (void *)a2 + 16;
            goto L_b12;
        }
        v2 = (void *)a2 + 16;
    }
    v146 = *(uint8_t *)v2;
    if ((~(uint8_t)v3 & ((v146 & 0x30) == 32)) == 0) {
        if ((v146 & 0x10) == 0) {
            sub_1404b1a10((void *)a1 + 592, (void *)a1 + 32);
            v147 = a1->f0x20_32;
            if (v147 != 0) {
                v148 = a1->f0x30_64;
                v149 = 0;
                do {
                    v150 = v148 + v149;
                    if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                        *(uint8_t *)v150 = 128;
                    }
                    v151 = (void *)(v150 + 1);
                    if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                        *(uint8_t *)v151 = 128;
                    }
                    v152 = (void *)(v150 + 2);
                    if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                        *(uint8_t *)v152 = 128;
                    }
                    v153 = (void *)(v150 + 3);
                    if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                        *(uint8_t *)v153 = 128;
                    }
                    v154 = (void *)(v150 + 4);
                    if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                        *(uint8_t *)v154 = 128;
                    }
                    v155 = (void *)(v150 + 5);
                    if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                        *(uint8_t *)v155 = 128;
                    }
                    v156 = (void *)(v150 + 6);
                    if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                        *(uint8_t *)v156 = 128;
                    }
                    v157 = (void *)(v150 + 7);
                    if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                        *(uint8_t *)v157 = 128;
                    }
                    v158 = (void *)(v150 + 8);
                    if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                        *(uint8_t *)v158 = 128;
                    }
                    v159 = (void *)(v150 + 9);
                    if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                        *(uint8_t *)v159 = 128;
                    }
                    v160 = (void *)(v150 + 10);
                    if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                        *(uint8_t *)v160 = 128;
                    }
                    v161 = (void *)(v150 + 11);
                    if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                        *(uint8_t *)v161 = 128;
                    }
                    v162 = (void *)(v150 + 12);
                    if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                        *(uint8_t *)v162 = 128;
                    }
                    v163 = (void *)(v150 + 13);
                    if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                        *(uint8_t *)v163 = 128;
                    }
                    v164 = (void *)(v150 + 14);
                    if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                        *(uint8_t *)v164 = 128;
                    }
                    v165 = (void *)(v150 + 15);
                    if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                        *(uint8_t *)v165 = 128;
                    }
                    v149 = v149 + 528;
                } while ((uint64_t)v147 * 528 != v149);
            }
            a1->f0x24_32 = 0;
            sub_1452bb1f0(a1);
        } else {
            v166 = a1->f0x250_32;
            if (v166 != 0) {
                v167 = a1->f0x260_64;
                v168 = 0;
                do {
                    v169 = v167 + v168;
                    if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                        *(uint8_t *)v169 = 128;
                    }
                    v170 = (void *)(v169 + 1);
                    if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                        *(uint8_t *)v170 = 128;
                    }
                    v171 = (void *)(v169 + 2);
                    if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                        *(uint8_t *)v171 = 128;
                    }
                    v172 = (void *)(v169 + 3);
                    if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                        *(uint8_t *)v172 = 128;
                    }
                    v173 = (void *)(v169 + 4);
                    if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                        *(uint8_t *)v173 = 128;
                    }
                    v174 = (void *)(v169 + 5);
                    if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                        *(uint8_t *)v174 = 128;
                    }
                    v175 = (void *)(v169 + 6);
                    if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                        *(uint8_t *)v175 = 128;
                    }
                    v176 = (void *)(v169 + 7);
                    if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                        *(uint8_t *)v176 = 128;
                    }
                    v177 = (void *)(v169 + 8);
                    if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                        *(uint8_t *)v177 = 128;
                    }
                    v178 = (void *)(v169 + 9);
                    if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                        *(uint8_t *)v178 = 128;
                    }
                    v179 = (void *)(v169 + 10);
                    if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                        *(uint8_t *)v179 = 128;
                    }
                    v180 = (void *)(v169 + 11);
                    if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                        *(uint8_t *)v180 = 128;
                    }
                    v181 = (void *)(v169 + 12);
                    if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                        *(uint8_t *)v181 = 128;
                    }
                    v182 = (void *)(v169 + 13);
                    if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                        *(uint8_t *)v182 = 128;
                    }
                    v183 = (void *)(v169 + 14);
                    if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                        *(uint8_t *)v183 = 128;
                    }
                    v184 = (void *)(v169 + 15);
                    if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                        *(uint8_t *)v184 = 128;
                    }
                    v168 = v168 + 528;
                } while ((uint64_t)v166 * 528 != v168);
            }
            a1->f0x254_32 = 0;
            v185 = a1->f0x20_32;
            if (v185 != 0) {
                v186 = a1->f0x30_64;
                v187 = 0;
                do {
                    v188 = v186 + v187;
                    if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                        *(uint8_t *)v188 = 128;
                    }
                    v189 = (void *)(v188 + 1);
                    if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                        *(uint8_t *)v189 = 128;
                    }
                    v190 = (void *)(v188 + 2);
                    if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                        *(uint8_t *)v190 = 128;
                    }
                    v191 = (void *)(v188 + 3);
                    if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                        *(uint8_t *)v191 = 128;
                    }
                    v192 = (void *)(v188 + 4);
                    if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                        *(uint8_t *)v192 = 128;
                    }
                    v193 = (void *)(v188 + 5);
                    if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                        *(uint8_t *)v193 = 128;
                    }
                    v194 = (void *)(v188 + 6);
                    if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                        *(uint8_t *)v194 = 128;
                    }
                    v195 = (void *)(v188 + 7);
                    if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                        *(uint8_t *)v195 = 128;
                    }
                    v196 = (void *)(v188 + 8);
                    if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                        *(uint8_t *)v196 = 128;
                    }
                    v197 = (void *)(v188 + 9);
                    if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                        *(uint8_t *)v197 = 128;
                    }
                    v198 = (void *)(v188 + 10);
                    if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                        *(uint8_t *)v198 = 128;
                    }
                    v199 = (void *)(v188 + 11);
                    if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                        *(uint8_t *)v199 = 128;
                    }
                    v200 = (void *)(v188 + 12);
                    if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                        *(uint8_t *)v200 = 128;
                    }
                    v201 = (void *)(v188 + 13);
                    if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                        *(uint8_t *)v201 = 128;
                    }
                    v202 = (void *)(v188 + 14);
                    if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                        *(uint8_t *)v202 = 128;
                    }
                    v203 = (void *)(v188 + 15);
                    if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                        *(uint8_t *)v203 = 128;
                    }
                    v187 = v187 + 528;
                } while ((uint64_t)v185 * 528 != v187);
            }
            a1->f0x24_32 = 0;
        }
        a1->f0x570_16 = 0;
    }
    a1->f0x560_32 = 0xbf800000;
    a1->f0x564_8 = 4;
    v204 = a1->f0x4a0_32;
    if (v204 != 0) {
        v205 = (void *)a1->f0x4b0_64;
        v206 = 0;
        do {
            v207 = v205 + v206;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = v207 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = v207 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = v207 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = v207 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = v207 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = v207 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = v207 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = v207 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = v207 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = v207 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = v207 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = v207 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = v207 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = v207 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = v207 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v206 = v206 + 80;
        } while (((uint64_t)v204 << 4) + ((uint64_t)v204 << 6) != v206);
    }
    a1->f0x4a4_32 = 0;
    a1->f0x565_8 = a1->f0x565_8 & 0xfd;
    sub_145118460(a1->f0x578_64);
L_b12:
    if ((*(uint8_t *)v2 & 0x10) == 0) {
        v223 = (struct s_144375eb0_0 *)a1->f0x498_64;
        if (v223 != NULL) {
            sub_144375eb0(v223);
        }
    }
    return;
}

void sub_1452ba880(struct s_1452ba880_0 *a1, struct s_1452ba880_1 *a2, struct s_1404b1080_2 *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v37, v56;
    uint8_t v4, v34, v35;
    void *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v38, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v57, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71,
        *v72, *v73, *v74;
    uint64_t v17, v39, v58;
    bool v36;
    uint8_t local_41;
    uint8_t local_40[17];

    local_41 = 1;
    v1 = a2->f0x0_32;
    a1->f0x560_32 = 0xbf800000;
    sub_1452bb190(local_40, a2, &local_41);
    a1->f0x564_8 = *(uint8_t *)local_40;
    if (v1 != 1) {
        v2 = a1->f0x4a4_32;
    } else {
        sub_1404b1080(a1, a2, a3);
        v3 = a1->f0x4a4_32;
        if ((uint8_t)sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 574)) == 0) {
            v4 = 0;
        } else {
            v4 = a1->f0x564_8 > 1;
        }
        if (v4 != 0) {
            if (*(int32_u *)&g_147c18240 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147c18240);
                if (*(uint32_u *)&g_147c18240 == -1) {
                    *(v256_u *)&g_147c18218 = *(v256_t *)&g_146166260;
                    *(uint64_u *)&g_147c18238 = 0x526c05533c22d8c1;
                    sub_1455db934(&g_147c18240);
                }
            }
            if (v3 != 0) goto L_b5;
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18218);
            if (*(uint8_t *)&local_40[16] == 1) {
                v5 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v5 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v5 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18218;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c1821c);
            if (*(uint8_t *)&local_40[16] == 1) {
                v6 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v6 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c1821c;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18220);
            if (*(uint8_t *)&local_40[16] == 1) {
                v7 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v7 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v7 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18220;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18224);
            if (*(uint8_t *)&local_40[16] == 1) {
                v8 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v8 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v8 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18224;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18228);
            if (*(uint8_t *)&local_40[16] == 1) {
                v9 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v9 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v9 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18228;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c1822c);
            if (*(uint8_t *)&local_40[16] == 1) {
                v10 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v10 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v10 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c1822c;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18230);
            if (*(uint8_t *)&local_40[16] == 1) {
                v11 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v11 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v11 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18230;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18234);
            if (*(uint8_t *)&local_40[16] == 1) {
                v12 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v12 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v12 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18234;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18238);
            if (*(uint8_t *)&local_40[16] == 1) {
                v13 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v13 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v13 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18238;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c1823c);
            if (*(uint8_t *)&local_40[16] != 1) goto L_b5;
            v14 = *(uint32_u *)&local_40[12];
            *(uint32_u *)((uint64_t)(v14 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v14 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c1823c;
            goto L_b5;
        }
        v2 = v3;
    }
    if (v2 != 0) {
        v15 = a1->f0x4a0_32;
        if (v15 != 0) {
            v16 = (void *)a1->f0x4b0_64;
            v17 = 0;
            do {
                v18 = v16 + v17;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v18 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v18 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v18 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v18 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v18 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v18 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v18 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v18 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v18 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v18 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v18 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v18 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v18 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v18 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v18 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v17 = v17 + 80;
            } while (((uint64_t)v15 << 4) + ((uint64_t)v15 << 6) != v17);
        }
        a1->f0x4a4_32 = 0;
    }
L_b5:
    if ((uint8_t)sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 573)) != 0) {
        a1->f0x560_32 = 0x3a83126f;
    }
    v34 = a1->f0x565_8;
    v35 = local_41;
    v36 = v35 != (v34 & 1);
    a1->f0x572_8 = (a1->f0x572_8 & 0xfe) | v36;
    a1->f0x565_8 = (v34 & 0xfe) | v35;
    if ((a2->f0xcb_8 & 8) == 0 && !v36) {
        return;
    }
    v37 = a1->f0x250_32;
    if (v37 != 0) {
        v38 = (void *)a1->f0x260_64;
        v39 = 0;
        for (;;) {
            v40 = v38 + v39;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v40 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v40 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v40 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v40 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v40 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v40 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v40 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v40 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v40 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v40 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v40 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v40 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v40 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v40 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v40 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v39 = v39 + 528;
            if ((uint64_t)v37 * 528 == v39) break;
        }
    }
    a1->f0x254_32 = 0;
    v56 = a1->f0x20_32;
    if (v56 == 0) {
        a1->f0x24_32 = 0;
        return;
    }
    v57 = (void *)a1->f0x30_64;
    v58 = 0;
    do {
        v59 = v57 + v58;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v59 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v59 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v59 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v59 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v59 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v59 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v59 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v59 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v59 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v59 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v59 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v59 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v59 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v59 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = v59 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v58 = v58 + 528;
    } while ((uint64_t)v56 * 528 != v58);
    a1->f0x24_32 = 0;
    return;
}

void sub_1452bb190(void *a1, void *a2, void *a3)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5;

    v1 = *(uint8_t *)(a2 + 120);
    v2 = *(uint8_t *)(a2 + 200);
    v3 = 1;
    if ((v2 & 9) != 0 || (*(uint8_t *)(a2 + 203) & 6) != 0) {
        v4 = v1;
    } else if ((v2 & 2) != 0 || *(uint8_t *)(a2 + 132) < 4) {
        v5 = v1 < 3 ? (uint32_t)v1 : 3;
        v4 = (uint8_t)v5 + 1;
        v3 = 0;
    } else {
        v4 = 4;
        v3 = 0;
    }
    *(uint8_t *)a1 = v4;
    if (a3 != NULL) {
        *(uint8_t *)a3 = v3;
    }
    return;
}

void sub_1452bb1f0(struct s_1452bb1f0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v12, v14, v15, v20, v21, v27, v37, v38, v41, v42, v54, v55, v59, v65,
        v67, v69, v70, v71, v72;
    void *v2, *v9, *v18, *v30, *v31, *v32, *v34, *v39, *v44, *v45, *v46, *v48, *v49, *v50, *v52, *v56,
        *v57, *v58, *v62, *v66;
    uint64_t v6, v10, v13, v16, v17, v23, v24, v25, v26, v28, v29, v43, v60, v61, v73;
    struct s_1452bb1f0_32 *v7;
    uint8_t v11;
    uint128_t v19, v40;
    struct s_1452bb1f0_36 *v22;
    struct s_1452bb1f0_37 *v33;
    struct s_1452bb1f0_38 *v35;
    struct s_1452bb1f0_39 *v36;
    struct s_1452bb1f0_33 *v47;
    struct s_1452bb1f0_34 *v51;
    struct s_1452bb1f0_35 *v53;
    struct s_1452bb1f0_40 *v63;
    struct s_1452bb1f0_42 *v64;
    struct s_1452bb1f0_41 *v68;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x480_32;
    v2 = (void *)a1->f0x488_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 656) {
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    v9 = v2;
    v10 = v1;
    for (;;) {
        v11 = v7->f0x20_8;
        if ((v11 & 1) == 0) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
                    v12 = v4 + 1;
                    if (v8 == v12) {
                        v4 = v8;
                        break;
                    }
                    v4 = v12;
                }
            }
            v13 = v4 >> 4;
            v14 = v13;
            v15 = v4 & 0xf;
            for (;;) {
                v16 = (uint32_t)v13;
                v17 = v16 * 656;
                v18 = v9 + v17;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                v21 = v20 == 0 ? 16 : ctz32(v20);
                if ((uint32_t)v13 != v14) {
                    local_5c = v13;
                    local_50 = (uint64_t)a1;
                    if (v21 == 0) break;
                    local_48 = v21;
                    local_58 = 0;
                    v22 = v18 + 16;
                    v23 = 0;
                    for (;;) {
                        v24 = v22->f0x8_32;
                        v25 = ((v22->f0x0_64 + 0x651e95c4d06fbfb1) ^ v24) * 0x9ddfea08eb382d69;
                        v26 = ((v25 >> 47) ^ (v24 ^ v25)) * 0x9ddfea08eb382d69;
                        v27 = ((((uint32_t)(v26 >> 47) ^ (uint32_t)v26) * 0xeb382d69) >> 7) & (uint32_t)(v10 - 1);
                        if (v14 - v27 + (v14 < v27 ? (uint32_t)v10 : 0) <= ((uint32_t)v13 < v27 ? (uint32_t)v10 : 0) + ((uint32_t)v13 - v27)) break;
                        v23 = v23 + 1;
                        local_58 = v23;
                        if (v21 == v23) {
                            v28 = v21;
                            v13 = v16;
                            goto L_b31;
                        }
                        v22 = (void *)v22 + 40;
                    }
                    v29 = v15;
                    v30 = v9 + (uint64_t)v14 * 656;
                    *(uint8_t *)(v30 + v29) = *(uint8_t *)(v18 + v23);
                    v31 = v30 + v29 * 40;
                    *(uint64_u *)(v31 + 16) = v22->f0x0_64;
                    *(uint32_u *)(v31 + 24) = v22->f0x8_32;
                    v32 = v31 + 32;
                    v33 = *(ptr_u *)v32;
                    *(uint64_u *)v32 = v22->f0x10_64;
                    v22->f0x10_64 = 0;
                    if (v33 != NULL) {
                        sub_144dd1d70(v33->f0x30_64);
                    }
                    v34 = v31 + 40;
                    v35 = *(ptr_u *)v34;
                    *(uint64_u *)v34 = v22->f0x18_64;
                    v22->f0x18_64 = 0;
                    if (v35 != NULL) {
                        v36 = (struct s_1452bb1f0_39 *)v35->f0x18_64;
                        v37 = v35->f0x10_32;
                        v35->f0x10_32 = v37 - 1;
                        if (v37 == 1) {
                            VCALL(v35, 0)(v35, 1);
                        }
                        if (v36 != NULL) {
                            v38 = v36->f0x10_32;
                            v36->f0x10_32 = v38 - 1;
                            if (v38 == 1) {
                                VCALL(v36, 0)(v36, 1);
                            }
                        }
                    }
                    v39 = v31 + 48;
                    *(uint8_t *)v39 = (*(uint8_t *)v39 & 0xfe) | (v22->f0x20_8 & 1);
                    v9 = (void *)a1->f0x488_64;
                    v18 = v9 + v17;
                    v40 = *(uint128_t *)v18;
                    v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                    v28 = v41 != 0 ? ctz32(v41) : 16;
                    v13 = v16;
                } else {
                    v28 = v21;
                    v23 = v15;
                }
                v42 = v28 - 1;
                if (v42 == (uint32_t)v23) {
                    v14 = v13;
                    v15 = v23;
                } else {
                    v43 = (uint32_t)v23;
                    local_48 = v28;
                    local_5c = v13;
                    *(uint8_t *)(v18 + v43) = *(uint8_t *)(v18 + v42);
                    v44 = v18 + (uint64_t)v42 * 40;
                    v45 = v18 + v43 * 40;
                    *(uint64_u *)(v45 + 16) = *(uint64_u *)(v44 + 16);
                    *(uint32_u *)(v45 + 24) = *(uint32_u *)(v44 + 24);
                    v46 = v45 + 32;
                    v47 = *(ptr_u *)v46;
                    v48 = v44 + 32;
                    *(uint64_u *)v46 = *(uint64_u *)v48;
                    *(uint64_u *)v48 = 0;
                    if (v47 != NULL) {
                        sub_144dd1d70(v47->f0x30_64);
                    }
                    v49 = v44 + 40;
                    v50 = v45 + 40;
                    v51 = *(ptr_u *)v50;
                    *(uint64_u *)v50 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = 0;
                    if (v51 == NULL) {
                        v52 = v45 + 48;
                        v13 = (uint32_t)v13;
                        *(uint8_t *)v52 = (*(uint8_t *)v52 & 0xfe) | (*(uint8_t *)(v44 + 48) & 1);
                        v9 = (void *)a1->f0x488_64;
                        v14 = v13;
                        v15 = v42;
                    } else {
                        v53 = (struct s_1452bb1f0_35 *)v51->f0x18_64;
                        v54 = v51->f0x10_32;
                        v51->f0x10_32 = v54 - 1;
                        if (v54 == 1) {
                            VCALL(v51, 0)(v51, 1);
                        }
                        if (v53 != NULL) {
                            v55 = v53->f0x10_32;
                            v53->f0x10_32 = v55 - 1;
                            if (v55 != 1) {
                                v56 = v45 + 48;
                                v13 = (uint32_t)v13;
                                *(uint8_t *)v56 = (*(uint8_t *)v56 & 0xfe) | (*(uint8_t *)(v44 + 48) & 1);
                                v9 = (void *)a1->f0x488_64;
                                v14 = v13;
                                v15 = v42;
                            } else {
                                VCALL(v53, 0)(v53, 1);
                                v57 = v45 + 48;
                                v13 = (uint32_t)v13;
                                *(uint8_t *)v57 = (*(uint8_t *)v57 & 0xfe) | (*(uint8_t *)(v44 + 48) & 1);
                                v9 = (void *)a1->f0x488_64;
                                v14 = v13;
                                v15 = v42;
                            }
                        } else {
                            v58 = v45 + 48;
                            v13 = (uint32_t)v13;
                            *(uint8_t *)v58 = (*(uint8_t *)v58 & 0xfe) | (*(uint8_t *)(v44 + 48) & 1);
                            v9 = (void *)a1->f0x488_64;
                            v14 = v13;
                            v15 = v42;
                        }
                    }
                }
            L_b31:
                if ((uint32_t)v28 != 16) break;
                v59 = a1->f0x480_32;
                v13 = ((uint32_t)v13 + 1) & (v59 - 1);
                v10 = v59;
            }
            v60 = v15;
            v61 = (uint64_t)v14 * 656 + (uint64_t)v9;
            *(uint8_t *)(v60 + v61) = 128;
            v62 = (void *)(v61 + v60 * 40);
            v63 = *(ptr_u *)(v62 + 40);
            if (v63 != NULL) {
                v64 = (struct s_1452bb1f0_42 *)v63->f0x18_64;
                v65 = v63->f0x10_32;
                v63->f0x10_32 = v65 - 1;
                if (v65 == 1) {
                    v66 = (void *)v63->f0x0_64;
                    VTCALL(v66, 0)(v63, 1, v66, v13);
                }
                if (v64 != NULL) {
                    v67 = v64->f0x10_32;
                    v64->f0x10_32 = v67 - 1;
                    if (v67 == 1) {
                        VCALL(v64, 0)(v64, 1);
                    }
                }
            }
            v68 = *(ptr_u *)(v62 + 32);
            if (v68 != NULL) {
                sub_144dd1d70(v68->f0x30_64);
            }
            a1->f0x484_32 = a1->f0x484_32 - 1;
            v2 = (void *)a1->f0x488_64;
            v69 = a1->f0x480_32 << 4;
            if (v4 != v69) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) {
                        v8 = v69;
                        break;
                    }
                    v70 = v4 + 1;
                    if (v69 == v70) {
                        v8 = v69;
                        v4 = v8;
                        break;
                    }
                    v4 = v70;
                }
            } else {
                v8 = v4;
            }
        } else {
            v7->f0x20_8 = v11 & 0xfe;
            if (v4 == v8) {
                v8 = v4;
            } else {
                for (;;) {
                    v71 = v4 + 1;
                    if (v71 >= v8) {
                        if (v71 != v8) {
                            v4 = v71;
                            continue;
                        }
                        v4 = v8;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v71 >> 4) * 656 + (v71 & 0xf)))) {
                        v4 = v71;
                        break;
                    }
                    v4 = v71;
                }
            }
        }
        v72 = a1->f0x480_32;
        v9 = (void *)a1->f0x488_64;
        v73 = (uint64_t)(v4 >> 4) * 656 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 40;
        if (v73 == (uint64_t)(v72 & 0xfffffff) * 656 + (uint64_t)v9) break;
        v7 = (struct s_1452bb1f0_32 *)(v73 + 16);
        v10 = v72;
    }
    return;
}
