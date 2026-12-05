#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144373620.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140007210.h"
#include "unsorted/140008c80.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001b2e0.h"
#include "unsorted/14001b330.h"
#include "unsorted/14001b840.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140090630.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/1401a0620.h"
#include "unsorted/1402af490.h"
#include "unsorted/140439b40.h"
#include "unsorted/1404b0ab0.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/140de2440.h"
#include "unsorted/140de2fc0.h"
#include "unsorted/14390e240.h"
#include "unsorted/143c43f10.h"
#include "unsorted/14436b3a0.h"
#include "unsorted/14436e520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ea5ef0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f84a10.h"
#include "unsorted/1456a6640.h"

void sub_144373620(struct s_1443736b0_0 *a1, struct s_144373710_1 *a2)
{
    uint64_t v1;
    uint8_t local_e8[24];
    uint8_t local_c8[96];

    *(ptr_u *)&local_e8[16] = local_c8;
    *(uint64_u *)local_e8 = 2;
    *(uint64_u *)local_c8 = 0x8080808080808080;
    *(uint64_u *)&local_c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_c8[80] = 0x8080808080808080;
    *(uint64_u *)&local_c8[88] = 0x8080808080808080;
    sub_1443736b0(a1, ((struct s_1400056a0_0 *)(local_e8)));
    sub_144373710(((char *)((void *)a1)) + 56, a2, ((uint64_t)(local_e8)));
    sub_140de2fc0(((struct s_1400056a0_0 *)(local_e8)));
    v1 = *(uint64_u *)&local_e8[16];
    if (((v1 == 0) | ((uint64_t)local_c8 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    return;
}

void sub_1443736b0(struct s_1443736b0_0 *a1, struct s_1404b14f0_0 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        do {
            sub_144374870(((struct s_144374870_0 *)(*(uint64_u *)(((char *)(v2)) + v3))), a2);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void sub_144373710(void *a1, struct s_144373710_1 *a2, uint64_t a3)
{
    int32_t v1;
    int64_t v2;
    void *v3, *v7, *v17, *v21, *v28, *v37, *v51, *v53, *v56, *v61, *v72, *v87, *v88, *v90, *v93, *v98,
        *v109, *v112, *v118, *v128, *v134, *v135, *v136, *v147, *v153, *v157, *v162, *v166, *v168;
    struct s_144373710_32 *v4;
    struct s_144d9e2f0_0 *v5;
    struct s_144373710_34 *v6;
    uint32_t v8, v9, v10, v18, v20, v23, v24, v26, v27, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40,
        v41, v55, v57, v58, v63, v65, v70, v71, v74, v81, v86, v92, v94, v95, v100, v102, v103, v106,
        v108, v110, v111, v114, v116, v117, v119, v120, v122, v123, v124, v125, v126, v127, v129, v130,
        v131, v137, v138, v146, v152, v156, v158, v159, v164;
    uint64_t v11, v12, v13, v15, v16, v19, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v54, v59,
        v60, v64, v73, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85, v89, v91, v96, v97, v101, v104,
        v105, v115, v121, v132, v139, v140, v141, v142, v143, v144, v145, v148, v149, v150, v151, v154,
        v155, v160, v161, v165;
    struct s_144373710_35 *v14;
    bool v22;
    uint8_t v25, v107;
    uint128_t v29, v62, v99, v113, v163;
    struct s_144373710_36 *v66;
    struct s_144373710_37 *v67;
    struct s_144373710_39 *v68;
    struct s_144373710_40 *v69;
    struct s_144373710_43 *v133;
    struct s_144373710_45 *v167;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[16];
    uint8_t local_1f8[24];
    uint8_t local_1d8[96];
    uint8_t local_138[24];
    uint8_t local_118[96];

    v1 = a2->f0xc_32;
    local_218 = a3;
    if (v1 < 1) {
        return;
    }
    local_220 = (uint64_t)a2;
    local_228 = (uint64_t)a1;
    v2 = 0;
    do {
        v3 = (void *)a2->f0x10_64;
        local_210 = v2;
        v4 = ((struct s_144373710_32 *)(*(ptr_u *)(((char *)(v3)) + (v2 << 3))));
        local_238 = (uint64_t)v4;
        v5 = ((struct s_1400525e0_35 *)(*(ptr_u *)(v4->f0xc0_64 + 32)));
        *(ptr_u *)&local_138[16] = local_118;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)local_118 = 0x8080808080808080;
        *(uint64_u *)&local_118[8] = 0x8080808080808080;
        *(uint64_u *)&local_118[80] = 0x8080808080808080;
        *(uint64_u *)&local_118[88] = 0x8080808080808080;
        local_248 = (uint64_t)v5;
        sub_140008c80(v5, ((struct s_140008c80_1 *)(local_208)));
        v6 = (struct s_144373710_34 *)local_218;
        v7 = (void *)v6->f0x10_64;
        v8 = v6->f0x0_32 << 4;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 80 + (v9 & 0xf)))) break;
                v10 = v9 + 1;
                if (v8 == v10) {
                    v9 = v8;
                    break;
                }
                v9 = v10;
            }
        }
        v11 = (uint64_t)v8 * 5;
        v12 = (uint64_t)(v9 >> 4) * 80 + ((uint64_t)(v9 & 0xf) << 2);
        if (v12 != v11) {
            local_240 = v11 + 16;
            v13 = v12 + 16;
            do {
                v14 = ((struct s_140072420_39 *)(*(ptr_u *)&local_208[8]));
                if (v14 != NULL) {
                    v15 = v14->f0x8_64;
                    v16 = (uint64_t)v14->f0x4_32 & 0x7fffffff;
                    if (v16 != 0) {
                        v17 = ((char *)(v7)) + v13;
                        v18 = *(uint32_u *)v17;
                        v19 = 0;
                        do {
                            if (*(uint32_u *)((v15 != 1 ? v15 + (uint64_t)v14 + 8 : 0) + v19) != v18) goto continue_14437386f;
                            for (;;) {
                                v20 = *(uint32_u *)local_138;
                                v21 = *(ptr_u *)&local_138[16];
                                v22 = v20 == 0;
                                if (v22) {
                                    v23 = 0;
                                } else {
                                    v24 = *(uint32_u *)v17;
                                    v25 = (uint8_t)v24 & 0x7f;
                                    v26 = v24 >> 7;
                                    for (;;) {
                                        v27 = v26 & (v20 - 1);
                                        v28 = ((char *)(v21)) + (uint64_t)v27 * 80;
                                        v29 = *(uint128_t *)v28;
                                        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v30 != 0) {
                                            v31 = (uint16_t)v30;
                                            do {
                                                if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)ctz32(v31) << 2) + 16) == v24) goto break_b14;
                                                v32 = (v31 - 1) & v31;
                                                v31 = v32;
                                            } while (v31 != 0);
                                        }
                                        v33 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                        if (v33 == 0) goto continue_144373aa7;
                                        v34 = *(uint32_u *)&local_138[4];
                                        if (v34 == v20 * 1392 / 100) {
                                            v23 = v34;
                                            break;
                                        }
                                        v35 = ctz32(v33);
                                        *(uint8_t *)(((char *)(v28)) + v35) = v25;
                                        *(uint32_u *)&local_138[4] = *(uint32_u *)&local_138[4] + 1;
                                        v36 = (v27 << 4) | v35;
                                        v37 = *(ptr_u *)&local_138[16];
                                        v38 = *(uint32_u *)local_138 << 4;
                                        if (v36 == v38) {
                                            v39 = v36;
                                        } else {
                                            v39 = v36;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v39 >> 4) * 80 + (v39 & 0xf)))) break;
                                                v40 = v39 + 1;
                                                if (v38 == v40) {
                                                    v39 = v38;
                                                    break;
                                                }
                                                v39 = v40;
                                            }
                                        }
                                        *(uint32_u *)(((char *)(v37)) + (uint64_t)(v39 >> 4) * 80 + ((uint64_t)(v39 & 0xf) << 2) + 16) = *(uint32_u *)v17;
                                        goto break_b14;
                                    continue_144373aa7:
                                        v26 = v27 + 1;
                                    }
                                }
                                v41 = v23 << 1;
                                v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
                                v43 = (v42 >> 1) | v42;
                                v44 = (v43 >> 2) | v43;
                                v45 = (v44 >> 4) | v44;
                                v46 = (v45 >> 8) | v45;
                                v47 = (v46 >> 16) | v46;
                                v48 = v47 + 1;
                                if (v47 < 47) {
                                    v49 = (uint64_t)local_118;
                                } else {
                                    v49 = sub_144d9c140(16, (v48 & 0xfffffffffffffff0) * 5);
                                }
                                *(uint64_u *)&local_138[16] = v49;
                                *(uint32_u *)local_138 = (uint32_t)(v48 >> 4);
                                v50 = 0;
                                do {
                                    *(uint64_u *)(v49 + v50) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v49 + v50))) + 8) = 0x8080808080808080;
                                    v50 = v50 + 80;
                                } while ((v48 & 0xfffffffffffffff0) * 5 != v50);
                                if (!v22) {
                                    v51 = v21;
                                    do {
                                        v52 = 0;
                                        do {
                                            v53 = ((char *)(v51)) + v52;
                                            if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b33;
                                            v54 = (uint64_t)v51 + (v52 << 2) + 16;
                                            v55 = *(uint32_u *)v54;
                                            v56 = *(ptr_u *)&local_138[16];
                                            v57 = *(uint32_u *)local_138 - 1;
                                            v58 = (v55 >> 7) & v57;
                                            v59 = v58 * 80;
                                            v60 = v58;
                                            for (;;) {
                                                v61 = ((char *)(v56)) + v59;
                                                v62 = *(uint128_t *)v61;
                                                v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                                if (v63 != 0) break;
                                                v60 = ((uint32_t)v60 + 1) & v57;
                                                v59 = v60 * 80;
                                            }
                                            v64 = ctz32(v63);
                                            *(uint8_t *)(((char *)(v61)) + v64) = (uint8_t)v55 & 0x7f;
                                            *(uint32_u *)(((char *)(v61)) + (v64 << 2) + 16) = *(uint32_u *)v54;
                                            *(uint8_t *)v53 = 128;
                                        continue_b33:
                                            v52 = v52 + 1;
                                        } while (v52 != 16);
                                        v51 = ((char *)(v51)) + 80;
                                    } while ((uint64_t)v51 != (uint64_t)v20 * 80 + (uint64_t)v21);
                                }
                                if (((v21 == NULL) | ((void *)local_118 == v21)) == 0) {
                                    sub_144d9c130(((uint64_t)(v21)));
                                }
                            }
                        continue_14437386f:
                            v19 = v19 + 4;
                        } while (v16 << 2 != v19);
                    }
                }
            break_b14:
                if (v9 == v8) {
                    v65 = v8;
                    goto continue_b52;
                }
                v65 = v9 + 1;
                for (;;) {
                    if (v65 >= v8) {
                        if (v65 == v8) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v65 >> 4) * 80 + (v65 & 0xf)))) goto continue_b52;
                    v65 = v65 + 1;
                }
                v65 = v8;
            continue_b52:
                v13 = (uint64_t)(v65 >> 4) * 80 + ((uint64_t)(v65 & 0xf) << 2) + 16;
                v9 = v65;
            } while (v13 != local_240);
        }
        v66 = (struct s_144373710_36 *)local_228;
        if (*(uint32_u *)&local_138[4] != 0) {
            v67 = (struct s_144373710_37 *)local_248;
            *(uint64_u *)local_208 = 0;
            *(ptr_u *)&local_1f8[16] = local_1d8;
            *(uint64_u *)local_1f8 = 2;
            *(uint64_u *)local_1d8 = 0x8080808080808080;
            *(uint64_u *)&local_1d8[8] = 0x8080808080808080;
            *(uint64_u *)&local_1d8[80] = 0x8080808080808080;
            *(uint64_u *)&local_1d8[88] = 0x8080808080808080;
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v67->f0x30_64 + 16))));
            v68 = ((struct s_1400193b0_32 *)(*(ptr_u *)local_208));
            if (v68 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v68->f0x30_64)));
            }
            v69 = (struct s_144373710_40 *)local_238;
            *(uint64_u *)local_208 = local_248;
            *(uint32_u *)&local_208[8] = *(uint32_u *)(v69->f0xc0_64 + 48);
            *(uint32_u *)&local_208[12] = *(uint32_u *)(v69->f0x8_64 + 16);
            sub_140de2fc0(((struct s_1400056a0_0 *)(local_1f8)));
            v70 = *(uint32_u *)local_138;
            v71 = *(uint32_u *)&local_138[4];
            if ((((v70 & 0xfffffff) == 2) & (v71 != 0)) != 1) {
                *(uint32_u *)local_1f8 = v70;
                *(uint32_u *)&local_1f8[4] = v71;
                *(uint64_u *)local_138 = 0;
                v72 = *(ptr_u *)&local_1f8[16];
                if (((v72 == NULL) | ((void *)local_1d8 == v72)) == 0) {
                    sub_144d9c130(((uint64_t)(v72)));
                }
                *(ptr_u *)&local_1f8[16] = local_1d8;
                v73 = *(uint64_u *)&local_138[16];
                if ((uint64_t)local_118 != v73) {
                    *(uint64_u *)&local_1f8[16] = v73;
                    *(ptr_u *)&local_138[16] = local_118;
                    v73 = (uint64_t)local_118;
                }
                *(uint32_u *)local_138 = 2;
                *(uint64_u *)v73 = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v73)) + 8) = 0x8080808080808080;
                *(uint64_u *)(v73 + 80) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v73 + 80))) + 8) = 0x8080808080808080;
            } else {
                if (v71 < 14) {
                    v74 = 1;
                } else {
                    v75 = mulhi_u64((uint64_t)v71 * 100 + 86, 0x2f149902f149903) - 1;
                    v76 = (v75 >> 1) | v75;
                    v77 = (v76 >> 2) | v76;
                    v78 = (v77 >> 4) | v77;
                    v79 = (v78 >> 8) | v78;
                    v80 = (v79 >> 16) | v79;
                    v74 = (((v80 >> 32) | v80) + 1) >> 4;
                }
                v81 = *(uint32_u *)local_1f8;
                v82 = *(uint64_u *)&local_1f8[16];
                if (v81 >= v74) {
                    v74 = v81;
                } else {
                    if (((v82 == 0) | ((uint64_t)local_1d8 == v82)) == 0) {
                        sub_144d9c130(v82);
                    }
                    *(ptr_u *)&local_1f8[16] = local_1d8;
                    *(uint32_u *)local_1f8 = 2;
                    if (v74 < 3) {
                        v82 = (uint64_t)local_1d8;
                    } else {
                        v83 = v74;
                        v82 = sub_144d9c140(16, (v83 << 4) + (v83 << 6));
                        *(uint64_u *)&local_1f8[16] = v82;
                        if (v82 == 0) {
                            *(ptr_u *)&local_1f8[16] = local_1d8;
                            v82 = (uint64_t)local_1d8;
                        }
                    }
                    *(uint32_u *)local_1f8 = v74;
                }
                v84 = v74;
                v85 = 0;
                do {
                    *(uint64_u *)(v82 + v85) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v82 + v85))) + 8) = 0x8080808080808080;
                    v85 = v85 + 80;
                } while ((v84 << 4) + (v84 << 6) != v85);
                v86 = *(uint32_u *)local_138;
                if (v86 != 0) {
                    v87 = *(ptr_u *)&local_138[16];
                    v88 = v87;
                    do {
                        v89 = 0;
                        do {
                            v90 = ((char *)(v88)) + v89;
                            if (sub_overflow_s8(0, *(uint8_t *)v90)) goto continue_b75;
                            v91 = (uint64_t)v88 + (v89 << 2) + 16;
                            v92 = *(uint32_u *)v91;
                            v93 = *(ptr_u *)&local_1f8[16];
                            v94 = *(uint32_u *)local_1f8 - 1;
                            v95 = (v92 >> 7) & v94;
                            v96 = v95 * 80;
                            v97 = v95;
                            for (;;) {
                                v98 = ((char *)(v93)) + v96;
                                v99 = *(uint128_t *)v98;
                                v100 = movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0));
                                if (v100 != 0) break;
                                v97 = ((uint32_t)v97 + 1) & v94;
                                v96 = v97 * 80;
                            }
                            v101 = ctz32(v100);
                            *(uint8_t *)(((char *)(v98)) + v101) = (uint8_t)v92 & 0x7f;
                            *(uint32_u *)(((char *)(v98)) + (v101 << 2) + 16) = *(uint32_u *)v91;
                            *(uint8_t *)v90 = 128;
                        continue_b75:
                            v89 = v89 + 1;
                        } while (v89 != 16);
                        v88 = ((char *)(v88)) + 80;
                    } while ((uint64_t)v88 != (uint64_t)v86 * 80 + (uint64_t)v87);
                }
                v102 = *(uint32_u *)&local_138[4];
                *(uint32_u *)&local_138[4] = 0;
                *(uint32_u *)&local_1f8[4] = v102;
            }
            v103 = *(uint32_u *)(v69->f0xc0_64 + 48);
            v104 = ((local_248 + 0x651e95c4d06fbfb1) ^ v103) * 0x9ddfea08eb382d69;
            v105 = ((v104 >> 47) ^ (v103 ^ v104)) * 0x9ddfea08eb382d69;
            v106 = ((v105 >> 47) ^ v105) * 0x9ddfea08eb382d69;
            v107 = (uint8_t)v106 & 0x7f;
            local_238 = v106 >> 7;
            local_230 = ((uint64_t)v106 & 0xffffffffffffff00) | v107;
            for (;;) {
                v108 = v66->f0x0_32;
                if (v108 != 0) {
                    v109 = (void *)v66->f0x8_64;
                    v110 = v108 - 1;
                    v111 = (uint32_t)local_238 & v110;
                    local_22c = v110;
                    for (;;) {
                        v112 = ((char *)(v109)) + (uint64_t)v111 * 3600;
                        v113 = *(uint128_t *)v112;
                        local_240 = (uint64_t)v112;
                        v114 = movemask8x16(v_eq8x16(v113, v_shuffle8x16((uint128_t)v107, (uint128_t)v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v114 != 0) {
                            v115 = local_240 + 16;
                            v116 = (uint16_t)v114;
                            do {
                                v117 = ctz32(v116);
                                v118 = (void *)(v115 + (uint64_t)v117 * 224);
                                if ((uint8_t)sub_144ea5ef0(*(uint64_u *)v118, *(uint32_u *)(((char *)(v118)) + 8), ((void *)(local_248)), v103) == 0) goto continue_144373f50;
                                v119 = v108 << 4;
                                v120 = v117 | (v111 << 4);
                                if (v120 == v119) goto break_b126;
                                v121 = v120;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v109)) + (uint64_t)((uint32_t)v121 >> 4) * 3600 + ((uint32_t)v121 & 0xf)))) goto break_b126;
                                    if (v119 - 1 == (uint32_t)v121) goto break_b126;
                                    v121 = (uint32_t)(v121 + 1);
                                }
                            continue_144373f50:
                                v122 = (v116 - 1) & v116;
                                v116 = v122;
                            } while (v116 != 0);
                        }
                        v123 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                        if (v123 != 0) break;
                        v111 = (v111 + 1) & local_22c;
                    }
                    v66 = (struct s_144373710_36 *)local_228;
                    v124 = v66->f0x4_32;
                    if (v124 == v108 * 1392 / 100) {
                        v125 = v124;
                        goto continue_b95;
                    }
                    v126 = ctz32(v123);
                    v127 = (v111 << 4) | v126;
                    *(uint8_t *)(local_240 + v126) = local_230;
                    v66->f0x4_32 = v66->f0x4_32 + 1;
                    v128 = (void *)v66->f0x8_64;
                    v129 = v66->f0x0_32 << 4;
                    if (v127 == v129) {
                        v130 = v127;
                    } else {
                        v130 = v127;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v128)) + (uint64_t)(v130 >> 4) * 3600 + (v130 & 0xf)))) break;
                            v131 = v130 + 1;
                            if (v129 == v131) {
                                v130 = v129;
                                break;
                            }
                            v130 = v131;
                        }
                    }
                    v132 = (uint64_t)(v130 & 0xf) * 224 + ((uint64_t)v128 + (uint64_t)(v130 >> 4) * 3600);
                    *(uint64_u *)(v132 + 16) = local_248;
                    *(uint32_u *)(v132 + 24) = v103;
                    v133 = ((struct s_144373710_43 *)(*(ptr_u *)local_208));
                    *(ptr_u *)(v132 + 32) = v133;
                    if (v133 != NULL) {
                        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v133->f0x30_64 + 16))));
                    }
                    v134 = (void *)(v132 + 80);
                    *(uint64_u *)(v132 + 40) = *(uint64_u *)&local_208[8];
                    v135 = (void *)(v132 + 64);
                    *(ptr_u *)v135 = v134;
                    v136 = (void *)(v132 + 48);
                    *(uint64_u *)v136 = 2;
                    *(uint64_u *)v134 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v134)) + 8) = 0x8080808080808080;
                    *(uint64_u *)(v132 + 160) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v132 + 160))) + 8) = 0x8080808080808080;
                    v137 = *(uint32_u *)&local_1f8[4];
                    if (v137 < 28) {
                        v138 = v137;
                    } else {
                        v139 = mulhi_u64((uint64_t)v137 * 100 + 86, 0x2f149902f149903) - 1;
                        v140 = (v139 >> 1) | v139;
                        v141 = (v140 >> 2) | v140;
                        v142 = (v141 >> 4) | v141;
                        v143 = (v142 >> 8) | v142;
                        v144 = (v143 >> 16) | v143;
                        v145 = (v144 >> 32) | v144;
                        if (v145 < 47) {
                            v146 = 2;
                            v147 = v134;
                        } else {
                            v148 = v145 + 1;
                            *(ptr_u *)v135 = v134;
                            *(uint32_u *)v136 = 2;
                            v149 = (uint32_t)(v148 >> 4);
                            v147 = (void *)sub_144d9c140(16, (v149 << 4) + (v149 << 6));
                            if (v147 == NULL) {
                                v147 = v134;
                            }
                            *(ptr_u *)v135 = v147;
                            *(uint32_u *)v136 = (uint32_t)(v148 >> 4);
                            v146 = v148 >> 4;
                        }
                        v150 = v146;
                        v151 = 0;
                        do {
                            *(uint64_u *)(((char *)(v147)) + v151) = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v147)) + v151 + 8) = 0x8080808080808080;
                            v151 = v151 + 80;
                        } while ((v150 << 4) + (v150 << 6) != v151);
                        v138 = *(uint32_u *)&local_1f8[4];
                    }
                    if (v138 == 0) {
                        v152 = 0;
                    } else {
                        v153 = *(ptr_u *)&local_1f8[16];
                        do {
                            v154 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v153)) + v154))) goto continue_b121;
                                v155 = (uint64_t)v153 + (v154 << 2) + 16;
                                v156 = *(uint32_u *)v155;
                                v157 = *(ptr_u *)v135;
                                v158 = *(uint32_u *)v136 - 1;
                                v159 = (v156 >> 7) & v158;
                                v160 = v159 * 80;
                                v161 = v159;
                                for (;;) {
                                    v162 = ((char *)(v157)) + v160;
                                    v163 = *(uint128_t *)v162;
                                    v164 = movemask8x16(v_select8x16(v163, v_neg8x16(v163), v163) & v_ne8x16(v163, 0));
                                    if (v164 != 0) break;
                                    v161 = ((uint32_t)v161 + 1) & v158;
                                    v160 = v161 * 80;
                                }
                                v165 = ctz32(v164);
                                *(uint8_t *)(((char *)(v162)) + v165) = (uint8_t)v156 & 0x7f;
                                *(uint32_u *)(((char *)(v162)) + (v165 << 2) + 16) = *(uint32_u *)v155;
                                v138 = v138 - 1;
                            continue_b121:
                                v154 = v154 + 1;
                            } while (v154 != 16);
                            v153 = ((char *)(v153)) + 80;
                        } while (v138 != 0);
                        v152 = *(uint32_u *)&local_1f8[4];
                    }
                    *(uint32_u *)(v132 + 52) = v152;
                    break;
                }
                v125 = 0;
            continue_b95:
                sub_1443742f0(v66, v125 << 1);
            }
        break_b126:
            sub_140de2fc0(((struct s_1400056a0_0 *)(local_1f8)));
            v166 = *(ptr_u *)&local_1f8[16];
            if (((v166 == NULL) | ((void *)local_1d8 == v166)) == 0) {
                sub_144d9c130(((uint64_t)(v166)));
            }
            *(uint64_u *)&local_1f8[16] = 0;
            v167 = ((struct s_1400193b0_32 *)(*(ptr_u *)local_208));
            if (v167 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v167->f0x30_64)));
            }
        }
        sub_140de2fc0(((struct s_1400056a0_0 *)(local_138)));
        v168 = *(ptr_u *)&local_138[16];
        if (((v168 == NULL) | ((void *)local_118 == v168)) == 0) {
            sub_144d9c130(((uint64_t)(v168)));
        }
        a2 = (struct s_144373710_1 *)local_220;
        v2 = local_210 + 1;
    } while (v2 < (int32_t)a2->f0xc_32);
    return;
}

