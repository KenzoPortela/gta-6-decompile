#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145545b50.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/14047eb00.h"
#include "unsorted/14063af30.h"
#include "unsorted/140fe7c00.h"
#include "unsorted/14112d640.h"
#include "unsorted/1414739b0.h"
#include "unsorted/141621ae0.h"
#include "unsorted/141bc5d80.h"
#include "unsorted/141bc5da0.h"
#include "unsorted/141bc5ea0.h"
#include "unsorted/141bc6040.h"
#include "unsorted/141bc65c0.h"
#include "unsorted/141bc6ee0.h"
#include "unsorted/141bc7f80.h"
#include "unsorted/141e85ed0.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/1458adaf0.h"
#include "unsorted/1458adb10.h"
#include "unsorted/1458adca0.h"
#include "unsorted/1458adeb0.h"
#include "unsorted/1458ae320.h"

void sub_145545b50(void *a1)
{
    uint32_t v1, v3, v8, v14, v18, v20, v21, v22, v23, v24, v27, v30, v31, v32, v33, v35, v36, v39, v40,
        v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v72, v73, v77, v82, v84,
        v95, v96, v98, v105, v106, v108, v113, v115, v118, v119, v121, v122, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v141, v156, v157, v161, v162, v164,
        v165, v172, v174, v176, v177, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v197, v198, v204, v206, v208, v209, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227;
    void *v2, *v4, *v7, *v10, *v11, *v12, *v13, *v15, *v17, *v19, *v29, *v37, *v45, *v66, *v67, *v69,
        *v70, *v75, *v79, *v80, *v81, *v83, *v86, *v87, *v89, *v91, *v93, *v94, *v97, *v99, *v103, *v104,
        *v107, *v116, *v123, *v151, *v153, *v154, *v159, *v175, *v178, *v199, *v200, *v207, *v210, *v228;
    uint64_t v5, v6, v9, v16, v25, v28, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v68, v71, v74,
        v78, v88, v90, v92, v100, v101, v102, v109, v110, v111, v112, v140, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v152, v155, v158, v163, v168, v169, v170, v171, v196, v201, v202, v203;
    struct s_145545b50_32 *v26;
    uint8_t v34, v85, v120, v173, v205, v229;
    uint128_t v38, v76, v114, v124, v160, v179, v211;
    bool v117;
    struct s_145545b50_33 *v166, *v167;
    uint64_t local_4e8;
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint8_t local_4c0[8];
    uint8_t local_4b8[80];
    uint8_t local_468[17];
    uint8_t local_450[17];
    uint8_t local_438[17];
    uint8_t local_420[48];
    uint8_t local_3f0[16];
    uint8_t local_3e0[25];
    uint8_t local_3c0[16];
    uint8_t local_3b0[313];
    uint8_t local_270[17];
    uint8_t local_258[17];
    uint8_t local_240[16];
    uint8_t local_230[24];
    uint8_t local_218[127];
    uint8_t local_198[256];

    sub_1458adb10(local_4b8);
    sub_1458adaf0(local_230);
    *(ptr_u *)local_218 = local_4b8;
    *(uint64_u *)&local_218[8] = 0;
    *(uint32_u *)&local_218[120] = 0;
    *(uint32_u *)&local_218[123] = 0;
    sub_144e4cc20(local_198, "%s.%s", a1, "zmt");
    sub_141621ae0(local_230, local_4c0, local_198, local_218);
    v1 = *(uint32_u *)&local_4b8[4];
    *(uint32_u *)&g_14ab56d34 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_4b8[8];
        sub_140641f50(&g_14ab56d30, v1);
        memcpy(*(uint64_u *)&g_14ab56d38, v2, (uint64_t)v1 << 2);
        *(uint32_u *)&g_14ab56d34 = v1;
    }
    v3 = *(uint32_u *)&local_4b8[20];
    *(uint32_u *)&g_14ab56d44 = 0;
    if (v3 != 0) {
        v4 = *(ptr_u *)&local_4b8[24];
        sub_140641f50(&g_14ab56d40, v3);
        memcpy(*(uint64_u *)&g_14ab56d48, v4, (uint64_t)v3 << 2);
        *(uint32_u *)&g_14ab56d44 = v3;
    }
    if (*(uint32_u *)&local_4b8[36] != 0) {
        v5 = 24;
        v6 = 0;
        do {
            v7 = *(ptr_u *)&local_4b8[40];
            v8 = *(uint32_u *)&g_14ab5679c;
            if (v8 == *(uint32_u *)&g_14ab56798) {
                sub_141bc5da0((v8 < 2 ? 1 : v8 >> 1) + v8);
                v9 = *(uint32_u *)&g_14ab5679c;
            } else {
                v9 = v8;
            }
            v10 = *(ptr_u *)&g_14ab567a0;
            *(uint32_u *)&g_14ab5679c = v9 + 1;
            if (v10 == NULL) goto continue_b10;
            v11 = v7 + v5;
            v12 = v10 + ((uint64_t)(uint32_t)v9 << 5);
            *(uint32_u *)v12 = *(uint32_u *)(v11 - 24);
            v13 = v12 + 8;
            *(uint128_u *)v13 = 0;
            v14 = *(uint32_u *)(v11 - 12);
            if (v14 != 0) {
                v15 = *(ptr_u *)(v11 - 8);
                v16 = (uint64_t)v14 << 2;
                v17 = (void *)sub_144d9c140(4, v16);
                *(ptr_u *)(v12 + 16) = v17;
                if (v17 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v13 = v14;
                memcpy(v17, v15, v16);
                *(uint32_u *)(v12 + 12) = v14;
            }
            *(uint32_u *)(v12 + 24) = *(uint32_u *)v11;
        continue_b10:
            v6 = v6 + 1;
            v5 = v5 + 32;
        } while (v6 < *(uint32_u *)&local_4b8[36]);
    }
    v18 = *(uint32_u *)&local_4b8[48];
    v19 = *(ptr_u *)&local_4b8[56];
    v20 = v18 << 4;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v21 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) break;
            v22 = v21 + 1;
            if (v20 == v22) {
                v23 = v20;
                goto L_b22;
            }
            v21 = v22;
        }
    }
    if (v21 == v20) {
        v23 = v20;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                v23 = v21;
                goto L_b22;
            }
            v24 = v21 + 1;
            v21 = v24;
        } while (v20 != v21);
        v23 = v20;
    }
