#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd7e70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1419588f0.h"
#include "unsorted/14223cd80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/145c90da0.h"

uint64_t sub_141dd7e70(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v12, v13, v16, v17, v18, v19, v20, v22, v23, v24, v26, v27,
        v28, v30, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v47, v48, v49, v50, v51, v52, v53,
        v67, v68, v69, v70, v73, v76, v81, v82, v85, v97, v103, v105, v109, v113, v132, v133, v134, v135,
        v136, v137, v141;
    struct s_141dd7e70_32 *v2;
    struct s_141dd7e70_34 *v4;
    void *v7, *v14, *v31, *v36, *v65, *v66, *v71, *v72, *v79, *v80, *v83, *v84, *v95, *v98, *v99, *v101,
        *v104, *v107, *v111, *v112, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124,
        *v125, *v126, *v127, *v128, *v129, *v130;
    uint128_t v11, v15, v37, v75, v108;
    struct s_14223cd80_1 *v21;
    uint64_t v25, v45, v46, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v74, v78, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v96, v100, v102, v106, v110, v114, v131, v138, v139, v140,
        v142, v143;
    uint8_t v29;
    bool v32;
    uint16_t v77;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[60];
    uint8_t local_88[12];

    sub_144f61f00(local_c4);
    v1 = *(uint32_u *)local_c4;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141dd7e70_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = *(uint32_u *)local_c4;
    if (*(uint32_u *)(sub_144f61f30(v3) + 840) == 0) {
        return 0;
    }
    local_e0 = a1;
    v4 = (struct s_141dd7e70_34 *)sub_144f61f30(v3);
    v5 = *(uint32_u *)&g_147453bf8;
    if (v5 != 0) {
        v6 = v4->f0x348_32;
        v7 = *(ptr_u *)&g_147453c00;
        v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v5 - 1);
            v14 = v7 + (uint64_t)v13 * 400;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 24) != v6) goto continue_141dd7f87;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) goto break_b14;
                    v20 = v3;
                    v21 = (struct s_14223cd80_1 *)((v19 != -1 ? (uint64_t)v7 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 16 : 0) + 8);
                    v22 = local_e0;
                    goto L_b105;
                continue_141dd7f87:
                    v23 = (v17 - 1) & v17;
                    v17 = v23;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b14:
    sub_145c90e40();
    local_d8 = v3;
    v24 = *(uint32_u *)(sub_144f61f30(v3) + 840);
    v25 = *(uint32_u *)&g_147453bf8;
    local_d0 = v24;
    v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
    v28 = (v27 >> 16) ^ v27;
    v29 = (uint8_t)v28 & 0x7f;
    local_d4 = v28 >> 7;
    local_dc = ((uint64_t)v28 & 0xffffffffffffff00) | v29;
    v30 = v24;
    for (;;) {
        v31 = *(ptr_u *)&g_147453c00;
        v32 = (uint32_t)v25 == 0;
        if (v32) {
            v33 = 0;
        } else {
            v34 = local_d4;
            for (;;) {
                v35 = v34 & (uint32_t)(v25 - 1);
                v36 = v31 + (uint64_t)v35 * 400;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = (uint16_t)v38;
                    do {
                        v40 = ctz32(v39);
                        if (*(uint32_u *)(v36 + 16 + (uint64_t)v40 * 24) != v30) goto continue_141dd8097;
                        v41 = (uint32_t)v25 << 4;
                        v42 = v40 | (v35 << 4);
                        if (v42 != v41) {
                            v22 = local_e0;
                            v43 = v42;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v43 >> 4) * 400 + (v43 & 0xf)))) goto continue_141dd85a6;
                                v44 = v43;
                                v45 = v44 >> 4;
                                v46 = v44 & 0xf;
                                goto L_b104;
                            continue_141dd85a6:
                                v47 = v43 + 1;
                                v43 = v47;
                            } while (v41 != v43);
                            v48 = v41;
                            v45 = v48 >> 4;
                            v46 = v48 & 0xf;
                        } else {
                            v49 = v41;
                            v22 = local_e0;
                            v45 = v49 >> 4;
                            v46 = v49 & 0xf;
                        }
                    L_b104:
                        v20 = local_d8;
                        v21 = v31 + v45 * 400 + v46 * 24 + 24;
                        goto L_b105;
                    continue_141dd8097:
                        v50 = (v39 - 1) & v39;
                        v39 = v50;
                    } while (v39 != 0);
                }
                v51 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                if (v51 != 0) break;
                v34 = v35 + 1;
            }
            v52 = *(uint32_u *)&g_147453bfc;
            if (v52 != (uint32_t)v25 * 1392 / 100) break;
            v33 = v52;
        }
        v53 = v33 << 1;
        v54 = mulhi_u64((uint64_t)(v53 < 17 ? 16 : v53) * 100 + 86, 0x2f149902f149903) - 1;
        v55 = (v54 >> 1) | v54;
        v56 = (v55 >> 2) | v55;
        v57 = (v56 >> 4) | v56;
        v58 = (v57 >> 8) | v57;
        v59 = ((v58 >> 16) | v58) + 1;
        v60 = v59 >> 4;
        v61 = v60 * 400;
        v62 = sub_144d9c140(16, v61);
        *(uint64_u *)&g_147453c00 = v62;
        *(uint32_u *)&g_147453bf8 = (uint32_t)(v59 >> 4);
        v63 = 0;
        do {
            *(uint64_u *)(v62 + v63) = 0x8080808080808080;
            *(uint64_u *)((void *)(v62 + v63) + 8) = 0x8080808080808080;
            v63 = v63 + 400;
        } while (v61 != v63);
        *(ptr_u *)&local_c4[20] = v31;
        if (!v32) {
            *(ptr_u *)&local_c4[28] = v31 + (uint64_t)(uint32_t)v25 * 400;
            do {
                *(ptr_u *)&local_c4[44] = v31;
                *(ptr_u *)&local_c4[36] = v31 + 16;
                v64 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v31 + v64))) goto continue_b30;
                    v65 = *(ptr_u *)&local_c4[36];
                    *(uint64_u *)&local_c4[4] = v64;
                    v66 = v65 + v64 * 24;
                    v67 = *(uint32_u *)v66;
                    v68 = ((v67 >> 16) ^ v67) * 0x85ebca6b;
                    v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
                    v70 = (v69 >> 16) ^ v69;
                    local_cc = ((uint64_t)v70 & 0xffffffffffffff00) | ((uint8_t)v70 & 0x7f);
                    v71 = v66 + 8;
                    v72 = v66 + 12;
                    *(ptr_u *)&local_c4[52] = v71;
                    *(ptr_u *)&local_c4[12] = v72;
                    v73 = (uint32_t)(v60 - 1) & (v70 >> 7);
                    do {
                        v74 = *(uint64_u *)&g_147453c00 + (uint64_t)v73 * 400;
                        v75 = *(uint128_t *)v74;
                        v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                        if (v76 == 0) {
                            v77 = v76;
                            goto continue_b91;
                        }
                        v78 = ctz32(v76);
                        local_c8 = v76;
                        v79 = (void *)(v74 + v78 * 24);
                        *(uint8_t *)(v74 + v78) = local_cc;
                        *(uint32_u *)(v79 + 16) = *(uint32_u *)v66;
                        v80 = v79 + 24;
                        *(uint128_u *)v80 = 0;
                        v81 = *(uint32_u *)v72;
                        v82 = *(uint32_u *)v71;
                        if ((((v82 & 0xfffffff) == 0) & (v81 != 0)) != 1) {
                            *(uint32_u *)v80 = v82;
                            *(uint32_u *)(v79 + 28) = v81;
                            *(uint32_u *)v72 = 0;
                            v64 = *(uint64_u *)&local_c4[4];
                            v83 = v66 + 16;
                            *(uint64_u *)(v79 + 32) = *(uint64_u *)v83;
                            v84 = *(ptr_u *)&local_c4[52];
                            *(uint64_u *)v83 = 0;
                        } else {
                            if (v81 < 14) {
                                v85 = 1;
                            } else {
                                v86 = mulhi_u64((uint64_t)v81 * 100 + 86, 0x2f149902f149903) - 1;
                                v87 = (v86 >> 1) | v86;
                                v88 = (v87 >> 2) | v87;
                                v89 = (v88 >> 4) | v88;
                                v90 = (v89 >> 8) | v89;
                                v91 = (v90 >> 16) | v90;
                                v85 = (((v91 >> 32) | v91) + 1) >> 4;
                            }
                            v92 = v85;
                            v93 = (v92 << 4) + (v92 << 7);
                            v94 = sub_144d9c140(16, v93);
                            v95 = v79 + 32;
                            *(uint64_u *)v95 = v94;
                            if (v94 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v80 = v85;
                            v96 = 0;
                            do {
                                *(uint64_u *)(v94 + v96) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v94 + v96) + 8) = 0x8080808080808080;
                                v96 = v96 + 144;
                            } while (v93 != v96);
                            v97 = *(uint32_u *)v71;
                            v31 = *(ptr_u *)&local_c4[44];
                            v64 = *(uint64_u *)&local_c4[4];
                            if (v97 != 0) {
                                v98 = *(ptr_u *)(v66 + 16);
                                v99 = v98;
                                do {
                                    v100 = 0;
                                    do {
                                        v101 = v99 + v100;
                                        if (sub_overflow_s8(0, *(uint8_t *)v101)) goto continue_b48;
                                        v102 = (uint64_t)v99 + (v100 << 3) + 16;
                                        v103 = *(uint32_u *)v102;
                                        v104 = *(ptr_u *)v95;
                                        v105 = *(uint32_u *)v80 - 1;
                                        v106 = (v103 >> 7) & v105;
                                        for (;;) {
                                            v107 = v104 + v106 * 144;
                                            v108 = *(uint128_t *)v107;
                                            v109 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                                            if (v109 != 0) break;
                                            v106 = ((uint32_t)v106 + 1) & v105;
                                        }
                                        v110 = ctz32(v109);
                                        *(uint8_t *)(v107 + v110) = (uint8_t)v103 & 0x7f;
                                        *(uint64_u *)(v107 + (v110 << 3) + 16) = *(uint64_u *)v102;
                                        *(uint8_t *)v101 = 128;
                                    continue_b48:
                                        v100 = v100 + 1;
                                    } while (v100 != 16);
                                    v99 = v99 + 144;
                                } while ((uint64_t)v99 != (uint64_t)v97 * 144 + (uint64_t)v98);
                            }
                            v84 = *(ptr_u *)&local_c4[12];
                            *(uint32_u *)(v79 + 28) = *(uint32_u *)v84;
                        }
                        *(uint32_u *)v84 = 0;
                        *(uint8_t *)(v31 + v64) = 128;
                        v111 = v66 + 16;
                        v112 = *(ptr_u *)v111;
                        v113 = *(uint32_u *)v71;
                        if (v113 != 0) {
                            v114 = 0;
                            do {
                                v115 = v112 + v114;
                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                    *(uint8_t *)v115 = 128;
                                }
                                v116 = v115 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                    *(uint8_t *)v116 = 128;
                                }
                                v117 = v115 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                    *(uint8_t *)v117 = 128;
                                }
                                v118 = v115 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                    *(uint8_t *)v118 = 128;
                                }
                                v119 = v115 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                    *(uint8_t *)v119 = 128;
                                }
                                v120 = v115 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                    *(uint8_t *)v120 = 128;
                                }
                                v121 = v115 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                    *(uint8_t *)v121 = 128;
                                }
                                v122 = v115 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                    *(uint8_t *)v122 = 128;
                                }
                                v123 = v115 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                    *(uint8_t *)v123 = 128;
                                }
                                v124 = v115 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                                    *(uint8_t *)v124 = 128;
                                }
                                v125 = v115 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                    *(uint8_t *)v125 = 128;
                                }
                                v126 = v115 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                    *(uint8_t *)v126 = 128;
                                }
                                v127 = v115 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                    *(uint8_t *)v127 = 128;
                                }
                                v128 = v115 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                    *(uint8_t *)v128 = 128;
                                }
                                v129 = v115 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                    *(uint8_t *)v129 = 128;
                                }
                                v130 = v115 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                    *(uint8_t *)v130 = 128;
                                }
                                v114 = v114 + 144;
                            } while (((uint64_t)v113 << 4) + ((uint64_t)v113 << 7) != v114);
                            v112 = *(ptr_u *)v111;
                        }
                        *(uint32_u *)*(uint64_u *)&local_c4[12] = 0;
                        if (v112 != NULL) {
                            sub_144d9c130(v112);
                        }
                        *(uint32_u *)v71 = 0;
                        *(uint64_u *)v111 = 0;
                        v60 = *(uint32_u *)&g_147453bf8;
                        v77 = local_c8;
                    continue_b91:
                        v73 = (v73 + 1) & (uint32_t)(v60 - 1);
                    } while (v77 == 0);
                continue_b30:
                    v64 = v64 + 1;
                } while (v64 != 16);
                v31 = v31 + 400;
            } while ((uint64_t)v31 != *(uint64_u *)&local_c4[28]);
        }
        v131 = *(uint64_u *)&local_c4[20];
        v30 = local_d0;
        if (v131 == 0) {
            v25 = (uint32_t)v60;
        } else {
            sub_144d9c130(v131);
            v25 = *(uint32_u *)&g_147453bf8;
        }
    }
    v132 = ctz32(v51);
    v133 = (uint32_t)v25 << 4;
    v134 = (v35 << 4) | v132;
    *(uint8_t *)(v36 + v132) = local_dc;
    *(uint32_u *)&g_147453bfc = v52 + 1;
    if (v134 != v133) {
        v22 = local_e0;
        v135 = v134;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v135 >> 4) * 400 + (v135 & 0xf)))) {
                v136 = v135;
                goto L_b116;
            }
            v137 = v135 + 1;
            v135 = v137;
        } while (v133 != v135);
        v136 = v133;
    } else {
        v136 = v133;
        v22 = local_e0;
    }
L_b116:
    v138 = v136 & 0xf;
    v139 = v136 >> 4;
    v140 = v139 * 400 + (uint64_t)v31 + v138 * 24;
    *(uint32_u *)(v140 + 16) = v30;
    *(uint128_u *)(v140 + 24) = 0;
    v20 = local_d8;
    v21 = v31 + v139 * 400 + v138 * 24 + 24;
L_b105:
    v141 = *(uint32_u *)(sub_144f61f30(v20) + 840);
    sub_14223cd80(local_88, v21, v22, v141);
    v142 = *(uint64_u *)local_88;
    if (v142 != 0) {
        v143 = sub_145171ec0(v142);
        sub_145171ef0(*(uint32_u *)&local_88[8]);
        sub_145171ef0((uint32_t)v143);
        return v142;
    }
    return 0;
}