void sub_1443742f0(struct s_1443742f0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v17, *v27, *v28, *v29, *v30, *v31, *v32, *v34, *v36, *v37, *v47, *v50, *v51,
        *v53, *v56, *v61, *v65, *v66, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79,
        *v80, *v81, *v82, *v83, *v84;
    uint32_t v2, v21, v22, v25, v33, v35, v49, v55, v57, v58, v63, v67;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v18, v19, v20, v23, v26, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v48, v52, v54, v59, v60, v64, v68;
    uint128_t v24, v62;
    struct s_1443742f0_32 *v85;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 3600;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 3600;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b6;
            v16 = (uint64_t)v13 + 16 + v14 * 224;
            v17 = (void *)(v16 + 64);
            v18 = *(uint32_u *)(v16 + 8);
            v19 = ((*(uint64_u *)v16 + 0x651e95c4d06fbfb1) ^ v18) * 0x9ddfea08eb382d69;
            v20 = ((v19 >> 47) ^ (v18 ^ v19)) * 0x9ddfea08eb382d69;
            v21 = ((v20 >> 47) ^ v20) * 0x9ddfea08eb382d69;
            v22 = (a1->f0x0_32 - 1) & (v21 >> 7);
            do {
                v23 = a1->f0x8_64 + (uint64_t)v22 * 3600;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 == 0) goto continue_b71;
                v26 = ctz32(v25);
                *(uint8_t *)(v23 + v26) = (uint8_t)v21 & 0x7f;
                v27 = (void *)(v23 + v26 * 224);
                v28 = ((char *)(v27)) + 80;
                *(uint128_t *)(((char *)(v27)) + 16) = *(uint128_t *)v16;
                v29 = (void *)(v16 + 16);
                *(uint64_u *)(((char *)(v27)) + 32) = *(uint64_u *)v29;
                *(uint64_u *)v29 = 0;
                *(uint64_u *)(((char *)(v27)) + 40) = *(uint64_u *)(v16 + 24);
                v30 = ((char *)(v27)) + 64;
                *(ptr_u *)v30 = v28;
                v31 = ((char *)(v27)) + 48;
                *(uint64_u *)v31 = 2;
                *(uint64_u *)v28 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v28)) + 8) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v27)) + 160) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v27)) + 168) = 0x8080808080808080;
                v32 = (void *)(v16 + 32);
                v33 = *(uint32_u *)v32;
                v34 = (void *)(v16 + 36);
                v35 = *(uint32_u *)v34;
                if ((((v33 & 0xfffffff) == 2) & (v35 != 0)) != 1) {
                    *(uint32_u *)v31 = v33;
                    *(uint32_u *)(((char *)(v27)) + 52) = v35;
                    *(uint32_u *)v34 = 0;
                    v36 = (void *)(v16 + 48);
                    v37 = *(ptr_u *)v36;
                    if (v17 != v37) {
                        *(ptr_u *)v30 = v37;
                        *(ptr_u *)v36 = v17;
                        v37 = v17;
                    }
                    *(uint32_u *)v32 = 2;
                    *(uint64_u *)v37 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v37)) + 8) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v37)) + 80) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v37)) + 88) = 0x8080808080808080;
                } else {
                    if (v35 < 14) {
                        v38 = 2;
                    } else {
                        v39 = mulhi_u64((uint64_t)v35 * 100 + 86, 0x2f149902f149903) - 1;
                        v40 = (v39 >> 1) | v39;
                        v41 = (v40 >> 2) | v40;
                        v42 = (v41 >> 4) | v41;
                        v43 = (v42 >> 8) | v42;
                        v44 = (v43 >> 16) | v43;
                        v45 = (v44 >> 32) | v44;
                        if (v45 < 47) {
                            v38 = 2;
                        } else {
                            v46 = v45 + 1;
                            v47 = (void *)sub_144d9c140(16, (v46 & 0xfffffffffffffff0) * 5);
                            if (v47 == NULL) {
                                v47 = v28;
                            }
                            *(ptr_u *)v30 = v47;
                            *(uint32_u *)v31 = (uint32_t)(v46 >> 4);
                            v38 = v46 >> 4;
                            v28 = v47;
                        }
                    }
                    v48 = 0;
                    do {
                        *(uint64_u *)(((char *)(v28)) + v48) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v28)) + v48 + 8) = 0x8080808080808080;
                        v48 = v48 + 80;
                    } while ((v38 << 4) + (v38 << 6) != v48);
                    v49 = *(uint32_u *)v32;
                    if (v49 != 0) {
                        v50 = *(ptr_u *)(v16 + 48);
                        v51 = v50;
                        do {
                            v52 = 0;
                            do {
                                v53 = ((char *)(v51)) + v52;
                                if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b25;
                                v54 = (uint64_t)v51 + (v52 << 2) + 16;
                                v55 = *(uint32_u *)v54;
                                v56 = *(ptr_u *)v30;
                                v57 = *(uint32_u *)v31 - 1;
                                v58 = (v55 >> 7) & v57;
                                v59 = v58 * 80;
                                v60 = v58;
                                for (;;) {
                                    v61 = ((char *)(v56)) + v59;
                                    v62 = *(uint128_t *)v61;
                                    v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                    if (v63 != 0) break;
                                    v60 = ((uint32_t)v60 + 1) & v57;
                                    v59 = v60 * 80;
                                }
                                v64 = ctz32(v63);
                                *(uint8_t *)(((char *)(v61)) + v64) = (uint8_t)v55 & 0x7f;
                                *(uint32_u *)(((char *)(v61)) + (v64 << 2) + 16) = *(uint32_u *)v54;
                                *(uint8_t *)v53 = 128;
                            continue_b25:
                                v52 = v52 + 1;
                            } while (v52 != 16);
                            v51 = ((char *)(v51)) + 80;
                        } while ((uint64_t)v51 != (uint64_t)v49 * 80 + (uint64_t)v50);
                    }
                    *(uint32_u *)(((char *)(v27)) + 52) = *(uint32_u *)v34;
                    *(uint32_u *)v34 = 0;
                }
                *(uint8_t *)v15 = 128;
                v65 = (void *)(v16 + 48);
                v66 = *(ptr_u *)v65;
                v67 = *(uint32_u *)v32;
                if (v67 != 0) {
                    v68 = 0;
                    do {
                        v69 = ((char *)(v66)) + v68;
                        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                            *(uint8_t *)v69 = 128;
                        }
                        v70 = ((char *)(v69)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                            *(uint8_t *)v70 = 128;
                        }
                        v71 = ((char *)(v69)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = ((char *)(v69)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = ((char *)(v69)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = ((char *)(v69)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = ((char *)(v69)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = ((char *)(v69)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = ((char *)(v69)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = ((char *)(v69)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = ((char *)(v69)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = ((char *)(v69)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = ((char *)(v69)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v82 = ((char *)(v69)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                            *(uint8_t *)v82 = 128;
                        }
                        v83 = ((char *)(v69)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                            *(uint8_t *)v83 = 128;
                        }
                        v84 = ((char *)(v69)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                            *(uint8_t *)v84 = 128;
                        }
                        v68 = v68 + 80;
                    } while (((uint64_t)v67 << 4) + ((uint64_t)v67 << 6) != v68);
                    v66 = *(ptr_u *)v65;
                }
                *(uint32_u *)v34 = 0;
                if (((v66 == NULL) | (v17 == v66)) == 0) {
                    sub_144d9c130(((uint64_t)(v66)));
                }
                *(uint32_u *)v32 = 2;
                *(uint64_u *)v65 = 0;
                v85 = ((struct s_1400193b0_32 *)(*(ptr_u *)v29));
                if (v85 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v85->f0x30_64)));
                }
            continue_b71:
                v22 = (v22 + 1) & (a1->f0x0_32 - 1);
            } while ((uint16_t)v25 == 0);
        continue_b6:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 3600;
    } while ((uint64_t)v13 != (uint64_t)v2 * 3600 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_144374870(struct s_144374870_0 *a1, struct s_1404b14f0_0 *a2)
{
    void *v1, *v2, *v9;
    uint32_t v3, v4, v5, v10, v11;
    uint64_t v6, v7, v8;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = ((char *)((void *)a1)) + 24;
    local_60 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)a1->f0x50_64;
    v3 = a1->f0x40_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 5;
    v7 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v7 == v6) {
        sub_144d9dab0(((struct s_140004b40_0 *)(local_60))); return;
    }
    v8 = v7 + 16;
    do {
        v9 = ((char *)(v2)) + v8;
        sub_1404b14f0(a2, ((struct s_1400155c0_1 *)(local_58)), v9);
        if (*(uint8_t *)&local_58[16] == 1) {
            v10 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v10 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v10 & 0xf) << 2) + 16) = *(uint32_u *)v9;
        }
        if (v4 == v3) {
            v11 = v3;
            goto continue_b18;
        }
        v11 = v4 + 1;
        for (;;) {
            if (v11 >= v3) {
                if (v11 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) goto continue_b18;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b18:
        v8 = (uint64_t)(v11 >> 4) * 80 + ((uint64_t)(v11 & 0xf) << 2) + 16;
        v4 = v11;
    } while (v8 != v6 + 16);
    sub_144d9dab0(((struct s_140004b40_0 *)(local_60))); return;
}

void sub_1443749c0(void *a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    ((fn_t)*(uint64_u *)a1)(a2, a3, a4, a4); return;
}

void class_146187b70::dtor_5()
{
    struct class_146187b70 *self = this;
    void *v1, *v3, *v16, *v19, *v27, *v31, *v35, *v39, *v44, *v46, *v47, *v49, *v50, *v53, *v55, *v56,
        *v58, *v59;
    uint32_t v2, v4, v5, v6, v8, v10, v12, v13, v14, v15, v20, v23, v25, v28, v32, v36, v40, v45, v52,
        v54, v61;
    uint64_t v7, v17, v18, v21, v26, v29, v30, v33, v34, v37, v38, v41, v42, v43, v48, v57;
    struct s_1443749d0_32 *v9;
    struct s_1443749d0_33 *v11;
    struct s_1443749d0_34 *v22;
    struct s_1443749d0_35 *v24;
    struct s_1443749d0_36 *v51;
    struct s_1443749d0_37 *v60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    self->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    v1 = ((char *)((void *)self)) + 40;
    local_48 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = self->f0x68_32;
    v3 = (void *)self->f0x70_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    local_58 = (uint64_t)self;
    local_50 = (uint64_t)&self->f0x68_32;
    v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v7 != (uint64_t)(v2 & 0xfffffff) * 272) {
        v8 = v4;
        v9 = ((struct s_1443749d0_32 *)(((char *)(v3)) + (v7 + 16)));
        do {
            if (v5 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                    v10 = v5 + 1;
                    if (v8 == v10) {
                        v5 = v8;
                        break;
                    }
                    v5 = v10;
                }
            }
            v11 = (struct s_1443749d0_33 *)v9->f0x8_64;
            sub_143c44420(((struct s_140005570_0 *)(((char *)((void *)self)) + 104)), v5);
            v12 = self->f0x68_32;
            v3 = (void *)self->f0x70_64;
            v13 = v12 << 4;
            if (v5 != v13) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                    v14 = v5 + 1;
                    if (v13 == v14) {
                        v5 = v13;
                        break;
                    }
                    v5 = v14;
                }
            }
            if (v11 == NULL) {
                v15 = v12;
                v16 = v3;
                goto continue_b34;
            }
            sub_144374f40(((struct s_140003fc0_0 *)(((char *)((void *)v11)) + 72)));
            v17 = v11->f0x50_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v11->f0x48_32 = 0;
            v11->f0x50_64 = 0;
            sub_144374f40(((struct s_140003fc0_0 *)(((char *)((void *)v11)) + 56)));
            v18 = v11->f0x40_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            v11->f0x38_32 = 0;
            v11->f0x40_64 = 0;
            v19 = (void *)v11->f0x30_64;
            v20 = v11->f0x2c_32;
            if (v20 != 0) {
                v21 = 0;
                do {
                    v22 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v19)) + v21)));
                    if (v22 == NULL) goto continue_b26;
                    v23 = v22->f0x10_32;
                    v22->f0x10_32 = v23 - 1;
                    if (v23 == 1) {
                        VCALL(v22, 0)(v22, 1);
                    }
                continue_b26:
                    v21 = v21 + 8;
                } while ((uint64_t)v20 << 3 != v21);
                v19 = (void *)v11->f0x30_64;
            }
            v11->f0x2c_32 = 0;
            if (v19 != NULL) {
                sub_144d9c130(((uint64_t)(v19)));
            }
            v11->f0x28_32 = 0;
            v11->f0x30_64 = 0;
            v24 = (struct s_1443749d0_35 *)v11->f0x20_64;
            if (v24 != NULL) {
                v25 = v24->f0x10_32;
                v24->f0x10_32 = v25 - 1;
                if (v25 == 1) {
                    VCALL(v24, 0)(v24, 1);
                }
            }
            sub_144d9c130(((uint64_t)(v11)));
            v15 = self->f0x68_32;
            v16 = (void *)self->f0x70_64;
        continue_b34:
            v26 = ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v3);
            v8 = v13;
            v9 = (struct s_1443749d0_32 *)(v26 + 16);
        } while (v26 != (uint64_t)(v15 & 0xfffffff) * 272 + (uint64_t)v16);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v27 = (void *)self->f0xb0_64;
    v28 = self->f0xac_32;
    if (v28 != 0) {
        v29 = 0;
        do {
            v30 = *(uint64_u *)(((char *)(v27)) + v29 + 96);
            if (v30 != 0) {
                ((fn_t)v30)(((uint64_t)v27 + 15 + v29) & 0xfffffffffffffff0);
            }
            v29 = v29 + 104;
        } while ((uint64_t)v28 * 104 != v29);
        v27 = (void *)self->f0xb0_64;
    }
    self->f0xac_32 = 0;
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    self->f0xa8_32 = 0;
    self->f0xb0_64 = 0;
    v31 = (void *)self->f0xa0_64;
    v32 = self->f0x9c_32;
    if (v32 != 0) {
        v33 = 0;
        do {
            v34 = *(uint64_u *)(((char *)(v31)) + v33 + 96);
            if (v34 != 0) {
                ((fn_t)v34)(((uint64_t)v31 + 15 + v33) & 0xfffffffffffffff0);
            }
            v33 = v33 + 104;
        } while ((uint64_t)v32 * 104 != v33);
        v31 = (void *)self->f0xa0_64;
    }
    self->f0x9c_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    self->f0x98_32 = 0;
    self->f0xa0_64 = 0;
    v35 = (void *)self->f0x90_64;
    v36 = self->f0x8c_32;
    if (v36 != 0) {
        v37 = 0;
        do {
            v38 = *(uint64_u *)(((char *)(v35)) + v37 + 96);
            if (v38 != 0) {
                ((fn_t)v38)(((uint64_t)v35 + 15 + v37) & 0xfffffffffffffff0);
            }
            v37 = v37 + 104;
        } while ((uint64_t)v36 * 104 != v37);
        v35 = (void *)self->f0x90_64;
    }
    self->f0x8c_32 = 0;
    if (v35 != NULL) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    self->f0x88_32 = 0;
    self->f0x90_64 = 0;
    v39 = (void *)self->f0x80_64;
    v40 = self->f0x7c_32;
    if (v40 != 0) {
        v41 = 0;
        do {
            v42 = *(uint64_u *)(((char *)(v39)) + v41 + 96);
            if (v42 != 0) {
                ((fn_t)v42)(((uint64_t)v39 + 15 + v41) & 0xfffffffffffffff0);
            }
            v41 = v41 + 104;
        } while ((uint64_t)v40 * 104 != v41);
        v39 = (void *)self->f0x80_64;
    }
    self->f0x7c_32 = 0;
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    self->f0x78_32 = 0;
    self->f0x80_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)self)) + 104)));
    v43 = self->f0x70_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    self->f0x70_64 = 0;
    v44 = (void *)self->f0x60_64;
    v45 = self->f0x58_32;
    if (v45 != 0) {
        v46 = ((char *)(v44)) + 24;
        v47 = v44;
        do {
            v48 = 0;
            v49 = v46;
            do {
                v50 = ((char *)(v47)) + v48;
                if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b73;
                *(uint8_t *)v50 = 128;
                v51 = ((struct s_1400189b0_35 *)(*(ptr_u *)v49));
                if (v51 == NULL) goto continue_b73;
                v52 = v51->f0x10_32;
                v51->f0x10_32 = v52 - 1;
                if (v52 == 1) {
                    VCALL(v51, 0)(v51, 1);
                }
            continue_b73:
                v48 = v48 + 1;
                v49 = ((char *)(v49)) + 16;
            } while (v48 != 16);
            v47 = ((char *)(v47)) + 272;
            v46 = ((char *)(v46)) + 272;
        } while ((uint64_t)v47 != (uint64_t)v45 * 272 + (uint64_t)v44);
        v44 = (void *)self->f0x60_64;
    }
    self->f0x5c_32 = 0;
    if (v44 != NULL) {
        sub_144d9c130(((uint64_t)(v44)));
    }
    self->f0x58_32 = 0;
    self->f0x60_64 = 0;
    v53 = (void *)self->f0x50_64;
    v54 = self->f0x48_32;
    if (v54 != 0) {
        v55 = ((char *)(v53)) + 24;
        v56 = v53;
        do {
            v57 = 0;
            v58 = v55;
            do {
                v59 = ((char *)(v56)) + v57;
                if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b85;
                *(uint8_t *)v59 = 128;
                v60 = ((struct s_1400189b0_35 *)(*(ptr_u *)v58));
                if (v60 == NULL) goto continue_b85;
                v61 = v60->f0x10_32;
                v60->f0x10_32 = v61 - 1;
                if (v61 == 1) {
                    VCALL(v60, 0)(v60, 1);
                }
            continue_b85:
                v57 = v57 + 1;
                v58 = ((char *)(v58)) + 16;
            } while (v57 != 16);
            v56 = ((char *)(v56)) + 272;
            v55 = ((char *)(v55)) + 272;
        } while ((uint64_t)v56 != (uint64_t)v54 * 272 + (uint64_t)v53);
        v53 = (void *)self->f0x50_64;
    }
    self->f0x4c_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    self->f0x48_32 = 0;
    self->f0x50_64 = 0;
    return;
}

