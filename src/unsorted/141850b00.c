#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141850b00.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14020ab20.h"
#include "unsorted/1406b9830.h"
#include "unsorted/140794e90.h"
#include "unsorted/1414209d0.h"
#include "unsorted/14152d220.h"
#include "unsorted/14184eec0.h"
#include "unsorted/141c73b70.h"
#include "unsorted/141c74310.h"
#include "unsorted/141dbb650.h"
#include "unsorted/141df78c0.h"
#include "unsorted/142617c40.h"
#include "unsorted/143a13c80.h"
#include "unsorted/14442e7b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1454e3820.h"
#include "unsorted/145bb32f0.h"
#include "unsorted/145d9b7f0.h"
#include "unsorted/145d9b9e0.h"

void sub_141850b00(uint8_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint16_t a13, uint8_t a14)
{
    uint8_t v1, v162, v166;
    int32_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v26, v32, v34, v36, v37, v44,
        v45, v46, v47, v54, v62, v63, v65, v66, v67, v69, v70, v73, v74, v75, v76, v77, v78, v83, v88,
        v89, v91, v92, v93, v95, v96, v99, v100, v101, v102, v103, v104, v106, v108, v110, v112, v114,
        v115, v116, v118, v119, v120, v122, v123, v126, v127, v128, v129, v130, v131, v132, v133, v135,
        v136, v137, v139, v140, v143, v144, v145, v146, v147, v148, v149, v150, v151, v154, v155, v158,
        v159, v160, v161, v167, v169, v171, v173, v175, v177;
    void *v10, *v14, *v23, *v29, *v35, *v50, *v53, *v61, *v64, *v71, *v81, *v86, *v90, *v97, *v107, *v113,
        *v117, *v124, *v134, *v141, *v152, *v156, *v170, *v176;
    uint128_t v11, v15, v68, v72, v94, v98, v121, v125, v138, v142, v153, v157;
    uint64_t v21, v22, v24, v27, v28, v30, v33, v38, v39, v40, v43, v48, v49, v51, v52, v55, v56, v57,
        v60, v79, v80, v82, v84, v85, v87, v105, v109, v111, v163, v164, v168, v174;
    uint16_t v25, v42, v59, v172;
    struct s_141850b00_33 *v31;
    struct s_141850b00_35 *v41;
    struct s_141850b00_34 *v58;
    struct s_141850b00_32 *v165;
    uint8_t local_2a8[48];
    uint32_t local_278;
    uint32_t local_274;
    uint8_t local_270[17];
    uint64_t local_258;
    uint8_t local_250[20];
    uint8_t local_148[264];

    v1 = a11;
    v2 = a10;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    local_278 = a2;
    if (a1 != 1) {
        sub_140004b40(&g_149165a30);
        v6 = *(uint32_u *)&g_149165a50;
        if (v6 != 0) {
            v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = *(ptr_u *)&g_149165a58;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & (v6 - 1);
                v14 = v10 + (uint64_t)v13 * 208;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 12) == a2) {
                            if ((v18 | (v13 << 4)) == -1) goto break_141850cae;
                            sub_144d9dab0(&g_149165a30);
                            return;
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_141850cae:
        *(v256_u *)&local_148[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[176] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[112] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[16] = v5;
        *(uint32_u *)&local_148[12] = a4;
        *(uint32_u *)&local_148[8] = v3;
        *(uint32_u *)&local_148[4] = v4;
        *(uint32_u *)&local_148[32] = 1;
        *(uint32_u *)&local_148[64] = 1;
        *(uint32_u *)&local_148[48] = 1;
        *(uint32_u *)&local_148[96] = v1;
        *(uint32_u *)&local_148[80] = a12;
        *(uint32_u *)local_148 = v2;
        if ((uint8_t)sub_143a16f20(local_148, a3, &local_274) == 0) {
            local_258 = 0xfffffff;
            sub_14184fa20(local_270, &local_278);
            v20 = *(uint32_u *)&local_270[12];
            v21 = v20 & 0xf;
            v22 = v20 >> 4;
            if (*(uint8_t *)&local_270[16] != 0) {
                v23 = *(ptr_u *)local_270;
                v24 = v22 * 208 + (uint64_t)v23 + v21 * 12;
                *(uint32_u *)(v24 + 16) = a2;
                *(uint64_u *)(v24 + 20) = 0xfffffff;
            } else {
                v23 = *(ptr_u *)local_270;
            }
            v25 = a13;
            sub_141420da0(v23 + v22 * 208 + v21 * 12 + 20, &local_258);
            sub_1406b9940(&local_258);
            sub_144fefc30(&local_258);
            sub_14184fa20(local_270, &local_278);
            v26 = *(uint32_u *)&local_270[12];
            v27 = v26 & 0xf;
            v28 = v26 >> 4;
            if (*(uint8_t *)&local_270[16] != 0) {
                v29 = *(ptr_u *)local_270;
                v30 = v28 * 208 + (uint64_t)v29 + v27 * 12;
                *(uint32_u *)(v30 + 16) = local_278;
                *(uint64_u *)(v30 + 20) = 0xfffffff;
            } else {
                v29 = *(ptr_u *)local_270;
            }
            sub_141420e90(v29 + v28 * 208 + v27 * 12 + 20, a3, 1, v25, 0);
            v31 = (struct s_141850b00_33 *)sub_144f97130(56);
            if (v31 != NULL) {
                v31->f0x0_64 = 0;
                v31->f0x8_32 = 0;
                v31->f0x10_64 = 0;
                v31->f0x18_32 = 0;
                v31->f0x20_64 = 0;
                v31->f0x28_32 = 0;
                v31->f0x30_8 = 0;
            }
            sub_141df78c0(&g_149165a60, local_270, &local_278);
            v32 = *(uint32_u *)&local_270[12];
            if (*(uint8_t *)&local_270[16] == 0) {
                v33 = v32 >> 4;
                v34 = v32 & 0xf;
                v35 = *(ptr_u *)local_270;
            } else {
                v35 = *(ptr_u *)local_270;
                v36 = v32 & 0xf;
                v33 = v32 >> 4;
                *(uint32_u *)(v35 + v33 * 272 + (v36 << 4) + 16) = local_278;
                v34 = v36;
            }
            *(ptr_u *)(v35 + v33 * 272 + (v34 << 4) + 24) = v31;
            sub_141c74010(local_270, &local_278);
            v37 = *(uint32_u *)&local_270[12];
            v38 = v37 & 0xf;
            v39 = v37 >> 4;
            if (*(uint8_t *)&local_270[16] != 1) {
                v40 = v39 * 400 + *(uint64_u *)local_270 + v38 * 24;
                v41 = (struct s_141850b00_35 *)(v40 + 24);
                v42 = *(uint16_u *)(v40 + 34);
                if (v42 != 0) {
                    sub_141c74310(v41->f0x0_64, v42);
                }
            } else {
                v43 = v39 * 400 + *(uint64_u *)local_270 + v38 * 24;
                v41 = (struct s_141850b00_35 *)(v43 + 24);
                *(uint32_u *)(v43 + 16) = local_278;
                v41->f0x0_64 = 0;
                *(uint32_u *)(v43 + 32) = 0;
            }
            v41->f0x0_64 = 0;
            v41->f0x8_32 = 0;
            v44 = local_278;
            sub_141c73b70(local_148, v31, v44, v25);
            v45 = a8;
            v46 = a9;
            if (((v46 == 0) | (v45 == 0)) != 0) {
                sub_144d9dab0(&g_149165a30);
                return;
            }
            sub_141dbb650(v44, v25, 0, v45, v46);
            sub_144d9dab0(&g_149165a30);
            return;
        }
        sub_141c74010(local_270, &local_274);
        v47 = *(uint32_u *)&local_270[12];
        v48 = v47 & 0xf;
        v49 = v47 >> 4;
        if (*(uint8_t *)&local_270[16] == 0) {
            v50 = *(ptr_u *)local_270;
        } else {
            v50 = *(ptr_u *)local_270;
            v51 = v49 * 400 + (uint64_t)v50 + v48 * 24;
            *(uint32_u *)(v51 + 16) = local_274;
            *(uint64_u *)(v51 + 24) = 0;
            *(uint32_u *)(v51 + 32) = 0;
        }
        v52 = v49 * 400 + (uint64_t)v50 + v48 * 24;
        v53 = (void *)(v52 + 24);
        sub_141c74010(local_270, &local_278);
        v54 = *(uint32_u *)&local_270[12];
        v55 = v54 & 0xf;
        v56 = v54 >> 4;
        if (*(uint8_t *)&local_270[16] != 1) {
            v57 = v56 * 400 + *(uint64_u *)local_270 + v55 * 24;
            v58 = (struct s_141850b00_34 *)(v57 + 24);
            v59 = *(uint16_u *)(v57 + 34);
            if (v59 != 0) {
                sub_141c74310(v58->f0x0_64, v59);
            }
        } else {
            v60 = v56 * 400 + *(uint64_u *)local_270 + v55 * 24;
            v58 = (struct s_141850b00_34 *)(v60 + 24);
            *(uint32_u *)(v60 + 16) = a2;
            v58->f0x0_64 = 0;
            *(uint32_u *)(v60 + 32) = 0;
        }
        v58->f0x0_64 = *(uint64_u *)v53;
        v61 = (void *)(v52 + 32);
        v58->f0x8_32 = *(uint32_u *)v61;
        *(uint64_u *)v53 = 0;
        *(uint32_u *)v61 = 0;
        v62 = *(uint32_u *)&g_149165aa0;
        if (v62 != 0) {
            v63 = local_274;
            v64 = *(ptr_u *)&g_149165aa8;
            v65 = ((v63 >> 16) ^ v63) * 0x85ebca6b;
            v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
            v67 = (v66 >> 16) ^ v66;
            v68 = (uint8_t)v67 & 0x7f;
            v69 = v67 >> 7;
            for (;;) {
                v70 = v69 & (v62 - 1);
                v71 = v64 + (uint64_t)v70 * 400;
                v72 = *(uint128_t *)v71;
                v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v73 != 0) {
                    v74 = (uint16_t)v73;
                    do {
                        v75 = ctz32(v74);
                        if (*(uint32_u *)(v71 + 16 + (uint64_t)v75 * 24) != v63) goto continue_141851237;
                        v76 = v75 | (v70 << 4);
                        if (v76 == -1) goto break_b60;
                        sub_145d9b9e0(v76);
                        goto break_b60;
                    continue_141851237:
                        v77 = (v74 - 1) & v74;
                        v74 = v77;
                    } while (v74 != 0);
                }
                if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
                v69 = v70 + 1;
            }
        }
    break_b60:
        sub_14184fa20(local_270, &local_274);
        v78 = *(uint32_u *)&local_270[12];
        v79 = v78 & 0xf;
        v80 = v78 >> 4;
        if (*(uint8_t *)&local_270[16] != 0) {
            v81 = *(ptr_u *)local_270;
            v82 = v80 * 208 + (uint64_t)v81 + v79 * 12;
            *(uint32_u *)(v82 + 16) = local_274;
            *(uint64_u *)(v82 + 20) = 0xfffffff;
        } else {
            v81 = *(ptr_u *)local_270;
        }
        sub_14184fa20(local_270, &local_278);
        v83 = *(uint32_u *)&local_270[12];
        v84 = v83 & 0xf;
        v85 = v83 >> 4;
        if (*(uint8_t *)&local_270[16] != 0) {
            v86 = *(ptr_u *)local_270;
            v87 = v85 * 208 + (uint64_t)v86 + v84 * 12;
            *(uint32_u *)(v87 + 16) = a2;
            *(uint64_u *)(v87 + 20) = 0xfffffff;
        } else {
            v86 = *(ptr_u *)local_270;
        }
        sub_141420da0(v86 + v85 * 208 + v84 * 12 + 20, v81 + v80 * 208 + v79 * 12 + 20);
        v88 = *(uint32_u *)&g_149165a50;
        if (v88 != 0) {
            v89 = local_274;
            v90 = *(ptr_u *)&g_149165a58;
            v91 = ((v89 >> 16) ^ v89) * 0x85ebca6b;
            v92 = ((v91 >> 13) ^ v91) * 0xc2b2ae35;
            v93 = (v92 >> 16) ^ v92;
            v94 = (uint8_t)v93 & 0x7f;
            v95 = v93 >> 7;
            for (;;) {
                v96 = v95 & (v88 - 1);
                v97 = v90 + (uint64_t)v96 * 208;
                v98 = *(uint128_t *)v97;
                v99 = movemask8x16(v_eq8x16(v98, v_shuffle8x16(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v99 != 0) {
                    v100 = (uint16_t)v99;
                    do {
                        v101 = ctz32(v100);
                        if (*(uint32_u *)(v97 + 16 + (uint64_t)v101 * 12) != v89) goto continue_141851372;
                        v102 = v101 | (v96 << 4);
                        if (v102 == -1) goto break_b73;
                        sub_145d9b7f0(v102);
                        goto break_b73;
                    continue_141851372:
                        v103 = (v100 - 1) & v100;
                        v100 = v103;
                    } while (v100 != 0);
                }
                if (movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0)) != 0) break;
                v95 = v96 + 1;
            }
        }
    break_b73:
        sub_141df78c0(&g_149165a60, local_270, &local_274);
        v104 = *(uint32_u *)&local_270[12];
        if (*(uint8_t *)&local_270[16] == 0) {
            v105 = v104 >> 4;
            v106 = v104 & 0xf;
            v107 = *(ptr_u *)local_270;
        } else {
            v107 = *(ptr_u *)local_270;
            v108 = v104 & 0xf;
            v105 = v104 >> 4;
            *(uint32_u *)(v107 + v105 * 272 + (v108 << 4) + 16) = local_274;
            v106 = v108;
        }
        v109 = *(uint64_u *)(v107 + v105 * 272 + (v106 << 4) + 24);
        sub_141df78c0(&g_149165a60, local_270, &local_278);
        v110 = *(uint32_u *)&local_270[12];
        if (*(uint8_t *)&local_270[16] == 0) {
            v111 = v110 >> 4;
            v112 = v110 & 0xf;
            v113 = *(ptr_u *)local_270;
        } else {
            v113 = *(ptr_u *)local_270;
            v114 = v110 & 0xf;
            v111 = v110 >> 4;
            *(uint32_u *)(v113 + v111 * 272 + (v114 << 4) + 16) = a2;
            v112 = v114;
        }
        *(uint64_u *)(v113 + v111 * 272 + (v112 << 4) + 24) = v109;
        v115 = *(uint32_u *)&g_149165a60;
        if (v115 != 0) {
            v116 = local_274;
            v117 = *(ptr_u *)&g_149165a68;
            v118 = ((v116 >> 16) ^ v116) * 0x85ebca6b;
            v119 = ((v118 >> 13) ^ v118) * 0xc2b2ae35;
            v120 = (v119 >> 16) ^ v119;
            v121 = (uint8_t)v120 & 0x7f;
            v122 = v120 >> 7;
            for (;;) {
                v123 = v122 & (v115 - 1);
                v124 = v117 + (uint64_t)v123 * 272;
                v125 = *(uint128_t *)v124;
                v126 = movemask8x16(v_eq8x16(v125, v_shuffle8x16(v121, v121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v126 != 0) {
                    v127 = (uint16_t)v126;
                    do {
                        v128 = ctz32(v127);
                        if (*(uint32_u *)(v124 + 16 + (v128 << 4)) != v116) goto continue_14185158a;
                        v129 = v128 | (v123 << 4);
                        if (v129 == -1) goto break_b93;
                        sub_140794e90(&g_149165a60, v129);
                        goto break_b93;
                    continue_14185158a:
                        v130 = (v127 - 1) & v127;
                        v127 = v130;
                    } while (v127 != 0);
                }
                if (movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0)) != 0) break;
                v122 = v123 + 1;
            }
        }
    break_b93:
        sub_1454e3820(&g_149165a70, local_270, &local_278);
        if (*(uint8_t *)&local_270[16] == 1) {
            v131 = *(uint32_u *)&local_270[12];
            *(uint32_u *)((uint64_t)(v131 >> 4) * 80 + *(uint64_u *)local_270 + ((uint64_t)(v131 & 0xf) << 2) + 16) = a2;
        }
        v132 = *(uint32_u *)&g_149165a70;
        v133 = local_274;
        if (v132 == 0) {
            sub_142617c40(v133, a2);
            sub_144d9dab0(&g_149165a30);
            return;
        }
        v134 = *(ptr_u *)&g_149165a78;
        v135 = ((v133 >> 16) ^ v133) * 0x85ebca6b;
        v136 = ((v135 >> 13) ^ v135) * 0xc2b2ae35;
        v137 = (v136 >> 16) ^ v136;
        v138 = (uint8_t)v137 & 0x7f;
        v139 = v137 >> 7;
        for (;;) {
            v140 = v139 & (v132 - 1);
            v141 = v134 + (uint64_t)v140 * 80;
            v142 = *(uint128_t *)v141;
            v143 = movemask8x16(v_eq8x16(v142, v_shuffle8x16(v138, v138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v143 != 0) {
                v144 = (uint16_t)v143;
                do {
                    v145 = ctz32(v144);
                    if (*(uint32_u *)(v141 + ((uint64_t)v145 << 2) + 16) != v133) goto continue_14185167d;
                    v146 = v145 | (v140 << 4);
                    if (v146 == -1) {
                        sub_142617c40(v133, a2);
                        sub_144d9dab0(&g_149165a30);
                        return;
                    }
                    sub_14152d220(&g_149165a70, v146);
                    sub_142617c40(v133, a2);
                    sub_144d9dab0(&g_149165a30);
                    return;
                continue_14185167d:
                    v147 = (v144 - 1) & v144;
                    v144 = v147;
                } while (v144 != 0);
            }
            if (movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0)) != 0) {
                sub_142617c40(v133, a2);
                sub_144d9dab0(&g_149165a30);
                return;
            }
            v139 = v140 + 1;
        }
    }
    v148 = *(uint32_u *)&g_149165ab0;
    if (v148 != 0) {
        v149 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v150 = ((v149 >> 13) ^ v149) * 0xc2b2ae35;
        v151 = (v150 >> 16) ^ v150;
        v152 = *(ptr_u *)&g_149165ab8;
        v153 = (uint8_t)v151 & 0x7f;
        v154 = v151 >> 7;
        for (;;) {
            v155 = v154 & (v148 - 1);
            v156 = v152 + (uint64_t)v155 * 272;
            v157 = *(uint128_t *)v156;
            v158 = movemask8x16(v_eq8x16(v157, v_shuffle8x16(v153, v153, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v158 != 0) {
                v159 = (uint16_t)v158;
                do {
                    v160 = ctz32(v159);
                    if (*(uint32_u *)(v156 + 16 + (v160 << 4)) == a2) {
                        if ((v160 | (v155 << 4)) == -1) goto break_b22;
                        return;
                    }
                    v161 = (v159 - 1) & v159;
                    v159 = v161;
                } while (v159 != 0);
            }
            if (movemask8x16(v_select8x16(v157, v_neg8x16(v157), v157) & v_ne8x16(v157, 0)) != 0) break;
            v154 = v155 + 1;
        }
    }
break_b22:
    *(uint32_u *)local_250 = v2;
    *(uint32_u *)&local_250[16] = v5;
    *(uint32_u *)&local_250[12] = a4;
    *(uint32_u *)&local_250[8] = v3;
    *(uint32_u *)&local_250[4] = v4;
    if (v2 >= 1) {
        v162 = a12;
        v163 = 0;
        do {
            v164 = (uint64_t)local_2a8 + v163;
            *(uint32_u *)(v164 + 168) = v162;
            *(uint32_u *)(v164 + 120) = 1;
            *(uint32_u *)(v164 + 184) = v1;
            *(uint32_u *)(v164 + 136) = 1;
            *(uint32_u *)(v164 + 152) = 1;
            v163 = v163 + 80;
        } while (((uint64_t)(uint32_t)v2 << 4) + ((uint64_t)(uint32_t)v2 << 6) != v163);
    }
    v165 = (struct s_141850b00_32 *)sub_144f97130(56);
    if (v165 != NULL) {
        v165->f0x0_64 = 0;
        v165->f0x8_32 = 0;
        v165->f0x10_64 = 0;
        v165->f0x18_32 = 0;
        v165->f0x20_64 = 0;
        v165->f0x28_32 = 0;
        v165->f0x30_8 = 0;
    }
    v166 = a14;
    sub_141df78c0(&g_149165ab0, local_148, &local_278);
    v167 = *(uint32_u *)&local_148[12];
    if (*(uint8_t *)&local_148[16] == 0) {
        v168 = v167 >> 4;
        v169 = v167 & 0xf;
        v170 = *(ptr_u *)local_148;
    } else {
        v170 = *(ptr_u *)local_148;
        v171 = v167 & 0xf;
        v168 = v167 >> 4;
        *(uint32_u *)(v170 + v168 * 272 + (v171 << 4) + 16) = a2;
        v169 = v171;
    }
    v172 = a13;
    *(ptr_u *)(v170 + v168 * 272 + (v169 << 4) + 24) = v165;
    if (v166 != 0) {
        sub_145bb32f0(a2, v172, a8, a9);
    }
    sub_141df78c0(&g_149165ab0, local_148, &local_278);
    v173 = *(uint32_u *)&local_148[12];
    if (*(uint8_t *)&local_148[16] == 0) {
        v174 = v173 >> 4;
        v175 = v173 & 0xf;
        v176 = *(ptr_u *)local_148;
    } else {
        v176 = *(ptr_u *)local_148;
        v177 = v173 & 0xf;
        v174 = v173 >> 4;
        *(uint32_u *)(v176 + v174 * 272 + (v177 << 4) + 16) = a2;
        v175 = v177;
    }
    sub_14442f170(a2, local_250, v176 + v174 * 272 + (v175 << 4) + 24, v172);
    return;
}
