#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bcc7c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400f2130.h"
#include "unsorted/140204a10.h"
#include "unsorted/140458660.h"
#include "unsorted/14156afd0.h"
#include "unsorted/1419b1010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458d62d0.h"
#include "unsorted/145b24e10.h"

int32_t sub_142bcc7c0(void *a1)
{
    uint64_t v1;
    uint8_t local_28[24];

    sub_1458d6300();
    sub_145b24e70(local_28);
    v1 = sub_145b24e10(a1, *(uint64_u *)&g_147bdf870 + 32);
    sub_142bcc810(*(uint64_u *)&g_147bdf870);
    sub_1419b1010(*(uint64_u *)&g_147bdf870);
    return v1;
}

void sub_142bcc810(void *a1)
{
    uint32_t v1, v8, v15, v17, v19, v24, v30, v34, v35, v36, v38, v39, v42, v43, v44, v45, v46, v47, v49,
        v50, v51, v52, v54, v55, v56, v57, v58, v59, v61, v76, v77, v81, v82, v87, v88, v90, v95, v99,
        v103, v104, v106, v107, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121, v122,
        v123, v124, v125, v127, v142, v143, v147, v148, v151, v152, v154, v156, v157, v160, v161, v162,
        v163, v164, v165, v166;
    void *v2, *v4, *v5, *v7, *v9, *v10, *v12, *v13, *v20, *v26, *v27, *v28, *v29, *v31, *v32, *v40, *v53,
        *v71, *v73, *v74, *v79, *v83, *v84, *v91, *v97, *v98, *v100, *v101, *v108, *v120, *v137, *v139,
        *v140, *v145, *v149, *v150, *v153, *v158;
    uint64_t v3, v11, v21, v22, v23, v25, v48, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72,
        v75, v78, v85, v92, v93, v94, v96, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v138, v141, v144, v167;
    struct s_142bcc810_33 *v6;
    struct s_142bcc810_34 *v14;
    struct s_142bcc810_35 *v16;
    struct s_142bcc810_37 *v18;
    bool v33, v102;
    uint8_t v37, v105;
    uint128_t v41, v80, v109, v146, v155, v159;
    struct s_142bcc810_41 *v86;
    struct s_142bcc810_44 *v89;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[17];

    v1 = *(uint32_u *)a1;
    local_a8 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)(local_a8 + 8);
        local_98 = (uint64_t)v1 * 400 + (uint64_t)v2;
        do {
            local_a0 = (uint64_t)v2;
            local_90 = (uint64_t)v2 + 16;
            v3 = 0;
            do {
                v4 = v2 + v3;
                if (sub_overflow_s8(0, *(uint8_t *)v4)) goto continue_b17;
                v5 = (void *)local_90;
                *(uint8_t *)v4 = 128;
                v6 = v5 + v3 * 24;
                v7 = (void *)v6->f0x10_64;
                v8 = v6->f0x8_32;
                if (v8 != 0) {
                    local_b0 = (uint64_t)v6;
                    v9 = v7 + 24;
                    v10 = v7;
                    do {
                        v11 = 0;
                        v12 = v9;
                        do {
                            v13 = v10 + v11;
                            if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b11;
                            *(uint8_t *)v13 = 128;
                            v14 = *(ptr_u *)v12;
                            if (v14 == NULL) goto continue_b11;
                            v15 = v14->f0x10_32;
                            v14->f0x10_32 = v15 - 1;
                            if (v15 == 1) {
                                VCALL(v14, 0)(v14, 1);
                            }
                        continue_b11:
                            v11 = v11 + 1;
                            v12 = v12 + 16;
                        } while (v11 != 16);
                        v10 = v10 + 272;
                        v9 = v9 + 272;
                    } while ((uint64_t)v10 != (uint64_t)v8 * 272 + (uint64_t)v7);
                    v6 = (struct s_142bcc810_33 *)local_b0;
                    v7 = (void *)v6->f0x10_64;
                    v2 = (void *)local_a0;
                }
                v6->f0xc_32 = 0;
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                v6->f0x8_32 = 0;
                v6->f0x10_64 = 0;
            continue_b17:
                v3 = v3 + 1;
            } while (v3 != 16);
            v2 = v2 + 400;
        } while ((uint64_t)v2 != local_98);
    }
    v16 = (struct s_142bcc810_35 *)local_a8;
    v16->f0x4_32 = 0;
    v17 = v16->f0x24_32;
    if (v17 == 0) {
        return;
    }
    v18 = *(ptr_u *)(local_a8 + 40);
    local_98 = (uint64_t)v18 + (uint64_t)v17 * 24;
    do {
        sub_142bcd200(local_a8, local_80, v18);
        v19 = *(uint32_u *)&local_80[12];
        v20 = *(ptr_u *)local_80;
        v21 = v19 & 0xf;
        v22 = v19 >> 4;
        if (*(uint8_t *)&local_80[16] == 1) {
            v23 = v22 * 400 + (uint64_t)v20 + v21 * 24;
            *(uint32_u *)(v23 + 16) = v18->f0x0_32;
            *(uint128_u *)(v23 + 24) = 0;
        }
        v24 = v18->f0xc_32;
        local_a0 = (uint64_t)v18;
        if (v24 == 0) goto continue_b64;
        v25 = (uint64_t)v20 + v22 * 400 + v21 * 24;
        v26 = (void *)(v25 + 24);
        v27 = *(ptr_u *)(local_a0 + 16);
        local_90 = (uint64_t)v27 + ((uint64_t)v24 << 3);
        do {
            v28 = *(ptr_u *)v27;
            v29 = *(ptr_u *)v28;
            local_b0 = (uint64_t)v28;
            sub_1400f2130(&local_88, VTCALL(v29, 1)(v28));
            if (local_88 == 0) goto continue_b63;
            for (;;) {
                v30 = *(uint32_u *)v26;
                v31 = (void *)(v25 + 32);
                v32 = *(ptr_u *)v31;
                v33 = v30 == 0;
                if (v33) {
                    v34 = 0;
                } else {
                    v35 = v30 - 1;
                    v36 = *(uint32_u *)(local_b0 + 8);
                    v37 = (uint8_t)v36 & 0x7f;
                    v38 = v36 >> 7;
                    for (;;) {
                        v39 = v38 & v35;
                        v40 = v32 + (uint64_t)v39 * 272;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v42 != 0) {
                            v43 = (uint16_t)v42;
                            do {
                                v44 = ctz32(v43);
                                if (*(uint32_u *)(v40 + 16 + (v44 << 4)) != v36) goto continue_142bcca8c;
                                v45 = v30 << 4;
                                v46 = v44 | (v39 << 4);
                                if (v46 == v45) {
                                    v47 = v45;
                                    v48 = v35;
                                    goto break_b60;
                                }
                                v49 = v46;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) {
                                        v47 = v49;
                                        v48 = v35;
                                        goto break_b60;
                                    }
                                    v50 = v49 + 1;
                                    v49 = v50;
                                } while (v45 != v49);
                                v47 = v45;
                                v48 = v35;
                                goto break_b60;
                            continue_142bcca8c:
                                v51 = (v43 - 1) & v43;
                                v43 = v51;
                            } while (v43 != 0);
                        }
                        v52 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                        if (v52 != 0) break;
                        v38 = v39 + 1;
                    }
                    v53 = (void *)(v25 + 28);
                    v54 = *(uint32_u *)v53;
                    v55 = v30 * 1392 / 100;
                    if (v54 != v55) {
                        v56 = ctz32(v52);
                        *(uint8_t *)(v40 + v56) = v37;
                        *(uint32_u *)v53 = *(uint32_u *)v53 + 1;
                        v57 = (v39 << 4) | v56;
                        v32 = *(ptr_u *)v31;
                        v58 = *(uint32_u *)v26 << 4;
                        if (v57 == v58) {
                            v47 = v57;
                        } else {
                            v47 = v57;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) break;
                                v59 = v47 + 1;
                                if (v58 == v59) {
                                    v47 = v58;
                                    break;
                                }
                                v47 = v59;
                            }
                        }
                        v60 = ((v47 & 0xf) << 4) + ((uint64_t)(v47 >> 4) * 272 + (uint64_t)v32);
                        *(uint32_u *)(v60 + 16) = *(uint32_u *)(local_b0 + 8);
                        *(uint64_u *)(v60 + 24) = 0;
                        v48 = v55;
                        break;
                    }
                    v34 = v54;
                }
                v61 = v34 << 1;
                v62 = mulhi_u64((uint64_t)(v61 < 17 ? 16 : v61) * 100 + 86, 0x2f149902f149903) - 1;
                v63 = (v62 >> 1) | v62;
                v64 = (v63 >> 2) | v63;
                v65 = (v64 >> 4) | v64;
                v66 = (v65 >> 8) | v65;
                v67 = ((v66 >> 16) | v66) + 1;
                v68 = (v67 >> 4) * 272;
                v69 = sub_144d9c140(16, v68);
                *(uint64_u *)v31 = v69;
                *(uint32_u *)v26 = (uint32_t)(v67 >> 4);
                v70 = 0;
                do {
                    *(uint64_u *)(v69 + v70) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v69 + v70) + 8) = 0x8080808080808080;
                    v70 = v70 + 272;
                } while (v68 != v70);
                if (!v33) {
                    v71 = v32;
                    do {
                        v72 = 0;
                        do {
                            v73 = v71 + v72;
                            if (sub_overflow_s8(0, *(uint8_t *)v73)) goto continue_b47;
                            v74 = *(ptr_u *)v31;
                            v75 = (uint64_t)v71 + 16 + (v72 << 4);
                            v76 = *(uint32_u *)v75;
                            v77 = *(uint32_u *)v26 - 1;
                            v78 = (v76 >> 7) & v77;
                            for (;;) {
                                v79 = v74 + v78 * 272;
                                v80 = *(uint128_t *)v79;
                                v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                if (v81 != 0) break;
                                v78 = ((uint32_t)v78 + 1) & v77;
                            }
                            v82 = ctz32(v81);
                            *(uint8_t *)(v79 + v82) = (uint8_t)v76 & 0x7f;
                            v83 = v79 + (v82 << 4);
                            *(uint32_u *)(v83 + 16) = *(uint32_u *)v75;
                            v84 = (void *)(v75 + 8);
                            *(uint64_u *)(v83 + 24) = *(uint64_u *)v84;
                            *(uint64_u *)v84 = 0;
                            *(uint8_t *)v73 = 128;
                        continue_b47:
                            v72 = v72 + 1;
                        } while (v72 != 16);
                        v71 = v71 + 272;
                    } while ((uint64_t)v71 != (uint64_t)v30 * 272 + (uint64_t)v32);
                }
                if (v32 != NULL) {
                    sub_144d9c130(v32);
                }
            }
        break_b60:
            v85 = ((v47 & 0xf) << 4) + ((uint64_t)(v47 >> 4) * 272 + (uint64_t)v32) + 24;
            v86 = *(ptr_u *)v85;
            *(uint64_u *)v85 = local_88;
            if (v86 == NULL) goto continue_b63;
            v87 = v86->f0x10_32;
            v86->f0x10_32 = v87 - 1;
            if (v87 == 1) {
                VCALL(v86, 0)(v86, 1, v40, v48);
            }
        continue_b63:
            v27 = v27 + 8;
        } while ((uint64_t)v27 != local_90);
    continue_b64:
        v18 = (struct s_142bcc810_37 *)(local_a0 + 24);
    } while ((uint64_t)v18 != local_98);
    v88 = *(uint32_u *)(local_a8 + 36);
    if (v88 == 0) {
        return;
    }
    v89 = *(ptr_u *)(local_a8 + 40);
    local_98 = (uint64_t)v89 + (uint64_t)v88 * 24;
    do {
        sub_142bcd200(local_a8, local_80, v89);
        v90 = *(uint32_u *)&local_80[12];
        v91 = *(ptr_u *)local_80;
        v92 = v90 & 0xf;
        v93 = v90 >> 4;
        if (*(uint8_t *)&local_80[16] == 1) {
            v94 = v93 * 400 + (uint64_t)v91 + v92 * 24;
            *(uint32_u *)(v94 + 16) = v89->f0x0_32;
            *(uint128_u *)(v94 + 24) = 0;
        }
        v95 = v89->f0xc_32;
        local_a0 = (uint64_t)v89;
        if (v95 == 0) goto continue_b124;
        v96 = (uint64_t)v91 + v93 * 400 + v92 * 24;
        v97 = (void *)(v96 + 24);
        v98 = *(ptr_u *)(local_a0 + 16);
        local_90 = (uint64_t)v98 + ((uint64_t)v95 << 3);
        do {
            local_b0 = *(uint64_u *)v98;
            for (;;) {
                v99 = *(uint32_u *)v97;
                v100 = (void *)(v96 + 32);
                v101 = *(ptr_u *)v100;
                v102 = v99 == 0;
                if (v102) {
                    v103 = 0;
                } else {
                    v104 = *(uint32_u *)(local_b0 + 8);
                    v105 = (uint8_t)v104 & 0x7f;
                    v106 = v104 >> 7;
                    for (;;) {
                        v107 = v106 & (v99 - 1);
                        v108 = v101 + (uint64_t)v107 * 272;
                        v109 = *(uint128_t *)v108;
                        v110 = movemask8x16(v_eq8x16(v109, v_shuffle8x16((uint128_t)v105, (uint128_t)v105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v110 != 0) {
                            v111 = (uint16_t)v110;
                            do {
                                v112 = ctz32(v111);
                                if (*(uint32_u *)(v108 + 16 + (v112 << 4)) != v104) goto continue_142bcce44;
                                v113 = v99 << 4;
                                v114 = v112 | (v107 << 4);
                                if (v114 == v113) {
                                    v115 = v113;
                                    goto break_b106;
                                }
                                v116 = v114;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v101 + (uint64_t)(v116 >> 4) * 272 + (v116 & 0xf)))) {
                                        v115 = v116;
                                        goto break_b106;
                                    }
                                    v117 = v116 + 1;
                                    v116 = v117;
                                } while (v113 != v116);
                                v115 = v113;
                                goto break_b106;
                            continue_142bcce44:
                                v118 = (v111 - 1) & v111;
                                v111 = v118;
                            } while (v111 != 0);
                        }
                        v119 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                        if (v119 != 0) break;
                        v106 = v107 + 1;
                    }
                    v120 = (void *)(v96 + 28);
                    v121 = *(uint32_u *)v120;
                    if (v121 != v99 * 1392 / 100) {
                        v122 = ctz32(v119);
                        *(uint8_t *)(v108 + v122) = v105;
                        *(uint32_u *)v120 = *(uint32_u *)v120 + 1;
                        v123 = (v107 << 4) | v122;
                        v101 = *(ptr_u *)v100;
                        v124 = *(uint32_u *)v97 << 4;
                        if (v123 == v124) {
                            v115 = v123;
                        } else {
                            v115 = v123;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v101 + (uint64_t)(v115 >> 4) * 272 + (v115 & 0xf)))) break;
                                v125 = v115 + 1;
                                if (v124 == v125) {
                                    v115 = v124;
                                    break;
                                }
                                v115 = v125;
                            }
                        }
                        v126 = ((v115 & 0xf) << 4) + ((uint64_t)(v115 >> 4) * 272 + (uint64_t)v101);
                        *(uint32_u *)(v126 + 16) = *(uint32_u *)(local_b0 + 8);
                        *(uint64_u *)(v126 + 24) = 0;
                        break;
                    }
                    v103 = v121;
                }
                v127 = v103 << 1;
                v128 = mulhi_u64((uint64_t)(v127 < 17 ? 16 : v127) * 100 + 86, 0x2f149902f149903) - 1;
                v129 = (v128 >> 1) | v128;
                v130 = (v129 >> 2) | v129;
                v131 = (v130 >> 4) | v130;
                v132 = (v131 >> 8) | v131;
                v133 = ((v132 >> 16) | v132) + 1;
                v134 = (v133 >> 4) * 272;
                v135 = sub_144d9c140(16, v134);
                *(uint64_u *)v100 = v135;
                *(uint32_u *)v97 = (uint32_t)(v133 >> 4);
                v136 = 0;
                do {
                    *(uint64_u *)(v135 + v136) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v135 + v136) + 8) = 0x8080808080808080;
                    v136 = v136 + 272;
                } while (v134 != v136);
                if (!v102) {
                    v137 = v101;
                    do {
                        v138 = 0;
                        do {
                            v139 = v137 + v138;
                            if (sub_overflow_s8(0, *(uint8_t *)v139)) goto continue_b93;
                            v140 = *(ptr_u *)v100;
                            v141 = (uint64_t)v137 + 16 + (v138 << 4);
                            v142 = *(uint32_u *)v141;
                            v143 = *(uint32_u *)v97 - 1;
                            v144 = (v142 >> 7) & v143;
                            for (;;) {
                                v145 = v140 + v144 * 272;
                                v146 = *(uint128_t *)v145;
                                v147 = movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0));
                                if (v147 != 0) break;
                                v144 = ((uint32_t)v144 + 1) & v143;
                            }
                            v148 = ctz32(v147);
                            *(uint8_t *)(v145 + v148) = (uint8_t)v142 & 0x7f;
                            v149 = v145 + (v148 << 4);
                            *(uint32_u *)(v149 + 16) = *(uint32_u *)v141;
                            v150 = (void *)(v141 + 8);
                            *(uint64_u *)(v149 + 24) = *(uint64_u *)v150;
                            *(uint64_u *)v150 = 0;
                            *(uint8_t *)v139 = 128;
                        continue_b93:
                            v138 = v138 + 1;
                        } while (v138 != 16);
                        v137 = v137 + 272;
                    } while ((uint64_t)v137 != (uint64_t)v99 * 272 + (uint64_t)v101);
                }
                if (v101 != NULL) {
                    sub_144d9c130(v101);
                }
            }
        break_b106:
            v151 = *(uint32_u *)(local_b0 + 12);
            if (v151 == 0) goto continue_b123;
            v152 = *(uint32_u *)v97;
            v153 = *(ptr_u *)v100;
            if (v152 == 0) {
                v154 = v152 << 4;
            } else {
                v155 = (uint8_t)v151 & 0x7f;
                v156 = v151 >> 7;
                for (;;) {
                    v157 = v156 & (v152 - 1);
                    v158 = v153 + (uint64_t)v157 * 272;
                    v159 = *(uint128_t *)v158;
                    v160 = movemask8x16(v_eq8x16(v159, v_shuffle8x16(v155, v155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v160 != 0) {
                        v161 = (uint16_t)v160;
                        do {
                            v162 = ctz32(v161);
                            if (*(uint32_u *)(v158 + 16 + (v162 << 4)) != v151) goto continue_142bcd102;
                            v163 = v162 | (v157 << 4);
                            if (v163 == -1) {
                                v154 = v152 << 4;
                                goto L_b121;
                            }
                            v164 = v152 << 4;
                            if (v163 == v164) {
                                v154 = v163;
                                goto L_b121;
                            }
                            v154 = v163;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v153 + (uint64_t)(v154 >> 4) * 272 + (v154 & 0xf)))) goto L_b121;
                                v165 = v154 + 1;
                                if (v164 == v165) {
                                    v154 = v164;
                                    goto L_b121;
                                }
                                v154 = v165;
                            }
                        continue_142bcd102:
                            v166 = (v161 - 1) & v161;
                            v161 = v166;
                        } while (v161 != 0);
                    }
                    if (movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0)) != 0) break;
                    v156 = v157 + 1;
                }
                v154 = v152 << 4;
            }
        L_b121:
            v167 = (uint64_t)(v154 >> 4) * 272 + (uint8_t)(v154 << 4);
            if (v167 != (uint64_t)(v152 & 0xfffffff) * 272) {
                sub_140459120(*(uint64_u *)(v101 + (uint64_t)(v115 >> 4) * 272 + ((v115 & 0xf) << 4) + 24), *(uint64_u *)(v153 + (v167 + 16) + 8));
            }
        continue_b123:
            v98 = v98 + 8;
        } while ((uint64_t)v98 != local_90);
    continue_b124:
        v89 = (struct s_142bcc810_44 *)(local_a0 + 24);
    } while ((uint64_t)v89 != local_98);
    return;
}