void sub_144374f40(struct s_144374f40_0 *a1)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27;
    uint64_t v4, v6, v11;
    struct s_144374f40_32 *v28;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b44;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 224;
            v7 = (void *)(v6 + 48);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 32);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = ((char *)(v8)) + v11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = ((char *)(v12)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = ((char *)(v12)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v12)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v12)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v12)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v12)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v12)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v12)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v12)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v12)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v12)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v12)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v12)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v12)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v12)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 80;
                } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 6) != v11);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 36) = 0;
            if (((v8 == NULL) | (v6 + 64 == (uint64_t)v8)) == 0) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)v9 = 2;
            *(uint64_u *)v7 = 0;
            v28 = ((struct s_1400193b0_32 *)(*(ptr_u *)(v6 + 16)));
            if (v28 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v28->f0x30_64)));
            }
        continue_b44:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = ((char *)(v3)) + 3600;
    } while ((uint64_t)v3 != (uint64_t)v1 * 3600 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return;
}

void sub_144375100(void)
{
    struct s_144375100_32 *v1;
    void *v2, *v4, *v5, *v7, *v8, *v12, *v14, *v15, *v17, *v18;
    uint32_t v3, v10, v13, v20;
    uint64_t v6, v16;
    struct s_144375100_33 *v9;
    struct s_144375100_34 *v11;
    struct s_144375100_35 *v19;

    v1 = ((struct s_1400910d0_0 *)(*(ptr_u *)&g_149e482a0));
    v2 = (void *)v1->f0x50_64;
    v3 = v1->f0x48_32;
    if (v3 != 0) {
        v4 = ((char *)(v2)) + 24;
        v5 = v2;
        do {
            v6 = 0;
            v7 = v4;
            do {
                v8 = ((char *)(v5)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b4;
                *(uint8_t *)v8 = 128;
                v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)v7));
                if (v9 == NULL) goto continue_b4;
                v10 = v9->f0x10_32;
                v9->f0x10_32 = v10 - 1;
                if (v10 == 1) {
                    VCALL(v9, 0)(v9, 1);
                }
            continue_b4:
                v6 = v6 + 1;
                v7 = ((char *)(v7)) + 16;
            } while (v6 != 16);
            v5 = ((char *)(v5)) + 272;
            v4 = ((char *)(v4)) + 272;
        } while ((uint64_t)v5 != (uint64_t)v3 * 272 + (uint64_t)v2);
        v2 = (void *)v1->f0x50_64;
    }
    v1->f0x4c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v1->f0x50_64 = 0;
    v1->f0x48_32 = 0;
    v11 = ((struct s_1402af490_68 *)(*(ptr_u *)&g_149e482a0));
    v12 = (void *)v11->f0x60_64;
    v13 = v11->f0x58_32;
    if (v13 != 0) {
        v14 = ((char *)(v12)) + 24;
        v15 = v12;
        do {
            v16 = 0;
            v17 = v14;
            do {
                v18 = ((char *)(v15)) + v16;
                if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b16;
                *(uint8_t *)v18 = 128;
                v19 = ((struct s_1400189b0_35 *)(*(ptr_u *)v17));
                if (v19 == NULL) goto continue_b16;
                v20 = v19->f0x10_32;
                v19->f0x10_32 = v20 - 1;
                if (v20 == 1) {
                    VCALL(v19, 0)(v19, 1);
                }
            continue_b16:
                v16 = v16 + 1;
                v17 = ((char *)(v17)) + 16;
            } while (v16 != 16);
            v15 = ((char *)(v15)) + 272;
            v14 = ((char *)(v14)) + 272;
        } while ((uint64_t)v15 != (uint64_t)v13 * 272 + (uint64_t)v12);
        v12 = (void *)v11->f0x60_64;
    }
    v11->f0x5c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    v11->f0x60_64 = 0;
    v11->f0x58_32 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(*(uint64_u *)&g_149e482a0 + 104))); return;
}

