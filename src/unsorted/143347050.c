#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143347050.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1417f9670.h"
#include "unsorted/1419b3f20.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/144488660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ebb360.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145ec0b10.h"

void sub_143347050(struct s_143347050_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v23, v24, v27, v28, v29, v30,
        v35, v36, v38, v39;
    void *v2, *v9, *v21, *v33;
    uint128_t v6, v10, v22, v34;
    uint64_t v18, v19, v20, v25, v26, v31, v32, v37;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_1419b3f20(a3); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v2 + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_1433470fa;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    sub_1419b3f20(a3); return;
                }
                v15 = v14 >> 4;
                v16 = v15;
                v17 = v13 & 0xf;
                v18 = v1;
                for (;;) {
                    v19 = v15;
                    v20 = v19 * 144;
                    v21 = v2 + v20;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    v24 = v23 == 0 ? 16 : ctz32(v23);
                    if (v15 != v16) {
                        if (v24 == 0) break;
                        v25 = 0;
                        for (;;) {
                            v26 = (uint64_t)v21 + (v25 << 3) + 16;
                            v27 = *(uint32_u *)v26;
                            v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                            v30 = ((v29 >> 7) ^ (v29 >> 23)) & (uint32_t)(v18 - 1);
                            if ((v16 < v30 ? (uint32_t)v18 : 0) + (v16 - v30) <= (v15 < v30 ? (uint32_t)v18 : 0) + (v15 - v30)) break;
                            v25 = v25 + 1;
                            if (v24 == v25) {
                                v31 = v24;
                                goto L_b22;
                            }
                        }
                        v32 = v17;
                        v33 = v2 + (uint64_t)v16 * 144;
                        *(uint8_t *)(v33 + v32) = *(uint8_t *)(v21 + v25);
                        *(uint64_u *)(v33 + (v32 << 3) + 16) = *(uint64_u *)v26;
                        v2 = (void *)a1->f0x18_64;
                        v21 = v2 + v20;
                        v34 = *(uint128_t *)v21;
                        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                        v31 = v35 == 0 ? 16 : ctz32(v35);
                    } else {
                        v31 = v24;
                        v25 = v17;
                    }
                    v36 = v31 - 1;
                    if (v36 != (uint32_t)v25) {
                        v37 = (uint32_t)v25;
                        *(uint8_t *)(v21 + v37) = *(uint8_t *)(v21 + v36);
                        *(uint64_u *)(v21 + (v37 << 3) + 16) = *(uint64_u *)(v21 + ((uint64_t)v36 << 3) + 16);
                        v16 = v19;
                        v17 = v36;
                        v2 = (void *)a1->f0x18_64;
                    } else {
                        v16 = v19;
                        v17 = v25;
                    }
                L_b22:
                    if ((uint32_t)v31 != 16) break;
                    v38 = a1->f0x10_32;
                    v15 = (v15 + 1) & (v38 - 1);
                    v18 = v38;
                }
                *(uint8_t *)(v2 + (uint64_t)v16 * 144 + v17) = 128;
                a1->f0x14_32 = a1->f0x14_32 - 1;
                sub_1419b3f20(a3); return;
            continue_1433470fa:
                v39 = (v12 - 1) & v12;
                v12 = v39;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_1419b3f20(a3); return;
}

int32_t sub_1433472a0(void)
{
    uint32_t v1, v2;
    struct s_1433472a0_32 *v3;
    uint32_t local_c;

    sub_144f61e80(&local_c);
    v1 = local_c;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_1433472a0_32 *)sub_144f61f30(v1);
        if (v3 == NULL || v3->f0x344_8 == 7) {
            v2 = 0xffffffff;
        } else {
            v2 = local_c;
        }
    }
    return v2;
}

