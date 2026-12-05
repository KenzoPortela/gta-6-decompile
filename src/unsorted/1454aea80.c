#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454aea80.h"
#include "unsorted/140007de0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1403e1570.h"
#include "unsorted/140c99570.h"
#include "unsorted/140c995e0.h"
#include "unsorted/140c99b00.h"
#include "unsorted/1425ad550.h"
#include "unsorted/14265e560.h"
#include "unsorted/144d9a260.h"

void sub_1454aea80(struct s_1454aea80_0 *a1, struct s_1454aea80_0 *a2, int64_t a3)
{
    struct s_1454aea80_0 *v1, *v6, *v12, *v38, *v41, *v42, *v45, *v48, *v49, *v51, *v52, *v74, *v79, *v189;
    int64_t v2;
    void *v3, *v15, *v16, *v19, *v22, *v23, *v25, *v27, *v28, *v30, *v31, *v59, *v62, *v64, *v67, *v68,
        *v69, *v70, *v71, *v75, *v77, *v82, *v84, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94,
        *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v103, *v116, *v119, *v123, *v128, *v133, *v135, *v136,
        *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150,
        *v152, *v165, *v168, *v172, *v177, *v182, *v183, *v184, *v188;
    uint64_t v4, v5, v9, v11, v13, v14, v21, v33, v50, v53, v61, v78, v85, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v117, v120, v121, v126, v127, v131, v134, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v166, v169, v170, v175, v176, v180;
    uint32_t v7, v8, v17, v18, v20, v24, v29, v32, v34, v35, v36, v37, v39, v40, v43, v44, v46, v47, v58,
        v60, v65, v76, v81, v83, v102, v104, v105, v106, v118, v122, v124, v125, v130, v132, v151, v153,
        v154, v155, v167, v171, v173, v174, v179, v187;
    struct s_140c995e0_0 *v10;
    struct s_140c995e0_0 *v26;
    v256_t v54, v56, v57, v63, v66, v72, v73, v80, v181, v185, v186;
    struct s_1454aea80_32 *v55;
    uint128_t v129, v178;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[128];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint32_t local_118;
    uint8_t local_c0[16];
    uint8_t local_b0[32];
    uint128_t local_90;
    uint128_t local_80;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 11088) {
        v1 = a2;
        for (;;) {
            local_220 = a3;
            if (a3 < 1) {
                sub_1426657d0(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 337) {
                    return;
                }
                for (;;) {
                    sub_1426659e0(a1, a2);
                    v2 = v2 - 336;
                    if (v2 <= 336) {
                        return;
                    }
                    a2 = (void *)a2 - 336;
                }
            }
            v3 = (void *)a2 - 336;
            local_210 = (uint64_t)v1;
            local_228 = (uint64_t)a2;
            local_230 = (uint64_t)v3;
            v4 = (uint64_t)v3 - (uint64_t)a1;
            v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -3513665537849438403) >> 1) * 336;
            v6 = (void *)a1 + v5;
            if ((int64_t)v4 < 13441) {
                v7 = v6->f0xa0_32;
                if ((uint8_t)sub_140c99570(v7, a1->f0xa0_32) != 0) {
                    sub_140c995e0(v6, a1);
                    v8 = v6->f0xa0_32;
                } else {
                    v8 = v7;
                }
                v9 = sub_140c99570(*(uint32_u *)((void *)a2 - 176), v8);
                v10 = (struct s_140c995e0_0 *)local_230;
                if ((uint8_t)v9 == 0) goto L_b24;
                sub_140c995e0(v10, v6);
                v11 = sub_140c99570(v6->f0xa0_32, a1->f0xa0_32);
                v12 = a1;
            } else {
                v13 = ((v4 >> 4) * 0xcf3cf3cf3cf3cf3d + 1) >> 3;
                v14 = v13 * 336;
                v15 = (void *)a1 + v14;
                v16 = v15 + 160;
                v17 = *(uint32_u *)v16;
                if ((uint8_t)sub_140c99570(v17, a1->f0xa0_32) == 0) {
                    v18 = v17;
                } else {
                    sub_140c995e0(v15, a1);
                    v18 = *(uint32_u *)v16;
                }
                v19 = (void *)a1 + v13 * 672;
                if ((uint8_t)sub_140c99570(*(uint32_u *)(v19 + 160), v18) != 0) {
                    sub_140c995e0(v19, v15);
                    if ((uint8_t)sub_140c99570(*(uint32_u *)v16, a1->f0xa0_32) != 0) {
                        sub_140c995e0(v15, a1);
                    }
                }
                local_218 = (uint64_t)v15;
                v20 = v6->f0xa0_32;
                v21 = v13 * 0xfffffffffffffeb0;
                v22 = (void *)v6 + v21;
                v23 = v22 + 160;
                if ((uint8_t)sub_140c99570(v20, *(uint32_u *)v23) == 0) {
                    v24 = v20;
                } else {
                    sub_140c995e0(v6, v22);
                    v24 = v6->f0xa0_32;
                }
                v25 = (void *)v6 + v14;
                if ((uint8_t)sub_140c99570(*(uint32_u *)(v25 + 160), v24) != 0) {
                    sub_140c995e0(v25, v6);
                    if ((uint8_t)sub_140c99570(v6->f0xa0_32, *(uint32_u *)v23) != 0) {
                        sub_140c995e0(v6, v22);
                    }
                }
                v26 = (struct s_140c995e0_0 *)local_230;
                v27 = (void *)v26 + v21;
                v28 = v27 + 160;
                v29 = *(uint32_u *)v28;
                v30 = (void *)v26 + v13 * 0xfffffffffffffd60;
                v31 = v30 + 160;
                if ((uint8_t)sub_140c99570(v29, *(uint32_u *)v31) == 0) {
                    v32 = v29;
                } else {
                    sub_140c995e0(v27, v30);
                    v32 = *(uint32_u *)v28;
                }
                v33 = sub_140c99570(*(uint32_u *)(local_228 - 176), v32);
                v12 = (struct s_1454aea80_0 *)local_218;
                if ((uint8_t)v33 != 0) {
                    sub_140c995e0(v26, v27);
                    if ((uint8_t)sub_140c99570(*(uint32_u *)v28, *(uint32_u *)v31) != 0) {
                        sub_140c995e0(v27, v30);
                    }
                }
                v34 = v6->f0xa0_32;
                if ((uint8_t)sub_140c99570(v34, v12->f0xa0_32) == 0) {
                    v35 = v34;
                } else {
                    sub_140c995e0(v6, v12);
                    v35 = v6->f0xa0_32;
                }
                if ((uint8_t)sub_140c99570(*(uint32_u *)v28, v35) == 0) goto L_b24;
                sub_140c995e0(v27, v6);
                v11 = sub_140c99570(v6->f0xa0_32, v12->f0xa0_32);
            }
            if ((uint8_t)v11 != 0) {
                sub_140c995e0(v6, v12);
            }
        L_b24:
            while ((uint64_t)v6 > (uint64_t)a1) {
                v36 = *(uint32_u *)((void *)v6 - 176);
                v37 = v6->f0xa0_32;
                if ((uint8_t)sub_140c99570(v36, v37) != 0) break;
                if ((uint8_t)sub_140c99570(v37, v36) != 0) break;
                v6 = (void *)v6 - 336;
            }
            v1 = (struct s_1454aea80_0 *)local_228;
            v38 = (void *)a1 + 336 + v5;
            while ((uint64_t)v38 < (uint64_t)v1) {
                v39 = v38->f0xa0_32;
                v40 = v6->f0xa0_32;
                if ((uint8_t)sub_140c99570(v39, v40) != 0) break;
                if ((uint8_t)sub_140c99570(v40, v39) != 0) break;
                v38 = (void *)v38 + 336;
            }
            v41 = v38;
            v42 = v6;
            for (;;) {
                if ((uint64_t)v38 < (uint64_t)v1) {
                    for (;;) {
                        v43 = v6->f0xa0_32;
                        v44 = v38->f0xa0_32;
                        if ((uint8_t)sub_140c99570(v43, v44) != 0) goto continue_b34;
                        if ((uint8_t)sub_140c99570(v44, v43) != 0) break;
                        if (v38 != v41) {
                            sub_140c995e0(v41, v38);
                        }
                        v41 = (void *)v41 + 336;
                    continue_b34:
                        v38 = (void *)v38 + 336;
                        if ((uint64_t)v38 >= local_228) break;
                    }
                }
                if ((uint64_t)v42 <= (uint64_t)a1) {
                    v45 = v42;
                } else {
                    do {
                        v46 = v6->f0xa0_32;
                        v45 = (void *)v42 - 336;
                        v47 = *(uint32_u *)((void *)v42 - 176);
                        if ((uint8_t)sub_140c99570(v47, v46) == 0) {
                            if ((uint8_t)sub_140c99570(v46, v47) != 0) {
                                v45 = v42;
                                goto L_b45;
                            }
                            v48 = (void *)v6 - 336;
                            if (v42 == v6) {
                                v6 = v48;
                            } else {
                                sub_140c995e0(v48, v45);
                                v6 = v48;
                            }
                        }
                        v42 = v45;
                    } while ((uint64_t)v42 > (uint64_t)a1);
                }
            L_b45:
                v1 = (struct s_1454aea80_0 *)local_228;
                if (v38 == v1 && v45 == a1) break;
                if (v45 == a1) {
                    if (v41 != v38) {
                        sub_140c995e0(v6, v41);
                    }
                    sub_140c995e0(v6, v38);
                    v38 = (void *)v38 + 336;
                    v6 = (void *)v6 + 336;
                    v41 = (void *)v41 + 336;
                    v42 = a1;
                } else {
                    v42 = (void *)v45 - 336;
                    if (v38 == v1) {
                        v49 = (void *)v6 - 336;
                        if (v45 != v6) {
                            sub_140c995e0(v42, v49);
                        }
                        v41 = (void *)v41 - 336;
                        sub_140c995e0(v49, v41);
                        v6 = v49;
                    } else {
                        sub_140c995e0(v38, v42);
                        v38 = (void *)v38 + 336;
                    }
                }
            }
            v50 = local_220;
            a3 = (v50 >> 2) + (v50 >> 1);
            if ((int64_t)((uint64_t)v6 - (uint64_t)a1) >= (int64_t)(local_210 - (uint64_t)v41)) {
                sub_1454aea80(v41, v1, a3);
                v1 = v6;
                a2 = v6;
                v41 = a1;
            } else {
                sub_1454aea80(a1, v6, a3);
                a1 = v41;
                a2 = v1;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 11088) {
                a1 = v41;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v51 = (void *)a1 + 336;
    if (v51 == a2) {
        return;
    }
    local_228 = (uint64_t)a2;
    local_230 = (uint64_t)local_138;
    local_210 = (uint64_t)local_b0;
    local_220 = (uint64_t)local_128;
    local_200 = (uint64_t)&local_118;
    local_1c0 = (uint64_t)a1 + 48;
    local_1c8 = (uint64_t)a1 + 64;
    local_1d0 = (uint64_t)a1 + 80;
    local_1d8 = (uint64_t)a1 + 96;
    local_1e0 = (uint64_t)a1 + 112;
    local_1e8 = (uint64_t)a1 + 128;
    local_1f0 = (uint64_t)a1 + 144;
    local_218 = (uint64_t)&a1->f0xa0_32;
    local_208 = (uint64_t)a1 + 264;
    v52 = a1;
    v53 = 336;
    do {
        v54 = *(v256_u *)v51;
        v55 = (struct s_1454aea80_32 *)local_220;
        *(v256_u *)&local_1b8[16] = *(v256_u *)((void *)v51 + 16);
        *(v256_u *)local_1b8 = v54;
        *(uint128_t *)&local_1b8[48] = *(uint128_t *)((void *)v52 + 384);
        *(uint128_t *)&local_1b8[64] = *(uint128_t *)((void *)v52 + 400);
        *(uint128_t *)&local_1b8[80] = *(uint128_t *)((void *)v52 + 416);
        *(uint128_t *)&local_1b8[96] = *(uint128_t *)((void *)v52 + 432);
        *(uint128_t *)&local_1b8[112] = *(uint128_t *)((void *)v52 + 448);
        *(uint128_t *)local_230 = *(uint128_t *)((void *)v52 + 464);
        v55->f0x60_32 = v52->f0x240_32;
        v56 = *(v256_u *)((void *)v52 + 480);
        v57 = *(v256_u *)((void *)v52 + 512);
        *(v256_u *)((void *)v55 + 64) = *(v256_u *)((void *)v52 + 544);
        *(v256_u *)((void *)v55 + 32) = v57;
        *(v256_u *)v55 = v56;
        *(uint128_u *)local_c0 = 0;
        v58 = v52->f0x24c_32;
        if (v58 != 0) {
            v59 = (void *)v52->f0x250_64;
            sub_1425ad5e0(local_c0, v58);
            memcpy(*(uint64_u *)&local_c0[8], v59, ((uint64_t)v58 << 3) + ((uint64_t)v58 << 4));
            *(uint32_u *)&local_c0[4] = v58;
        }
        *(v256_u *)local_210 = *(v256_u *)((void *)v52 + 600);
        local_90 = 0;
        sub_1403e1ac0(&local_90, (void *)v52 + 632);
        local_80 = 0;
        sub_1403e1ac0(&local_80, (void *)v52 + 648);
        v60 = local_118;
        if ((uint8_t)sub_140c99570(v60, *(uint32_u *)local_218) != 0) {
            v61 = v53;
            do {
                v62 = (void *)a1 + v61;
                v63 = *(v256_u *)(v62 - 336);
                *(v256_u *)(v62 + 16) = *(v256_u *)(v62 - 320);
                *(v256_u *)v62 = v63;
                *(uint128_t *)(v62 + 48) = *(uint128_t *)(v62 - 288);
                *(v256_u *)(v62 + 64) = *(v256_u *)(v62 - 272);
                *(v256_u *)(v62 + 96) = *(v256_u *)(v62 - 240);
                *(v256_u *)(v62 + 128) = *(v256_u *)(v62 - 208);
                *(v256_u *)(v62 + 160) = *(v256_u *)(v62 - 176);
                *(v256_u *)(v62 + 192) = *(v256_u *)(v62 - 144);
                *(v256_u *)(v62 + 212) = *(v256_u *)(v62 - 124);
                v64 = v62 + 252;
                *(uint32_u *)v64 = 0;
                v65 = *(uint32_u *)(v62 - 84);
                if (v65 != 0) {
                    local_1f8 = *(uint64_u *)(v62 - 80);
                    sub_1425ad5e0(v62 + 248, v65);
                    memcpy(*(uint64_u *)(v62 + 256), local_1f8, ((uint64_t)v65 << 3) + ((uint64_t)v65 << 4));
                    *(uint32_u *)v64 = v65;
                }
                *(v256_u *)(v62 + 264) = *(v256_u *)(v62 - 72);
                sub_14016e0d0(v62 + 296, v62 - 40);
                sub_14016e0d0(v62 + 312, v62 - 24);
                v61 = v61 - 336;
            } while (v61 != 0);
            v66 = *(v256_u *)local_1b8;
            v67 = (void *)local_1c0;
            v68 = (void *)local_220;
            *(v256_u *)((void *)a1 + 16) = *(v256_u *)&local_1b8[16];
            *(v256_u *)a1 = v66;
            *(uint128_t *)v67 = *(uint128_t *)&local_1b8[48];
            *(uint128_t *)local_1c8 = *(uint128_t *)&local_1b8[64];
            *(uint128_t *)local_1d0 = *(uint128_t *)&local_1b8[80];
            *(uint128_t *)local_1d8 = *(uint128_t *)&local_1b8[96];
            v69 = (void *)local_230;
            *(uint128_t *)local_1e0 = *(uint128_t *)&local_1b8[112];
            v70 = (void *)local_200;
            *(uint128_t *)local_1e8 = *(uint128_t *)v69;
            *(uint128_t *)local_1f0 = *(uint128_t *)v68;
            v71 = (void *)local_218;
            v72 = *(v256_u *)v70;
            v73 = *(v256_u *)(v70 + 32);
            *(v256_u *)(v71 + 52) = *(v256_u *)(v70 + 52);
            *(v256_u *)(v71 + 32) = v73;
            *(v256_u *)v71 = v72;
            if ((void *)local_1b8 == a1) {
                v74 = a1;
                v75 = (void *)local_208;
                goto continue_b123;
            }
            a1->f0xfc_32 = 0;
            v76 = *(uint32_u *)&local_c0[4];
            if (v76 == 0) {
                v74 = a1;
                v75 = (void *)local_208;
            } else {
                v77 = *(ptr_u *)&local_c0[8];
                sub_1425ad5e0((void *)a1 + 248, v76);
                memcpy(a1->f0x100_64, v77, ((uint64_t)v76 << 3) + ((uint64_t)v76 << 4));
                v75 = (void *)local_208;
                a1->f0xfc_32 = v76;
                v74 = a1;
            }
        } else {
            v78 = sub_140c99570(v60, *(uint32_u *)((void *)v51 - 176));
            v74 = v51;
            while ((uint8_t)v78 != 0) {
                v79 = (void *)v74 - 336;
                v80 = *(v256_u *)v79;
                *(v256_u *)((void *)v74 + 16) = *(v256_u *)((void *)v74 - 320);
                *(v256_u *)v74 = v80;
                *(uint128_t *)((void *)v74 + 48) = *(uint128_t *)((void *)v74 - 288);
                *(v256_u *)((void *)v74 + 64) = *(v256_u *)((void *)v74 - 272);
                *(v256_u *)((void *)v74 + 96) = *(v256_u *)((void *)v74 - 240);
                *(v256_u *)((void *)v74 + 128) = *(v256_u *)((void *)v74 - 208);
                *(v256_u *)&v74->f0xa0_32 = *(v256_u *)((void *)v74 - 176);
                *(v256_u *)((void *)v74 + 192) = *(v256_u *)((void *)v74 - 144);
                *(v256_u *)((void *)v74 + 212) = *(v256_u *)((void *)v74 - 124);
                v74->f0xfc_32 = 0;
                v81 = *(uint32_u *)((void *)v74 - 84);
                if (v81 != 0) {
                    v82 = *(ptr_u *)((void *)v74 - 80);
                    sub_1425ad5e0((void *)v74 + 248, v81);
                    memcpy(v74->f0x100_64, v82, ((uint64_t)v81 << 3) + ((uint64_t)v81 << 4));
                    v74->f0xfc_32 = v81;
                }
                *(v256_u *)((void *)v74 + 264) = *(v256_u *)((void *)v74 - 72);
                v83 = v74->f0x128_32;
                if (v83 != 0) {
                    v84 = (void *)v74->f0x130_64;
                    v85 = 0;
                    do {
                        v86 = v84 + v85;
                        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                            *(uint8_t *)v86 = 128;
                        }
                        v87 = v86 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                            *(uint8_t *)v87 = 128;
                        }
                        v88 = v86 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                            *(uint8_t *)v88 = 128;
                        }
                        v89 = v86 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                            *(uint8_t *)v89 = 128;
                        }
                        v90 = v86 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                            *(uint8_t *)v90 = 128;
                        }
                        v91 = v86 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                            *(uint8_t *)v91 = 128;
                        }
                        v92 = v86 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                            *(uint8_t *)v92 = 128;
                        }
                        v93 = v86 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                            *(uint8_t *)v93 = 128;
                        }
                        v94 = v86 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                            *(uint8_t *)v94 = 128;
                        }
                        v95 = v86 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                            *(uint8_t *)v95 = 128;
                        }
                        v96 = v86 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                            *(uint8_t *)v96 = 128;
                        }
                        v97 = v86 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                            *(uint8_t *)v97 = 128;
                        }
                        v98 = v86 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                            *(uint8_t *)v98 = 128;
                        }
                        v99 = v86 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                            *(uint8_t *)v99 = 128;
                        }
                        v100 = v86 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                            *(uint8_t *)v100 = 128;
                        }
                        v101 = v86 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                            *(uint8_t *)v101 = 128;
                        }
                        v85 = v85 + 80;
                    } while (((uint64_t)v83 << 4) + ((uint64_t)v83 << 6) != v85);
                    v102 = v74->f0x128_32;
                } else {
                    v102 = 0;
                }
                v74->f0x12c_32 = 0;
                v103 = (void *)v74 - 36;
                v104 = *(uint32_u *)v103;
                if (v104 <= v102 * 1392 / 100) {
                    v105 = v104;
                } else {
                    if (v104 < 14) {
                        v106 = 1;
                    } else {
                        v107 = mulhi_u64((uint64_t)v104 * 100 + 86, 0x2f149902f149903) - 1;
                        v108 = (v107 >> 1) | v107;
                        v109 = (v108 >> 2) | v108;
                        v110 = (v109 >> 4) | v109;
                        v111 = (v110 >> 8) | v110;
                        v112 = (v111 >> 16) | v111;
                        v106 = (((v112 >> 32) | v112) + 1) >> 4;
                    }
                    if (v102 >= v106) {
                        v113 = v102;
                    } else {
                        v114 = v74->f0x130_64;
                        if (v114 != 0) {
                            sub_144d9c130(v114);
                        }
                        v113 = v106;
                        v74->f0x130_64 = 0;
                        v74->f0x128_32 = 0;
                        v115 = sub_144d9c140(16, (v113 << 4) + (v113 << 6));
                        v74->f0x130_64 = v115;
                        if (v115 == 0) {
                            __trap("bp");
                        }
                        v74->f0x128_32 = v106;
                    }
                    v116 = (void *)v74->f0x130_64;
                    v117 = 0;
                    do {
                        *(uint64_u *)(v116 + v117) = 0x8080808080808080;
                        *(uint64_u *)(v116 + v117 + 8) = 0x8080808080808080;
                        v117 = v117 + 80;
                    } while ((v113 << 4) + (v113 << 6) != v117);
                    v105 = *(uint32_u *)v103;
                }
                if (v105 == 0) {
                    v118 = 0;
                } else {
                    v119 = *(ptr_u *)((void *)v74 - 32);
                    do {
                        v120 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v119 + v120))) goto continue_b88;
                            v121 = (uint64_t)v119 + (v120 << 2) + 16;
                            v122 = *(uint32_u *)v121;
                            v123 = (void *)v74->f0x130_64;
                            v124 = v74->f0x128_32 - 1;
                            v125 = (v122 >> 7) & v124;
                            v126 = v125 * 80;
                            v127 = v125;
                            for (;;) {
                                v128 = v123 + v126;
                                v129 = *(uint128_t *)v128;
                                v130 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                                if (v130 != 0) break;
                                v127 = ((uint32_t)v127 + 1) & v124;
                                v126 = v127 * 80;
                            }
                            v131 = ctz32(v130);
                            *(uint8_t *)(v128 + v131) = (uint8_t)v122 & 0x7f;
                            *(uint32_u *)(v128 + (v131 << 2) + 16) = *(uint32_u *)v121;
                            v105 = v105 - 1;
                        continue_b88:
                            v120 = v120 + 1;
                        } while (v120 != 16);
                        v119 = v119 + 80;
                    } while (v105 != 0);
                    v118 = *(uint32_u *)v103;
                }
                v74->f0x12c_32 = v118;
                v132 = v74->f0x138_32;
                if (v132 != 0) {
                    v133 = (void *)v74->f0x140_64;
                    v134 = 0;
                    do {
                        v135 = v133 + v134;
                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                            *(uint8_t *)v135 = 128;
                        }
                        v136 = v135 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                            *(uint8_t *)v136 = 128;
                        }
                        v137 = v135 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                            *(uint8_t *)v137 = 128;
                        }
                        v138 = v135 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                            *(uint8_t *)v138 = 128;
                        }
                        v139 = v135 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                            *(uint8_t *)v139 = 128;
                        }
                        v140 = v135 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                            *(uint8_t *)v140 = 128;
                        }
                        v141 = v135 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                            *(uint8_t *)v141 = 128;
                        }
                        v142 = v135 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                            *(uint8_t *)v142 = 128;
                        }
                        v143 = v135 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                            *(uint8_t *)v143 = 128;
                        }
                        v144 = v135 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                            *(uint8_t *)v144 = 128;
                        }
                        v145 = v135 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                            *(uint8_t *)v145 = 128;
                        }
                        v146 = v135 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                            *(uint8_t *)v146 = 128;
                        }
                        v147 = v135 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                            *(uint8_t *)v147 = 128;
                        }
                        v148 = v135 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                            *(uint8_t *)v148 = 128;
                        }
                        v149 = v135 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                            *(uint8_t *)v149 = 128;
                        }
                        v150 = v135 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                            *(uint8_t *)v150 = 128;
                        }
                        v134 = v134 + 80;
                    } while (((uint64_t)v132 << 4) + ((uint64_t)v132 << 6) != v134);
                    v151 = v74->f0x138_32;
                } else {
                    v151 = 0;
                }
                v74->f0x13c_32 = 0;
                v152 = (void *)v74 - 20;
                v153 = *(uint32_u *)v152;
                if (v153 <= v151 * 1392 / 100) {
                    v154 = v153;
                } else {
                    if (v153 < 14) {
                        v155 = 1;
                    } else {
                        v156 = mulhi_u64((uint64_t)v153 * 100 + 86, 0x2f149902f149903) - 1;
                        v157 = (v156 >> 1) | v156;
                        v158 = (v157 >> 2) | v157;
                        v159 = (v158 >> 4) | v158;
                        v160 = (v159 >> 8) | v159;
                        v161 = (v160 >> 16) | v160;
                        v155 = (((v161 >> 32) | v161) + 1) >> 4;
                    }
                    if (v151 >= v155) {
                        v162 = v151;
                    } else {
                        v163 = v74->f0x140_64;
                        if (v163 != 0) {
                            sub_144d9c130(v163);
                        }
                        v162 = v155;
                        v74->f0x140_64 = 0;
                        v74->f0x138_32 = 0;
                        v164 = sub_144d9c140(16, (v162 << 4) + (v162 << 6));
                        v74->f0x140_64 = v164;
                        if (v164 == 0) {
                            __trap("bp");
                        }
                        v74->f0x138_32 = v155;
                    }
                    v165 = (void *)v74->f0x140_64;
                    v166 = 0;
                    do {
                        *(uint64_u *)(v165 + v166) = 0x8080808080808080;
                        *(uint64_u *)(v165 + v166 + 8) = 0x8080808080808080;
                        v166 = v166 + 80;
                    } while ((v162 << 4) + (v162 << 6) != v166);
                    v154 = *(uint32_u *)v152;
                }
                if (v154 == 0) {
                    v167 = 0;
                } else {
                    v168 = *(ptr_u *)((void *)v74 - 16);
                    do {
                        v169 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v168 + v169))) goto continue_b111;
                            v170 = (uint64_t)v168 + (v169 << 2) + 16;
                            v171 = *(uint32_u *)v170;
                            v172 = (void *)v74->f0x140_64;
                            v173 = v74->f0x138_32 - 1;
                            v174 = (v171 >> 7) & v173;
                            v175 = v174 * 80;
                            v176 = v174;
                            for (;;) {
                                v177 = v172 + v175;
                                v178 = *(uint128_t *)v177;
                                v179 = movemask8x16(v_select8x16(v178, v_neg8x16(v178), v178) & v_ne8x16(v178, 0));
                                if (v179 != 0) break;
                                v176 = ((uint32_t)v176 + 1) & v173;
                                v175 = v176 * 80;
                            }
                            v180 = ctz32(v179);
                            *(uint8_t *)(v177 + v180) = (uint8_t)v171 & 0x7f;
                            *(uint32_u *)(v177 + (v180 << 2) + 16) = *(uint32_u *)v170;
                            v154 = v154 - 1;
                        continue_b111:
                            v169 = v169 + 1;
                        } while (v169 != 16);
                        v168 = v168 + 80;
                    } while (v154 != 0);
                    v167 = *(uint32_u *)v152;
                }
                v74->f0x13c_32 = v167;
                v78 = sub_140c99570(local_118, *(uint32_u *)((void *)v74 - 512));
                v74 = v79;
            }
            v181 = *(v256_u *)local_1b8;
            *(v256_u *)((void *)v74 + 16) = *(v256_u *)&local_1b8[16];
            *(v256_u *)v74 = v181;
            *(uint128_t *)((void *)v74 + 48) = *(uint128_t *)&local_1b8[48];
            *(uint128_t *)((void *)v74 + 64) = *(uint128_t *)&local_1b8[64];
            *(uint128_t *)((void *)v74 + 80) = *(uint128_t *)&local_1b8[80];
            *(uint128_t *)((void *)v74 + 96) = *(uint128_t *)&local_1b8[96];
            v182 = (void *)local_230;
            *(uint128_t *)((void *)v74 + 112) = *(uint128_t *)&local_1b8[112];
            v183 = (void *)local_220;
            *(uint128_t *)((void *)v74 + 128) = *(uint128_t *)v182;
            v184 = (void *)local_200;
            *(uint128_t *)((void *)v74 + 144) = *(uint128_t *)v183;
            v185 = *(v256_u *)v184;
            v186 = *(v256_u *)(v184 + 52);
            *(v256_u *)((void *)v74 + 192) = *(v256_u *)(v184 + 32);
            *(v256_u *)&v74->f0xa0_32 = v185;
            *(v256_u *)((void *)v74 + 212) = v186;
            if ((void *)local_1b8 != v74) {
                v74->f0xfc_32 = 0;
                v187 = *(uint32_u *)&local_c0[4];
                if (v187 != 0) {
                    v188 = *(ptr_u *)&local_c0[8];
                    sub_1425ad5e0((void *)v74 + 248, v187);
                    memcpy(v74->f0x100_64, v188, ((uint64_t)v187 << 3) + ((uint64_t)v187 << 4));
                    v74->f0xfc_32 = v187;
                }
            }
            v75 = (void *)v74 + 264;
        }
    continue_b123:
        *(v256_u *)v75 = *(v256_u *)local_210;
        sub_14016e0d0((void *)v74 + 296, &local_90);
        sub_14016e0d0((void *)v74 + 312, &local_80);
        sub_140c99b00(local_1b8);
        v189 = (void *)v51 + 336;
        v52 = v51;
        v53 = v53 + 336;
        v51 = v189;
    } while ((uint64_t)v51 != local_228);
    return;
}
