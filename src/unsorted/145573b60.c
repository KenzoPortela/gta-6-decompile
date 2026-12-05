#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145573b60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140dfc790.h"
#include "unsorted/144d9a260.h"

void sub_145573b60(struct s_145573b60_0 *a1)
{
    uint64_t v1, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v46, v49, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v94, v97, v100, v135, v136, v137, v138, v139, v140, v141, v142, v143, v145,
        v148, v151;
    struct s_145573b60_32 *v2;
    uint16_t v3, v54, v105;
    void *v4, *v5, *v10, *v15, *v42, *v44, *v45, *v50, *v55, *v56, *v61, *v66, *v93, *v95, *v96, *v101,
        *v106, *v107, *v108, *v112, *v117, *v144, *v146, *v147, *v152;
    struct s_145573b60_33 *v6;
    uint32_t v7, v9, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v47, v48, v52, v53, v58, v60, v63, v64, v65, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v98, v99, v103, v104, v109, v111, v114, v115, v116, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v149,
        v150, v154, v155;
    uint8_t v8, v59, v110;
    bool v11, v62, v113;
    uint128_t v16, v51, v67, v102, v118, v153;
    struct s_145573b60_34 *v57;

    v1 = 1;
    do {
        v2 = *(ptr_u *)((void *)a1 + 1296 + v1 * 144 + 16);
        if (v2 == NULL) goto continue_b131;
        v3 = v2->f0x8_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x0_64;
            v5 = v4;
            do {
                v6 = *(ptr_u *)v5;
                v7 = v6->f0x8_32;
                if (v7 == 0) goto continue_b32;
                v8 = (uint8_t)v7 & 0x7f;
                for (;;) {
                    v9 = a1->f0x640_32;
                    v10 = (void *)a1->f0x648_64;
                    v11 = v9 == 0;
                    if (v11) {
                        v12 = 0;
                    } else {
                        v13 = v9 - 1;
                        v14 = v13 & (v7 >> 7);
                        for (;;) {
                            v15 = v10 + (uint64_t)v14 * 272;
                            v16 = *(uint128_t *)v15;
                            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v17 != 0) {
                                v18 = (uint16_t)v17;
                                do {
                                    v19 = ctz32(v18);
                                    if (*(uint32_u *)(v15 + 16 + (v19 << 4)) != v7) goto continue_145573c73;
                                    v20 = v9 << 4;
                                    v21 = v19 | (v14 << 4);
                                    if (v21 != v20) {
                                        v22 = v21;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                                                v23 = v22;
                                                goto L_b30;
                                            }
                                            v24 = v22 + 1;
                                            v22 = v24;
                                        } while (v20 != v22);
                                        v23 = v20;
                                    } else {
                                        v23 = v20;
                                    }
                                L_b30:
                                    goto break_b31;
                                continue_145573c73:
                                    v25 = (v18 - 1) & v18;
                                    v18 = v25;
                                } while (v18 != 0);
                            }
                            v26 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                            if (v26 != 0) break;
                            v14 = (v14 + 1) & v13;
                        }
                        v27 = a1->f0x644_32;
                        if (v27 != v9 * 1392 / 100) {
                            v28 = ctz32(v26);
                            v29 = (v14 << 4) | v28;
                            *(uint8_t *)(v15 + v28) = v8;
                            a1->f0x644_32 = a1->f0x644_32 + 1;
                            v10 = (void *)a1->f0x648_64;
                            v30 = a1->f0x640_32 << 4;
                            if (v29 != v30) {
                                v23 = v29;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                                    v31 = v23 + 1;
                                    if (v30 == v31) {
                                        v23 = v30;
                                        break;
                                    }
                                    v23 = v31;
                                }
                            } else {
                                v23 = v29;
                            }
                            *(uint32_u *)(v10 + (uint64_t)(v23 >> 4) * 272 + ((v23 & 0xf) << 4) + 16) = v7;
                            break;
                        }
                        v12 = v27;
                    }
                    v32 = v12 << 1;
                    v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
                    v34 = (v33 >> 1) | v33;
                    v35 = (v34 >> 2) | v34;
                    v36 = (v35 >> 4) | v35;
                    v37 = (v36 >> 8) | v36;
                    v38 = ((v37 >> 16) | v37) + 1;
                    v39 = (v38 >> 4) * 272;
                    v40 = sub_144d9c140(16, v39);
                    a1->f0x648_64 = v40;
                    a1->f0x640_32 = (uint32_t)(v38 >> 4);
                    v41 = 0;
                    do {
                        *(uint64_u *)(v40 + v41) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
                        v41 = v41 + 272;
                    } while (v39 != v41);
                    if (!v11) {
                        v42 = v10;
                        do {
                            v43 = 0;
                            do {
                                v44 = v42 + v43;
                                if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b24;
                                v45 = (void *)a1->f0x648_64;
                                v46 = (uint64_t)v42 + 16 + (v43 << 4);
                                v47 = *(uint32_u *)v46;
                                v48 = a1->f0x640_32 - 1;
                                v49 = (v47 >> 7) & v48;
                                for (;;) {
                                    v50 = v45 + v49 * 272;
                                    v51 = *(uint128_t *)v50;
                                    v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                    if (v52 != 0) break;
                                    v49 = ((uint32_t)v49 + 1) & v48;
                                }
                                v53 = ctz32(v52);
                                *(uint8_t *)(v50 + v53) = (uint8_t)v47 & 0x7f;
                                *(uint128_u *)(v50 + (v53 << 4) + 16) = *(uint128_u *)v46;
                                *(uint8_t *)v44 = 128;
                            continue_b24:
                                v43 = v43 + 1;
                            } while (v43 != 16);
                            v42 = v42 + 272;
                        } while ((uint64_t)v42 != (uint64_t)v9 * 272 + (uint64_t)v10);
                    }
                    if (v10 != NULL) {
                        sub_144d9c130(v10);
                    }
                }
            break_b31:
                *(ptr_u *)(v10 + (uint64_t)(v23 >> 4) * 272 + ((v23 & 0xf) << 4) + 24) = v6;
            continue_b32:
                v5 = v5 + 8;
            } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
        }
        v54 = v2->f0x28_16;
        if (v54 != 0) {
            v55 = (void *)v2->f0x20_64;
            v56 = v55;
            do {
                v57 = *(ptr_u *)v56;
                v58 = v57->f0x8_32;
                if (v58 == 0) goto continue_b75;
                v59 = (uint8_t)v58 & 0x7f;
                for (;;) {
                    v60 = a1->f0x650_32;
                    v61 = (void *)a1->f0x658_64;
                    v62 = v60 == 0;
                    if (v62) {
                        v63 = 0;
                    } else {
                        v64 = v60 - 1;
                        v65 = v64 & (v58 >> 7);
                        for (;;) {
                            v66 = v61 + (uint64_t)v65 * 272;
                            v67 = *(uint128_t *)v66;
                            v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v68 != 0) {
                                v69 = (uint16_t)v68;
                                do {
                                    v70 = ctz32(v69);
                                    if (*(uint32_u *)(v66 + 16 + (v70 << 4)) != v58) goto continue_145573fc4;
                                    v71 = v60 << 4;
                                    v72 = v70 | (v65 << 4);
                                    if (v72 != v71) {
                                        v73 = v72;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v73 >> 4) * 272 + (v73 & 0xf)))) {
                                                v74 = v73;
                                                goto L_b73;
                                            }
                                            v75 = v73 + 1;
                                            v73 = v75;
                                        } while (v71 != v73);
                                        v74 = v71;
                                    } else {
                                        v74 = v71;
                                    }
                                L_b73:
                                    goto break_b74;
                                continue_145573fc4:
                                    v76 = (v69 - 1) & v69;
                                    v69 = v76;
                                } while (v69 != 0);
                            }
                            v77 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                            if (v77 != 0) break;
                            v65 = (v65 + 1) & v64;
                        }
                        v78 = a1->f0x654_32;
                        if (v78 != v60 * 1392 / 100) {
                            v79 = ctz32(v77);
                            v80 = (v65 << 4) | v79;
                            *(uint8_t *)(v66 + v79) = v59;
                            a1->f0x654_32 = a1->f0x654_32 + 1;
                            v61 = (void *)a1->f0x658_64;
                            v81 = a1->f0x650_32 << 4;
                            if (v80 != v81) {
                                v74 = v80;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v74 >> 4) * 272 + (v74 & 0xf)))) break;
                                    v82 = v74 + 1;
                                    if (v81 == v82) {
                                        v74 = v81;
                                        break;
                                    }
                                    v74 = v82;
                                }
                            } else {
                                v74 = v80;
                            }
                            *(uint32_u *)(v61 + (uint64_t)(v74 >> 4) * 272 + ((v74 & 0xf) << 4) + 16) = v58;
                            break;
                        }
                        v63 = v78;
                    }
                    v83 = v63 << 1;
                    v84 = mulhi_u64((uint64_t)(v83 < 17 ? 16 : v83) * 100 + 86, 0x2f149902f149903) - 1;
                    v85 = (v84 >> 1) | v84;
                    v86 = (v85 >> 2) | v85;
                    v87 = (v86 >> 4) | v86;
                    v88 = (v87 >> 8) | v87;
                    v89 = ((v88 >> 16) | v88) + 1;
                    v90 = (v89 >> 4) * 272;
                    v91 = sub_144d9c140(16, v90);
                    a1->f0x658_64 = v91;
                    a1->f0x650_32 = (uint32_t)(v89 >> 4);
                    v92 = 0;
                    do {
                        *(uint64_u *)(v91 + v92) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v91 + v92) + 8) = 0x8080808080808080;
                        v92 = v92 + 272;
                    } while (v90 != v92);
                    if (!v62) {
                        v93 = v61;
                        do {
                            v94 = 0;
                            do {
                                v95 = v93 + v94;
                                if (sub_overflow_s8(0, *(uint8_t *)v95)) goto continue_b67;
                                v96 = (void *)a1->f0x658_64;
                                v97 = (uint64_t)v93 + 16 + (v94 << 4);
                                v98 = *(uint32_u *)v97;
                                v99 = a1->f0x650_32 - 1;
                                v100 = (v98 >> 7) & v99;
                                for (;;) {
                                    v101 = v96 + v100 * 272;
                                    v102 = *(uint128_t *)v101;
                                    v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                                    if (v103 != 0) break;
                                    v100 = ((uint32_t)v100 + 1) & v99;
                                }
                                v104 = ctz32(v103);
                                *(uint8_t *)(v101 + v104) = (uint8_t)v98 & 0x7f;
                                *(uint128_u *)(v101 + (v104 << 4) + 16) = *(uint128_u *)v97;
                                *(uint8_t *)v95 = 128;
                            continue_b67:
                                v94 = v94 + 1;
                            } while (v94 != 16);
                            v93 = v93 + 272;
                        } while ((uint64_t)v93 != (uint64_t)v60 * 272 + (uint64_t)v61);
                    }
                    if (v61 != NULL) {
                        sub_144d9c130(v61);
                    }
                }
            break_b74:
                *(ptr_u *)(v61 + (uint64_t)(v74 >> 4) * 272 + ((v74 & 0xf) << 4) + 24) = v57;
            continue_b75:
                v56 = v56 + 8;
            } while ((uint64_t)v56 != (uint64_t)v55 + ((uint64_t)v54 << 3));
        }
        v105 = v2->f0x18_16;
        if (v105 == 0) goto continue_b131;
        v106 = (void *)v2->f0x10_64;
        v107 = v106;
        do {
            v108 = *(ptr_u *)v107;
            v109 = *(uint32_u *)v108;
            if (v109 == 0) goto continue_b118;
            v110 = (uint8_t)v109 & 0x7f;
            for (;;) {
                v111 = a1->f0x660_32;
                v112 = (void *)a1->f0x668_64;
                v113 = v111 == 0;
                if (v113) {
                    v114 = 0;
                } else {
                    v115 = v111 - 1;
                    v116 = v115 & (v109 >> 7);
                    for (;;) {
                        v117 = v112 + (uint64_t)v116 * 272;
                        v118 = *(uint128_t *)v117;
                        v119 = movemask8x16(v_eq8x16(v118, v_shuffle8x16((uint128_t)v110, (uint128_t)v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v119 != 0) {
                            v120 = (uint16_t)v119;
                            do {
                                v121 = ctz32(v120);
                                if (*(uint32_u *)(v117 + 16 + (v121 << 4)) != v109) goto continue_145574304;
                                v122 = v111 << 4;
                                v123 = v121 | (v116 << 4);
                                if (v123 != v122) {
                                    v124 = v123;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v112 + (uint64_t)(v124 >> 4) * 272 + (v124 & 0xf)))) {
                                            v125 = v124;
                                            goto L_b116;
                                        }
                                        v126 = v124 + 1;
                                        v124 = v126;
                                    } while (v122 != v124);
                                    v125 = v122;
                                } else {
                                    v125 = v122;
                                }
                            L_b116:
                                goto break_b117;
                            continue_145574304:
                                v127 = (v120 - 1) & v120;
                                v120 = v127;
                            } while (v120 != 0);
                        }
                        v128 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                        if (v128 != 0) break;
                        v116 = (v116 + 1) & v115;
                    }
                    v129 = a1->f0x664_32;
                    if (v129 != v111 * 1392 / 100) {
                        v130 = ctz32(v128);
                        v131 = (v116 << 4) | v130;
                        *(uint8_t *)(v117 + v130) = v110;
                        a1->f0x664_32 = a1->f0x664_32 + 1;
                        v112 = (void *)a1->f0x668_64;
                        v132 = a1->f0x660_32 << 4;
                        if (v131 != v132) {
                            v125 = v131;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v112 + (uint64_t)(v125 >> 4) * 272 + (v125 & 0xf)))) break;
                                v133 = v125 + 1;
                                if (v132 == v133) {
                                    v125 = v132;
                                    break;
                                }
                                v125 = v133;
                            }
                        } else {
                            v125 = v131;
                        }
                        *(uint32_u *)(v112 + (uint64_t)(v125 >> 4) * 272 + ((v125 & 0xf) << 4) + 16) = v109;
                        break;
                    }
                    v114 = v129;
                }
                v134 = v114 << 1;
                v135 = mulhi_u64((uint64_t)(v134 < 17 ? 16 : v134) * 100 + 86, 0x2f149902f149903) - 1;
                v136 = (v135 >> 1) | v135;
                v137 = (v136 >> 2) | v136;
                v138 = (v137 >> 4) | v137;
                v139 = (v138 >> 8) | v138;
                v140 = ((v139 >> 16) | v139) + 1;
                v141 = (v140 >> 4) * 272;
                v142 = sub_144d9c140(16, v141);
                a1->f0x668_64 = v142;
                a1->f0x660_32 = (uint32_t)(v140 >> 4);
                v143 = 0;
                do {
                    *(uint64_u *)(v142 + v143) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v142 + v143) + 8) = 0x8080808080808080;
                    v143 = v143 + 272;
                } while (v141 != v143);
                if (!v113) {
                    v144 = v112;
                    do {
                        v145 = 0;
                        do {
                            v146 = v144 + v145;
                            if (sub_overflow_s8(0, *(uint8_t *)v146)) goto continue_b110;
                            v147 = (void *)a1->f0x668_64;
                            v148 = (uint64_t)v144 + 16 + (v145 << 4);
                            v149 = *(uint32_u *)v148;
                            v150 = a1->f0x660_32 - 1;
                            v151 = (v149 >> 7) & v150;
                            for (;;) {
                                v152 = v147 + v151 * 272;
                                v153 = *(uint128_t *)v152;
                                v154 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                                if (v154 != 0) break;
                                v151 = ((uint32_t)v151 + 1) & v150;
                            }
                            v155 = ctz32(v154);
                            *(uint8_t *)(v152 + v155) = (uint8_t)v149 & 0x7f;
                            *(uint128_u *)(v152 + (v155 << 4) + 16) = *(uint128_u *)v148;
                            *(uint8_t *)v146 = 128;
                        continue_b110:
                            v145 = v145 + 1;
                        } while (v145 != 16);
                        v144 = v144 + 272;
                    } while ((uint64_t)v144 != (uint64_t)v111 * 272 + (uint64_t)v112);
                }
                if (v112 != NULL) {
                    sub_144d9c130(v112);
                }
            }
        break_b117:
            *(ptr_u *)(v112 + (uint64_t)(v125 >> 4) * 272 + ((v125 & 0xf) << 4) + 24) = v108;
        continue_b118:
            v107 = v107 + 8;
        } while ((uint64_t)v107 != (uint64_t)v106 + ((uint64_t)v105 << 3));
    continue_b131:
        v1 = v1 - 1;
    } while (v1 != -1);
    return;
}