void sub_144375270(struct s_144375270_0 *a1)
{
    int32_t v1;
    int64_t v2;
    void *v3, *v4, *v7, *v10;
    struct s_144375270_32 *v5;
    uint64_t v6, v8;
    uint32_t v9, v11, v13;
    struct s_144375270_33 *v12;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x2c_32 - 1;
    if (v1 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 3);
        v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)v4));
        if (v5->f0x10_32 != 1) goto continue_b9;
        v6 = a1->f0x2c_32 - 1;
        if ((uint64_t)v2 != v6) {
            v7 = ((char *)(v3)) + (v6 << 3);
            v8 = *(uint64_u *)v7;
            *(uint64_u *)v4 = v8;
            *(uint64_u *)v7 = 0;
            v9 = v5->f0x10_32;
            v5->f0x10_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v5, 0)(v5, 1, ((char *)((void *)v5)) + 16, v8);
            }
        }
        v10 = (void *)a1->f0x30_64;
        v11 = a1->f0x2c_32 - 1;
        a1->f0x2c_32 = v11;
        v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)v11 << 3))));
        if (v12 == NULL) goto continue_b9;
        v13 = v12->f0x10_32;
        v12->f0x10_32 = v13 - 1;
        if (v13 == 1) {
            VCALL(v12, 0)(v12, 1);
        }
    continue_b9:
        if (v2 > 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void sub_144375310(struct s_144375310_0 *a1)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_144375310_32 *v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 == NULL) goto continue_b5;
            v5 = v4->f0x10_32;
            v4->f0x10_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        continue_b5:
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_144375390(struct s_144375390_0 *a1, uint16_t a2)
{
    void *v1, *v3;
    uint16_t v2;

    if (a2 < 5) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint32_t)a2 << 4);
    }
    v2 = a1->f0x2_16;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint32_t)v2 << 4);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_16 = a2;
    return;
}

