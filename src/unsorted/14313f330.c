#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14313f330.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1406b88e0.h"
#include "unsorted/14101db10.h"
#include "unsorted/1416b4130.h"
#include "unsorted/141a037f0.h"
#include "unsorted/141d81510.h"
#include "unsorted/142bcd890.h"
#include "unsorted/14312b240.h"
#include "unsorted/14312bd30.h"
#include "unsorted/144d9a260.h"

int8_t sub_14313f330(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v7, v10, v11, v14, v15, v16, v17, v18, v19, v20, v24, v25, v26, v28, v31, v32, v33,
        v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v61, v64, v67, v72, v73, v76, v88,
        v94, v96, v100, v104, v124, v143, v163, v164, v167, v168, v169, v170, v171, v172, v173, v175;
    struct s_14313f330_32 *v2;
    void *v4, *v8, *v12, *v22, *v29, *v59, *v60, *v62, *v63, *v70, *v71, *v74, *v75, *v86, *v89, *v90,
        *v92, *v95, *v98, *v102, *v103, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114,
        *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v123, *v126, *v127, *v128, *v129, *v130, *v131,
        *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v145, *v146, *v147,
        *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161,
        *v165;
    struct s_141a037f0_0 *v5;
    struct s_141a037f0_1 *v6;
    uint128_t v9, v13, v30, v66, v99, v162, v166;
    uint64_t v21, v36, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v65, v69, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v87, v91, v93, v97, v101, v105, v122, v125, v144, v174;
    bool v23;
    uint8_t v27;
    uint16_t v68;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[8];
    uint8_t local_f0[28];
    uint8_t local_d4[12];
    uint8_t local_c8[64];
    uint8_t local_88[28];

    if (a1 == 0) {
        return 1;
    }
    v1 = *(uint32_u *)a3;
    if (v1 == a2) {
        return 1;
    }
    v2 = *(ptr_u *)&g_1480028c8;
    v3 = v2->f0x4_32;
    v4 = (void *)v2->f0x8_64;
    v5 = (struct s_141a037f0_0 *)sub_142bcdeb0(v3, v4, v1);
    v6 = (struct s_141a037f0_1 *)sub_142bcdeb0(v3, v4, a2);
    if (((v6 == NULL) | (v5 == NULL)) != 0) {
        return 1;
    }
    *(uint128_t *)local_88 = 0;
    *(ptr_u *)&local_88[16] = (void *)&g_146188928;
    *(uint32_u *)&local_88[24] = 0;
    *(uint32_u *)local_d4 = 0x7f7fffff;
    if ((uint8_t)sub_141a037f0(v5, v6, local_88, local_d4) == 0) {
        return 1;
    }
    v7 = *(uint32_u *)&g_1480028d8;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1480028e0;
        v9 = (uint8_t)v1 & 0x7f;
        v10 = v1 >> 7;
        for (;;) {
            v11 = v10 & (v7 - 1);
            v12 = v8 + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 24) == v1) {
                        if ((v16 | (v11 << 4)) == -1) goto break_b13;
                        v17 = v7;
                        v18 = v1;
                        v19 = a2;
                        goto L_b184;
                    }
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b13:
    local_fc = a2;
    local_100 = v1;
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)local_f8 = v1;
    sub_14313fe20(local_f0, local_c8);
    v21 = *(uint32_u *)&g_1480028d8;
    for (;;) {
        v22 = *(ptr_u *)&g_1480028e0;
        v23 = (uint32_t)v21 == 0;
        if (v23) {
            v24 = 0;
        } else {
            v25 = *(uint32_u *)local_f8;
            v26 = v21 - 1;
            v27 = (uint8_t)v25 & 0x7f;
            v28 = (v25 >> 7) & v26;
            for (;;) {
                v29 = v22 + (uint64_t)v28 * 400;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + 16 + (uint64_t)v33 * 24) != v25) goto continue_14313f519;
                        v19 = local_fc;
                        v18 = local_100;
                        v34 = (uint32_t)v21 << 4;
                        v35 = v33 | (v28 << 4);
                        if (v35 == v34) goto break_b108;
                        v36 = v35;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)((uint32_t)v36 >> 4) * 400 + ((uint32_t)v36 & 0xf)))) goto break_b108;
                            if (v34 - 1 == (uint32_t)v36) goto break_b108;
                            v36 = (uint32_t)(v36 + 1);
                        }
                    continue_14313f519:
                        v37 = (v32 - 1) & v32;
                        v32 = v37;
                    } while (v32 != 0);
                }
                v38 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v38 != 0) break;
                v28 = (v28 + 1) & v26;
            }
            v39 = *(uint32_u *)&g_1480028dc;
            if (v39 != (uint32_t)v21 * 1392 / 100) {
                v40 = ctz32(v38);
                v41 = (uint32_t)v21 << 4;
                v42 = (v28 << 4) | v40;
                *(uint8_t *)(v29 + v40) = v27;
                *(uint32_u *)&g_1480028dc = v39 + 1;
                if (v42 != v41) {
                    v19 = local_fc;
                    v18 = local_100;
                    v43 = v42;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v43 >> 4) * 400 + (v43 & 0xf)))) {
                            v44 = v43;
                            goto L_b107;
                        }
                        v45 = v43 + 1;
                        v43 = v45;
                    } while (v41 != v43);
                    v44 = v41;
                } else {
                    v44 = v41;
                    v18 = local_100;
                    v19 = local_fc;
                }
            L_b107:
                v46 = (uint64_t)v22 + (uint64_t)(v44 >> 4) * 400 + (uint64_t)(v44 & 0xf) * 24;
                *(uint32_u *)(v46 + 16) = *(uint32_u *)local_f8;
                sub_14313fe20(v46 + 24, local_f0);
                break;
            }
            v24 = v39;
        }
        v47 = v24 << 1;
        v48 = mulhi_u64((uint64_t)(v47 < 17 ? 16 : v47) * 100 + 86, 0x2f149902f149903) - 1;
        v49 = (v48 >> 1) | v48;
        v50 = (v49 >> 2) | v49;
        v51 = (v50 >> 4) | v50;
        v52 = (v51 >> 8) | v51;
        v53 = ((v52 >> 16) | v52) + 1;
        v54 = v53 >> 4;
        v55 = v54 * 400;
        v56 = sub_144d9c140(16, v55);
        *(uint64_u *)&g_1480028e0 = v56;
        *(uint32_u *)&g_1480028d8 = (uint32_t)(v53 >> 4);
        v57 = 0;
        do {
            *(uint64_u *)(v56 + v57) = 0x8080808080808080;
            *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
            v57 = v57 + 400;
        } while (v55 != v57);
        *(ptr_u *)&local_c8[16] = v22;
        if (!v23) {
            *(ptr_u *)&local_c8[24] = v22 + (uint64_t)(uint32_t)v21 * 400;
            do {
                *(ptr_u *)&local_c8[40] = v22;
                *(ptr_u *)&local_c8[32] = v22 + 16;
                v58 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v22 + v58))) goto continue_b29;
                    v59 = *(ptr_u *)&local_c8[32];
                    *(uint64_u *)&local_c8[56] = v58;
                    v60 = v59 + v58 * 24;
                    v61 = *(uint32_u *)v60;
                    *(uint32_u *)&local_f0[20] = ((uint64_t)v61 & 0xffffffffffffff00) | ((uint8_t)v61 & 0x7f);
                    v62 = v60 + 8;
                    v63 = v60 + 12;
                    *(ptr_u *)&local_c8[48] = v62;
                    *(ptr_u *)&local_d4[4] = v63;
                    v64 = (uint32_t)(v54 - 1) & (v61 >> 7);
                    do {
                        v65 = *(uint64_u *)&g_1480028e0 + (uint64_t)v64 * 400;
                        v66 = *(uint128_t *)v65;
                        v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                        if (v67 == 0) {
                            v68 = v67;
                            goto continue_b90;
                        }
                        v69 = ctz32(v67);
                        *(uint32_u *)&local_f0[24] = v67;
                        v70 = (void *)(v65 + v69 * 24);
                        *(uint8_t *)(v65 + v69) = *(uint32_u *)&local_f0[20];
                        *(uint32_u *)(v70 + 16) = *(uint32_u *)v60;
                        v71 = v70 + 24;
                        *(uint128_u *)v71 = 0;
                        v72 = *(uint32_u *)v63;
                        v73 = *(uint32_u *)v62;
                        if ((((v73 & 0xfffffff) == 0) & (v72 != 0)) != 1) {
                            *(uint32_u *)v71 = v73;
                            *(uint32_u *)(v70 + 28) = v72;
                            *(uint32_u *)v63 = 0;
                            v74 = v60 + 16;
                            *(uint64_u *)(v70 + 32) = *(uint64_u *)v74;
                            v75 = *(ptr_u *)&local_c8[48];
                            *(uint64_u *)v74 = 0;
                        } else {
                            if (v72 < 14) {
                                v76 = 1;
                            } else {
                                v77 = mulhi_u64((uint64_t)v72 * 100 + 86, 0x2f149902f149903) - 1;
                                v78 = (v77 >> 1) | v77;
                                v79 = (v78 >> 2) | v78;
                                v80 = (v79 >> 4) | v79;
                                v81 = (v80 >> 8) | v80;
                                v82 = (v81 >> 16) | v81;
                                v76 = (((v82 >> 32) | v82) + 1) >> 4;
                            }
                            v83 = v76;
                            v84 = (v83 << 4) + (v83 << 7);
                            v85 = sub_144d9c140(16, v84);
                            v86 = v70 + 32;
                            *(uint64_u *)v86 = v85;
                            if (v85 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v71 = v76;
                            v87 = 0;
                            do {
                                *(uint64_u *)(v85 + v87) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v85 + v87) + 8) = 0x8080808080808080;
                                v87 = v87 + 144;
                            } while (v84 != v87);
                            v88 = *(uint32_u *)v62;
                            v22 = *(ptr_u *)&local_c8[40];
                            v58 = *(uint64_u *)&local_c8[56];
                            if (v88 != 0) {
                                v89 = *(ptr_u *)(v60 + 16);
                                v90 = v89;
                                do {
                                    v91 = 0;
                                    do {
                                        v92 = v90 + v91;
                                        if (sub_overflow_s8(0, *(uint8_t *)v92)) goto continue_b47;
                                        v93 = (uint64_t)v90 + (v91 << 3) + 16;
                                        v94 = *(uint32_u *)v93;
                                        v95 = *(ptr_u *)v86;
                                        v96 = *(uint32_u *)v71 - 1;
                                        v97 = (v94 >> 7) & v96;
                                        for (;;) {
                                            v98 = v95 + v97 * 144;
                                            v99 = *(uint128_t *)v98;
                                            v100 = movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0));
                                            if (v100 != 0) break;
                                            v97 = ((uint32_t)v97 + 1) & v96;
                                        }
                                        v101 = ctz32(v100);
                                        *(uint8_t *)(v98 + v101) = (uint8_t)v94 & 0x7f;
                                        *(uint64_u *)(v98 + (v101 << 3) + 16) = *(uint64_u *)v93;
                                        *(uint8_t *)v92 = 128;
                                    continue_b47:
                                        v91 = v91 + 1;
                                    } while (v91 != 16);
                                    v90 = v90 + 144;
                                } while ((uint64_t)v90 != (uint64_t)v88 * 144 + (uint64_t)v89);
                            }
                            v75 = *(ptr_u *)&local_d4[4];
                            *(uint32_u *)(v70 + 28) = *(uint32_u *)v75;
                        }
                        *(uint32_u *)v75 = 0;
                        *(uint8_t *)(v22 + v58) = 128;
                        v102 = v60 + 16;
                        v103 = *(ptr_u *)v102;
                        v104 = *(uint32_u *)v62;
                        if (v104 != 0) {
                            v105 = 0;
                            do {
                                v106 = v103 + v105;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = v106 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = v106 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v109 = v106 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                    *(uint8_t *)v109 = 128;
                                }
                                v110 = v106 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                    *(uint8_t *)v110 = 128;
                                }
                                v111 = v106 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                                    *(uint8_t *)v111 = 128;
                                }
                                v112 = v106 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                    *(uint8_t *)v112 = 128;
                                }
                                v113 = v106 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                    *(uint8_t *)v113 = 128;
                                }
                                v114 = v106 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                    *(uint8_t *)v114 = 128;
                                }
                                v115 = v106 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                    *(uint8_t *)v115 = 128;
                                }
                                v116 = v106 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                    *(uint8_t *)v116 = 128;
                                }
                                v117 = v106 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                    *(uint8_t *)v117 = 128;
                                }
                                v118 = v106 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                    *(uint8_t *)v118 = 128;
                                }
                                v119 = v106 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                    *(uint8_t *)v119 = 128;
                                }
                                v120 = v106 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                    *(uint8_t *)v120 = 128;
                                }
                                v121 = v106 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                    *(uint8_t *)v121 = 128;
                                }
                                v105 = v105 + 144;
                            } while (((uint64_t)v104 << 4) + ((uint64_t)v104 << 7) != v105);
                            v103 = *(ptr_u *)v102;
                        }
                        *(uint32_u *)*(uint64_u *)&local_d4[4] = 0;
                        if (v103 != NULL) {
                            sub_144d9c130(v103);
                        }
                        *(uint32_u *)v62 = 0;
                        *(uint64_u *)v102 = 0;
                        v54 = *(uint32_u *)&g_1480028d8;
                        v68 = *(uint32_u *)&local_f0[24];
                    continue_b90:
                        v64 = (v64 + 1) & (uint32_t)(v54 - 1);
                    } while (v68 == 0);
                continue_b29:
                    v58 = v58 + 1;
                } while (v58 != 16);
                v22 = v22 + 400;
            } while ((uint64_t)v22 != *(uint64_u *)&local_c8[24]);
        }
        v122 = *(uint64_u *)&local_c8[16];
        if (v122 == 0) {
            v21 = (uint32_t)v54;
        } else {
            sub_144d9c130(v122);
            v21 = *(uint32_u *)&g_1480028d8;
        }
    }
