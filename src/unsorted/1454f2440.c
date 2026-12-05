#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f2440.h"
#include "unsorted/140001000.h"
#include "unsorted/14036d260.h"
#include "unsorted/1406e1b50.h"
#include "unsorted/1407e16c0.h"
#include "unsorted/141087240.h"
#include "unsorted/1410872a0.h"
#include "unsorted/141087410.h"
#include "unsorted/141087520.h"
#include "unsorted/141087670.h"
#include "unsorted/1410876c0.h"
#include "unsorted/141087720.h"
#include "unsorted/141087810.h"
#include "unsorted/141087960.h"
#include "unsorted/141087e40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454f3270.h"

uint64_t sub_1454f2440(struct s_1454f2440_0 *a1)
{
    struct s_1454f2440_32 *v1, *v136;
    uint32_t v2, v4, v5, v6, v10, v13, v16, v17, v20, v21, v22, v23, v26, v30, v32, v33, v35, v36, v38,
        v39, v41, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v56, v57, v58, v61, v62, v68, v69,
        v74, v89, v90, v94, v95, v99, v101, v109, v111, v122, v123, v124, v125, v126, v128, v129, v130,
        v135, v137, v139, v140, v144, v147, v165, v166, v170, v172, v174, v175, v176, v181;
    void *v3, *v12, *v14, *v18, *v29, *v31, *v34, *v37, *v42, *v55, *v60, *v63, *v64, *v66, *v67, *v70,
        *v71, *v73, *v84, *v86, *v87, *v92, *v96, *v97, *v98, *v100, *v102, *v103, *v105, *v106, *v107,
        *v108, *v110, *v112, *v113, *v115, *v116, *v127, *v134, *v138, *v146, *v149, *v150, *v151, *v152,
        *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v167, *v168,
        *v173, *v180;
    uint64_t v7, v8, v9, v11, v24, v25, v27, v28, v49, v59, v65, v72, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v85, v88, v91, v104, v114, v117, v118, v119, v120, v121, v131, v132, v133, v142, v145,
        v148, v169, v171, v177, v178, v179;
    uint128_t v15, v19, v43, v93;
    uint8_t v40, v143;
    struct s_1454f2440_33 *v141;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_114[20];
    uint8_t local_100[128];
    uint8_t local_80[17];

    v1 = (struct s_1454f2440_32 *)sub_14036d2a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    a1->f0xe8_64 = (uint64_t)v1;
    v2 = v1->f0x18_32;
    v3 = (void *)v1->f0x20_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 656 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 656;
    *(uint64_u *)&local_114[4] = v7;
    v8 = (uint64_t)(v5 >> 4) * 656 + (v5 & 0xf) * 40;
    if (v8 != v7) {
        *(uint64_u *)&local_114[4] = *(uint64_u *)&local_114[4] + 16;
        *(ptr_u *)&local_100[112] = v1;
        local_128 = (uint64_t)v3;
        local_130 = v4;
        v9 = v8 + 16;
        do {
            v10 = v1->f0x28_32;
            local_12c = v5;
            if (v10 == 0) {
                v11 = *(uint32_u *)(v3 + v9);
            } else {
                v12 = v3 + v9;
                v13 = *(uint32_u *)v12;
                v14 = (void *)v1->f0x30_64;
                v15 = (uint8_t)v13 & 0x7f;
                v16 = v13 >> 7;
                for (;;) {
                    v17 = v16 & (v10 - 1);
                    v18 = v14 + (uint64_t)v17 * 912;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v18 + 16 + (uint64_t)v22 * 56) != v13) goto continue_1454f259a;
                            v23 = (v17 << 4) | v22;
                            if (v23 == -1) {
                                v11 = v13;
                                goto break_b13;
                            }
                            v24 = (uint64_t)(v22 & 0xf) * 56 + ((uint64_t)v14 + (uint64_t)(v23 >> 4) * 912);
                            v25 = sub_141087670(*(uint32_u *)(v24 + 40), *(uint32_u *)(v24 + 44));
                            v26 = *(uint32_u *)(v12 + 12);
                            v11 = *(uint32_u *)v12;
                            v27 = *(uint32_u *)(v12 + 8);
                            local_140 = v25;
                            local_148 = v26;
                            v28 = (uint64_t)local_100;
                            v29 = (void *)(v24 + 24);
                            goto L_b14;
                        continue_1454f259a:
                            v30 = (v21 - 1) & v21;
                            v21 = v30;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        v11 = v13;
                        break;
                    }
                    v16 = v17 + 1;
                }
            }
        break_b13:
            v31 = v3 + v9;
            v32 = *(uint32_u *)(v31 + 12);
            v27 = *(uint32_u *)(v31 + 8);
            local_140 = 0;
            local_148 = v32;
            v28 = (uint64_t)local_100;
            v29 = NULL;
        L_b14:
            sub_141087410(v28, v11, v29, v27, local_148, local_140);
            *(uint64_u *)&local_100[120] = v9;
            for (;;) {
                v33 = a1->f0x10_32;
                v34 = (void *)a1->f0x18_64;
                if (v33 == 0) {
                    v35 = 0;
                    v36 = 0;
                } else {
                    v37 = v3 + v9;
                    v38 = *(uint32_u *)v37;
                    v39 = v33 - 1;
                    v40 = (uint8_t)v38 & 0x7f;
                    v41 = (v38 >> 7) & v39;
                    for (;;) {
                        v42 = v34 + (uint64_t)v41 * 1552;
                        v43 = *(uint128_t *)v42;
                        v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v44 != 0) {
                            v45 = (uint16_t)v44;
                            do {
                                v46 = ctz32(v45);
                                if (*(uint32_u *)(v42 + 16 + v46 * 96) != v38) goto continue_1454f2652;
                                v47 = v33 << 4;
                                v48 = v46 | (v41 << 4);
                                if (v48 == v47) goto break_b47;
                                v49 = v48;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)((uint32_t)v49 >> 4) * 1552 + ((uint32_t)v49 & 0xf)))) goto break_b47;
                                    if (v47 - 1 == (uint32_t)v49) goto break_b47;
                                    v49 = (uint32_t)(v49 + 1);
                                }
                            continue_1454f2652:
                                v50 = (v45 - 1) & v45;
                                v45 = v50;
                            } while (v45 != 0);
                        }
                        v51 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                        if (v51 != 0) break;
                        v41 = (v41 + 1) & v39;
                    }
                    v52 = a1->f0x14_32;
                    if (v52 != v33 * 1392 / 100) {
                        v53 = ctz32(v51);
                        *(uint8_t *)(v42 + v53) = v40;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                        v54 = (v41 << 4) | v53;
                        v55 = (void *)a1->f0x18_64;
                        v56 = a1->f0x10_32 << 4;
                        if (v54 != v56) {
                            v57 = v54;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v57 >> 4) * 1552 + (v57 & 0xf)))) break;
                                v58 = v57 + 1;
                                if (v56 == v58) {
                                    v57 = v56;
                                    break;
                                }
                                v57 = v58;
                            }
                        } else {
                            v57 = v54;
                        }
                        v59 = (v57 & 0xf) * 96 + ((uint64_t)v55 + (uint64_t)(v57 >> 4) * 1552);
                        v60 = (void *)(v59 + 24);
                        *(uint32_u *)(v59 + 16) = *(uint32_u *)v37;
                        *(uint128_u *)v60 = 0;
                        v61 = *(uint32_u *)&local_100[4];
                        v62 = *(uint32_u *)local_100;
                        if (((v62 != 0) | (v61 == 0)) != 1) {
                            v63 = (void *)sub_144d9c140(4, (uint64_t)v61 << 2);
                            v64 = (void *)(v59 + 32);
                            *(ptr_u *)v64 = v63;
                            if (v63 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v60 = v61;
                            memcpy(v63, *(uint64_u *)&local_100[8], (uint64_t)*(uint32_u *)&local_100[4] << 2);
                            v65 = *(uint64_u *)v64;
                            v3 = (void *)local_128;
                            *(uint64_u *)v60 = *(uint64_u *)local_100;
                            *(uint64_u *)local_100 = 0;
                            if (v65 != 0) {
                                sub_144d9c130(v65);
                            }
                        } else {
                            *(uint32_u *)v60 = v62;
                            *(uint32_u *)(v59 + 28) = v61;
                            *(uint32_u *)&local_100[4] = 0;
                        }
                        v66 = (void *)(v59 + 32);
                        *(uint64_u *)v66 = 0;
                        *(uint64_u *)v66 = *(uint64_u *)&local_100[8];
                        *(uint64_u *)&local_100[8] = 0;
                        *(uint32_u *)local_100 = 0;
                        v67 = (void *)(v59 + 40);
                        *(uint128_u *)v67 = 0;
                        v68 = *(uint32_u *)&local_100[20];
                        v69 = *(uint32_u *)&local_100[16];
                        if (((v69 != 0) | (v68 == 0)) != 1) {
                            v70 = (void *)sub_144d9c140(4, (uint64_t)v68 << 2);
                            v71 = (void *)(v59 + 48);
                            *(ptr_u *)v71 = v70;
                            if (v70 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v67 = v68;
                            memcpy(v70, *(uint64_u *)&local_100[24], (uint64_t)*(uint32_u *)&local_100[20] << 2);
                            v72 = *(uint64_u *)v71;
                            v3 = (void *)local_128;
                            *(uint64_u *)v67 = *(uint64_u *)&local_100[16];
                            *(uint64_u *)&local_100[16] = 0;
                            if (v72 != 0) {
                                sub_144d9c130(v72);
                            }
                        } else {
                            *(uint32_u *)v67 = v69;
                            *(uint32_u *)(v59 + 44) = v68;
                        }
                        v73 = (void *)(v59 + 48);
                        *(uint64_u *)v73 = 0;
                        *(uint64_u *)v73 = *(uint64_u *)&local_100[24];
                        *(uint64_u *)&local_100[24] = 0;
                        *(uint32_u *)&local_100[16] = 0;
                        *(uint64_u *)(v59 + 72) = *(uint64_u *)&local_100[48];
                        *(uint128_u *)(v59 + 56) = *(uint128_u *)&local_100[32];
                        *(v256_u *)(v59 + 80) = v256(0, 0, 0, 0);
                        break;
                    }
                    v35 = v52;
                    v36 = v33;
                }
                v74 = v35 << 1;
                *(ptr_u *)&local_114[12] = v34;
                v75 = mulhi_u64((uint64_t)(v74 < 17 ? 16 : v74) * 100 + 86, 0x2f149902f149903) - 1;
                v76 = (v75 >> 1) | v75;
                v77 = (v76 >> 2) | v76;
                v78 = (v77 >> 4) | v77;
                v79 = (v78 >> 8) | v78;
                v80 = ((v79 >> 16) | v79) + 1;
                v81 = (v80 >> 4) * 1552;
                v82 = sub_144d9c140(16, v81);
                a1->f0x18_64 = v82;
                a1->f0x10_32 = (uint32_t)(v80 >> 4);
                v83 = 0;
                do {
                    *(uint64_u *)(v82 + v83) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v82 + v83) + 8) = 0x8080808080808080;
                    v83 = v83 + 1552;
                } while (v81 != v83);
                if (v36 != 0) {
                    v84 = *(ptr_u *)&local_114[12];
                    local_120 = (uint64_t)v36 * 1552 + (uint64_t)v84;
                    do {
                        v85 = 0;
                        do {
                            v86 = v84 + v85;
                            if (sub_overflow_s8(0, *(uint8_t *)v86)) goto continue_b29;
                            v87 = (void *)a1->f0x18_64;
                            v88 = (uint64_t)v84 + 16 + v85 * 96;
                            v89 = *(uint32_u *)v88;
                            v90 = a1->f0x10_32 - 1;
                            v91 = (v89 >> 7) & v90;
                            for (;;) {
                                v92 = v87 + v91 * 1552;
                                v93 = *(uint128_t *)v92;
                                v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                if (v94 != 0) break;
                                v91 = ((uint32_t)v91 + 1) & v90;
                            }
                            v95 = ctz32(v94);
                            *(uint8_t *)(v92 + v95) = (uint8_t)v89 & 0x7f;
                            v96 = v92 + v95 * 96;
                            *(uint32_u *)(v96 + 16) = *(uint32_u *)v88;
                            v97 = v96 + 24;
                            *(uint128_u *)v97 = 0;
                            v98 = (void *)(v88 + 12);
                            v99 = *(uint32_u *)v98;
                            v100 = (void *)(v88 + 8);
                            v101 = *(uint32_u *)v100;
                            if (((v101 != 0) | (v99 == 0)) != 1) {
                                v102 = (void *)sub_144d9c140(4, (uint64_t)v99 << 2);
                                v103 = v96 + 32;
                                *(ptr_u *)v103 = v102;
                                if (v102 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v97 = v99;
                                memcpy(v102, *(uint64_u *)(v88 + 16), (uint64_t)*(uint32_u *)v98 << 2);
                                v104 = *(uint64_u *)v103;
                                *(uint64_u *)v97 = *(uint64_u *)v100;
                                *(uint64_u *)v100 = 0;
                                if (v104 != 0) {
                                    sub_144d9c130(v104);
                                }
                            } else {
                                *(uint32_u *)v97 = v101;
                                *(uint32_u *)(v96 + 28) = v99;
                                *(uint32_u *)v98 = 0;
                            }
                            v105 = v96 + 32;
                            *(uint64_u *)v105 = 0;
                            v106 = (void *)(v88 + 16);
                            *(uint64_u *)v105 = *(uint64_u *)v106;
                            *(uint64_u *)v106 = 0;
                            *(uint32_u *)v100 = 0;
                            v107 = v96 + 40;
                            *(uint128_u *)v107 = 0;
                            v108 = (void *)(v88 + 28);
                            v109 = *(uint32_u *)v108;
                            v110 = (void *)(v88 + 24);
                            v111 = *(uint32_u *)v110;
                            if (((v111 != 0) | (v109 == 0)) != 1) {
                                v112 = (void *)sub_144d9c140(4, (uint64_t)v109 << 2);
                                v113 = v96 + 48;
                                *(ptr_u *)v113 = v112;
                                if (v112 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v107 = v109;
                                memcpy(v112, *(uint64_u *)(v88 + 32), (uint64_t)*(uint32_u *)v108 << 2);
                                v114 = *(uint64_u *)v113;
                                *(uint64_u *)v107 = *(uint64_u *)v110;
                                *(uint64_u *)v110 = 0;
                                if (v114 != 0) {
                                    sub_144d9c130(v114);
                                }
                            } else {
                                *(uint32_u *)v107 = v111;
                                *(uint32_u *)(v96 + 44) = v109;
                            }
                            v115 = v96 + 48;
                            *(uint64_u *)v115 = 0;
                            v116 = (void *)(v88 + 32);
                            *(uint64_u *)v115 = *(uint64_u *)v116;
                            *(uint64_u *)v116 = 0;
                            *(uint32_u *)v110 = 0;
                            *(uint64_u *)(v96 + 72) = *(uint64_u *)(v88 + 56);
                            *(uint128_u *)(v96 + 56) = *(uint128_u *)(v88 + 40);
                            *(v256_u *)(v96 + 80) = v256(0, 0, 0, 0);
                            *(uint8_t *)v86 = 128;
                            *(uint32_u *)v108 = 0;
                            v117 = *(uint64_u *)v116;
                            if (v117 != 0) {
                                sub_144d9c130(v117);
                            }
                            *(uint32_u *)v110 = 0;
                            *(uint64_u *)v116 = 0;
                            *(uint32_u *)v98 = 0;
                            v118 = *(uint64_u *)v106;
                            if (v118 != 0) {
                                sub_144d9c130(v118);
                            }
                            *(uint32_u *)v100 = 0;
                            *(uint64_u *)v106 = 0;
                        continue_b29:
                            v85 = v85 + 1;
                        } while (v85 != 16);
                        v84 = v84 + 1552;
                    } while ((uint64_t)v84 != local_120);
                }
                v119 = *(uint64_u *)&local_114[12];
                v3 = (void *)local_128;
                v9 = *(uint64_u *)&local_100[120];
                if (v119 != 0) {
                    sub_144d9c130(v119);
                }
            }
        break_b47:
            *(uint32_u *)&local_100[20] = 0;
            v1 = *(ptr_u *)&local_100[112];
            v120 = *(uint64_u *)&local_100[24];
            if (v120 != 0) {
                sub_144d9c130(v120);
            }
            *(uint32_u *)&local_100[16] = 0;
            *(uint64_u *)&local_100[24] = 0;
            *(uint32_u *)&local_100[4] = 0;
            v121 = *(uint64_u *)&local_100[8];
            if (v121 != 0) {
                sub_144d9c130(v121);
                v122 = local_130;
                v123 = local_12c;
            } else {
                v122 = local_130;
                v123 = local_12c;
            }
            v124 = v122;
            if (v123 == v122) goto continue_b56;
            v125 = v123 + 1;
            for (;;) {
                if (v125 >= v122) {
                    if (v125 == v122) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v125 >> 4) * 656 + (v125 & 0xf)))) {
                    v124 = v125;
                    break;
                }
                v125 = v125 + 1;
            }
        continue_b56:
            v9 = (uint64_t)(v124 >> 4) * 656 + (v124 & 0xf) * 40 + 16;
            v5 = v124;
        } while (v9 != *(uint64_u *)&local_114[4]);
    }
    v126 = a1->f0x10_32;
    v127 = (void *)a1->f0x18_64;
    v128 = v126 << 4;
    if (v128 == 0) {
        v129 = 0;
    } else {
        v129 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v127 + (uint64_t)(v129 >> 4) * 1552 + (v129 & 0xf)))) break;
            v130 = v129 + 1;
            if (v128 == v130) {
                v129 = v128;
                break;
            }
            v129 = v130;
        }
    }
    v131 = (uint64_t)(v126 & 0xfffffff) * 1552;
    v132 = (uint64_t)(v129 >> 4) * 1552 + (v129 & 0xf) * 96;
    if (v132 != v131) {
        v133 = v132 + 16;
        do {
            v134 = v127 + v133;
            if (*(uint32_u *)(v134 + 56) != 0) {
                sub_141087520((void *)a1 + 144, v134 + 8);
            }
            if (v129 == v128) {
                v135 = v128;
                goto continue_b88;
            }
            v135 = v129 + 1;
            for (;;) {
                if (v135 >= v128) {
                    if (v135 == v128) {
                        v135 = v128;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v127 + (uint64_t)(v135 >> 4) * 1552 + (v135 & 0xf)))) break;
                v135 = v135 + 1;
            }
        continue_b88:
            v133 = (uint64_t)(v135 >> 4) * 1552 + (v135 & 0xf) * 96 + 16;
            v129 = v135;
        } while (v133 != v131 + 16);
    }
    v136 = (struct s_1454f2440_32 *)a1->f0xe8_64;
    v137 = v136->f0xc_32;
    if (v137 != 0) {
        v138 = (void *)v136->f0x10_64;
        v139 = *(uint32_u *)&g_14abbef40;
        local_120 = (uint64_t)v138 + ((uint64_t)v137 << 2);
        do {
            v140 = *(uint32_u *)v138;
            *(uint32_u *)local_114 = v140;
            v141 = (struct s_1454f2440_33 *)sub_141087720(v140);
            if (v141 == NULL) goto continue_b102;
            v142 = sub_1410876c0(v141->f0x10_32);
            sub_141087240(local_100, v140, v141, (uint32_t)v142);
            sub_141087e40((void *)a1 + 32, local_80, local_114);
            v143 = *(uint8_t *)&local_80[16];
            if (v143 == 1) {
                v144 = *(uint32_u *)&local_80[12];
                v145 = (uint64_t)(v144 & 0xf) * 120 + ((uint64_t)(v144 >> 4) * 1936 + *(uint64_u *)local_80);
                *(uint32_u *)(v145 + 16) = v140;
                sub_1454f3270(v145 + 24, local_100);
            }
            v146 = *(ptr_u *)&local_100[8];
            v147 = *(uint32_u *)local_100;
            if (v147 != 0) {
                v148 = 0;
                do {
                    v149 = v146 + v148;
                    if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                        *(uint8_t *)v149 = 128;
                    }
                    v150 = v149 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                        *(uint8_t *)v150 = 128;
                    }
                    v151 = v149 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                        *(uint8_t *)v151 = 128;
                    }
                    v152 = v149 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                        *(uint8_t *)v152 = 128;
                    }
                    v153 = v149 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                        *(uint8_t *)v153 = 128;
                    }
                    v154 = v149 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                        *(uint8_t *)v154 = 128;
                    }
                    v155 = v149 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                        *(uint8_t *)v155 = 128;
                    }
                    v156 = v149 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                        *(uint8_t *)v156 = 128;
                    }
                    v157 = v149 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                        *(uint8_t *)v157 = 128;
                    }
                    v158 = v149 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                        *(uint8_t *)v158 = 128;
                    }
                    v159 = v149 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                        *(uint8_t *)v159 = 128;
                    }
                    v160 = v149 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                        *(uint8_t *)v160 = 128;
                    }
                    v161 = v149 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                        *(uint8_t *)v161 = 128;
                    }
                    v162 = v149 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                        *(uint8_t *)v162 = 128;
                    }
                    v163 = v149 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                        *(uint8_t *)v163 = 128;
                    }
                    v164 = v149 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                        *(uint8_t *)v164 = 128;
                    }
                    v148 = v148 + 144;
                } while (((uint64_t)v147 << 4) + ((uint64_t)v147 << 7) != v148);
                v146 = *(ptr_u *)&local_100[8];
            }
            *(uint32_u *)&local_100[4] = 0;
            if (v146 != NULL) {
                sub_144d9c130(v146);
            }
            if (v143 == 0) goto continue_b102;
            v165 = v141->f0x24_32;
            if (v165 == 0) goto continue_b102;
            v166 = *(uint32_u *)&local_80[12];
            v167 = (void *)((uint64_t)(v166 & 0xf) * 120 + ((uint64_t)(v166 >> 4) * 1936 + *(uint64_u *)local_80) + 24);
            v168 = (void *)v141->f0x28_64;
            v169 = (uint64_t)v165 * 56;
            do {
                sub_1410872a0(v167, local_100, v168);
                if (*(uint8_t *)&local_100[16] == 1) {
                    v170 = *(uint32_u *)&local_100[12];
                    v171 = (uint64_t)(v170 >> 4) * 144 + *(uint64_u *)local_100 + ((uint64_t)(v170 & 0xf) << 3);
                    *(uint32_u *)(v171 + 16) = *(uint32_u *)v168;
                    *(uint32_u *)(v171 + 20) = v139;
                }
                v168 = v168 + 56;
                v169 = v169 - 56;
            } while (v169 != 0);
        continue_b102:
            v138 = v138 + 4;
        } while ((uint64_t)v138 != local_120);
    }
    v172 = a1->f0x20_32;
    v173 = (void *)a1->f0x28_64;
    v174 = v172 << 4;
    if (v174 == 0) {
        v175 = 0;
    } else {
        v175 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v173 + (uint64_t)(v175 >> 4) * 1936 + (v175 & 0xf)))) break;
            v176 = v175 + 1;
            if (v174 == v176) {
                v175 = v174;
                break;
            }
            v175 = v176;
        }
    }
    v177 = (uint64_t)(v172 & 0xfffffff) * 1936;
    v178 = (uint64_t)(v175 >> 4) * 1936 + (v175 & 0xf) * 120;
    if (v178 == v177) {
        v1 = (struct s_1454f2440_32 *)sub_141087960(a1);
        return (uint64_t)v1;
    }
    v179 = v178 + 16;
    do {
        v180 = v173 + v179;
        if (*(uint32_u *)(v180 + 80) != 0) {
            sub_141087810((void *)a1 + 72, v180 + 8);
        }
        if (v175 == v174) {
            v181 = v174;
            goto continue_b117;
        }
        v181 = v175 + 1;
        for (;;) {
            if (v181 >= v174) {
                if (v181 == v174) {
                    v181 = v174;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v173 + (uint64_t)(v181 >> 4) * 1936 + (v181 & 0xf)))) break;
            v181 = v181 + 1;
        }
    continue_b117:
        v179 = (uint64_t)(v181 >> 4) * 1936 + (v181 & 0xf) * 120 + 16;
        v175 = v181;
    } while (v179 != v177 + 16);
    v1 = (struct s_1454f2440_32 *)sub_141087960(a1);
    return (uint64_t)v1;
}
