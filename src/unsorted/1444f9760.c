#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f9760.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14020a340.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/140301860.h"
#include "unsorted/140465670.h"
#include "unsorted/1444bb430.h"
#include "unsorted/1444bba80.h"
#include "unsorted/1444f14c0.h"
#include "unsorted/1444f3170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/1450c0820.h"
#include "unsorted/14528f2e0.h"
#include "unsorted/145647140.h"

int8_t sub_1444f9760(void)
{
    return *(uint32_u *)&g_149e24768 + 1 < 101;
}

int32_t sub_1444f9770(struct s_1444f9770_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v5, v6, v13, v16, v19, v20, v23, v24, v25, v26, v28, v30, v32, v34, v36, v37, v38,
        v39, v41, v43, v45, v47, v48, v50, v52, v53, v54, v56, v59, v62, v63, v66, v67, v68, v69, v71,
        v72, v73, v77, v79, v81, v82, v83, v84, v87, v88, v89, v90, v91, v92, v93, v94, v95, v97, v98,
        v99, v100, v101, v103, v104, v105, v108, v123, v127, v131, v132, v138, v140, v142, v150, v152,
        v154;
    uint64_t v3, v4, v7, v8, v9, v10, v11, v12, v14, v15, v27, v31, v33, v40, v44, v49, v57, v58, v70,
        v75, v76, v96, v106, v109, v110, v111, v112, v113, v114, v115, v116, v117, v119, v121, v122, v124,
        v126, v128, v136, v137, v149;
    void *v17, *v21, *v29, *v35, *v46, *v51, *v60, *v64, *v80, *v85, *v102, *v107, *v118, *v120, *v125,
        *v129, *v133, *v134, *v135;
    uint128_t v18, v22, v61, v65, v86, v130;
    int32_t v42;
    bool v55, v74, v139, v144, v148, v151, v156, v160;
    uint8_t v78;
    int64_t v141, v143, v145, v146, v147, v153, v155, v157, v158, v159;
    uint8_t local_b8[48];
    uint8_t local_88[8];
    uint8_t local_80[17];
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    sub_140004b40(&g_149e24918);
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_149e24918);
        return v2;
    }
    v3 = (uint64_t)v1 << 3;
    __chkstk();
    v4 = (uint64_t)local_b8 - ((v3 + 15) & 0xfffffffffffffff0);
    v5 = a1->f0x10_32;
    v6 = 0;
    v7 = 0;
    do {
        *(uint64_u *)(v4 + (v7 << 3)) = *(uint64_u *)((void *)a1 + v6 + 40);
        v7 = v7 + 1;
        v6 = v6 + v5;
    } while (v1 != v7);
    sub_1444fa290(v4, v4 + v3, v1);
    v8 = 0;
    v9 = 0;
    do {
        if (v8 == 0) {
            v8 = *(uint64_u *)v4;
        } else {
            v10 = *(uint64_u *)(v4 + v9);
            v11 = ((v8 + 0x651e95c4d06fbfb1) ^ v10) * 0x9ddfea08eb382d69;
            v12 = ((v11 >> 47) ^ (v10 ^ v11)) * 0x9ddfea08eb382d69;
            v8 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
        }
        v9 = v9 + 8;
    } while (v3 != v9);
    v13 = *(uint32_u *)&g_149e24908;
    if (v13 != 0) {
        v14 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
        v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
        v16 = (v15 >> 33) ^ v15;
        v17 = *(ptr_u *)&g_149e24910;
        v18 = (uint8_t)v16 & 0x7f;
        v19 = v16 >> 7;
        for (;;) {
            v20 = v19 & (v13 - 1);
            v21 = v17 + (uint64_t)v20 * 272;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    if (*(uint64_u *)(v21 + 16 + (v25 << 4)) != v8) goto continue_1444f9903;
                    if ((v25 | (v20 << 4)) == -1) goto break_b19;
                    *(uint64_u *)local_88 = v8;
                    sub_1444f3170(local_80, local_88);
                    v26 = *(uint32_u *)&local_80[12];
                    if (*(uint8_t *)&local_80[16] == 0) {
                        v27 = v26 >> 4;
                        v28 = v26 & 0xf;
                        v29 = *(ptr_u *)local_80;
                    } else {
                        v29 = *(ptr_u *)local_80;
                        v30 = v26 & 0xf;
                        v27 = v26 >> 4;
                        *(uint64_u *)(v29 + v27 * 272 + (v30 << 4) + 16) = v8;
                        v28 = v30;
                    }
                    v31 = (v28 << 4) + (v27 * 272 + (uint64_t)v29) + 24;
                    *(uint32_u *)v31 = *(uint32_u *)v31 + 1;
                    *(uint64_u *)local_88 = v8;
                    sub_1444f3170(local_80, local_88);
                    v32 = *(uint32_u *)&local_80[12];
                    if (*(uint8_t *)&local_80[16] == 0) {
                        v33 = v32 >> 4;
                        v34 = v32 & 0xf;
                        v35 = *(ptr_u *)local_80;
                    } else {
                        v35 = *(ptr_u *)local_80;
                        v36 = v32 & 0xf;
                        v33 = v32 >> 4;
                        *(uint64_u *)(v35 + v33 * 272 + (v36 << 4) + 16) = v8;
                        v34 = v36;
                    }
                    v2 = *(uint32_u *)(v35 + v33 * 272 + (v34 << 4) + 28);
                    sub_144d9dab0(&g_149e24918);
                    return v2;
                continue_1444f9903:
                    v37 = (v24 - 1) & v24;
                    v24 = v37;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
            v19 = v20 + 1;
        }
    }