break_b108:
    v123 = *(ptr_u *)&local_f0[8];
    v124 = *(uint32_u *)local_f0;
    if (v124 != 0) {
        v125 = 0;
        do {
            v126 = v123 + v125;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v126 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v126 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v126 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v126 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v126 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v126 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v126 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v126 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v126 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v126 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v126 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v126 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v126 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v126 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v126 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v125 = v125 + 144;
        } while (((uint64_t)v124 << 4) + ((uint64_t)v124 << 7) != v125);
        v123 = *(ptr_u *)&local_f0[8];
    }
    *(uint32_u *)&local_f0[4] = 0;
    if (v123 != NULL) {
        sub_144d9c130(v123);
    }
    v142 = *(ptr_u *)&local_c8[8];
    v143 = *(uint32_u *)local_c8;
    *(uint32_u *)local_f0 = 0;
    *(uint64_u *)&local_f0[8] = 0;
    if (v143 != 0) {
        v144 = 0;
        do {
            v145 = v142 + v144;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v145 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v145 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v145 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v145 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v145 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v145 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v145 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v145 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v145 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v145 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v145 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v145 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v145 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v145 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v145 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v144 = v144 + 144;
        } while (((uint64_t)v143 << 4) + ((uint64_t)v143 << 7) != v144);
    }
    if (v142 != NULL) {
        sub_144d9c130(v142);
    }
    v17 = *(uint32_u *)&g_1480028d8;