void sub_144375410(struct s_144375410_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v13, v14, v15, v16, v19, v21, v22;
    void *v5, *v6, *v8, *v10, *v11, *v12, *v17, *v20;
    uint16_t v7, v18;
    uint32_t v9;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 2;
    v3 = v2 & 0xffff;
    if (v3 == 0) {
        return;
    }
    local_58 = (uint64_t)a3;
    v4 = a1->f0x2_16;
    v5 = (void *)a1->f0x8_64;
    local_48 = (uint64_t)a4;
    v6 = ((char *)(v5)) + (v4 << 2);
    v7 = v4 + v2;
    if (v7 <= a1->f0x0_16) {
        v8 = v5;
        v9 = v4;
    } else {
        local_50 = (uint64_t)v6;
        if (v7 < 13) {
            v8 = ((char *)((void *)a1)) + 16;
            v10 = v5;
        } else {
            v8 = (void *)sub_144d9c140(4, (uint32_t)v7 << 2);
            v4 = a1->f0x2_16;
            v10 = (void *)a1->f0x8_64;
        }
        if ((uint16_t)v4 != 0) {
            memcpy(v8, v10, (uint32_t)(uint16_t)v4 << 2);
            v10 = (void *)a1->f0x8_64;
        }
        if (((v10 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a1->f0x8_64 = (uint64_t)v8;
        a1->f0x0_16 = v7;
        v4 = a1->f0x2_16;
        v9 = v4;
    }
    if (v6 == a2) {
        v11 = ((char *)(v8)) + (v4 << 2);
        v12 = a3;
        v13 = v1;
    } else {
        v14 = (uint64_t)a2 - (uint64_t)v5;
        v15 = (uint32_t)v4 << 2;
        v16 = (uint32_t)v14 & 0x3fffc;
        v17 = ((char *)(v8)) + v15;
        v11 = ((char *)(v8)) + v16;
        v18 = v9 - (uint32_t)(v14 >> 2);
        if ((uint16_t)(v1 >> 2) <= v18) {
            v19 = (uint32_t)v3 << 2;
            v20 = ((char *)(v17)) - v19;
            memcpy(v17, v20, v19);
            v21 = (uint64_t)v20 - (uint64_t)v11;
            memmove(((char *)(v17)) - v21, v11, v21);
            v12 = a3;
            v13 = v1;
        } else {
            v22 = (uint32_t)v18 << 2;
            memcpy(((char *)(v17)) + (v3 << 2) - v22, v11, v15 - v16);
            v12 = ((char *)(a3)) + v22;
            memcpy(v11, a3, v22);
            v11 = ((char *)(v11)) + v22;
            v13 = (uint64_t)a4 - (uint64_t)v12;
        }
    }
    memcpy(v11, v12, v13);
    a1->f0x2_16 = a1->f0x2_16 + (uint16_t)(v1 >> 2);
    return;
}

void sub_1443755b0(struct s_1443755b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v13, v14, v15, v16, v19, v21, v22;
    void *v5, *v6, *v8, *v10, *v11, *v12, *v17, *v20;
    uint16_t v7, v18;
    uint32_t v9;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 2;
    v3 = v2 & 0xffff;
    if (v3 == 0) {
        return;
    }
    local_58 = (uint64_t)a3;
    v4 = a1->f0x2_16;
    v5 = (void *)a1->f0x8_64;
    local_48 = (uint64_t)a4;
    v6 = ((char *)(v5)) + (v4 << 2);
    v7 = v4 + v2;
    if (v7 <= a1->f0x0_16) {
        v8 = v5;
        v9 = v4;
    } else {
        local_50 = (uint64_t)v6;
        if (v7 < 9) {
            v8 = ((char *)((void *)a1)) + 16;
            v10 = v5;
        } else {
            v8 = (void *)sub_144d9c140(4, (uint32_t)v7 << 2);
            v4 = a1->f0x2_16;
            v10 = (void *)a1->f0x8_64;
        }
        if ((uint16_t)v4 != 0) {
            memcpy(v8, v10, (uint32_t)(uint16_t)v4 << 2);
            v10 = (void *)a1->f0x8_64;
        }
        if (((v10 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a1->f0x8_64 = (uint64_t)v8;
        a1->f0x0_16 = v7;
        v4 = a1->f0x2_16;
        v9 = v4;
    }
    if (v6 == a2) {
        v11 = ((char *)(v8)) + (v4 << 2);
        v12 = a3;
        v13 = v1;
    } else {
        v14 = (uint64_t)a2 - (uint64_t)v5;
        v15 = (uint32_t)v4 << 2;
        v16 = (uint32_t)v14 & 0x3fffc;
        v17 = ((char *)(v8)) + v15;
        v11 = ((char *)(v8)) + v16;
        v18 = v9 - (uint32_t)(v14 >> 2);
        if ((uint16_t)(v1 >> 2) <= v18) {
            v19 = (uint32_t)v3 << 2;
            v20 = ((char *)(v17)) - v19;
            memcpy(v17, v20, v19);
            v21 = (uint64_t)v20 - (uint64_t)v11;
            memmove(((char *)(v17)) - v21, v11, v21);
            v12 = a3;
            v13 = v1;
        } else {
            v22 = (uint32_t)v18 << 2;
            memcpy(((char *)(v17)) + (v3 << 2) - v22, v11, v15 - v16);
            v12 = ((char *)(a3)) + v22;
            memcpy(v11, a3, v22);
            v11 = ((char *)(v11)) + v22;
            v13 = (uint64_t)a4 - (uint64_t)v12;
        }
    }
    memcpy(v11, v12, v13);
    a1->f0x2_16 = a1->f0x2_16 + (uint16_t)(v1 >> 2);
    return;
}

int32_t sub_144375750(struct s_144375750_0 *a1, struct s_144375750_1 *a2)
{
    uint32_t v1, v2, v7;
    void *v3, *v8, *v9, *v10, *v11, *v12;
    uint64_t v4, v5, v6, v13;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 >= v1) {
            v3 = (void *)a2->f0x8_64;
            v4 = (uint64_t)v1 * 3;
        } else {
            v5 = a1->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v6 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v7 = a2->f0x4_32;
            if (v7 == 0) {
                v2 = 0;
                goto L_b15;
            }
            v3 = (void *)a2->f0x8_64;
            v4 = (uint64_t)v7 * 3;
        }
        v8 = ((char *)(v3)) + (v4 << 3);
        v9 = (void *)a1->f0x8_64;
        v10 = v3;
        do {
            if (v9 != NULL) {
                *(uint64_u *)v9 = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                v11 = ((char *)(v10)) + 8;
                *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)v11;
                *(uint64_u *)v11 = 0;
                v12 = ((char *)(v10)) + 16;
                *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)v12;
                *(uint64_u *)v12 = 0;
            }
            v10 = ((char *)(v10)) + 24;
            v9 = ((char *)(v9)) + 24;
        } while (v10 != v8);
        do {
            sub_144e2aa90(((char *)(v3)) + 16);
            sub_144e2aa90(((char *)(v3)) + 8);
            sub_144e2aa90(v3);
            v3 = ((char *)(v3)) + 24;
        } while (v3 != v8);
        v2 = a2->f0x4_32;
    }
L_b15:
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_144375890(struct s_144375890_0 *a1, struct s_144375890_1 *a2)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_64 = v1;
    a1->f0x60_64 = a2->f0x60_64;
    v2 = a2->f0xc0_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 119) & 0xfffffffffffffff0, ((uint64_t)a2 + 119) & 0xfffffffffffffff0);
    }
    a1->f0xb8_64 = a2->f0xb8_64;
    a1->f0xc0_64 = v2;
    a1->f0xc8_64 = a2->f0xc8_64;
    return;
}