int8_t sub_1433472f0(struct s_1433472f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v17, v37, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v71, v72,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v98, v102, v104, v109, v110, v114, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v131, v135, v137, v142, v143, v147, v151, v171, v188, v189,
        v190, v192;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v16, v18, v19, v20, v21, v23, v24, v26, v27, v28,
        v29, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v44, v45, v46, v48, v62, v63, v64, v65,
        v66, v70, v74, v77, v82, v83, v87, v99, v105, v107, v108, v113, v117, v118, v120, v132, v138,
        v140, v141, v146, v150, v170, v191;
    void *v6, *v10, *v15, *v25, *v30, *v43, *v61, *v67, *v68, *v69, *v78, *v79, *v81, *v84, *v85, *v86,
        *v97, *v100, *v101, *v103, *v106, *v111, *v115, *v116, *v119, *v130, *v133, *v134, *v136, *v139,
        *v144, *v148, *v149, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162,
        *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v172, *v173, *v174, *v175, *v176, *v177, *v178,
        *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186, *v187;
    uint128_t v7, v11, v31, v73, v112, v145;
    uint8_t v22, v76;
    uint16_t v75;
    v256_t v80;
    uint32_t local_100;
    uint8_t local_fc[108];
    uint8_t local_90[17];

    v1 = sub_1433472a0();
    *(uint32_u *)local_fc = v1;
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (void *)a1->f0x8_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v6 + (uint64_t)v9 * 1552;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + v14 * 96) != a2) goto continue_1433473bb;
                    if ((v14 | (v9 << 4)) == -1) goto break_b12;
                    v15 = (void *)a1->f0x18_64;
                    v16 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v15, (uint32_t)v1);
                    if (v16 == -1) {
                        return 0;
                    }
                    v17 = (uint64_t)(v16 >> 4) * 144;
                    return *(uint32_u *)(v15 + v17 + ((uint64_t)(v16 & 0xf) << 3) + 20) == a2;
                continue_1433473bb:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b12:
    if ((uint8_t)sub_144488660(a2) == 0) {
        return 0;
    }
    *(uint32_u *)&local_fc[28] = a2;
    *(ptr_u *)&local_fc[92] = a1;
    v19 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
    v21 = (v20 >> 16) ^ v20;
    v22 = (uint8_t)v21 & 0x7f;
    *(uint32_u *)&local_fc[24] = v21 >> 7;
    *(uint32_u *)&local_fc[20] = ((uint64_t)v21 & 0xffffffffffffff00) | v22;
    v23 = a2;
    for (;;) {
        v24 = a1->f0x0_32;
        v25 = (void *)a1->f0x8_64;
        if (v24 == 0) {
            v26 = 0;
            v27 = 0;
        } else {
            v28 = *(uint32_u *)&local_fc[24];
            for (;;) {
                v29 = v28 & (v24 - 1);
                v30 = v25 + (uint64_t)v29 * 1552;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = (uint16_t)v32;
                    do {
                        v34 = ctz32(v33);
                        if (*(uint32_u *)(v30 + 16 + v34 * 96) != v23) goto continue_1433474e5;
                        v35 = v24 << 4;
                        v36 = v34 | (v29 << 4);
                        if (v36 == v35) goto break_b164;
                        v37 = v36;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)((uint32_t)v37 >> 4) * 1552 + ((uint32_t)v37 & 0xf)))) goto break_b164;
                            if (v35 - 1 == (uint32_t)v37) goto break_b164;
                            v37 = (uint32_t)(v37 + 1);
                        }
                    continue_1433474e5:
                        v38 = (v33 - 1) & v33;
                        v33 = v38;
                    } while (v33 != 0);
                }
                v39 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                if (v39 != 0) break;
                v28 = v29 + 1;
            }
            v40 = a1->f0x4_32;
            if (v40 != v24 * 1392 / 100) {
                v41 = ctz32(v39);
                v42 = (v29 << 4) | v41;
                *(uint8_t *)(v30 + v41) = *(uint32_u *)&local_fc[20];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v43 = (void *)a1->f0x8_64;
                v44 = a1->f0x0_32 << 4;
                if (v42 == v44) {
                    v45 = v42;
                } else {
                    v45 = v42;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v45 >> 4) * 1552 + (v45 & 0xf)))) break;
                        v46 = v45 + 1;
                        if (v44 == v46) {
                            v45 = v44;
                            break;
                        }
                        v45 = v46;
                    }
                }
                v47 = (v45 & 0xf) * 96 + ((uint64_t)v43 + (uint64_t)(v45 >> 4) * 1552);
                *(uint32_u *)(v47 + 16) = v23;
                *(uint32_u *)(v47 + 24) = v23;
                *(uint64_u *)(v47 + 28) = 0xffffffffffffffff;
                *(uint64_u *)((void *)(v47 + 28) + 8) = 0xffffffff;
                sub_144ebb6e0(v47 + 52);
                *(v256_u *)(v47 + 68) = v256(0, 0, 0, 0);
                *(v256_u *)(v47 + 80) = v256(0, 0, 0, 0);
                break;
            }
            v26 = v40;
            v27 = v24;
        }
        v48 = v26 << 1;
        *(ptr_u *)&local_fc[36] = v25;
        v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
        v50 = (v49 >> 1) | v49;
        v51 = (v50 >> 2) | v50;
        v52 = (v51 >> 4) | v51;
        v53 = (v52 >> 8) | v52;
        v54 = ((v53 >> 16) | v53) + 1;
        v55 = (v54 >> 4) * 1552;
        v56 = sub_144d9c140(16, v55);
        a1->f0x8_64 = v56;
        a1->f0x0_32 = (uint32_t)(v54 >> 4);
        v57 = 0;
        do {
            *(uint64_u *)(v56 + v57) = 0x8080808080808080;
            *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
            v57 = v57 + 1552;
        } while (v55 != v57);
        if (v27 != 0) {
            v58 = *(uint64_u *)&local_fc[36];
            *(uint64_u *)&local_fc[68] = (uint64_t)v27 * 1552 + v58;
            do {
                *(uint64_u *)&local_fc[44] = v58;
                *(uint64_u *)&local_fc[76] = v58 + 16;
                v59 = 0;
                do {
                    *(uint64_u *)&local_fc[4] = v59;
                    if (sub_overflow_s8(0, *(uint8_t *)(v58 + v59))) goto continue_b29;
                    v60 = *(uint64_u *)&local_fc[76] + *(uint64_u *)&local_fc[4] * 96;
                    v61 = (void *)(v60 + 68);
                    *(uint64_u *)&local_fc[100] = v60 + 8;
                    v62 = *(uint32_u *)v60;
                    *(ptr_u *)&local_fc[60] = v61;
                    v63 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
                    v64 = ((v63 >> 13) ^ v63) * 0xc2b2ae35;
                    v65 = (v64 >> 16) ^ v64;
                    v66 = a1->f0x0_32;
                    *(uint32_u *)&local_fc[32] = ((uint64_t)v65 & 0xffffffffffffff00) | ((uint8_t)v65 & 0x7f);
                    v67 = (void *)(v60 + 64);
                    *(ptr_u *)&local_fc[84] = v67;
                    v68 = (void *)(v60 + 80);
                    v69 = (void *)(v60 + 84);
                    *(ptr_u *)&local_fc[52] = v68;
                    *(ptr_u *)&local_fc[12] = v69;
                    v70 = (v66 - 1) & (v65 >> 7);
                    v71 = v66;
                    do {
                        v72 = a1->f0x8_64 + (uint64_t)v70 * 1552;
                        v73 = *(uint128_t *)v72;
                        v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                        if (v74 == 0) {
                            v75 = v74;
                            goto continue_b146;
                        }
                        v76 = *(uint32_u *)&local_fc[32];
                        v77 = ctz32(v74);
                        v78 = *(ptr_u *)&local_fc[100];
                        local_100 = v74;
                        *(uint8_t *)(v72 + v77) = v76;
                        v79 = (void *)(v72 + v77 * 96);
                        *(uint32_u *)(v79 + 16) = *(uint32_u *)v60;
                        v80 = *(v256_u *)(v78 + 24);
                        *(v256_u *)(v79 + 24) = *(v256_u *)v78;
                        *(v256_u *)(v79 + 48) = v80;
                        v81 = v79 + 80;
                        *(uint128_u *)v81 = 0;
                        v82 = *(uint32_u *)v61;
                        v83 = *(uint32_u *)v67;
                        if ((((v83 & 0xfffffff) == 0) & (v82 != 0)) != 1) {
                            *(uint32_u *)v81 = v83;
                            *(uint32_u *)(v79 + 84) = v82;
                            *(uint32_u *)v61 = 0;
                            v84 = *(ptr_u *)&local_fc[52];
                            v85 = (void *)(v60 + 72);
                            *(uint64_u *)(v79 + 88) = *(uint64_u *)v85;
                            v86 = *(ptr_u *)&local_fc[84];
                            *(uint64_u *)v85 = 0;
                        } else {
                            if (v82 < 14) {
                                v87 = 1;
                            } else {
                                v88 = mulhi_u64((uint64_t)v82 * 100 + 86, 0x2f149902f149903) - 1;
                                v89 = (v88 >> 1) | v88;
                                v90 = (v89 >> 2) | v89;
                                v91 = (v90 >> 4) | v90;
                                v92 = (v91 >> 8) | v91;
                                v93 = (v92 >> 16) | v92;
                                v87 = (((v93 >> 32) | v93) + 1) >> 4;
                            }
                            v94 = v87;
                            v95 = (v94 << 4) + (v94 << 6);
                            v96 = sub_144d9c140(16, v95);
                            v97 = v79 + 88;
                            *(uint64_u *)v97 = v96;
                            if (v96 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v81 = v87;
                            v98 = 0;
                            do {
                                *(uint64_u *)(v96 + v98) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v96 + v98) + 8) = 0x8080808080808080;
                                v98 = v98 + 80;
                            } while (v95 != v98);
                            v99 = *(uint32_u *)v67;
                            v58 = *(uint64_u *)&local_fc[44];
                            v84 = *(ptr_u *)&local_fc[52];
                            if (v99 != 0) {
                                v100 = *(ptr_u *)(v60 + 72);
                                v101 = v100;
                                do {
                                    v102 = 0;
                                    do {
                                        v103 = v101 + v102;
                                        if (sub_overflow_s8(0, *(uint8_t *)v103)) goto continue_b47;
                                        v104 = (uint64_t)v101 + (v102 << 2) + 16;
                                        v105 = *(uint32_u *)v104;
                                        v106 = *(ptr_u *)v97;
                                        v107 = *(uint32_u *)v81 - 1;
                                        v108 = (v105 >> 7) & v107;
                                        v109 = v108 * 80;
                                        v110 = v108;
                                        for (;;) {
                                            v111 = v106 + v109;
                                            v112 = *(uint128_t *)v111;
                                            v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                                            if (v113 != 0) break;
                                            v110 = ((uint32_t)v110 + 1) & v107;
                                            v109 = v110 * 80;
                                        }
                                        v114 = ctz32(v113);
                                        *(uint8_t *)(v111 + v114) = (uint8_t)v105 & 0x7f;
                                        *(uint32_u *)(v111 + (v114 << 2) + 16) = *(uint32_u *)v104;
                                        *(uint8_t *)v103 = 128;
                                    continue_b47:
                                        v102 = v102 + 1;
                                    } while (v102 != 16);
                                    v101 = v101 + 80;
                                } while ((uint64_t)v101 != (uint64_t)v99 * 80 + (uint64_t)v100);
                            }
                            v86 = *(ptr_u *)&local_fc[60];
                            *(uint32_u *)(v79 + 84) = *(uint32_u *)v86;
                        }
                        v115 = *(ptr_u *)&local_fc[12];
                        *(uint32_u *)v86 = 0;
                        v116 = v79 + 96;
                        *(uint128_u *)v116 = 0;
                        v117 = *(uint32_u *)v84;
                        v118 = *(uint32_u *)v115;
                        if ((((v117 & 0xfffffff) == 0) & (v118 != 0)) != 1) {
                            *(uint32_u *)v116 = v117;
                            *(uint32_u *)(v79 + 100) = v118;
                            *(uint32_u *)v69 = 0;
                            v119 = (void *)(v60 + 88);
                            *(uint64_u *)(v79 + 104) = *(uint64_u *)v119;
                            *(uint64_u *)v119 = 0;
                        } else {
                            if (v118 < 14) {
                                v120 = 1;
                            } else {
                                v121 = mulhi_u64((uint64_t)v118 * 100 + 86, 0x2f149902f149903) - 1;
                                v122 = (v121 >> 1) | v121;
                                v123 = (v122 >> 2) | v122;
                                v124 = (v123 >> 4) | v123;
                                v125 = (v124 >> 8) | v124;
                                v126 = (v125 >> 16) | v125;
                                v120 = (((v126 >> 32) | v126) + 1) >> 4;
                            }
                            v127 = v120;
                            v128 = (v127 << 4) + (v127 << 6);
                            v129 = sub_144d9c140(16, v128);
                            v130 = v79 + 104;
                            *(uint64_u *)v130 = v129;
                            if (v129 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v116 = v120;
                            v131 = 0;
                            do {
                                *(uint64_u *)(v129 + v131) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v129 + v131) + 8) = 0x8080808080808080;
                                v131 = v131 + 80;
                            } while (v128 != v131);
                            v132 = *(uint32_u *)v68;
                            v58 = *(uint64_u *)&local_fc[44];
                            if (v132 != 0) {
                                v133 = *(ptr_u *)(v60 + 88);
                                v134 = v133;
                                do {
                                    v135 = 0;
                                    do {
                                        v136 = v134 + v135;
                                        if (sub_overflow_s8(0, *(uint8_t *)v136)) goto continue_b65;
                                        v137 = (uint64_t)v134 + (v135 << 2) + 16;
                                        v138 = *(uint32_u *)v137;
                                        v139 = *(ptr_u *)v130;
                                        v140 = *(uint32_u *)v116 - 1;
                                        v141 = (v138 >> 7) & v140;
                                        v142 = v141 * 80;
                                        v143 = v141;
                                        for (;;) {
                                            v144 = v139 + v142;
                                            v145 = *(uint128_t *)v144;
                                            v146 = movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0));
                                            if (v146 != 0) break;
                                            v143 = ((uint32_t)v143 + 1) & v140;
                                            v142 = v143 * 80;
                                        }
                                        v147 = ctz32(v146);
                                        *(uint8_t *)(v144 + v147) = (uint8_t)v138 & 0x7f;
                                        *(uint32_u *)(v144 + (v147 << 2) + 16) = *(uint32_u *)v137;
                                        *(uint8_t *)v136 = 128;
                                    continue_b65:
                                        v135 = v135 + 1;
                                    } while (v135 != 16);
                                    v134 = v134 + 80;
                                } while ((uint64_t)v134 != (uint64_t)v132 * 80 + (uint64_t)v133);
                            }
                            v84 = *(ptr_u *)&local_fc[12];
                            *(uint32_u *)(v79 + 100) = *(uint32_u *)v84;
                        }
                        *(uint32_u *)v84 = 0;
                        v75 = local_100;
                        a1 = *(ptr_u *)&local_fc[92];
                        *(uint8_t *)(v58 + *(uint64_u *)&local_fc[4]) = 128;
                        v148 = (void *)(v60 + 88);
                        v149 = *(ptr_u *)v148;
                        v150 = *(uint32_u *)v68;
                        if (v150 != 0) {
                            v151 = 0;
                            do {
                                v152 = v149 + v151;
                                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                                    *(uint8_t *)v152 = 128;
                                }
                                v153 = v152 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                                    *(uint8_t *)v153 = 128;
                                }
                                v154 = v152 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                                    *(uint8_t *)v154 = 128;
                                }
                                v155 = v152 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                                    *(uint8_t *)v155 = 128;
                                }
                                v156 = v152 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                                    *(uint8_t *)v156 = 128;
                                }
                                v157 = v152 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                                    *(uint8_t *)v157 = 128;
                                }
                                v158 = v152 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                                    *(uint8_t *)v158 = 128;
                                }
                                v159 = v152 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                                    *(uint8_t *)v159 = 128;
                                }
                                v160 = v152 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                                    *(uint8_t *)v160 = 128;
                                }
                                v161 = v152 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                                    *(uint8_t *)v161 = 128;
                                }
                                v162 = v152 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                                    *(uint8_t *)v162 = 128;
                                }
                                v163 = v152 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                                    *(uint8_t *)v163 = 128;
                                }
                                v164 = v152 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                                    *(uint8_t *)v164 = 128;
                                }
                                v165 = v152 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                                    *(uint8_t *)v165 = 128;
                                }
                                v166 = v152 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                                    *(uint8_t *)v166 = 128;
                                }
                                v167 = v152 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                    *(uint8_t *)v167 = 128;
                                }
                                v151 = v151 + 80;
                            } while (((uint64_t)v150 << 4) + ((uint64_t)v150 << 6) != v151);
                            v149 = *(ptr_u *)v148;
                            v75 = local_100;
                        }
                        *(uint32_u *)*(uint64_u *)&local_fc[12] = 0;
                        if (v149 != NULL) {
                            sub_144d9c130(v149);
                            v75 = local_100;
                        }
                        *(uint32_u *)v68 = 0;
                        *(uint64_u *)v148 = 0;
                        v168 = (void *)(v60 + 72);
                        v169 = *(ptr_u *)v168;
                        v170 = *(uint32_u *)v67;
                        if (v170 != 0) {
                            v171 = 0;
                            do {
                                v172 = v169 + v171;
                                if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                    *(uint8_t *)v172 = 128;
                                }
                                v173 = v172 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                    *(uint8_t *)v173 = 128;
                                }
                                v174 = v172 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                    *(uint8_t *)v174 = 128;
                                }
                                v175 = v172 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                                    *(uint8_t *)v175 = 128;
                                }
                                v176 = v172 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                    *(uint8_t *)v176 = 128;
                                }
                                v177 = v172 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                                    *(uint8_t *)v177 = 128;
                                }
                                v178 = v172 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                                    *(uint8_t *)v178 = 128;
                                }
                                v179 = v172 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                                    *(uint8_t *)v179 = 128;
                                }
                                v180 = v172 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                                    *(uint8_t *)v180 = 128;
                                }
                                v181 = v172 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                                    *(uint8_t *)v181 = 128;
                                }
                                v182 = v172 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                                    *(uint8_t *)v182 = 128;
                                }
                                v183 = v172 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                                    *(uint8_t *)v183 = 128;
                                }
                                v184 = v172 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                                    *(uint8_t *)v184 = 128;
                                }
                                v185 = v172 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                                    *(uint8_t *)v185 = 128;
                                }
                                v186 = v172 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                                    *(uint8_t *)v186 = 128;
                                }
                                v187 = v172 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                                    *(uint8_t *)v187 = 128;
                                }
                                v171 = v171 + 80;
                            } while (((uint64_t)v170 << 4) + ((uint64_t)v170 << 6) != v171);
                            v169 = *(ptr_u *)v168;
                            v75 = local_100;
                        }
                        *(uint32_u *)*(uint64_u *)&local_fc[60] = 0;
                        if (v169 != NULL) {
                            sub_144d9c130(v169);
                            v75 = local_100;
                        }
                        *(uint32_u *)v67 = 0;
                        *(uint64_u *)v168 = 0;
                        v71 = a1->f0x0_32;
                    continue_b146:
                        v70 = (v70 + 1) & (uint32_t)(v71 - 1);
                    } while (v75 == 0);
                continue_b29:
                    v188 = *(uint64_u *)&local_fc[4];
                    v59 = v188 + 1;
                } while (v188 != 15);
                v58 = v58 + 1552;
            } while (v58 != *(uint64_u *)&local_fc[68]);
        }
        v189 = *(uint64_u *)&local_fc[36];
        v23 = *(uint32_u *)&local_fc[28];
        if (v189 != 0) {
            sub_144d9c130(v189);
        }
    }
