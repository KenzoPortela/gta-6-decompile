#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142effba0.h"
#include "unsorted/140005570.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/141293c90.h"
#include "unsorted/141edf030.h"
#include "unsorted/142efcc60.h"
#include "unsorted/144d9a260.h"

void sub_142effba0(struct s_142effba0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v14, v15, v20, v21, v23, v24, v25, v30, v34, v85, v104, v116,
        v135, v154, v163, v173;
    void *v2, *v9, *v12, *v19, *v22, *v33, *v36, *v37, *v39, *v40, *v42, *v43, *v45, *v46, *v48, *v49,
        *v51, *v52, *v54, *v55, *v57, *v58, *v60, *v61, *v63, *v64, *v66, *v67, *v69, *v70, *v72, *v73,
        *v75, *v76, *v78, *v79, *v81, *v82, *v84, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95,
        *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v105, *v106, *v108, *v109, *v115, *v118,
        *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132,
        *v133, *v134, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148,
        *v149, *v150, *v151, *v152, *v153, *v156, *v158, *v159, *v160, *v161, *v162, *v164, *v165, *v167,
        *v168, *v170, *v172, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185,
        *v186, *v187, *v188, *v189, *v190;
    uint64_t v6, v7, v8, v16, v17, v18, v26, v27, v28, v31, v32, v35, v38, v41, v44, v47, v50, v53, v56,
        v59, v62, v65, v68, v71, v74, v77, v80, v83, v86, v107, v110, v111, v112, v113, v114, v117, v136,
        v155, v157, v166, v169, v171, v174;
    struct s_142f00ab0_0 *v29;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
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
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = *(ptr_u *)(v2 + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b18;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b18:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
    }
    v11 = a1->f0x30_32;
    v12 = (void *)a1->f0x38_64;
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
    v16 = (uint64_t)(v11 & 0xfffffff) * 272;
    v17 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
    if (v17 != v16) {
        v18 = v17 + 16;
        do {
            v19 = *(ptr_u *)(v12 + v18 + 8);
            if (v19 != NULL) {
                VCALL(v19, 0)(v19, 1);
            }
            if (v14 == v13) {
                v20 = v13;
                goto continue_b37;
            }
            v20 = v14 + 1;
            for (;;) {
                if (v20 >= v13) {
                    if (v20 == v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) goto continue_b37;
                v20 = v20 + 1;
            }
            v20 = v13;
        continue_b37:
            v18 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4) + 16;
            v14 = v20;
        } while (v18 != v16 + 16);
    }
    v21 = a1->f0x40_32;
    v22 = (void *)a1->f0x48_64;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 272;
    v27 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4);
    if (v27 != v26) {
        v28 = v27 + 16;
        do {
            v29 = *(ptr_u *)(v22 + v28 + 8);
            if (v29 != NULL) {
                sub_142f00ab0(v29);
                sub_144d9c130(v29);
            }
            if (v24 == v23) {
                v30 = v23;
                goto continue_b56;
            }
            v30 = v24 + 1;
            for (;;) {
                if (v30 >= v23) {
                    if (v30 == v23) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) goto continue_b56;
                v30 = v30 + 1;
            }
            v30 = v23;
        continue_b56:
            v28 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4) + 16;
            v24 = v30;
        } while (v28 != v26 + 16);
    }
    sub_14087d240((void *)a1 + 280);
    v31 = a1->f0x120_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x120_64 = 0;
    sub_140c7bd70((void *)a1 + 264);
    v32 = a1->f0x110_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    v33 = (void *)a1->f0x100_64;
    v34 = a1->f0xf8_32;
    if (v34 != 0) {
        v35 = 0;
        do {
            v36 = v33 + v35;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                *(uint32_u *)(v36 + 28) = 0;
                v37 = v36 + 32;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(v36 + 24) = 0;
                *(uint64_u *)v37 = 0;
            }
            v39 = v36 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                *(uint32_u *)(v36 + 52) = 0;
                v40 = v36 + 56;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(v36 + 48) = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = v36 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                *(uint32_u *)(v36 + 76) = 0;
                v43 = v36 + 80;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(v36 + 72) = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = v36 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint32_u *)(v36 + 100) = 0;
                v46 = v36 + 104;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(v36 + 96) = 0;
                *(uint64_u *)v46 = 0;
            }
            v48 = v36 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                *(uint32_u *)(v36 + 124) = 0;
                v49 = v36 + 128;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(v36 + 120) = 0;
                *(uint64_u *)v49 = 0;
            }
            v51 = v36 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                *(uint32_u *)(v36 + 148) = 0;
                v52 = v36 + 152;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)(v36 + 144) = 0;
                *(uint64_u *)v52 = 0;
            }
            v54 = v36 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                *(uint32_u *)(v36 + 172) = 0;
                v55 = v36 + 176;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)(v36 + 168) = 0;
                *(uint64_u *)v55 = 0;
            }
            v57 = v36 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                *(uint32_u *)(v36 + 196) = 0;
                v58 = v36 + 200;
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                *(uint32_u *)(v36 + 192) = 0;
                *(uint64_u *)v58 = 0;
            }
            v60 = v36 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                *(uint32_u *)(v36 + 220) = 0;
                v61 = v36 + 224;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)(v36 + 216) = 0;
                *(uint64_u *)v61 = 0;
            }
            v63 = v36 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                *(uint32_u *)(v36 + 244) = 0;
                v64 = v36 + 248;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)(v36 + 240) = 0;
                *(uint64_u *)v64 = 0;
            }
            v66 = v36 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                *(uint32_u *)(v36 + 268) = 0;
                v67 = v36 + 272;
                v68 = *(uint64_u *)v67;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                *(uint32_u *)(v36 + 264) = 0;
                *(uint64_u *)v67 = 0;
            }
            v69 = v36 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                *(uint32_u *)(v36 + 292) = 0;
                v70 = v36 + 296;
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                *(uint32_u *)(v36 + 288) = 0;
                *(uint64_u *)v70 = 0;
            }
            v72 = v36 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                *(uint32_u *)(v36 + 316) = 0;
                v73 = v36 + 320;
                v74 = *(uint64_u *)v73;
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
                *(uint32_u *)(v36 + 312) = 0;
                *(uint64_u *)v73 = 0;
            }
            v75 = v36 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
                *(uint32_u *)(v36 + 340) = 0;
                v76 = v36 + 344;
                v77 = *(uint64_u *)v76;
                if (v77 != 0) {
                    sub_144d9c130(v77);
                }
                *(uint32_u *)(v36 + 336) = 0;
                *(uint64_u *)v76 = 0;
            }
            v78 = v36 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                *(uint32_u *)(v36 + 364) = 0;
                v79 = v36 + 368;
                v80 = *(uint64_u *)v79;
                if (v80 != 0) {
                    sub_144d9c130(v80);
                }
                *(uint32_u *)(v36 + 360) = 0;
                *(uint64_u *)v79 = 0;
            }
            v81 = v36 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v81)) goto continue_b127;
            *(uint8_t *)v81 = 128;
            *(uint32_u *)(v36 + 388) = 0;
            v82 = v36 + 392;
            v83 = *(uint64_u *)v82;
            if (v83 != 0) {
                sub_144d9c130(v83);
            }
            *(uint32_u *)(v36 + 384) = 0;
            *(uint64_u *)v82 = 0;
        continue_b127:
            v35 = v35 + 400;
        } while ((uint64_t)v34 * 400 != v35);
        v33 = (void *)a1->f0x100_64;
    }
    a1->f0xfc_32 = 0;
    if (v33 != NULL) {
        sub_144d9c130(v33);
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    v84 = (void *)a1->f0xf0_64;
    v85 = a1->f0xe8_32;
    if (v85 != 0) {
        v86 = 0;
        do {
            v87 = v84 + v86;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v87 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v87 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v87 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v87 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v87 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v87 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v87 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v87 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v87 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v87 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v87 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v87 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v87 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v87 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v87 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v86 = v86 + 272;
        } while ((uint64_t)v85 * 272 != v86);
        v84 = (void *)a1->f0xf0_64;
    }
    a1->f0xec_32 = 0;
    if (v84 != NULL) {
        sub_144d9c130(v84);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    local_70 = (uint64_t)a1;
    v103 = (void *)a1->f0xe0_64;
    v104 = a1->f0xd8_32;
    if (v104 != 0) {
        v105 = v103 + 56;
        v106 = v103;
        do {
            v107 = 0;
            v108 = v105;
            do {
                v109 = v106 + v107;
                if (sub_overflow_s8(0, *(uint8_t *)v109)) goto continue_b176;
                *(uint8_t *)v109 = 128;
                *(ptr_u *)(v108 - 32) = (void *)&g_1463a1db8;
                *(uint32_u *)(v108 - 4) = 0;
                v110 = *(uint64_u *)v108;
                if (v110 != 0) {
                    sub_144d9c130(v110);
                }
                *(uint32_u *)(v108 - 8) = 0;
                *(uint64_u *)v108 = 0;
            continue_b176:
                v107 = v107 + 1;
                v108 = v108 + 56;
            } while (v107 != 16);
            v106 = v106 + 912;
            v105 = v105 + 912;
        } while ((uint64_t)v106 != (uint64_t)v104 * 912 + (uint64_t)v103);
        v103 = (void *)a1->f0xe0_64;
    }
    a1->f0xdc_32 = 0;
    if (v103 != NULL) {
        sub_144d9c130(v103);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    sub_142efe530((void *)a1 + 136);
    a1->f0x74_32 = 0;
    v111 = a1->f0x78_64;
    if (v111 != 0) {
        sub_144d9c130(v111);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    sub_140248650((void *)a1 + 96);
    v112 = a1->f0x68_64;
    if (v112 != 0) {
        sub_144d9c130(v112);
    }
    a1->f0x68_64 = 0;
    sub_14087d240((void *)a1 + 80);
    v113 = a1->f0x58_64;
    if (v113 != 0) {
        sub_144d9c130(v113);
    }
    a1->f0x58_64 = 0;
    sub_140cb9ac0((void *)a1 + 64);
    v114 = a1->f0x48_64;
    if (v114 != 0) {
        sub_144d9c130(v114);
    }
    a1->f0x48_64 = 0;
    v115 = (void *)a1->f0x38_64;
    v116 = a1->f0x30_32;
    if (v116 != 0) {
        v117 = 0;
        do {
            v118 = v115 + v117;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v118 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v118 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v118 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v118 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v118 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v118 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v118 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v118 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v118 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v118 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v118 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v118 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v118 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v118 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v118 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v117 = v117 + 272;
        } while ((uint64_t)v116 * 272 != v117);
        v115 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v115 != NULL) {
        sub_144d9c130(v115);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v134 = (void *)a1->f0x28_64;
    v135 = a1->f0x20_32;
    if (v135 != 0) {
        v136 = 0;
        do {
            v137 = v134 + v136;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v137 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v137 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v137 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v137 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v137 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v137 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v137 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v137 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v137 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v137 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v137 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v137 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v137 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v137 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v137 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v136 = v136 + 272;
        } while ((uint64_t)v135 * 272 != v136);
        v134 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v134 != NULL) {
        sub_144d9c130(v134);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v153 = (void *)a1->f0x18_64;
    v154 = a1->f0x10_32;
    if (v154 != 0) {
        v155 = (uint64_t)v154 * 400 + (uint64_t)v153;
        local_68 = v155;
        do {
            v156 = v153 + 16;
            local_60 = (uint64_t)v153;
            local_58 = (uint64_t)v156;
            v157 = 0;
            do {
                v158 = v153 + v157;
                if (sub_overflow_s8(0, *(uint8_t *)v158)) goto continue_b284;
                *(uint8_t *)v158 = 128;
                v159 = v156 + v157 * 24;
                v160 = v159 + 16;
                v161 = *(ptr_u *)v160;
                v162 = v159 + 8;
                v163 = *(uint32_u *)v162;
                if (v163 != 0) {
                    local_50 = (uint64_t)v159;
                    local_48 = v157;
                    v164 = v161 + 112;
                    v165 = v161;
                    do {
                        v166 = 0;
                        v167 = v164;
                        do {
                            v168 = v165 + v166;
                            if (sub_overflow_s8(0, *(uint8_t *)v168)) goto continue_b278;
                            *(uint8_t *)v168 = 128;
                            *(ptr_u *)(v167 - 88) = (void *)&g_1463a1e10;
                            *(uint32_u *)(v167 - 4) = 0;
                            v169 = *(uint64_u *)v167;
                            if (v169 != 0) {
                                sub_144d9c130(v169);
                            }
                            *(uint32_u *)(v167 - 8) = 0;
                            *(uint64_u *)v167 = 0;
                            *(uint32_u *)(v167 - 28) = 0;
                            v170 = v167 - 24;
                            v171 = *(uint64_u *)v170;
                            if (v171 != 0) {
                                sub_144d9c130(v171);
                            }
                            *(uint32_u *)(v167 - 32) = 0;
                            *(uint64_u *)v170 = 0;
                        continue_b278:
                            v166 = v166 + 1;
                            v167 = v167 + 112;
                        } while (v166 != 16);
                        v165 = v165 + 1808;
                        v164 = v164 + 1808;
                    } while ((uint64_t)v165 != (uint64_t)v163 * 1808 + (uint64_t)v161);
                    v161 = *(ptr_u *)v160;
                }
                *(uint32_u *)(v159 + 12) = 0;
                if (v161 != NULL) {
                    sub_144d9c130(v161);
                }
                *(uint32_u *)v162 = 0;
                *(uint64_u *)v160 = 0;
            continue_b284:
                v157 = v157 + 1;
            } while (v157 != 16);
            v153 = v153 + 400;
        } while ((uint64_t)v153 != v155);
        v153 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v153 != NULL) {
        sub_144d9c130(v153);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v172 = (void *)a1->f0x8_64;
    v173 = a1->f0x0_32;
    if (v173 != 0) {
        v174 = 0;
        do {
            v175 = v172 + v174;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v175 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v175 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v175 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = v175 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v175 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v175 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v175 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v175 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v175 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v175 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v175 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v175 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = v175 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = v175 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v175 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v174 = v174 + 144;
        } while (((uint64_t)v173 << 4) + ((uint64_t)v173 << 7) != v174);
        v172 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v172 != NULL) {
        sub_144d9c130(v172);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142f00ab0(struct s_142f00ab0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v13;
    void *v2;
    uint64_t v6, v7, v8, v9, v11, v14, v15, v16;
    struct s_142f00c60_0 *v12;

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
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = *(uint64_u *)(v2 + v8 + 8);
            if (v9 != 0) {
                sub_142f00ab0(v9);
                sub_144d9c130(v9);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b18;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b18:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
    }
    a1->f0x64_32 = 0;
    v11 = a1->f0x68_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v12 = (struct s_142f00c60_0 *)a1->f0x50_64;
    v13 = a1->f0x4c_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 6;
        do {
            sub_142f00c60(v12);
            v12 = (void *)v12 + 64;
            v14 = v14 - 64;
        } while (v14 != 0);
        v12 = (struct s_142f00c60_0 *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x3c_32 = 0;
    v15 = a1->f0x40_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    sub_140cb9ac0(a1);
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_142f00c60(struct s_142f00c60_0 *a1)
{
    struct s_142f00c60_32 *v1;
    void *v2, *v4, *v7, *v9;
    uint32_t v3, v5, v6, v8, v10, v11;
    struct s_142f00c60_33 *v12;
    uint64_t v13, v14, v15, v16;

    v1 = (struct s_142f00c60_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        v3 = v1->f0x14_32;
        v4 = v2;
        v5 = v3;
        while (v5 != 0) {
            if (*(uint32_u *)v4 != 0) {
                v6 = v5 - 1;
                *(uint32_u *)v4 = 0;
                v1->f0x14_32 = v6;
                v5 = v6;
            }
            v4 = v4 + 8;
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v7 = (void *)v1->f0x8_64;
        v8 = v1->f0x4_32;
        v9 = v7;
        v10 = v8;
        while (v10 != 0) {
            if (*(uint32_u *)v9 != 0) {
                v11 = v10 - 1;
                *(uint32_u *)v9 = 0;
                v1->f0x4_32 = v11;
                v10 = v11;
            }
            v9 = v9 + 8;
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        sub_144d9c130(v1);
    }
    v12 = (struct s_142f00c60_33 *)a1->f0x38_64;
    if (v12 != NULL) {
        v12->f0x14_32 = 0;
        v13 = v12->f0x18_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v12->f0x10_32 = 0;
        v12->f0x18_64 = 0;
        v12->f0x4_32 = 0;
        v14 = v12->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        sub_144d9c130(v12);
    }
    a1->f0x2c_32 = 0;
    v15 = a1->f0x30_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x14_32 = 0;
    v16 = a1->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