void sub_144375920(struct s_144375920_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0xc8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 119) & 0xfffffffffffffff0);
    }
    v2 = a1->f0x60_64;
    if (v2 == 0) {
        return;
    }
    ((fn_t)v2)(((uint64_t)a1 + 15) & 0xfffffffffffffff0); return;
}

void sub_144375970(void *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = VCALL(a2, 1)(a2);
    sub_144f84b10(a1, (uint32_t)v1, a3); return;
}

uint128_t class_146681060::sub_1443759a0(void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_u *)a2;
    v2 = v_shuffle32x4(v1, v1, 0, 1, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 16) = v2;
    return v2;
}

uint128_t class_146681060::sub_1443759b0(struct s_140025b20_2 *a2)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(f32_max_x86(a2->f0x8_f32, a2->f0xc_f32));
    v2 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a2->f0x10_32, 0, 4, 2, 3), v1, 0, 1, 4, 4);
    *(uint128_t *)(((char *)((void *)this)) + 16) = v2;
    return v2;
}

uint128_t sub_1443759d0(void *a1, struct class_146681060 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)(((char *)(a3)) + 16);
    v2 = *(uint128_t *)(((char *)(a3)) + 32);
    v3 = *(uint128_t *)(((char *)(a3)) + 48);
    v4 = *(uint128_t *)(((char *)(a3)) + 64);
    v5 = *(uint128_t *)(((char *)(a3)) + 80);
    v6 = *(uint128_t *)(((char *)(a3)) + 96);
    v7 = *(uint128_t *)(((char *)(a3)) + 112);
    v8 = *(uint128_t *)(((char *)(a3)) + 128);
    v9 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v1, v2), v3), v4), v5), v6), v7), v8);
    v10 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v1, v2), v3), v4), v5), v6), v7), v8);
    v11 = v_fmul32x4(v_fadd32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmul32x4(v_fsub32x4(v9, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a1 = v11;
    return v11;
}

uint128_t class_146681060::sub_144375a60(struct s_140025b20_2 *a2)
{
    uint128_t v1, v2;

    v1 = v_fmax_x86_32x4((uint128_t)a2->f0x8_64, (uint128_t)a2->f0x10_64);
    v2 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a2->f0x18_32, 0, 4, 2, 3), v1, 0, 1, 5, 4);
    *(uint128_t *)(((char *)((void *)this)) + 16) = v2;
    return v2;
}