break_b19:
    v38 = *(uint32_u *)&g_149e24904;
    if (v38 == 0) {
        if ((uint8_t)sub_1444f9760() == 0) {
            v2 = 0xffffffff;
            sub_144d9dab0(&g_149e24918);
            return v2;
        }
        v39 = *(uint32_u *)&g_149e24768;
        *(uint32_u *)&g_149e24768 = v39 + 1;
        v40 = v39;
    } else {
        *(uint32_u *)&g_149e24904 = v38 - 1;
        v41 = *(uint32_u *)&g_149e24900;
        v42 = v41 != 99 ? v41 + 1 : 0;
        *(uint32_u *)&g_149e24900 = v42;
        v40 = *(uint32_u *)(g_149e2476c + ((int64_t)v42 << 2));
    }
    if ((uint32_t)v40 == -1) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_149e24918);
        return v2;
    }
    *(uint64_u *)local_88 = v8;
    sub_1444f3170(local_80, local_88);
    v43 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] == 0) {
        v44 = v43 >> 4;
        v45 = v43 & 0xf;
        v46 = *(ptr_u *)local_80;
    } else {
        v46 = *(ptr_u *)local_80;
        v47 = v43 & 0xf;
        v44 = v43 >> 4;
        *(uint64_u *)(v46 + v44 * 272 + (v47 << 4) + 16) = v8;
        v45 = v47;
    }
    *(uint64_u *)(v46 + v44 * 272 + (v45 << 4) + 24) = 0xffffffff00000001;
    *(uint64_u *)local_88 = v8;
    sub_1444f3170(local_80, local_88);
    v48 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] == 0) {
        v49 = v48 >> 4;
        v50 = v48 & 0xf;
        v51 = *(ptr_u *)local_80;
    } else {
        v51 = *(ptr_u *)local_80;
        v52 = v48 & 0xf;
        v49 = v48 >> 4;
        *(uint64_u *)(v51 + v49 * 272 + (v52 << 4) + 16) = v8;
        v50 = v52;
    }
    *(uint64_u *)&local_b8[40] = v40;
    *(uint32_u *)(v51 + v49 * 272 + (v50 << 4) + 28) = v40;
    v53 = *(uint32_u *)&g_149e24bc8;
    for (;;) {
        if ((v53 & 0x10000ff) == 0) {
            v54 = *(uint32_u *)&g_149e24bc8;
            v55 = v53 == v54;
            *(uint32_u *)&g_149e24bc8 = v55 ? v53 | 0x1000000 : v54;
            if (v53 != v54) {
                v53 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                continue;
            }
            v56 = *(uint32_u *)&g_149e24be0;
            if (v56 != 0) {
                v57 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                v58 = ((v57 >> 33) ^ v57) * 0xc4ceb9fe1a85ec53;
                v59 = (v58 >> 33) ^ v58;
                v60 = *(ptr_u *)&g_149e24be8;
                v61 = (uint8_t)v59 & 0x7f;
                v62 = v59 >> 7;
                for (;;) {
                    v63 = v62 & (v56 - 1);
                    v64 = v60 + (uint64_t)v63 * 272;
                    v65 = *(uint128_t *)v64;
                    v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v66 != 0) {
                        v67 = (uint16_t)v66;
                        do {
                            v68 = ctz32(v67);
                            if (*(uint64_u *)(v64 + 16 + (v68 << 4)) != v8) goto continue_1444f9c3a;
                            v69 = (v63 << 4) | v68;
                            if (v69 == -1) goto break_b56;
                            v70 = ((v68 & 0xf) << 4) + ((uint64_t)v60 + (uint64_t)(v69 >> 4) * 272) + 28;
                            *(uint32_u *)v70 = *(uint32_u *)v70 + 1;
                            sub_140465670(&g_149e24bc8);
                            v2 = *(uint64_u *)&local_b8[40];
                            sub_144d9dab0(&g_149e24918);
                            return v2;
                        continue_1444f9c3a:
                            v71 = (v67 - 1) & v67;
                            v67 = v71;
                        } while (v67 != 0);
                    }
                    if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) break;
                    v62 = v63 + 1;
                }
            }
        break_b56:
            sub_140465670(&g_149e24bc8);
            *(uint64_u *)local_80 = v4;
            *(uint32_u *)local_88 = 0x80000000;
            *(uint32_u *)&local_80[8] = v1;
            *(uint8_t *)(v4 - 16) = 0;
            sub_1402eaeb0(local_88, local_80, 3, (__clobbered_r9 & 0xffffffffffffff00) | 8, __unset(stack_28));
            sub_14528f760(*(uint32_u *)local_88, 0.0);
            v72 = *(uint32_u *)&g_149e24bc8;
            for (;;) {
                if ((v72 & 0x10000ff) == 0) {
                    v73 = *(uint32_u *)&g_149e24bc8;
                    v74 = v72 == v73;
                    *(uint32_u *)&g_149e24bc8 = v74 ? v72 | 0x1000000 : v73;
                    if (v72 != v73) {
                        v72 = v74 ? (uint64_t)v72 : (uint64_t)v73;
                        continue;
                    }
                    *(uint64_u *)&local_b8[8] = v8;
                    v75 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                    v76 = ((v75 >> 33) ^ v75) * 0xc4ceb9fe1a85ec53;
                    v77 = (v76 >> 33) ^ v76;
                    v78 = (uint8_t)v77 & 0x7f;
                    *(uint64_u *)&local_b8[16] = v77 >> 7;
                    *(uint32_u *)&local_b8[36] = ((uint64_t)v77 & 0xffffffffffffff00) | v78;
                    for (;;) {
                        v79 = *(uint32_u *)&g_149e24be0;
                        v80 = *(ptr_u *)&g_149e24be8;
                        if (v79 == 0) {
                            v81 = 0;
                            v82 = 0;
                        } else {
                            v83 = *(uint64_u *)&local_b8[16];
                            for (;;) {
                                v84 = v83 & (v79 - 1);
                                v85 = v80 + (uint64_t)v84 * 272;
                                v86 = *(uint128_t *)v85;
                                v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16((uint128_t)v78, (uint128_t)v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v87 != 0) {
                                    v88 = (uint16_t)v87;
                                    do {
                                        v89 = ctz32(v88);
                                        if (*(uint64_u *)(v85 + 16 + (v89 << 4)) != v8) goto continue_1444f9e90;
                                        v90 = v79 << 4;
                                        v91 = v89 | (v84 << 4);
                                        if (v91 != v90) {
                                            v92 = *(uint64_u *)&local_b8[40];
                                            v93 = v91;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v93 >> 4) * 272 + (v93 & 0xf)))) {
                                                    v94 = v93;
                                                    goto L_b103;
                                                }
                                                v95 = v93 + 1;
                                                v93 = v95;
                                            } while (v90 != v93);
                                            v94 = v90;
                                        } else {
                                            v94 = v90;
                                            v92 = *(uint64_u *)&local_b8[40];
                                        }
                                    L_b103:
                                        v96 = ((v94 & 0xf) << 4) + ((uint64_t)v80 + (uint64_t)(v94 >> 4) * 272) + 28;
                                        *(uint32_u *)v96 = *(uint32_u *)v96 + 1;
                                        goto break_b104;
                                    continue_1444f9e90:
                                        v97 = (v88 - 1) & v88;
                                        v88 = v97;
                                    } while (v88 != 0);
                                }
                                v98 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                if (v98 != 0) break;
                                v83 = v84 + 1;
                            }
                            v99 = *(uint32_u *)&g_149e24be4;
                            if (v99 != v79 * 1392 / 100) {
                                v100 = ctz32(v98);
                                v101 = (v84 << 4) | v100;
                                *(uint8_t *)(v85 + v100) = *(uint32_u *)&local_b8[36];
                                *(uint32_u *)&g_149e24be4 = *(uint32_u *)&g_149e24be4 + 1;
                                v102 = *(ptr_u *)&g_149e24be8;
                                v103 = *(uint32_u *)&g_149e24be0 << 4;
                                if (v101 == v103) {
                                    v104 = v101;
                                } else {
                                    v104 = v101;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v102 + (uint64_t)(v104 >> 4) * 272 + (v104 & 0xf)))) break;
                                        v105 = v104 + 1;
                                        if (v103 == v105) {
                                            v104 = v103;
                                            break;
                                        }
                                        v104 = v105;
                                    }
                                }
                                v106 = ((v104 & 0xf) << 4) + ((uint64_t)v102 + (uint64_t)(v104 >> 4) * 272);
                                v107 = (void *)(v106 + 24);
                                *(uint64_u *)(v106 + 16) = v8;
                                *(uint32_u *)v107 = 0x80000000;
                                sub_1450c0820(v107, local_88);
                                *(uint32_u *)(v106 + 28) = 1;
                                v92 = *(uint64_u *)&local_b8[40];
                                break;
                            }
                            v81 = v99;
                            v82 = v79;
                        }
                        v108 = v81 << 1;
                        *(ptr_u *)&local_b8[24] = v80;
                        v109 = mulhi_u64((uint64_t)(v108 < 17 ? 16 : v108) * 100 + 86, 0x2f149902f149903) - 1;
                        v110 = (v109 >> 1) | v109;
                        v111 = (v110 >> 2) | v110;
                        v112 = (v111 >> 4) | v111;
                        v113 = (v112 >> 8) | v112;
                        v114 = ((v113 >> 16) | v113) + 1;
                        v115 = (v114 >> 4) * 272;
                        v116 = sub_144d9c140(16, v115);
                        *(uint64_u *)&g_149e24be8 = v116;
                        *(uint32_u *)&g_149e24be0 = (uint32_t)(v114 >> 4);
                        v117 = 0;
                        do {
                            *(uint64_u *)(v116 + v117) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v116 + v117) + 8) = 0x8080808080808080;
                            v117 = v117 + 272;
                        } while (v115 != v117);
                        if (v82 != 0) {
                            v118 = *(ptr_u *)&local_b8[24];
                            *(ptr_u *)local_b8 = v118 + (uint64_t)v82 * 272;
                            do {
                                v119 = 0;
                                do {
                                    v120 = v118 + v119;
                                    if (sub_overflow_s8(0, *(uint8_t *)v120)) goto continue_b92;
                                    v121 = (uint64_t)v118 + 16 + (v119 << 4);
                                    v122 = *(uint64_u *)v121;
                                    v123 = *(uint32_u *)&g_149e24be0 - 1;
                                    v124 = ((v122 >> 33) ^ v122) * 0xff51afd7ed558ccd;
                                    v125 = *(ptr_u *)&g_149e24be8;
                                    v126 = ((v124 >> 33) ^ v124) * 0xc4ceb9fe1a85ec53;
                                    v127 = (v126 >> 33) ^ v126;
                                    v128 = (v127 >> 7) & v123;
                                    for (;;) {
                                        v129 = v125 + v128 * 272;
                                        v130 = *(uint128_t *)v129;
                                        v131 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                                        if (v131 != 0) break;
                                        v128 = ((uint32_t)v128 + 1) & v123;
                                    }
                                    v132 = ctz32(v131);
                                    v133 = (void *)(v121 + 8);
                                    *(uint8_t *)(v129 + v132) = (uint8_t)v127 & 0x7f;
                                    v134 = v129 + (v132 << 4);
                                    v135 = v134 + 24;
                                    *(uint64_u *)(v134 + 16) = *(uint64_u *)v121;
                                    *(uint32_u *)v135 = 0x80000000;
                                    sub_1450c0820(v135, v133);
                                    *(uint32_u *)(v134 + 28) = *(uint32_u *)(v121 + 12);
                                    *(uint8_t *)v120 = 128;
                                    sub_144e3af50(v133);
                                continue_b92:
                                    v119 = v119 + 1;
                                } while (v119 != 16);
                                v118 = v118 + 272;
                            } while ((uint64_t)v118 != *(uint64_u *)local_b8);
                        }
                        v136 = *(uint64_u *)&local_b8[24];
                        v8 = *(uint64_u *)&local_b8[8];
                        if (v136 != 0) {
                            sub_144d9c130(v136);
                        }
                    }
                break_b104:
                    sub_140465670(&g_149e24bc8);
                    sub_144e3af50(local_88);
                    v2 = v92;
                    sub_144d9dab0(&g_149e24918);
                    return v2;
                }
                v137 = v72;
                v138 = *(uint32_u *)&g_149e24bc8;
                v139 = v72 == v138;
                *(uint32_u *)&g_149e24bc8 = v139 ? v72 + 0x10000 : v138;
                if (v72 != v138) {
                    v72 = v139 ? v137 : (uint64_t)v138;
                    continue;
                }
                v140 = ((uint32_t)*(uint64_u *)&g_149e24bd8 >> 7) & 0xffffff;
                v141 = *(uint64_u *)&g_149e24bd8;
                v142 = v140;
                while (v142 != 0) {
                    if (v141 < 4294967296) {
                        pause();
                        v141 = *(uint64_u *)&g_149e24bd8;
                    } else {
                        v143 = *(uint64_u *)&g_149e24bd8;
                        v144 = v141 == v143;
                        *(uint64_u *)&g_149e24bd8 = v144 ? v141 + -4294967296 : v143;
                        v145 = v144 ? v141 : v143;
                        if (v141 == v145) goto L_b72;
                        v141 = v145;
                    }
                    v142 = v142 - 1;
                }
                v146 = *(uint64_u *)&g_149e24bd8;
                do {
                    *(uint64_u *)local_80 = v146;
                    for (; v146 <= 4294967295; v146 = *(uint64_u *)local_80) {
                        if ((uint8_t)sub_140006180(&g_149e24bd8, 1, local_80) != 0) goto L_b72;
                    }
                    v147 = *(uint64_u *)&g_149e24bd8;
                    v148 = v146 == v147;
                    *(uint64_u *)&g_149e24bd8 = v148 ? v146 + -4294967296 : v147;
                    v146 = v148 ? v146 : v147;
                } while (*(uint64_u *)local_80 != (uint64_t)v146);
            L_b72:
                v72 = v137;
            }
        } else {
            v149 = v53;
            v150 = *(uint32_u *)&g_149e24bc8;
            v151 = v53 == v150;
            *(uint32_u *)&g_149e24bc8 = v151 ? v53 + 0x10000 : v150;
            if (v53 != v150) {
                v53 = v151 ? v149 : (uint64_t)v150;
                continue;
            }
            v152 = ((uint32_t)*(uint64_u *)&g_149e24bd8 >> 7) & 0xffffff;
            v153 = *(uint64_u *)&g_149e24bd8;
            v154 = v152;
            while (v154 != 0) {
                if (v153 < 4294967296) {
                    pause();
                    v153 = *(uint64_u *)&g_149e24bd8;
                } else {
                    v155 = *(uint64_u *)&g_149e24bd8;
                    v156 = v153 == v155;
                    *(uint64_u *)&g_149e24bd8 = v156 ? v153 + -4294967296 : v155;
                    v157 = v156 ? v153 : v155;
                    if (v153 == v157) goto L_b46;
                    v153 = v157;
                }
                v154 = v154 - 1;
            }
            v158 = *(uint64_u *)&g_149e24bd8;
            do {
                *(uint64_u *)local_80 = v158;
                for (; v158 <= 4294967295; v158 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(&g_149e24bd8, 1, local_80) != 0) goto L_b46;
                }
                v159 = *(uint64_u *)&g_149e24bd8;
                v160 = v158 == v159;
                *(uint64_u *)&g_149e24bd8 = v160 ? v158 + -4294967296 : v159;
                v158 = v160 ? v158 : v159;
            } while (*(uint64_u *)local_80 != (uint64_t)v158);
        L_b46:
            v53 = v149;
        }
    }
}