break_b164:
    ((void (*)(FD_ANYARGS))sub_143347e70)((void *)a1 + 16, local_90, local_fc,   &v190);
    if (*(uint8_t *)&local_90[16] == 1) {
        v191 = *(uint32_u *)&local_90[12];
        v190 = v191 & 0xf;
        v192 = (uint64_t)(v191 >> 4) * 144 + *(uint64_u *)local_90 + (v190 << 3);
        *(uint32_u *)(v192 + 16) = *(uint32_u *)local_fc;
        *(uint32_u *)(v192 + 20) = v23;
    }
    return 1;
}

void sub_143347e70(struct s_143347e70_0 *a1, struct s_143347e70_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v45, v46, v47, v48, v49, v54;
    void *v2, *v12, *v27, *v41, *v43, *v50, *v52;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v51, v55;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_143347f29;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_143347f29:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v2;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (uint64_t)v41 + (v42 << 3) + 16;
                    v45 = *(uint32_u *)v44;
                    v46 = a1->f0x0_32 - 1;
                    v47 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                    v49 = (v48 >> 16) ^ v48;
                    v50 = (void *)a1->f0x8_64;
                    v51 = (v49 >> 7) & v46;
                    for (;;) {
                        v52 = v50 + v51 * 144;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v49 & 0x7f;
                    *(uint64_u *)(v52 + (v55 << 3) + 16) = *(uint64_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 144;
            } while ((uint64_t)v41 != (uint64_t)v4 * 144 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

int8_t sub_1433481a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v14;
    uint128_t v4, v8;
    void *v7;
    uint64_t v13;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 1552;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + v11 * 96) != a3) goto continue_143348221;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = (v11 & 0xf) * 96;
                return *(uint64_u *)(a2 + (uint64_t)(v12 >> 4) * 1552 + v13 + 72) != 0;
            continue_143348221:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_143348270(struct s_143348270_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = sub_1433472a0();
    if ((uint32_t)v1 != -1) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v2, (uint32_t)v1);
        if (v3 != -1) {
            if (*(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) == a2) {
                sub_143347050(a1, (uint32_t)v1, a2); return;
            }
        }
    }
    return;
}