double sub_144375a90(struct s_144375a90_0 *a1)
{
    a1->f0x8_64 = 0x3f0000003f800000;
    return 3.0517585344114195e-5;
}

uint128_t sub_144375aa0(struct s_144375aa0_0 *a1)
{
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f0000003f000000;
    a1->f0x18_32 = 0x3f000000;
    return u128(0x3f0000003f000000, 0x3f0000003f000000);
}

uint128_t sub_144375ac0(struct s_144375ac0_0 *a1, float a2)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_fmul32x4((uint128_t)a1->f0x8_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    a1->f0x8_64 = v2;
    return v2;
}

uint128_t sub_144375ae0(struct s_144375ae0_0 *a1, float a2)
{
    uint128_t v1, v3;
    void *v2;

    a1->f0x18_f32 = a2 * a1->f0x18_f32;
    v1 = (uint128_t)as_u32(a2);
    v2 = ((char *)((void *)a1)) + 8;
    v3 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
    *(uint128_u *)v2 = v3;
    return v3;
}

uint128_t sub_144375b00(void *a1, float a2, void *a3)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3);
    *(uint128_t *)a1 = v2;
    return v2;
}

int8_t sub_144375b10(struct s_14436dca0_0 *a1, struct s_144375b10_1 *a2, void *a3)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (uint32_t)VCALL(a2, 1)(a2);
    if (v1 > 6) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        local_78 = *(uint128_t *)a3;
        local_68 = v2;
        sub_14001b840(a1, &local_68, &local_78);
        break;
    case 1:
        v3 = a2->f0x8_32;
        local_58 = *(uint128_t *)a3;
        sub_14001b2e0(a1, v3, &local_58);
        break;
    case 2:
        local_28 = *(uint128_t *)a3;
        sub_14436dca0(a1, a2->f0x8_32, a2->f0xc_32, ((struct s_140001550_33 *)(&local_28)));
        break;
    case 3:
        local_38 = *(uint128_t *)a3;
        sub_144df60c0(a1, a2, ((struct s_14019fcc0_41 *)(&local_38)));
        break;
    case 4: case 5:
        return 0;
    case 6:
        local_48 = *(uint128_t *)a3;
        sub_14002b5c0(a1, a2, ((struct s_14002b5c0_2 *)(&local_48)));
        return 0;
    default:
        __unreachable();
    }
    return 1;
}

uint64_t sub_144375c00(void *a1, struct s_14436dca0_0 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v4, v6;
    uint128_t v3, v5;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[160];

    v1 = VCALL(a3, 1)(a3);
    if ((uint32_t)v1 > 10) {
        return v1;
    }
    v2 = (uint32_t)v1;
    v1 = *(int32_u *)(g_146766348 + (v2 << 2)) + (uint64_t)g_146766348;
    switch (v2) {
    case 0:
        local_d8 = *(uint128_t *)a4;
        v1 = sub_1456a6790(a1, a2, ((void *)(a3)), &local_d8);
        break;
    case 1:
        local_e8 = *(uint128_t *)a4;
        v1 = sub_14436ddf0(a1, a2, ((struct s_140014c20_0 *)(a3)), &local_e8);
        break;
    case 2:
        local_f8 = *(uint128_t *)a4;
        sub_14436dc20(a1, a2, ((struct s_1401a3360_32 *)(a3)), &local_f8);
        break;
    case 3:
        local_108 = *(uint128_t *)a4;
        v1 = sub_14436db60(a1, a2, ((struct s_140025f40_1 *)(a3)), &local_108);
        break;
    case 4: case 7:
        break;
    case 5:
        ((struct class_146681240 *)((struct class_146681240 *)local_c8))->ctor();
        local_168 = *(uint64_u *)(a3 + 8);
        sub_140090630(((struct s_140090630_0 *)(local_c8)), &local_168);
        v3 = *(uint128_t *)a4;
        v4 = (uint64_t)local_158;
        a3 = (uint64_t)local_c8;
        goto L_b13;
    case 6:
        v3 = *(uint128_t *)a4;
        v4 = (uint64_t)local_148;
        goto L_b13;
    case 8:
        v5 = *(uint128_t *)a4;
        v6 = (uint64_t)local_128;
        goto L_b8;
    case 9:
        ((struct class_146681330 *)((struct class_146681330 *)local_c8))->ctor();
        sub_14436f070(((struct s_1401b3800_1 *)(local_c8)), ((struct s_14390f4a0_0 *)(a3)));
        v5 = *(uint128_t *)a4;
        v6 = (uint64_t)local_118;
        a3 = (uint64_t)local_c8;
        goto L_b8;
    case 10:
        local_138 = *(uint128_t *)a4;
        sub_14436daa0(a1, a2, ((struct s_1400044d0_32 *)(a3)), &local_138);
        break;
    default:
        __unreachable();
    }
    return v1;
L_b13:
    *(uint128_t *)v4 = v3;
    v1 = sub_1456a66d0(a1, a2, ((struct s_140025f40_1 *)(a3)), ((void *)(v4)));
    return v1;
L_b8:
    *(uint128_t *)v6 = v5;
    v1 = sub_14001b5d0(a1, a2, ((void *)(a3)), ((void *)(v6)));
    return v1;
}

int8_t sub_144375db0(struct s_144375db0_0 *a1, struct s_144375db0_1 *a2)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4;
    uint128_t local_28;

    v1 = VCALL(a2, 1)(a2);
    v2 = VCALL(a1, 1)(a1);
    v3 = (void *)a2->f0x0_64;
    if ((uint32_t)v1 != (uint32_t)v2) {
        v4 = (uint32_t)VTCALL(v3, 1)(a2);
        if (v4 == 5) {
            v5 = VCALL(a1, 1)(a1);
            if ((uint32_t)v5 == 6) {
                local_28 = a2->f0x8_64;
                sub_140090630(((struct s_140090630_0 *)(a1)), &local_28);
                return 1;
            }
        } else if (v4 == 9) {
            v5 = VCALL(a1, 1)(a1);
            if ((uint32_t)v5 == 8) {
                sub_14436f070(a1, a2);
                return 1;
            }
        }
        return 0;
    }
    VTCALL(v3, 3)(a2, a1,   &v5);
    return 1;
}

void sub_144375e50(struct s_14436dca0_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    class_146681100__ctor((struct class_146681100 *)local_38);
    local_58 = v1;
    sub_144df5e50(((uint64_t)(local_48)), ((struct class_146681100 *)(local_38)), &local_58);
    sub_14436dca0(a1, *(uint32_u *)&local_38[8], *(uint32_u *)&local_38[12], ((struct s_140001550_33 *)(local_48)));
    return;
}