L_b22:
    v25 = (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf) * 24;
    if (v25 != (uint64_t)(v18 & 0xfffffff) * 400) {
        local_4e0 = v20;
        local_4d8 = (uint64_t)v19;
        v26 = v19 + (v25 + 16);
        do {
            v27 = v26->f0xc_32;
            local_4dc = v23;
            if (v27 != 0) {
                local_4c8 = (uint64_t)v26;
                v28 = 0;
                do {
                    local_4d0 = v28;
                    for (;;) {
                        v29 = *(ptr_u *)&g_14ab567b0;
                        v30 = *(uint32_u *)&g_14ab567a8;
                        local_4e8 = (uint64_t)v29;
                        if (v30 == 0) {
                            v31 = 0;
                            v32 = 0;
                        } else {
                            v33 = v26->f0x0_32;
                            v34 = (uint8_t)v33 & 0x7f;
                            v35 = v33 >> 7;
                            for (;;) {
                                v36 = v35 & (v30 - 1);
                                v37 = v29 + (uint64_t)v36 * 400;
                                v38 = *(uint128_t *)v37;
                                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v39 != 0) {
                                    v40 = (uint16_t)v39;
                                    do {
                                        v41 = ctz32(v40);
                                        if (*(uint32_u *)(v37 + 16 + (uint64_t)v41 * 24) != v33) goto continue_145545ebf;
                                        v42 = v30 << 4;
                                        v43 = v41 | (v36 << 4);
                                        if (v43 == v42) {
                                            v44 = v42;
                                            v45 = (void *)local_4e8;
                                            goto break_b55;
                                        }
                                        v45 = (void *)local_4e8;
                                        v46 = v43;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf)))) {
                                                v44 = v46;
                                                goto break_b55;
                                            }
                                            v47 = v46 + 1;
                                            v46 = v47;
                                        } while (v42 != v46);
                                        v44 = v42;
                                        goto break_b55;
                                    continue_145545ebf:
                                        v48 = (v40 - 1) & v40;
                                        v40 = v48;
                                    } while (v40 != 0);
                                }
                                v49 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                if (v49 != 0) break;
                                v35 = v36 + 1;
                                v29 = (void *)local_4e8;
                            }
                            v50 = *(uint32_u *)&g_14ab567ac;
                            if (v50 != v30 * 1392 / 100) {
                                v51 = ctz32(v49);
                                *(uint8_t *)(v37 + v51) = v34;
                                *(uint32_u *)&g_14ab567ac = *(uint32_u *)&g_14ab567ac + 1;
                                v52 = (v36 << 4) | v51;
                                v45 = *(ptr_u *)&g_14ab567b0;
                                v53 = *(uint32_u *)&g_14ab567a8 << 4;
                                if (v52 == v53) {
                                    v44 = v52;
                                } else {
                                    v44 = v52;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) break;
                                        v54 = v44 + 1;
                                        if (v53 == v54) {
                                            v44 = v53;
                                            break;
                                        }
                                        v44 = v54;
                                    }
                                }
                                v55 = (uint64_t)(v44 >> 4) * 400 + (uint64_t)v45 + (uint64_t)(v44 & 0xf) * 24;
                                *(uint32_u *)(v55 + 16) = v26->f0x0_32;
                                *(uint128_u *)(v55 + 24) = 0;
                                break;
                            }
                            v31 = v50;
                            v32 = v30;
                        }
                        v56 = v31 << 1;
                        v57 = mulhi_u64((uint64_t)(v56 < 17 ? 16 : v56) * 100 + 86, 0x2f149902f149903) - 1;
                        v58 = (v57 >> 1) | v57;
                        v59 = (v58 >> 2) | v58;
                        v60 = (v59 >> 4) | v59;
                        v61 = (v60 >> 8) | v60;
                        v62 = ((v61 >> 16) | v61) + 1;
                        v63 = (v62 >> 4) * 400;
                        v64 = sub_144d9c140(16, v63);
                        *(uint64_u *)&g_14ab567b0 = v64;
                        *(uint32_u *)&g_14ab567a8 = (uint32_t)(v62 >> 4);
                        v65 = 0;
                        do {
                            *(uint64_u *)(v64 + v65) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v64 + v65) + 8) = 0x8080808080808080;
                            v65 = v65 + 400;
                        } while (v63 != v65);
                        if (v32 != 0) {
                            v66 = (void *)local_4e8;
                            v67 = v66;
                            do {
                                v68 = 0;
                                do {
                                    v69 = v67 + v68;
                                    if (sub_overflow_s8(0, *(uint8_t *)v69)) goto continue_b41;
                                    v70 = *(ptr_u *)&g_14ab567b0;
                                    v71 = (uint64_t)v67 + 16 + v68 * 24;
                                    v72 = *(uint32_u *)v71;
                                    v73 = *(uint32_u *)&g_14ab567a8 - 1;
                                    v74 = (v72 >> 7) & v73;
                                    for (;;) {
                                        v75 = v70 + v74 * 400;
                                        v76 = *(uint128_t *)v75;
                                        v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                                        if (v77 != 0) break;
                                        v74 = ((uint32_t)v74 + 1) & v73;
                                    }
                                    v78 = ctz32(v77);
                                    *(uint8_t *)(v75 + v78) = (uint8_t)v72 & 0x7f;
                                    v79 = v75 + v78 * 24;
                                    *(uint32_u *)(v79 + 16) = *(uint32_u *)v71;
                                    v80 = v79 + 24;
                                    *(uint128_u *)v80 = 0;
                                    v81 = (void *)(v71 + 8);
                                    v82 = *(uint32_u *)v81;
                                    v83 = (void *)(v71 + 12);
                                    v84 = *(uint32_u *)v83;
                                    if (v84 == 0) {
                                        v85 = 1;
                                    } else {
                                        v85 = v82 != 0;
                                    }
                                    if (v85 == 0) {
                                        v86 = (void *)sub_144d9c140(4, (uint64_t)v84 << 3);
                                        v87 = v79 + 32;
                                        *(ptr_u *)v87 = v86;
                                        if (v86 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v80 = v84;
                                        memcpy(v86, *(uint64_u *)(v71 + 16), (uint64_t)*(uint32_u *)v83 << 3);
                                        v88 = *(uint64_u *)v87;
                                        *(uint64_u *)v80 = *(uint64_u *)v81;
                                        *(uint64_u *)v81 = 0;
                                        if (v88 != 0) {
                                            sub_144d9c130(v88);
                                        }
                                    } else {
                                        *(uint32_u *)v80 = v82;
                                        *(uint32_u *)(v79 + 28) = v84;
                                        *(uint32_u *)v83 = 0;
                                    }
                                    v89 = v79 + 32;
                                    *(uint64_u *)v89 = 0;
                                    *(uint64_u *)v89 = *(uint64_u *)(v71 + 16);
                                    *(uint8_t *)v69 = 128;
                                    *(uint128_u *)v81 = 0;
                                continue_b41:
                                    v68 = v68 + 1;
                                } while (v68 != 16);
                                v67 = v67 + 400;
                            } while ((uint64_t)v67 != (uint64_t)v32 * 400 + (uint64_t)v66);
                        }
                        v90 = local_4e8;
                        v26 = (struct s_145545b50_32 *)local_4c8;
                        if (v90 != 0) {
                            sub_144d9c130(v90);
                        }
                    }
                break_b55:
                    v91 = (void *)v26->f0x10_64;
                    v92 = (uint64_t)(v44 >> 4) * 400 + (uint64_t)v45 + (uint64_t)(v44 & 0xf) * 24;
                    v93 = (void *)(v92 + 24);
                    v94 = (void *)(v92 + 28);
                    v95 = *(uint32_u *)v94;
                    if (v95 == *(uint32_u *)v93) {
                        v96 = (v95 < 2 ? 1 : v95 >> 1) + v95;
                        v97 = (void *)sub_144d9c140(4, (uint64_t)v96 << 3);
                        v98 = *(uint32_u *)v94;
                        if (v98 != 0) {
                            memcpy(v97, *(uint64_u *)(v92 + 32), (uint64_t)v98 << 3);
                        }
                        v99 = (void *)(v92 + 32);
                        v100 = *(uint64_u *)v99;
                        if (v100 != 0) {
                            sub_144d9c130(v100);
                        }
                        *(ptr_u *)v99 = v97;
                        *(uint32_u *)v93 = v96;
                        v101 = *(uint32_u *)v94;
                    } else {
                        v101 = v95;
                        v97 = *(ptr_u *)(v92 + 32);
                    }
                    v102 = local_4d0;
                    *(uint32_u *)v94 = v101 + 1;
                    if (v97 != NULL) {
                        v103 = v91 + (v102 << 3);
                        v104 = v97 + ((uint64_t)(uint32_t)v101 << 3);
                        *(uint32_u *)v104 = *(uint32_u *)v103;
                        *(uint32_u *)(v104 + 4) = *(uint32_u *)(v103 + 4);
                    }
                    v28 = v102 + 1;
                } while (v28 < v26->f0xc_32);
            }
            v105 = local_4e0;
            v106 = local_4dc;
            v107 = (void *)local_4d8;
            if (v106 == v105) {
                v108 = v105;
                goto continue_b81;
            }
            v108 = v106 + 1;
            for (;;) {
                if (v108 >= v105) {
                    if (v108 == v105) {
                        v108 = v105;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v107 + (uint64_t)(v108 >> 4) * 400 + (v108 & 0xf)))) break;
                v108 = v108 + 1;
            }
        continue_b81:
            v109 = (uint64_t)(v108 >> 4) * 400 + (uint64_t)v107 + (uint64_t)(v108 & 0xf) * 24;
            v26 = (struct s_145545b50_32 *)(v109 + 16);
            v23 = v108;
        } while (v109 != (uint64_t)(*(uint32_u *)&local_4b8[48] & 0xfffffff) * 400 + *(uint64_u *)&local_4b8[56]);
    }
    if (*(uint32_u *)&local_4b8[68] != 0) {
        v110 = 0;
        do {
            v111 = *(uint64_u *)&local_4b8[72] + (v110 * 9 + v110 * 18 + v110);
            v112 = *(uint64_u *)v111;
            v113 = *(uint32_u *)(v111 + 8);
            v114 = *(uint128_u *)(v111 + 12);
            for (;;) {
                v115 = *(uint32_u *)&g_14ab567b8;
                v116 = *(ptr_u *)&g_14ab567c0;
                v117 = v115 == 0;
                if (v117) {
                    v118 = 0;
                } else {
                    v119 = *(uint32_u *)v111;
                    v120 = (uint8_t)v119 & 0x7f;
                    v121 = v119 >> 7;
                    for (;;) {
                        v122 = v121 & (v115 - 1);
                        v123 = v116 + (uint64_t)v122 * 528;
                        v124 = *(uint128_t *)v123;
                        v125 = movemask8x16(v_eq8x16(v124, v_shuffle8x16((uint128_t)v120, (uint128_t)v120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v125 != 0) {
                            v126 = (uint16_t)v125;
                            do {
                                v127 = ctz32(v126);
                                if (*(uint32_u *)(v123 + 16 + (v127 << 5)) != v119) goto continue_1455463bf;
                                v128 = v115 << 4;
                                v129 = v127 | (v122 << 4);
                                if (v129 == v128) {
                                    v130 = v128;
                                    goto break_b113;
                                }
                                v131 = v129;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v116 + (uint64_t)(v131 >> 4) * 528 + (v131 & 0xf)))) {
                                        v130 = v131;
                                        goto break_b113;
                                    }
                                    v132 = v131 + 1;
                                    v131 = v132;
                                } while (v128 != v131);
                                v130 = v128;
                                goto break_b113;
                            continue_1455463bf:
                                v133 = (v126 - 1) & v126;
                                v126 = v133;
                            } while (v126 != 0);
                        }
                        v134 = movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0));
                        if (v134 != 0) break;
                        v121 = v122 + 1;
                    }
                    v135 = *(uint32_u *)&g_14ab567bc;
                    if (v135 != v115 * 1392 / 100) {
                        v136 = ctz32(v134);
                        *(uint8_t *)(v123 + v136) = v120;
                        *(uint32_u *)&g_14ab567bc = *(uint32_u *)&g_14ab567bc + 1;
                        v137 = (v122 << 4) | v136;
                        v116 = *(ptr_u *)&g_14ab567c0;
                        v138 = *(uint32_u *)&g_14ab567b8 << 4;
                        if (v137 == v138) {
                            v130 = v137;
                        } else {
                            v130 = v137;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v116 + (uint64_t)(v130 >> 4) * 528 + (v130 & 0xf)))) break;
                                v139 = v130 + 1;
                                if (v138 == v139) {
                                    v130 = v138;
                                    break;
                                }
                                v130 = v139;
                            }
                        }
                        v140 = ((v130 & 0xf) << 5) + ((uint64_t)(v130 >> 4) * 528 + (uint64_t)v116);
                        *(uint32_u *)(v140 + 16) = *(uint32_u *)v111;
                        *(uint128_u *)(v140 + 20) = 0;
                        *(uint128_u *)(v140 + 32) = 0;
                        break;
                    }
                    v118 = v135;
                }
                v141 = v118 << 1;
                v142 = mulhi_u64((uint64_t)(v141 < 17 ? 16 : v141) * 100 + 86, 0x2f149902f149903) - 1;
                v143 = (v142 >> 1) | v142;
                v144 = (v143 >> 2) | v143;
                v145 = (v144 >> 4) | v144;
                v146 = (v145 >> 8) | v145;
                v147 = ((v146 >> 16) | v146) + 1;
                v148 = (v147 >> 4) * 528;
                v149 = sub_144d9c140(16, v148);
                *(uint64_u *)&g_14ab567c0 = v149;
                *(uint32_u *)&g_14ab567b8 = (uint32_t)(v147 >> 4);
                v150 = 0;
                do {
                    *(uint64_u *)(v149 + v150) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v149 + v150) + 8) = 0x8080808080808080;
                    v150 = v150 + 528;
                } while (v148 != v150);
                if (!v117) {
                    v151 = v116;
                    do {
                        v152 = 0;
                        do {
                            v153 = v151 + v152;
                            if (sub_overflow_s8(0, *(uint8_t *)v153)) goto continue_b103;
                            v154 = *(ptr_u *)&g_14ab567c0;
                            v155 = (uint64_t)v151 + 16 + (v152 << 5);
                            v156 = *(uint32_u *)v155;
                            v157 = *(uint32_u *)&g_14ab567b8 - 1;
                            v158 = (v156 >> 7) & v157;
                            for (;;) {
                                v159 = v154 + v158 * 528;
                                v160 = *(uint128_t *)v159;
                                v161 = movemask8x16(v_select8x16(v160, v_neg8x16(v160), v160) & v_ne8x16(v160, 0));
                                if (v161 != 0) break;
                                v158 = ((uint32_t)v158 + 1) & v157;
                            }
                            v162 = ctz32(v161);
                            *(uint8_t *)(v159 + v162) = (uint8_t)v156 & 0x7f;
                            *(v256_u *)(v159 + (v162 << 5) + 16) = *(v256_u *)v155;
                            *(uint8_t *)v153 = 128;
                        continue_b103:
                            v152 = v152 + 1;
                        } while (v152 != 16);
                        v151 = v151 + 528;
                    } while ((uint64_t)v151 != (uint64_t)v115 * 528 + (uint64_t)v116);
                }
                if (v116 != NULL) {
                    sub_144d9c130(v116);
                }
            }
        break_b113:
            v110 = v110 + 1;
            v163 = ((v130 & 0xf) << 5) + ((uint64_t)(v130 >> 4) * 528 + (uint64_t)v116);
            *(uint64_u *)(v163 + 20) = v112;
            *(uint32_u *)(v163 + 28) = v113;
            *(uint128_u *)(v163 + 32) = v114;
        } while (v110 < *(uint32_u *)&local_4b8[68]);
    }
    sub_141bc6a40(local_468);
    *(uint8_t *)&g_14ab567d8 = *(uint8_t *)&local_468[16];
    sub_141bc67c0(local_450);
    *(uint8_t *)&g_14ab567f0 = *(uint8_t *)&local_450[16];
    sub_141bc65c0(local_438);
    *(uint8_t *)&g_14ab56808 = *(uint8_t *)&local_438[16];
    sub_14112d640(&g_14ab56810, local_420);
    v164 = *(uint32_u *)&local_420[20];
    if (*(uint32_u *)&g_14ab56828 * 1392 / 100 >= v164) {
        v165 = v164;
    } else {
        sub_141bc5ea0(v164);
        v165 = *(uint32_u *)&local_420[20];
    }
    if (v165 != 0) {
        v166 = *(ptr_u *)&local_420[24];
        v167 = v166;
        do {
            v168 = sub_141bc5d80(v167->f0x0_32, v167->f0x4_32, v167->f0x8_32, v167->f0xc_32);
            v169 = v167->f0x10_64;
            v170 = ((v168 >> 33) ^ v168) * 0xff51afd7ed558ccd;
            v171 = ((v170 >> 33) ^ v170) * 0xc4ceb9fe1a85ec53;
            v172 = (v171 >> 33) ^ v171;
            v173 = (uint8_t)v172 & 0x7f;
            for (;;) {
                v174 = *(uint32_u *)&g_14ab56828;
                if (v174 != 0) {
                    v175 = *(ptr_u *)&g_14ab56830;
                    v176 = v174 - 1;
                    v177 = v176 & (v172 >> 7);
                    for (;;) {
                        v178 = v175 + (uint64_t)v177 * 272;
                        v179 = *(uint128_t *)v178;
                        v180 = movemask8x16(v_eq8x16(v179, v_shuffle8x16((uint128_t)v173, (uint128_t)v173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v180 != 0) {
                            v181 = (uint16_t)v180;
                            for (;;) {
                                v182 = ctz32(v181);
                                if (*(uint64_u *)(v178 + 16 + (v182 << 4)) == v168) {
                                    v183 = v174 << 4;
                                    v184 = v182 | (v177 << 4);
                                    if (v184 == v183) {
                                        v185 = v183;
                                        goto break_b138;
                                    }
                                    v186 = v184;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v175 + (uint64_t)(v186 >> 4) * 272 + (v186 & 0xf)))) {
                                            v185 = v186;
                                            goto break_b138;
                                        }
                                        v187 = v186 + 1;
                                        v186 = v187;
                                    } while (v183 != v186);
                                    v185 = v183;
                                    goto break_b138;
                                }
                                v188 = (v181 - 1) & v181;
                                if (v188 == 0) break;
                                v181 = v188;
                            }
                        }
                        v189 = movemask8x16(v_select8x16(v179, v_neg8x16(v179), v179) & v_ne8x16(v179, 0));
                        if (v189 != 0) break;
                        v177 = (v177 + 1) & v176;
                    }
                    v190 = *(uint32_u *)&g_14ab5682c;
                    if (v190 == v174 * 1392 / 100) {
                        v191 = v190;
                        goto continue_b182;
                    }
                    v192 = ctz32(v189);
                    *(uint8_t *)(v178 + v192) = v173;
                    *(uint32_u *)&g_14ab5682c = *(uint32_u *)&g_14ab5682c + 1;
                    v193 = (v177 << 4) | v192;
                    v175 = *(ptr_u *)&g_14ab56830;
                    v194 = *(uint32_u *)&g_14ab56828 << 4;
                    if (v193 == v194) {
                        v185 = v193;
                    } else {
                        v185 = v193;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v175 + (uint64_t)(v185 >> 4) * 272 + (v185 & 0xf)))) break;
                            v195 = v185 + 1;
                            if (v194 == v195) {
                                v185 = v194;
                                break;
                            }
                            v185 = v195;
                        }
                    }
                    v196 = ((v185 & 0xf) << 4) + ((uint64_t)(v185 >> 4) * 272 + (uint64_t)v175);
                    *(uint64_u *)(v196 + 16) = v168;
                    *(uint32_u *)(v196 + 24) = 0;
                    break;
                }
                v191 = 0;
            continue_b182:
                sub_141bc5ea0(v191 << 1);
            }
        break_b138:
            v167 = (void *)v167 + 24;
            *(uint64_u *)(v175 + (uint64_t)(v185 >> 4) * 272 + ((v185 & 0xf) << 4) + 24) = v169;
        } while ((uint64_t)v167 != (uint64_t)v166 + (uint64_t)v165 * 24);
    }
    v197 = *(uint32_u *)&local_420[36];
    if (*(uint32_u *)&g_14ab56838 * 1392 / 100 >= v197) {
        v198 = v197;
    } else {
        sub_141bc6040(v197);
        v198 = *(uint32_u *)&local_420[36];
    }
    if (v198 != 0) {
        v199 = *(ptr_u *)&local_420[40];
        v200 = v199;
        do {
            v201 = sub_141bc5d80(*(uint32_u *)v200, *(uint32_u *)(v200 + 4), *(uint32_u *)(v200 + 8), *(uint32_u *)(v200 + 12));
            v202 = ((v201 >> 33) ^ v201) * 0xff51afd7ed558ccd;
            v203 = ((v202 >> 33) ^ v202) * 0xc4ceb9fe1a85ec53;
            v204 = (v203 >> 33) ^ v203;
            v205 = (uint8_t)v204 & 0x7f;
            for (;;) {
                v206 = *(uint32_u *)&g_14ab56838;
                if (v206 != 0) {
                    v207 = *(ptr_u *)&g_14ab56840;
                    v208 = v206 - 1;
                    v209 = v208 & (v204 >> 7);
                    for (;;) {
                        v210 = v207 + (uint64_t)v209 * 656;
                        v211 = *(uint128_t *)v210;
                        v212 = movemask8x16(v_eq8x16(v211, v_shuffle8x16((uint128_t)v205, (uint128_t)v205, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v212 != 0) {
                            v213 = (uint16_t)v212;
                            for (;;) {
                                v214 = ctz32(v213);
                                if (*(uint64_u *)(v210 + 16 + (uint64_t)v214 * 40) == v201) {
                                    v215 = v206 << 4;
                                    v216 = v214 | (v209 << 4);
                                    if (v216 == v215) {
                                        v217 = v215;
                                        goto break_b160;
                                    }
                                    v218 = v216;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v207 + (uint64_t)(v218 >> 4) * 656 + (v218 & 0xf)))) {
                                            v217 = v218;
                                            goto break_b160;
                                        }
                                        v219 = v218 + 1;
                                        v218 = v219;
                                    } while (v215 != v218);
                                    v217 = v215;
                                    goto break_b160;
                                }
                                v220 = (v213 - 1) & v213;
                                if (v220 == 0) break;
                                v213 = v220;
                            }
                        }
                        v221 = movemask8x16(v_select8x16(v211, v_neg8x16(v211), v211) & v_ne8x16(v211, 0));
                        if (v221 != 0) break;
                        v209 = (v209 + 1) & v208;
                    }
                    v222 = *(uint32_u *)&g_14ab5683c;
                    if (v222 == v206 * 1392 / 100) {
                        v223 = v222;
                        goto continue_b178;
                    }
                    v224 = ctz32(v221);
                    *(uint8_t *)(v210 + v224) = v205;
                    *(uint32_u *)&g_14ab5683c = *(uint32_u *)&g_14ab5683c + 1;
                    v225 = (v209 << 4) | v224;
                    v207 = *(ptr_u *)&g_14ab56840;
                    v226 = *(uint32_u *)&g_14ab56838 << 4;
                    if (v225 == v226) {
                        v217 = v225;
                    } else {
                        v217 = v225;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v207 + (uint64_t)(v217 >> 4) * 656 + (v217 & 0xf)))) break;
                            v227 = v217 + 1;
                            if (v226 == v227) {
                                v217 = v226;
                                break;
                            }
                            v217 = v227;
                        }
                    }
                    *(uint64_u *)(v207 + (uint64_t)(v217 >> 4) * 656 + (uint64_t)(v217 & 0xf) * 40 + 16) = v201;
                    break;
                }
                v223 = 0;
            continue_b178:
                sub_141bc6040(v223 << 1);
            }
        break_b160:
            v228 = v200 + 48;
            *(v256_u *)(v207 + (uint64_t)(v217 >> 4) * 656 + (uint64_t)(v217 & 0xf) * 40 + 24) = *(v256_u *)(v200 + 16);
            v200 = v228;
        } while ((uint64_t)v200 != (uint64_t)v198 * 48 + (uint64_t)v199);
    }
    sub_1458adca0(local_3f0);
    sub_14047eb00(&g_14ab56858, local_3e0);
    v229 = *(uint8_t *)&local_3e0[24];
    *(uint64_u *)&g_14ab56868 = *(uint64_u *)&local_3e0[16];
    *(uint8_t *)&g_14ab56870 = v229;
    sub_141bc7f80(local_3c0);
    sub_1458ae320(local_3b0);
    *(uint8_t *)&g_14ab569c0 = *(uint8_t *)&local_3b0[312];
    sub_141bc7930(local_270);
    *(uint8_t *)&g_14ab569d8 = *(uint8_t *)&local_270[16];
    sub_141bc6ee0(local_258);
    *(uint8_t *)&g_14ab569f0 = *(uint8_t *)&local_258[16];
    sub_141bc7300(local_240);
    sub_1458adeb0(local_4b8);
    return;
}