L_b184:
    if (v17 == 0) {
        return 1;
    }
    v161 = *(ptr_u *)&g_1480028e0;
    v162 = (uint8_t)v18 & 0x7f;
    v163 = v18 >> 7;
    for (;;) {
        v164 = v163 & (v17 - 1);
        v165 = v161 + (uint64_t)v164 * 400;
        v166 = *(uint128_t *)v165;
        v167 = movemask8x16(v_eq8x16(v166, v_shuffle8x16(v162, v162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v167 != 0) {
            v168 = (uint16_t)v167;
            do {
                v169 = ctz32(v168);
                if (*(uint32_u *)(v165 + 16 + (uint64_t)v169 * 24) != v18) goto continue_14313fd55;
                v170 = (v164 << 4) | v169;
                if (v170 == -1) {
                    return 1;
                }
                v171 = *(uint32_u *)local_d4;
                *(uint32_u *)local_c8 = v19;
                v172 = v171 & 0x7fffffff;
                *(uint32_u *)&local_c8[4] = v172;
                sub_14101db10(v161 + (uint64_t)(v170 >> 4) * 400 + (uint64_t)(v169 & 0xf) * 24 + 24, local_f8, local_c8);
                if (*(uint8_t *)&local_f0[8] != 1) {
                    return 1;
                }
                v173 = *(uint32_u *)&local_f0[4];
                v174 = (uint64_t)(v173 >> 4) * 144 + *(uint64_u *)local_f8 + ((uint64_t)(v173 & 0xf) << 3);
                *(uint32_u *)(v174 + 16) = v19;
                *(uint32_u *)(v174 + 20) = v172;
                return 1;
            continue_14313fd55:
                v175 = (v168 - 1) & v168;
                v168 = v175;
            } while (v168 != 0);
        }
        if (movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0)) != 0) break;
        v163 = v164 + 1;
    }
    return 1;
}