void sub_144375eb0(struct s_144375eb0_0 *a1)
{
    uint64_t v1, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v21, v23, v24, v25, v28, v31, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v53, v57, v59, v64, v65, v69, v73;
    uint32_t v2, v3, v4, v6, v16, v26, v27, v30, v38, v40, v54, v60, v62, v63, v68, v72, v91;
    void *v17, *v18, *v20, *v22, *v32, *v33, *v34, *v35, *v36, *v37, *v39, *v41, *v42, *v52, *v55, *v56,
        *v58, *v61, *v66, *v70, *v71, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84,
        *v85, *v86, *v87, *v88, *v89;
    uint128_t v29, v67;
    struct s_144375eb0_32 *v90;

    sub_144374f40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_32 = 0;
    v2 = a1->f0x3c_32;
    v3 = a1->f0x38_32;
    if ((((v3 & 0xfffffff) == 0) & (v2 != 0)) != 1) {
        a1->f0x48_32 = v3;
        a1->f0x4c_32 = v2;
        a1->f0x50_64 = a1->f0x40_64;
        *(uint128_u *)&a1->f0x38_32 = 0;
        v4 = 0;
        v5 = v2;
    } else {
        if (v2 < 14) {
            v6 = 1;
        } else {
            v7 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v6 = (((v12 >> 32) | v12) + 1) >> 4;
        }
        a1->f0x50_64 = 0;
        v13 = (uint64_t)v6 * 3600;
        v14 = sub_144d9c140(16, v13);
        a1->f0x50_64 = v14;
        if (v14 == 0) {
            __trap("bp");
        }
        a1->f0x48_32 = v6;
        v15 = 0;
        do {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v14 + v15))) + 8) = 0x8080808080808080;
            v15 = v15 + 3600;
        } while (v13 != v15);
        v16 = a1->f0x38_32;
        if (v16 == 0) {
            v4 = 0;
        } else {
            v17 = (void *)a1->f0x40_64;
            v18 = v17;
            do {
                v19 = 0;
                do {
                    v20 = ((char *)(v18)) + v19;
                    if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b12;
                    v21 = (uint64_t)v18 + 16 + v19 * 224;
                    v22 = (void *)(v21 + 64);
                    v23 = *(uint32_u *)(v21 + 8);
                    v24 = ((*(uint64_u *)v21 + 0x651e95c4d06fbfb1) ^ v23) * 0x9ddfea08eb382d69;
                    v25 = ((v24 >> 47) ^ (v23 ^ v24)) * 0x9ddfea08eb382d69;
                    v26 = ((v25 >> 47) ^ v25) * 0x9ddfea08eb382d69;
                    v27 = (a1->f0x48_32 - 1) & (v26 >> 7);
                    do {
                        v28 = a1->f0x50_64 + (uint64_t)v27 * 3600;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                        if (v30 == 0) goto continue_b77;
                        v31 = ctz32(v30);
                        *(uint8_t *)(v28 + v31) = (uint8_t)v26 & 0x7f;
                        v32 = (void *)(v28 + v31 * 224);
                        v33 = ((char *)(v32)) + 80;
                        *(uint128_t *)(((char *)(v32)) + 16) = *(uint128_t *)v21;
                        v34 = (void *)(v21 + 16);
                        *(uint64_u *)(((char *)(v32)) + 32) = *(uint64_u *)v34;
                        *(uint64_u *)v34 = 0;
                        *(uint64_u *)(((char *)(v32)) + 40) = *(uint64_u *)(v21 + 24);
                        v35 = ((char *)(v32)) + 64;
                        *(ptr_u *)v35 = v33;
                        v36 = ((char *)(v32)) + 48;
                        *(uint64_u *)v36 = 2;
                        *(uint64_u *)v33 = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v33)) + 8) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v32)) + 160) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v32)) + 168) = 0x8080808080808080;
                        v37 = (void *)(v21 + 32);
                        v38 = *(uint32_u *)v37;
                        v39 = (void *)(v21 + 36);
                        v40 = *(uint32_u *)v39;
                        if ((((v38 & 0xfffffff) == 2) & (v40 != 0)) != 1) {
                            *(uint32_u *)v36 = v38;
                            *(uint32_u *)(((char *)(v32)) + 52) = v40;
                            *(uint32_u *)v39 = 0;
                            v41 = (void *)(v21 + 48);
                            v42 = *(ptr_u *)v41;
                            if (v22 != v42) {
                                *(ptr_u *)v35 = v42;
                                *(ptr_u *)v41 = v22;
                                v42 = v22;
                            }
                            *(uint32_u *)v37 = 2;
                            *(uint64_u *)v42 = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v42)) + 8) = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v42)) + 80) = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v42)) + 88) = 0x8080808080808080;
                        } else {
                            if (v40 < 14) {
                                v43 = 2;
                            } else {
                                v44 = mulhi_u64((uint64_t)v40 * 100 + 86, 0x2f149902f149903) - 1;
                                v45 = (v44 >> 1) | v44;
                                v46 = (v45 >> 2) | v45;
                                v47 = (v46 >> 4) | v46;
                                v48 = (v47 >> 8) | v47;
                                v49 = (v48 >> 16) | v48;
                                v50 = (v49 >> 32) | v49;
                                if (v50 < 47) {
                                    v43 = 2;
                                } else {
                                    v51 = v50 + 1;
                                    v52 = (void *)sub_144d9c140(16, (v51 & 0xfffffffffffffff0) * 5);
                                    if (v52 == NULL) {
                                        v52 = v33;
                                    }
                                    *(ptr_u *)v35 = v52;
                                    *(uint32_u *)v36 = (uint32_t)(v51 >> 4);
                                    v43 = v51 >> 4;
                                    v33 = v52;
                                }
                            }
                            v53 = 0;
                            do {
                                *(uint64_u *)(((char *)(v33)) + v53) = 0x8080808080808080;
                                *(uint64_u *)(((char *)(v33)) + v53 + 8) = 0x8080808080808080;
                                v53 = v53 + 80;
                            } while ((v43 << 4) + (v43 << 6) != v53);
                            v54 = *(uint32_u *)v37;
                            if (v54 != 0) {
                                v55 = *(ptr_u *)(v21 + 48);
                                v56 = v55;
                                do {
                                    v57 = 0;
                                    do {
                                        v58 = ((char *)(v56)) + v57;
                                        if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b31;
                                        v59 = (uint64_t)v56 + (v57 << 2) + 16;
                                        v60 = *(uint32_u *)v59;
                                        v61 = *(ptr_u *)v35;
                                        v62 = *(uint32_u *)v36 - 1;
                                        v63 = (v60 >> 7) & v62;
                                        v64 = v63 * 80;
                                        v65 = v63;
                                        for (;;) {
                                            v66 = ((char *)(v61)) + v64;
                                            v67 = *(uint128_t *)v66;
                                            v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                            if (v68 != 0) break;
                                            v65 = ((uint32_t)v65 + 1) & v62;
                                            v64 = v65 * 80;
                                        }
                                        v69 = ctz32(v68);
                                        *(uint8_t *)(((char *)(v66)) + v69) = (uint8_t)v60 & 0x7f;
                                        *(uint32_u *)(((char *)(v66)) + (v69 << 2) + 16) = *(uint32_u *)v59;
                                        *(uint8_t *)v58 = 128;
                                    continue_b31:
                                        v57 = v57 + 1;
                                    } while (v57 != 16);
                                    v56 = ((char *)(v56)) + 80;
                                } while ((uint64_t)v56 != (uint64_t)v54 * 80 + (uint64_t)v55);
                            }
                            *(uint32_u *)(((char *)(v32)) + 52) = *(uint32_u *)v39;
                            *(uint32_u *)v39 = 0;
                        }
                        *(uint8_t *)v20 = 128;
                        v70 = (void *)(v21 + 48);
                        v71 = *(ptr_u *)v70;
                        v72 = *(uint32_u *)v37;
                        if (v72 != 0) {
                            v73 = 0;
                            do {
                                v74 = ((char *)(v71)) + v73;
                                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                                    *(uint8_t *)v74 = 128;
                                }
                                v75 = ((char *)(v74)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                                    *(uint8_t *)v75 = 128;
                                }
                                v76 = ((char *)(v74)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                                    *(uint8_t *)v76 = 128;
                                }
                                v77 = ((char *)(v74)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                                    *(uint8_t *)v77 = 128;
                                }
                                v78 = ((char *)(v74)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                                    *(uint8_t *)v78 = 128;
                                }
                                v79 = ((char *)(v74)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                                    *(uint8_t *)v79 = 128;
                                }
                                v80 = ((char *)(v74)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                                    *(uint8_t *)v80 = 128;
                                }
                                v81 = ((char *)(v74)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                                    *(uint8_t *)v81 = 128;
                                }
                                v82 = ((char *)(v74)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                                    *(uint8_t *)v82 = 128;
                                }
                                v83 = ((char *)(v74)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                                    *(uint8_t *)v83 = 128;
                                }
                                v84 = ((char *)(v74)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                                    *(uint8_t *)v84 = 128;
                                }
                                v85 = ((char *)(v74)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                                    *(uint8_t *)v85 = 128;
                                }
                                v86 = ((char *)(v74)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                                    *(uint8_t *)v86 = 128;
                                }
                                v87 = ((char *)(v74)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                                    *(uint8_t *)v87 = 128;
                                }
                                v88 = ((char *)(v74)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                                    *(uint8_t *)v88 = 128;
                                }
                                v89 = ((char *)(v74)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                                    *(uint8_t *)v89 = 128;
                                }
                                v73 = v73 + 80;
                            } while (((uint64_t)v72 << 4) + ((uint64_t)v72 << 6) != v73);
                            v71 = *(ptr_u *)v70;
                        }
                        *(uint32_u *)v39 = 0;
                        if (((v71 == NULL) | (v22 == v71)) == 0) {
                            sub_144d9c130(((uint64_t)(v71)));
                        }
                        *(uint32_u *)v37 = 2;
                        *(uint64_u *)v70 = 0;
                        v90 = ((struct s_1400193b0_32 *)(*(ptr_u *)v34));
                        if (v90 != NULL) {
                            sub_144dd1d70(((struct s_1403b4f50_33 *)(v90->f0x30_64)));
                        }
                    continue_b77:
                        v27 = (v27 + 1) & (a1->f0x48_32 - 1);
                    } while ((uint16_t)v30 == 0);
                continue_b12:
                    v19 = v19 + 1;
                } while (v19 != 16);
                v18 = ((char *)(v18)) + 3600;
            } while ((uint64_t)v18 != (uint64_t)v16 * 3600 + (uint64_t)v17);
            v4 = a1->f0x38_32 * 1392 / 100;
        }
        v91 = a1->f0x3c_32;
        a1->f0x4c_32 = v91;
        a1->f0x3c_32 = 0;
        v5 = v91;
    }
    if (v4 >= (uint32_t)v5) {
        return;
    }
    sub_1443742f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 56)), v5); return;
}