void sub_142bcd200(struct s_142bcd200_0 *a1, struct s_142bcd200_1 *a2, void *a3)
{
    void *v1, *v9, *v24, *v38, *v40, *v44, *v45, *v52, *v53, *v56, *v57, *v67, *v70, *v71, *v74, *v79,
        *v83, *v84, *v85, *v86, *v88, *v89, *v91, *v92;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v42, v43, v46, v50, v54, v55, v58, v69, v76, v77, v81, v82, v87, v94;
    uint8_t v7;
    uint128_t v10, v49, v80;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v47, v48, v51, v59, v60, v61, v62,
        v63, v64, v65, v66, v68, v72, v73, v75, v78, v90;
    struct s_142bcd200_32 *v93;
    uint64_t local_c8;
    uint64_t local_c0;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_c0 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v1 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != v6) goto continue_142bcd2cc;
                        v14 = v2 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b62;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b62:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_142bcd2cc:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 != v2 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 != v25) {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v23;
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v2;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 400;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 400;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v1;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b16;
                    v41 = (uint64_t)v38 + 16 + v39 * 24;
                    v42 = *(uint32_u *)v41;
                    local_c8 = v41;
                    v43 = a1->f0x0_32;
                    v44 = (void *)(v41 + 8);
                    v45 = (void *)(v41 + 12);
                    v46 = (v43 - 1) & (v42 >> 7);
                    v47 = v43;
                    do {
                        v48 = a1->f0x8_64 + (uint64_t)v46 * 400;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 == 0) goto continue_b51;
                        v51 = ctz32(v50);
                        v52 = (void *)(v48 + v51 * 24);
                        *(uint8_t *)(v48 + v51) = (uint8_t)v42 & 0x7f;
                        *(uint32_u *)(v52 + 16) = *(uint32_u *)v41;
                        v53 = v52 + 24;
                        *(uint128_u *)v53 = 0;
                        v54 = *(uint32_u *)v45;
                        v55 = *(uint32_u *)v44;
                        if ((((v55 & 0xfffffff) == 0) & (v54 != 0)) != 1) {
                            *(uint32_u *)v53 = v55;
                            *(uint32_u *)(v52 + 28) = v54;
                            *(uint32_u *)v45 = 0;
                            v56 = (void *)(v41 + 16);
                            *(uint64_u *)(v52 + 32) = *(uint64_u *)v56;
                            *(uint64_u *)v56 = 0;
                            v57 = v44;
                        } else {
                            if (v54 < 14) {
                                v58 = 1;
                            } else {
                                v59 = mulhi_u64((uint64_t)v54 * 100 + 86, 0x2f149902f149903) - 1;
                                v60 = (v59 >> 1) | v59;
                                v61 = (v60 >> 2) | v60;
                                v62 = (v61 >> 4) | v61;
                                v63 = (v62 >> 8) | v62;
                                v64 = (v63 >> 16) | v63;
                                v58 = (((v64 >> 32) | v64) + 1) >> 4;
                            }
                            v65 = (uint64_t)v58 * 272;
                            v66 = sub_144d9c140(16, v65);
                            v67 = v52 + 32;
                            *(uint64_u *)v67 = v66;
                            if (v66 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v53 = v58;
                            v68 = 0;
                            do {
                                *(uint64_u *)(v66 + v68) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v66 + v68) + 8) = 0x8080808080808080;
                                v68 = v68 + 272;
                            } while (v65 != v68);
                            v69 = *(uint32_u *)v44;
                            if (v69 != 0) {
                                v70 = *(ptr_u *)(v41 + 16);
                                v71 = v70;
                                do {
                                    v72 = 0;
                                    do {
                                        v73 = (uint64_t)v71 + v72;
                                        if (sub_overflow_s8(0, *(uint8_t *)v73)) goto continue_b34;
                                        v74 = *(ptr_u *)v67;
                                        v75 = (uint64_t)v71 + 16 + (v72 << 4);
                                        v76 = *(uint32_u *)v75;
                                        v77 = *(uint32_u *)v53 - 1;
                                        v78 = (v76 >> 7) & v77;
                                        for (;;) {
                                            v79 = v74 + v78 * 272;
                                            v80 = *(uint128_t *)v79;
                                            v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                            if (v81 != 0) break;
                                            v78 = ((uint32_t)v78 + 1) & v77;
                                        }
                                        v82 = ctz32(v81);
                                        *(uint8_t *)(v79 + v82) = (uint8_t)v76 & 0x7f;
                                        v83 = v79 + (v82 << 4);
                                        *(uint32_u *)(v83 + 16) = *(uint32_u *)v75;
                                        v84 = (void *)(v75 + 8);
                                        *(uint64_u *)(v83 + 24) = *(uint64_u *)v84;
                                        *(uint64_u *)v84 = 0;
                                        *(uint8_t *)v73 = 128;
                                    continue_b34:
                                        v72 = v72 + 1;
                                    } while (v72 != 16);
                                    v71 = v71 + 272;
                                } while ((uint64_t)v71 != (uint64_t)v69 * 272 + (uint64_t)v70);
                            }
                            *(uint32_u *)(v52 + 28) = *(uint32_u *)v45;
                            v57 = v45;
                        }
                        *(uint32_u *)v57 = 0;
                        *(uint8_t *)v40 = 128;
                        v85 = (void *)(v41 + 16);
                        v86 = *(ptr_u *)v85;
                        v87 = *(uint32_u *)v44;
                        if (v87 != 0) {
                            v88 = v86 + 24;
                            v89 = v86;
                            do {
                                v90 = 0;
                                v91 = v88;
                                do {
                                    v92 = v89 + v90;
                                    if (sub_overflow_s8(0, *(uint8_t *)v92)) goto continue_b45;
                                    *(uint8_t *)v92 = 128;
                                    v93 = *(ptr_u *)v91;
                                    if (v93 == NULL) goto continue_b45;
                                    v94 = v93->f0x10_32;
                                    v93->f0x10_32 = v94 - 1;
                                    if (v94 == 1) {
                                        VCALL(v93, 0)(v93, 1);
                                    }
                                continue_b45:
                                    v90 = v90 + 1;
                                    v91 = v91 + 16;
                                } while (v90 != 16);
                                v89 = v89 + 272;
                                v88 = v88 + 272;
                            } while ((uint64_t)v89 != (uint64_t)v87 * 272 + (uint64_t)v86);
                            v86 = *(ptr_u *)v85;
                        }
                        *(uint32_u *)v45 = 0;
                        if (v86 != NULL) {
                            sub_144d9c130(v86);
                        }
                        *(uint32_u *)v44 = 0;
                        *(uint64_u *)v85 = 0;
                        v47 = a1->f0x0_32;
                    continue_b51:
                        v46 = (v46 + 1) & (uint32_t)(v47 - 1);
                    } while ((uint16_t)v50 == 0);
                continue_b16:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 400;
            } while ((uint64_t)v38 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}