struct s_14313fe20_0 *sub_14313fe20(struct s_14313fe20_0 *a1, struct s_14313fe20_1 *a2)
{
    uint32_t v1, v2, v3, v14, v20, v22, v26;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v19, v23, v27;
    void *v15, *v16, *v18, *v21, *v24;
    uint128_t v25;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = v3;
        v11 = (v10 << 4) + (v10 << 7);
        v12 = sub_144d9c140(16, v11);
        a1->f0x8_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)((void *)(v12 + v13) + 8) = 0x8080808080808080;
            v13 = v13 + 144;
        } while (v11 != v13);
        v14 = a2->f0x0_32;
        if (v14 != 0) {
            v15 = (void *)a2->f0x8_64;
            v16 = v15;
            do {
                v17 = 0;
                do {
                    v18 = v16 + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b14;
                    v19 = (uint64_t)v16 + (v17 << 3) + 16;
                    v20 = *(uint32_u *)v19;
                    v21 = (void *)a1->f0x8_64;
                    v22 = a1->f0x0_32 - 1;
                    v23 = (v20 >> 7) & v22;
                    for (;;) {
                        v24 = v21 + v23 * 144;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        if (v26 != 0) break;
                        v23 = ((uint32_t)v23 + 1) & v22;
                    }
                    v27 = ctz32(v26);
                    *(uint8_t *)(v24 + v27) = (uint8_t)v20 & 0x7f;
                    *(uint64_u *)(v24 + (v27 << 3) + 16) = *(uint64_u *)v19;
                    *(uint8_t *)v18 = 128;
                continue_b14:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v16 = v16 + 144;
            } while ((uint64_t)v16 != (uint64_t)v14 * 144 + (uint64_t)v15);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
