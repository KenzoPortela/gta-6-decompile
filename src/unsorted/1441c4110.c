#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441c4110.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/144d9a260.h"

void sub_1441c4110(uint64_t a1, struct s_1441c4120_0 *a2)
{
    sub_1441c4120(a2); return;
}

void sub_1441c4120(struct s_1441c4120_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v13, v14, v15, v19, v22, v32, v85, v91, v143, v162;
    void *v2, *v8, *v12, *v18, *v21, *v23, *v24, *v26, *v27, *v29, *v31, *v34, *v35, *v37, *v38, *v40,
        *v41, *v43, *v44, *v46, *v47, *v49, *v50, *v52, *v53, *v55, *v56, *v58, *v59, *v61, *v62, *v64,
        *v65, *v67, *v68, *v70, *v71, *v73, *v74, *v76, *v77, *v79, *v80, *v84, *v87, *v88, *v90, *v93,
        *v94, *v96, *v97, *v99, *v100, *v102, *v103, *v105, *v106, *v108, *v109, *v111, *v112, *v114,
        *v115, *v117, *v118, *v120, *v121, *v123, *v124, *v126, *v127, *v129, *v130, *v132, *v133, *v135,
        *v136, *v138, *v139, *v142, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154,
        *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v164, *v165, *v166, *v167, *v168, *v169, *v170,
        *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179;
    uint64_t v6, v10, v16, v20, v25, v28, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57, v60, v63,
        v66, v69, v72, v75, v78, v81, v82, v83, v86, v89, v92, v95, v98, v101, v104, v107, v110, v113,
        v116, v119, v122, v125, v128, v131, v134, v137, v140, v141, v144, v163;
    struct s_1441c4120_32 *v7;
    struct s_1441c4120_33 *v17;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = (void *)v7->f0x8_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1, v6);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b18;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b18:
            v6 = (v9 & 0xf) << 4;
            v10 = v6 + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1441c4120_32 *)(v10 + 16);
            v4 = v9;
        } while (v10 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
    }
    v11 = a1->f0x10_32;
    v12 = (void *)a1->f0x18_64;
    v13 = v11 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
    if (v16 != (uint64_t)(v11 & 0xfffffff) * 272) {
        v17 = v12 + (v16 + 16);
        do {
            v18 = (void *)v17->f0x8_64;
            if (v18 != NULL) {
                VCALL(v18, 0)(v18, 1, v16);
            }
            if (v14 == v13) {
                v19 = v13;
                goto continue_b37;
            }
            v19 = v14 + 1;
            for (;;) {
                if (v19 >= v13) {
                    if (v19 == v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b37;
                v19 = v19 + 1;
            }
            v19 = v13;
        continue_b37:
            v16 = (v19 & 0xf) << 4;
            v20 = v16 + ((uint64_t)(v19 >> 4) * 272 + (uint64_t)v12);
            v17 = (struct s_1441c4120_33 *)(v20 + 16);
            v14 = v19;
        } while (v20 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 272 + a1->f0x18_64);
    }
    v21 = (void *)a1->f0x88_64;
    v22 = a1->f0x80_32;
    if (v22 != 0) {
        v23 = v21 + 48;
        v24 = v21;
        do {
            v25 = 0;
            v26 = v23;
            do {
                v27 = v24 + v25;
                if (sub_overflow_s8(0, *(uint8_t *)v27)) goto continue_b47;
                *(uint8_t *)v27 = 128;
                *(uint32_u *)(v26 - 4) = 0;
                v28 = *(uint64_u *)v26;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v26 - 8) = 0;
                *(uint64_u *)v26 = 0;
                *(uint32_u *)(v26 - 20) = 0;
                v29 = v26 - 16;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(v26 - 24) = 0;
                *(uint64_u *)v29 = 0;
            continue_b47:
                v25 = v25 + 1;
                v26 = v26 + 40;
            } while (v25 != 16);
            v24 = v24 + 656;
            v23 = v23 + 656;
        } while ((uint64_t)v24 != (uint64_t)v22 * 656 + (uint64_t)v21);
        v21 = (void *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    v31 = (void *)a1->f0x78_64;
    v32 = a1->f0x70_32;
    if (v32 != 0) {
        v33 = 0;
        do {
            v34 = v31 + v33;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint32_u *)(v34 + 28) = 0;
                v35 = v34 + 32;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(v34 + 24) = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = v34 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint32_u *)(v34 + 52) = 0;
                v38 = v34 + 56;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(v34 + 48) = 0;
                *(uint64_u *)v38 = 0;
            }
            v40 = v34 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint32_u *)(v34 + 76) = 0;
                v41 = v34 + 80;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(v34 + 72) = 0;
                *(uint64_u *)v41 = 0;
            }
            v43 = v34 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(v34 + 100) = 0;
                v44 = v34 + 104;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(v34 + 96) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = v34 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(v34 + 124) = 0;
                v47 = v34 + 128;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(v34 + 120) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = v34 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                *(uint32_u *)(v34 + 148) = 0;
                v50 = v34 + 152;
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)(v34 + 144) = 0;
                *(uint64_u *)v50 = 0;
            }
            v52 = v34 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                *(uint32_u *)(v34 + 172) = 0;
                v53 = v34 + 176;
                v54 = *(uint64_u *)v53;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)(v34 + 168) = 0;
                *(uint64_u *)v53 = 0;
            }
            v55 = v34 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                *(uint32_u *)(v34 + 196) = 0;
                v56 = v34 + 200;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)(v34 + 192) = 0;
                *(uint64_u *)v56 = 0;
            }
            v58 = v34 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                *(uint32_u *)(v34 + 220) = 0;
                v59 = v34 + 224;
                v60 = *(uint64_u *)v59;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)(v34 + 216) = 0;
                *(uint64_u *)v59 = 0;
            }
            v61 = v34 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                *(uint32_u *)(v34 + 244) = 0;
                v62 = v34 + 248;
                v63 = *(uint64_u *)v62;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                *(uint32_u *)(v34 + 240) = 0;
                *(uint64_u *)v62 = 0;
            }
            v64 = v34 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                *(uint32_u *)(v34 + 268) = 0;
                v65 = v34 + 272;
                v66 = *(uint64_u *)v65;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
                *(uint32_u *)(v34 + 264) = 0;
                *(uint64_u *)v65 = 0;
            }
            v67 = v34 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                *(uint32_u *)(v34 + 292) = 0;
                v68 = v34 + 296;
                v69 = *(uint64_u *)v68;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                *(uint32_u *)(v34 + 288) = 0;
                *(uint64_u *)v68 = 0;
            }
            v70 = v34 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                *(uint32_u *)(v34 + 316) = 0;
                v71 = v34 + 320;
                v72 = *(uint64_u *)v71;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                *(uint32_u *)(v34 + 312) = 0;
                *(uint64_u *)v71 = 0;
            }
            v73 = v34 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
                *(uint32_u *)(v34 + 340) = 0;
                v74 = v34 + 344;
                v75 = *(uint64_u *)v74;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                *(uint32_u *)(v34 + 336) = 0;
                *(uint64_u *)v74 = 0;
            }
            v76 = v34 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
                *(uint32_u *)(v34 + 364) = 0;
                v77 = v34 + 368;
                v78 = *(uint64_u *)v77;
                if (v78 != 0) {
                    sub_144d9c130(v78);
                }
                *(uint32_u *)(v34 + 360) = 0;
                *(uint64_u *)v77 = 0;
            }
            v79 = v34 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v79)) goto continue_b118;
            *(uint8_t *)v79 = 128;
            *(uint32_u *)(v34 + 388) = 0;
            v80 = v34 + 392;
            v81 = *(uint64_u *)v80;
            if (v81 != 0) {
                sub_144d9c130(v81);
            }
            *(uint32_u *)(v34 + 384) = 0;
            *(uint64_u *)v80 = 0;
        continue_b118:
            v33 = v33 + 400;
        } while ((uint64_t)v32 * 400 != v33);
        v31 = (void *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v82 = a1->f0x68_64;
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v83 = a1->f0x58_64;
    if (v83 != 0) {
        sub_144d9c130(v83);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v84 = (void *)a1->f0x48_64;
    v85 = a1->f0x44_32;
    if (v85 != 0) {
        v86 = 0;
        do {
            v87 = v84 + v86;
            *(uint32_u *)(v87 + 4) = 0;
            v88 = v87 + 8;
            v89 = *(uint64_u *)v88;
            if (v89 != 0) {
                sub_144d9c130(v89);
            }
            *(uint32_u *)v87 = 0;
            *(uint64_u *)v88 = 0;
            v86 = v86 + 24;
        } while (((uint64_t)v85 << 3) + ((uint64_t)v85 << 4) != v86);
        v84 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v84 != NULL) {
        sub_144d9c130(v84);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v90 = (void *)a1->f0x38_64;
    v91 = a1->f0x30_32;
    if (v91 != 0) {
        v92 = 0;
        do {
            v93 = v90 + v92;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
                *(uint32_u *)(v93 + 28) = 0;
                v94 = v93 + 32;
                v95 = *(uint64_u *)v94;
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                *(uint32_u *)(v93 + 24) = 0;
                *(uint64_u *)v94 = 0;
            }
            v96 = v93 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
                *(uint32_u *)(v93 + 52) = 0;
                v97 = v93 + 56;
                v98 = *(uint64_u *)v97;
                if (v98 != 0) {
                    sub_144d9c130(v98);
                }
                *(uint32_u *)(v93 + 48) = 0;
                *(uint64_u *)v97 = 0;
            }
            v99 = v93 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
                *(uint32_u *)(v93 + 76) = 0;
                v100 = v93 + 80;
                v101 = *(uint64_u *)v100;
                if (v101 != 0) {
                    sub_144d9c130(v101);
                }
                *(uint32_u *)(v93 + 72) = 0;
                *(uint64_u *)v100 = 0;
            }
            v102 = v93 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
                *(uint32_u *)(v93 + 100) = 0;
                v103 = v93 + 104;
                v104 = *(uint64_u *)v103;
                if (v104 != 0) {
                    sub_144d9c130(v104);
                }
                *(uint32_u *)(v93 + 96) = 0;
                *(uint64_u *)v103 = 0;
            }
            v105 = v93 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
                *(uint32_u *)(v93 + 124) = 0;
                v106 = v93 + 128;
                v107 = *(uint64_u *)v106;
                if (v107 != 0) {
                    sub_144d9c130(v107);
                }
                *(uint32_u *)(v93 + 120) = 0;
                *(uint64_u *)v106 = 0;
            }
            v108 = v93 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
                *(uint32_u *)(v93 + 148) = 0;
                v109 = v93 + 152;
                v110 = *(uint64_u *)v109;
                if (v110 != 0) {
                    sub_144d9c130(v110);
                }
                *(uint32_u *)(v93 + 144) = 0;
                *(uint64_u *)v109 = 0;
            }
            v111 = v93 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
                *(uint32_u *)(v93 + 172) = 0;
                v112 = v93 + 176;
                v113 = *(uint64_u *)v112;
                if (v113 != 0) {
                    sub_144d9c130(v113);
                }
                *(uint32_u *)(v93 + 168) = 0;
                *(uint64_u *)v112 = 0;
            }
            v114 = v93 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
                *(uint32_u *)(v93 + 196) = 0;
                v115 = v93 + 200;
                v116 = *(uint64_u *)v115;
                if (v116 != 0) {
                    sub_144d9c130(v116);
                }
                *(uint32_u *)(v93 + 192) = 0;
                *(uint64_u *)v115 = 0;
            }
            v117 = v93 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
                *(uint32_u *)(v93 + 220) = 0;
                v118 = v93 + 224;
                v119 = *(uint64_u *)v118;
                if (v119 != 0) {
                    sub_144d9c130(v119);
                }
                *(uint32_u *)(v93 + 216) = 0;
                *(uint64_u *)v118 = 0;
            }
            v120 = v93 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
                *(uint32_u *)(v93 + 244) = 0;
                v121 = v93 + 248;
                v122 = *(uint64_u *)v121;
                if (v122 != 0) {
                    sub_144d9c130(v122);
                }
                *(uint32_u *)(v93 + 240) = 0;
                *(uint64_u *)v121 = 0;
            }
            v123 = v93 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
                *(uint32_u *)(v93 + 268) = 0;
                v124 = v93 + 272;
                v125 = *(uint64_u *)v124;
                if (v125 != 0) {
                    sub_144d9c130(v125);
                }
                *(uint32_u *)(v93 + 264) = 0;
                *(uint64_u *)v124 = 0;
            }
            v126 = v93 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
                *(uint32_u *)(v93 + 292) = 0;
                v127 = v93 + 296;
                v128 = *(uint64_u *)v127;
                if (v128 != 0) {
                    sub_144d9c130(v128);
                }
                *(uint32_u *)(v93 + 288) = 0;
                *(uint64_u *)v127 = 0;
            }
            v129 = v93 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
                *(uint32_u *)(v93 + 316) = 0;
                v130 = v93 + 320;
                v131 = *(uint64_u *)v130;
                if (v131 != 0) {
                    sub_144d9c130(v131);
                }
                *(uint32_u *)(v93 + 312) = 0;
                *(uint64_u *)v130 = 0;
            }
            v132 = v93 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
                *(uint32_u *)(v93 + 340) = 0;
                v133 = v93 + 344;
                v134 = *(uint64_u *)v133;
                if (v134 != 0) {
                    sub_144d9c130(v134);
                }
                *(uint32_u *)(v93 + 336) = 0;
                *(uint64_u *)v133 = 0;
            }
            v135 = v93 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
                *(uint32_u *)(v93 + 364) = 0;
                v136 = v93 + 368;
                v137 = *(uint64_u *)v136;
                if (v137 != 0) {
                    sub_144d9c130(v137);
                }
                *(uint32_u *)(v93 + 360) = 0;
                *(uint64_u *)v136 = 0;
            }
            v138 = v93 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v138)) goto continue_b200;
            *(uint8_t *)v138 = 128;
            *(uint32_u *)(v93 + 388) = 0;
            v139 = v93 + 392;
            v140 = *(uint64_u *)v139;
            if (v140 != 0) {
                sub_144d9c130(v140);
            }
            *(uint32_u *)(v93 + 384) = 0;
            *(uint64_u *)v139 = 0;
        continue_b200:
            v92 = v92 + 400;
        } while ((uint64_t)v91 * 400 != v92);
        v90 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v90 != NULL) {
        sub_144d9c130(v90);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    sub_140c10c20((void *)a1 + 32);
    v141 = a1->f0x28_64;
    if (v141 != 0) {
        sub_144d9c130(v141);
    }
    a1->f0x28_64 = 0;
    v142 = (void *)a1->f0x18_64;
    v143 = a1->f0x10_32;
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
            v144 = v144 + 272;
        } while ((uint64_t)v143 * 272 != v144);
        v142 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v142 != NULL) {
        sub_144d9c130(v142);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v161 = (void *)a1->f0x8_64;
    v162 = a1->f0x0_32;
    if (v162 != 0) {
        v163 = 0;
        do {
            v164 = v161 + v163;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v164 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v164 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v164 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v164 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = v164 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v164 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v164 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v164 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v164 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v164 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v164 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v164 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v164 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v164 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = v164 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v163 = v163 + 272;
        } while ((uint64_t)v162 * 272 != v163);
        v161 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v161 != NULL) {
        sub_144d9c130(v161);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