void sub_1444fa290(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v19, v20, v21, v22, v23, v25, v27, v28,
        v29, v31, v32, v34, v35, v36, v37, v38, v43, v44, v45, v47, v48, v50, v51, v53, v54, v55, v56,
        v59, v60, v65, v66, v68, v74, v76, v79, v80;
    void *v2, *v3, *v4, *v9, *v14, *v18, *v24, *v26, *v30, *v33, *v39, *v40, *v41, *v42, *v46, *v49, *v52,
        *v63, *v73, *v77, *v78, *v81, *v82;
    int64_t v5, v57, v58, v61, v62, v64, v67, v69, v70, v71, v72, v75;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 8;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = *(uint64_u *)a1;
                    v7 = *(uint64_u *)v4;
                    if (v7 < v6) {
                        *(uint64_u *)v4 = v6;
                        *(uint64_u *)a1 = v7;
                        v7 = *(uint64_u *)v4;
                    }
                    v8 = *(uint64_u *)v3;
                    if (v8 >= v7) {
                        v9 = v4;
                    } else {
                        *(uint64_u *)v3 = v7;
                        *(uint64_u *)v4 = v8;
                        v10 = *(uint64_u *)a1;
                        if (v8 >= v10) {
                            v9 = v4;
                        } else {
                            *(uint64_u *)v4 = v10;
                            *(uint64_u *)a1 = v8;
                            v9 = v4;
                        }
                    }
                } else {
                    v11 = v5 + 1;
                    v12 = *(uint64_u *)a1;
                    v13 = v11 & 0xfffffffffffffff8;
                    v14 = a1 + v13;
                    v15 = *(uint64_u *)v14;
                    v16 = v11 >> 3;
                    if (v15 < v12) {
                        *(uint64_u *)v14 = v12;
                        *(uint64_u *)a1 = v15;
                        v15 = *(uint64_u *)v14;
                    }
                    v17 = v16 << 4;
                    v18 = a1 + v17;
                    v19 = *(uint64_u *)v18;
                    if (v19 < v15) {
                        *(uint64_u *)v18 = v15;
                        *(uint64_u *)v14 = v19;
                        v20 = *(uint64_u *)a1;
                        if (v19 < v20) {
                            *(uint64_u *)v14 = v20;
                            *(uint64_u *)a1 = v19;
                        }
                    }
                    v21 = -v16;
                    v22 = *(uint64_u *)(v4 - v13);
                    v23 = *(uint64_u *)v4;
                    if (v23 < v22) {
                        *(uint64_u *)v4 = v22;
                        *(uint64_u *)(v4 + (v21 << 3)) = v23;
                        v23 = *(uint64_u *)v4;
                    }
                    v24 = v4 + v13;
                    v25 = *(uint64_u *)v24;
                    if (v25 < v23) {
                        *(uint64_u *)v24 = v23;
                        *(uint64_u *)v4 = v25;
                        v26 = v4 + (v21 << 3);
                        v27 = *(uint64_u *)v26;
                        if (v25 < v27) {
                            *(uint64_u *)v4 = v27;
                            *(uint64_u *)v26 = v25;
                        }
                    }
                    v28 = -(v16 << 1);
                    v29 = *(uint64_u *)(v3 - v17);
                    v30 = v3 + (v21 << 3);
                    v31 = *(uint64_u *)v30;
                    if (v31 < v29) {
                        *(uint64_u *)v30 = v29;
                        *(uint64_u *)(v3 + (v28 << 3)) = v31;
                        v31 = *(uint64_u *)v30;
                    }
                    v32 = *(uint64_u *)v3;
                    if (v32 < v31) {
                        *(uint64_u *)v3 = v31;
                        *(uint64_u *)v30 = v32;
                        v33 = v3 + (v28 << 3);
                        v34 = *(uint64_u *)v33;
                        if (v32 < v34) {
                            *(uint64_u *)v30 = v34;
                            *(uint64_u *)v33 = v32;
                        }
                    }
                    v35 = *(uint64_u *)v14;
                    v36 = *(uint64_u *)v4;
                    if (v36 < v35) {
                        *(uint64_u *)v4 = v35;
                        *(uint64_u *)v14 = v36;
                        v36 = *(uint64_u *)v4;
                    }
                    v37 = *(uint64_u *)v30;
                    if (v37 >= v36) {
                        v9 = v4;
                    } else {
                        *(uint64_u *)v30 = v36;
                        *(uint64_u *)v4 = v37;
                        v38 = *(uint64_u *)v14;
                        if (v37 >= v38) {
                            v9 = v4;
                        } else {
                            *(uint64_u *)v4 = v38;
                            *(uint64_u *)v14 = v37;
                            v9 = v4;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v39 = v9 - 8;
                    if (*(uint64_u *)v9 != *(uint64_u *)v39) break;
                    v9 = v39;
                }
                v40 = v4 + 8;
                while ((uint64_t)v40 < (uint64_t)a2) {
                    if (*(uint64_u *)v9 != *(uint64_u *)v40) break;
                    v40 = v40 + 8;
                }
                v41 = v40;
                v42 = v9;
                for (;;) {
                    if ((uint64_t)v40 < (uint64_t)a2) {
                        v43 = *(uint64_u *)v40;
                        v44 = *(uint64_u *)v9;
                        if (v44 >= v43) {
                            if (v44 > v43) goto L_1444fa4e8;
                            if (v40 != v41) {
                                v45 = *(uint64_u *)v41;
                                *(uint64_u *)v41 = v43;
                                *(uint64_u *)v40 = v45;
                            }
                            v41 = v41 + 8;
                        }
                        v40 = v40 + 8;
                        continue;
                    }
                L_1444fa4e8:
                    if ((uint64_t)v42 <= (uint64_t)a1) {
                        v46 = v42;
                    } else {
                        do {
                            v47 = *(uint64_u *)v9;
                            v46 = v42 - 8;
                            v48 = *(uint64_u *)v46;
                            if (v48 >= v47) {
                                if (v48 > v47) {
                                    v46 = v42;
                                    goto L_b62;
                                }
                                v49 = v9 - 8;
                                if (v42 == v9) {
                                    v9 = v49;
                                } else {
                                    v50 = *(uint64_u *)v49;
                                    *(uint64_u *)v49 = v48;
                                    *(uint64_u *)v46 = v50;
                                    v9 = v49;
                                }
                            }
                            v42 = v46;
                        } while ((uint64_t)v42 > (uint64_t)a1);
                    }
                L_b62:
                    if (v40 == a2 && v46 == a1) break;
                    if (v46 == a1) {
                        v51 = *(uint64_u *)v9;
                        if (v41 != v40) {
                            *(uint64_u *)v9 = *(uint64_u *)v41;
                            *(uint64_u *)v41 = v51;
                            v51 = *(uint64_u *)v9;
                        }
                        *(uint64_u *)v9 = *(uint64_u *)v40;
                        *(uint64_u *)v40 = v51;
                        v40 = v40 + 8;
                        v9 = v9 + 8;
                        v41 = v41 + 8;
                        v42 = a1;
                    } else {
                        v42 = v46 - 8;
                        if (v40 == a2) {
                            v52 = v9 - 8;
                            v53 = *(uint64_u *)v52;
                            if (v46 != v9) {
                                v54 = *(uint64_u *)v42;
                                *(uint64_u *)v42 = v53;
                                *(uint64_u *)v52 = v54;
                                v53 = v54;
                            }
                            v41 = v41 - 8;
                            *(uint64_u *)v52 = *(uint64_u *)v41;
                            *(uint64_u *)v41 = v53;
                            v9 = v52;
                        } else {
                            v55 = *(uint64_u *)v40;
                            *(uint64_u *)v40 = *(uint64_u *)v42;
                            *(uint64_u *)v42 = v55;
                            v40 = v40 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v41)) {
                    sub_1444fa290(v41, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_1444fa290(a1, v9, a3);
                    v2 = a2;
                    a1 = v41;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v56 = (v1 >> 3) - 1;
        v57 = v56 >> 1;
        v58 = v1 >> 4;
        for (;;) {
            v59 = v58 - 1;
            v60 = *(uint64_u *)(a1 + (v58 << 3) - 8);
            if (v58 > v57) {
                v61 = v59;
            } else {
                v62 = v59;
                do {
                    v63 = a1 + (v62 << 4);
                    if (*(uint64_u *)(v63 + 16) < *(uint64_u *)(v63 + 8)) {
                        v61 = (v62 << 1) + 1;
                    } else {
                        v61 = (v62 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v62 << 3)) = *(uint64_u *)(a1 + (v61 << 3));
                    v62 = v61;
                } while (v62 < v57);
            }
            if (((uint8_t)v1 & 8) == 0 && v61 == v57) {
                *(uint64_u *)(a1 + (v57 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v61 = v56;
            }
            if (v61 >= v58) {
                for (;;) {
                    v64 = (v61 - 1) >> 1;
                    v65 = *(uint64_u *)(a1 + (v64 << 3));
                    if (v65 >= v60) break;
                    *(uint64_u *)(a1 + (v61 << 3)) = v65;
                    if (v64 < v58) {
                        v61 = v64;
                        break;
                    }
                    v61 = v64;
                }
            }
            *(uint64_u *)(a1 + (v61 << 3)) = v60;
            if (v58 > 1) {
                v58 = v59;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = a2 - 8;
            v66 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v67 = (uint64_t)a2 - (uint64_t)a1;
            v68 = v67 >> 3;
            v69 = v68 - 1;
            v70 = v69 >> 1;
            if (v70 < 1) {
                v71 = 0;
            } else {
                v72 = 0;
                do {
                    v73 = a1 + (v72 << 4);
                    if (*(uint64_u *)(v73 + 16) < *(uint64_u *)(v73 + 8)) {
                        v71 = (v72 << 1) + 1;
                    } else {
                        v71 = (v72 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v72 << 3)) = *(uint64_u *)(a1 + (v71 << 3));
                    v72 = v71;
                } while (v72 < v70);
            }
            if (((uint8_t)v67 & 8) == 0 && v71 == v70) {
                *(uint64_u *)(a1 + (v70 << 3)) = *(uint64_u *)(a1 + (v68 << 3) - 8);
                v71 = v69;
            }
            if (v71 < 1) goto continue_b109;
            for (;;) {
                v74 = v71 - 1;
                v75 = v74 >> 1;
                v76 = *(uint64_u *)(a1 + (v75 << 3));
                if (v76 >= v66) break;
                *(uint64_u *)(a1 + (v71 << 3)) = v76;
                if (v74 <= 1) {
                    v71 = 0;
                    break;
                }
                v71 = v75;
            }
        continue_b109:
            *(uint64_u *)(a1 + (v71 << 3)) = v66;
            if (v67 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v77 = a1 + 8;
    if (v77 == a2) {
        return;
    }
    v78 = a1;
    do {
        v79 = *(uint64_u *)(v78 + 8);
        if (v79 >= *(uint64_u *)a1) {
            v80 = *(uint64_u *)(v77 - 8);
            v81 = v77;
            while (v79 < v80) {
                *(uint64_u *)v81 = v80;
                v80 = *(uint64_u *)(v81 - 16);
                v81 = v81 - 8;
            }
        } else {
            sub_140301860(a1, v77, v78 + 16);
            v81 = a1;
        }
        *(uint64_u *)v81 = v79;
        v82 = v77 + 8;
        v78 = v77;
        v77 = v82;
    } while (v77 != a2);
    return;
}

void sub_1444fa790(uint32_t a1)
{
    uint64_t v1, v3, v4, v18, v22, v24, v47, v53, v54, v55, v56, v58, v59, v60, v64, v83, v84, v92, v93,
        v100, v101, v102, v103, v105, v106, v108, v112, v115, v116, v117;
    uint32_t v2, v5, v7, v10, v11, v14, v15, v16, v17, v19, v21, v23, v25, v27, v28, v31, v33, v35, v36,
        v37, v40, v41, v42, v43, v44, v45, v46, v50, v51, v57, v62, v63, v65, v66, v67, v69, v71, v72,
        v73, v76, v77, v78, v79, v80, v81, v82, v85, v86, v88, v89, v90, v91, v96, v97, v98, v104, v110,
        v111, v118, v120, v122, v129;
    void *v6, *v12, *v20, *v26, *v29, *v34, *v38, *v48, *v52, *v70, *v74, *v87, *v94, *v107, *v113, *v114;
    uint128_t v8, v9, v13, v39, v49, v61, v75, v95, v109;
    int32_t v30, v32;
    bool v68, v119, v124, v128;
    struct s_1444fa790_32 *v99;
    int64_t v121, v123, v125, v126, v127;
    uint8_t local_80[17];
    uint8_t local_68[16];

    sub_140004b40(&g_149e24918);
    v1 = sub_1444f15f0(a1);
    *(uint64_u *)local_68 = v1;
    v2 = *(uint32_u *)&g_149e24908;
    if (v2 == 0) {
        sub_144d9dab0(&g_149e24918); return;
    }
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = *(ptr_u *)&g_149e24910;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & (v2 - 1);
        v12 = v6 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v12 + 16 + (v16 << 4)) != v1) goto continue_1444fa863;
                if ((v16 | (v11 << 4)) == -1) {
                    sub_144d9dab0(&g_149e24918); return;
                }
                sub_1444f3170(local_80, local_68);
                v17 = *(uint32_u *)&local_80[12];
                if (*(uint8_t *)&local_80[16] == 0) {
                    v18 = v17 >> 4;
                    v19 = v17 & 0xf;
                    v20 = *(ptr_u *)local_80;
                } else {
                    v20 = *(ptr_u *)local_80;
                    v21 = v17 & 0xf;
                    v18 = v17 >> 4;
                    *(uint64_u *)(v20 + v18 * 272 + (v21 << 4) + 16) = v1;
                    v19 = v21;
                }
                v22 = (v19 << 4) + (v18 * 272 + (uint64_t)v20) + 24;
                *(uint32_u *)v22 = *(uint32_u *)v22 - 1;
                sub_1444f3170(local_80, local_68);
                v23 = *(uint32_u *)&local_80[12];
                if (*(uint8_t *)&local_80[16] == 0) {
                    v24 = v23 >> 4;
                    v25 = v23 & 0xf;
                    v26 = *(ptr_u *)local_80;
                } else {
                    v26 = *(ptr_u *)local_80;
                    v27 = v23 & 0xf;
                    v24 = v23 >> 4;
                    *(uint64_u *)(v26 + v24 * 272 + (v27 << 4) + 16) = v1;
                    v25 = v27;
                }
                if (*(uint32_u *)(v26 + v24 * 272 + (v25 << 4) + 24) != 0) {
                    sub_144d9dab0(&g_149e24918); return;
                }
                sub_1444f3170(local_80, local_68);
                v28 = *(uint32_u *)&local_80[12];
                if (*(uint8_t *)&local_80[16] == 0) {
                    v29 = *(ptr_u *)local_80;
                } else {
                    v29 = *(ptr_u *)local_80;
                    *(uint64_u *)(v29 + (uint64_t)(v28 >> 4) * 272 + ((v28 & 0xf) << 4) + 16) = v1;
                }
                v30 = *(uint32_u *)&g_149e24904;
                if (v30 <= 99) {
                    v31 = *(uint32_u *)&g_149e248fc;
                    v32 = v31 != 99 ? v31 + 1 : 0;
                    *(uint32_u *)(g_149e2476c + ((int64_t)v32 << 2)) = *(uint32_u *)(v29 + (uint64_t)(v28 >> 4) * 272 + ((v28 & 0xf) << 4) + 28);
                    *(uint32_u *)&g_149e248fc = v32;
                    *(uint32_u *)&g_149e24904 = v30 + 1;
                }
                v33 = *(uint32_u *)&g_149e24908;
                if (v33 != 0) {
                    v34 = *(ptr_u *)&g_149e24910;
                    v35 = v33 - 1;
                    v36 = v7;
                    for (;;) {
                        v37 = v36 & v35;
                        v38 = v34 + (uint64_t)v37 * 272;
                        v39 = *(uint128_t *)v38;
                        v40 = movemask8x16(v_eq8x16(v39, v9));
                        if (v40 != 0) {
                            v41 = (uint16_t)v40;
                            do {
                                v42 = ctz32(v41);
                                if (*(uint64_u *)(v38 + 16 + (v42 << 4)) != v1) goto continue_1444faa44;
                                v43 = (v37 << 4) | v42;
                                if (v43 == -1) goto break_b45;
                                v44 = v43 >> 4;
                                *(ptr_u *)&local_68[8] = v34;
                                v45 = v44;
                                v46 = v42 & 0xf;
                                for (;;) {
                                    v47 = v44;
                                    v48 = v34 + v47 * 272;
                                    v49 = *(uint128_t *)v48;
                                    v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                    v51 = v50 == 0 ? 16 : ctz32(v50);
                                    if (v44 != v45) {
                                        if (v51 == 0) break;
                                        v52 = v48 + 16;
                                        v53 = 0;
                                        while ((v54 = *(uint64_u *)v52, v55 = ((v54 >> 33) ^ v54) * 0xff51afd7ed558ccd, v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53, v57 = (((uint32_t)(v56 >> 33) ^ (uint32_t)v56) >> 7) & v35, v45 - v57 + (v45 < v57 ? v33 : 0) > (v44 < v57 ? v33 : 0) + (v44 - v57))) {
                                            v53 = v53 + 1;
                                            if (v51 == v53) {
                                                v58 = v51;
                                                v34 = *(ptr_u *)&local_68[8];
                                                goto L_b42;
                                            }
                                            v52 = v52 + 16;
                                        }
                                        v34 = *(ptr_u *)&local_68[8];
                                        v59 = v46;
                                        v60 = (uint64_t)v45 * 272 + (uint64_t)v34;
                                        *(uint8_t *)(v59 + v60) = *(uint8_t *)(v48 + v53);
                                        *(uint128_u *)((v59 << 4) + v60 + 16) = *(uint128_u *)v52;
                                        v61 = *(uint128_t *)v48;
                                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                        v58 = v62 == 0 ? 16 : ctz32(v62);
                                    } else {
                                        v58 = v51;
                                        v53 = v46;
                                    }
                                    v63 = v58 - 1;
                                    if (v63 != (uint32_t)v53) {
                                        v64 = (uint32_t)v53;
                                        *(uint8_t *)(v48 + v64) = *(uint8_t *)(v48 + v63);
                                        *(uint128_u *)(v48 + (v64 << 4) + 16) = *(uint128_u *)(v48 + ((uint64_t)v63 << 4) + 16);
                                        v45 = v47;
                                        v46 = v63;
                                    } else {
                                        v45 = v47;
                                        v46 = v53;
                                    }
                                L_b42:
                                    if ((uint32_t)v58 != 16) break;
                                    v44 = (v44 + 1) & v35;
                                }
                                *(uint8_t *)(v34 + (uint64_t)v45 * 272 + v46) = 128;
                                *(uint32_u *)&g_149e2490c = *(uint32_u *)&g_149e2490c - 1;
                                goto break_b45;
                            continue_1444faa44:
                                v65 = (v41 - 1) & v41;
                                v41 = v65;
                            } while (v41 != 0);
                        }
                        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                        v36 = v37 + 1;
                    }
                }
            break_b45:
                v66 = *(uint32_u *)&g_149e24bc8;
                for (;;) {
                continue_b46:
                    if ((v66 & 0x10000ff) == 0) {
                        v67 = *(uint32_u *)&g_149e24bc8;
                        v68 = v66 == v67;
                        *(uint32_u *)&g_149e24bc8 = v68 ? v66 | 0x1000000 : v67;
                        if (v66 != v67) {
                            v66 = v68 ? (uint64_t)v66 : (uint64_t)v67;
                            continue;
                        }
                        v69 = *(uint32_u *)&g_149e24be0;
                        v70 = *(ptr_u *)&g_149e24be8;
                        if (v69 == 0) {
                            v71 = v69 << 4;
                            v72 = v71;
                        } else {
                            for (;;) {
                                v73 = v7 & (v69 - 1);
                                v74 = v70 + (uint64_t)v73 * 272;
                                v75 = *(uint128_t *)v74;
                                v76 = movemask8x16(v_eq8x16(v75, v9));
                                if (v76 != 0) {
                                    v77 = (uint16_t)v76;
                                    do {
                                        v78 = ctz32(v77);
                                        if (*(uint64_u *)(v74 + 16 + (v78 << 4)) != v1) goto continue_1444fad32;
                                        v79 = v78 | (v73 << 4);
                                        if (v79 == -1) {
                                            v71 = v69 << 4;
                                            v72 = v71;
                                            goto L_b74;
                                        }
                                        v80 = v69 << 4;
                                        if (v79 == v80) {
                                            v72 = v79;
                                            v71 = v79;
                                            goto L_b74;
                                        }
                                        v72 = v79;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v70 + (uint64_t)(v72 >> 4) * 272 + (v72 & 0xf)))) {
                                                v71 = v80;
                                                goto L_b74;
                                            }
                                            v81 = v72 + 1;
                                            if (v80 == v81) {
                                                v71 = v80;
                                                v72 = v71;
                                                goto L_b74;
                                            }
                                            v72 = v81;
                                        }
                                    continue_1444fad32:
                                        v82 = (v77 - 1) & v77;
                                        v77 = v82;
                                    } while (v77 != 0);
                                }
                                if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) break;
                                v7 = v73 + 1;
                            }
                            v71 = v69 << 4;
                            v72 = v71;
                        }
                    L_b74:
                        v83 = (uint64_t)(v72 >> 4) * 272 + (uint8_t)(v72 << 4);
                        if (v83 == (uint64_t)(v69 & 0xfffffff) * 272) {
                            sub_140465670(&g_149e24bc8);
                            sub_144d9dab0(&g_149e24918); return;
                        }
                        v84 = (uint64_t)v70 + (v83 + 16) + 12;
                        v85 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = v85 - 1;
                        if (v85 != 1) {
                            sub_140465670(&g_149e24bc8);
                            sub_144d9dab0(&g_149e24918); return;
                        }
                        if (v72 == v71) {
                            v86 = v71 >> 4;
                            v87 = *(ptr_u *)&g_149e24be8;
                            v88 = v86;
                            v89 = v71 & 0xf;
                        } else {
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v70 + (uint64_t)(v72 >> 4) * 272 + (v72 & 0xf)))) goto continue_1444fadd1;
                                v90 = v72;
                                v86 = v90 >> 4;
                                v87 = *(ptr_u *)&g_149e24be8;
                                v88 = v86;
                                v89 = v90 & 0xf;
                                goto L_b87;
                            continue_1444fadd1:
                                v91 = v72 + 1;
                                v72 = v91;
                            } while (v71 != v72);
                            v86 = v71 >> 4;
                            v87 = *(ptr_u *)&g_149e24be8;
                            v88 = v86;
                            v89 = v71 & 0xf;
                        }
                        for (;;) {
                        L_b87:
                            v92 = v86;
                            v93 = v92 * 272;
                            v94 = v87 + v93;
                            v95 = *(uint128_t *)v94;
                            v96 = movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0));
                            v97 = v96 == 0 ? 16 : ctz32(v96);
                            if (v86 != v88) {
                                if (v97 == 0) break;
                                v98 = *(uint32_u *)&g_149e24be0;
                                v99 = v94 + 16;
                                v100 = 0;
                                while ((v101 = v99->f0x0_64, v102 = ((v101 >> 33) ^ v101) * 0xff51afd7ed558ccd, v103 = ((v102 >> 33) ^ v102) * 0xc4ceb9fe1a85ec53, v104 = (((uint32_t)(v103 >> 33) ^ (uint32_t)v103) >> 7) & (v98 - 1), v88 - v104 + (v88 < v104 ? v98 : 0) > (v86 < v104 ? v98 : 0) + (v86 - v104))) {
                                    v100 = v100 + 1;
                                    if (v97 == v100) {
                                        v105 = v97;
                                        goto L_b98;
                                    }
                                    v99 = (void *)v99 + 16;
                                }
                                v106 = v89;
                                v107 = v87 + (uint64_t)v88 * 272;
                                *(uint8_t *)(v107 + v106) = *(uint8_t *)(v94 + v100);
                                v108 = (v106 << 4) + (uint64_t)v107;
                                *(uint64_u *)(v108 + 16) = v99->f0x0_64;
                                sub_1450c0820(v108 + 24, (void *)v99 + 8);
                                *(uint32_u *)(v108 + 28) = v99->f0xc_32;
                                v87 = *(ptr_u *)&g_149e24be8;
                                v94 = v87 + v93;
                                v109 = *(uint128_t *)v94;
                                v110 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                                v105 = v110 == 0 ? 16 : ctz32(v110);
                            } else {
                                v105 = v97;
                                v100 = v89;
                            }
                            v111 = v105 - 1;
                            if (v111 != (uint32_t)v100) {
                                v112 = (uint32_t)v100;
                                v113 = v94 + ((uint64_t)v111 << 4);
                                *(uint8_t *)(v94 + v112) = *(uint8_t *)(v94 + v111);
                                v114 = v94 + (v112 << 4);
                                *(uint64_u *)(v114 + 16) = *(uint64_u *)(v113 + 16);
                                sub_1450c0820(v114 + 24, v113 + 24);
                                *(uint32_u *)(v114 + 28) = *(uint32_u *)(v113 + 28);
                                v87 = *(ptr_u *)&g_149e24be8;
                                v88 = v92;
                                v89 = v111;
                            } else {
                                v88 = v92;
                                v89 = v100;
                            }
                        L_b98:
                            if ((uint32_t)v105 != 16) break;
                            v86 = (v86 + 1) & (*(uint32_u *)&g_149e24be0 - 1);
                        }
                        v115 = (uint64_t)v88 * 272 + (uint64_t)v87;
                        v116 = v89;
                        *(uint8_t *)(v116 + v115) = 128;
                        sub_144e3af50((v116 << 4) + v115 + 24);
                        *(uint32_u *)&g_149e24be4 = *(uint32_u *)&g_149e24be4 - 1;
                        sub_140465670(&g_149e24bc8);
                        sub_144d9dab0(&g_149e24918); return;
                    }
                    v117 = v66;
                    v118 = *(uint32_u *)&g_149e24bc8;
                    v119 = v66 == v118;
                    *(uint32_u *)&g_149e24bc8 = v119 ? v66 + 0x10000 : v118;
                    if (v66 != v118) {
                        v66 = v119 ? v117 : (uint64_t)v118;
                        continue;
                    }
                    v120 = ((uint32_t)*(uint64_u *)&g_149e24bd8 >> 7) & 0xffffff;
                    v121 = *(uint64_u *)&g_149e24bd8;
                    v122 = v120;
                    while (v122 != 0) {
                        if (v121 < 4294967296) {
                            pause();
                            v121 = *(uint64_u *)&g_149e24bd8;
                        } else {
                            v123 = *(uint64_u *)&g_149e24bd8;
                            v124 = v121 == v123;
                            *(uint64_u *)&g_149e24bd8 = v124 ? v121 + -4294967296 : v123;
                            v125 = v124 ? v121 : v123;
                            if (v121 == v125) {
                                v66 = v117;
                                goto continue_b46;
                            }
                            v121 = v125;
                        }
                        v122 = v122 - 1;
                    }
                    v126 = *(uint64_u *)&g_149e24bd8;
                    do {
                        *(uint64_u *)local_80 = v126;
                        for (; v126 <= 4294967295; v126 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(&g_149e24bd8, 1, local_80) != 0) {
                                v66 = v117;
                                goto continue_b46;
                            }
                        }
                        v127 = *(uint64_u *)&g_149e24bd8;
                        v128 = v126 == v127;
                        *(uint64_u *)&g_149e24bd8 = v128 ? v126 + -4294967296 : v127;
                        v126 = v128 ? v126 : v127;
                    } while (*(uint64_u *)local_80 != (uint64_t)v126);
                    v66 = v117;
                }
            continue_1444fa863:
                v129 = (v15 - 1) & v15;
                v15 = v129;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_149e24918); return;
}
