#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac7340.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140f45470.h"
#include "unsorted/144d9a260.h"

void sub_142ac7340(uint64_t a1, struct s_142ac7350_0 *a2)
{
    sub_142ac7350(a2); return;
}

void sub_142ac7350(struct s_142ac7350_0 *a1)
{
    uint64_t v1, v4, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56, v59, v62, v65, v68, v71,
        v74, v77, v80, v83, v86, v89, v92, v95, v98, v101, v104, v107, v110, v113, v116, v119, v122, v125,
        v128, v131, v134, v137, v140, v143, v146, v149, v152, v155, v158, v161, v164, v167, v170, v173;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v24, *v25, *v27, *v28, *v30, *v31, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43, *v45,
        *v46, *v48, *v49, *v51, *v52, *v54, *v55, *v57, *v58, *v60, *v61, *v63, *v64, *v66, *v67, *v69,
        *v70, *v72, *v75, *v76, *v78, *v79, *v81, *v82, *v84, *v85, *v87, *v88, *v90, *v91, *v93, *v94,
        *v96, *v97, *v99, *v100, *v102, *v103, *v105, *v106, *v108, *v109, *v111, *v112, *v114, *v115,
        *v117, *v118, *v120, *v121, *v123, *v126, *v127, *v129, *v130, *v132, *v133, *v135, *v136, *v138,
        *v139, *v141, *v142, *v144, *v145, *v147, *v148, *v150, *v151, *v153, *v154, *v156, *v157, *v159,
        *v160, *v162, *v163, *v165, *v166, *v168, *v169, *v171, *v172;
    uint32_t v3, v22, v73, v124;

    sub_14087d240((void *)a1 + 64);
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_64 = 0;
    v2 = (void *)a1->f0x38_64;
    v3 = a1->f0x30_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 528;
        } while ((uint64_t)v3 * 528 != v4);
        v2 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v21 = (void *)a1->f0x28_64;
    v22 = a1->f0x20_32;
    if (v22 != 0) {
        v23 = 0;
        do {
            v24 = v21 + v23;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                *(uint32_u *)(v24 + 36) = 0;
                v25 = v24 + 40;
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)(v24 + 32) = 0;
                *(uint64_u *)v25 = 0;
            }
            v27 = v24 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                *(uint32_u *)(v24 + 68) = 0;
                v28 = v24 + 72;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(v24 + 64) = 0;
                *(uint64_u *)v28 = 0;
            }
            v30 = v24 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                *(uint32_u *)(v24 + 100) = 0;
                v31 = v24 + 104;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)(v24 + 96) = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = v24 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                *(uint32_u *)(v24 + 132) = 0;
                v34 = v24 + 136;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(v24 + 128) = 0;
                *(uint64_u *)v34 = 0;
            }
            v36 = v24 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                *(uint32_u *)(v24 + 164) = 0;
                v37 = v24 + 168;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(v24 + 160) = 0;
                *(uint64_u *)v37 = 0;
            }
            v39 = v24 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                *(uint32_u *)(v24 + 196) = 0;
                v40 = v24 + 200;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(v24 + 192) = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = v24 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                *(uint32_u *)(v24 + 228) = 0;
                v43 = v24 + 232;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(v24 + 224) = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = v24 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint32_u *)(v24 + 260) = 0;
                v46 = v24 + 264;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(v24 + 256) = 0;
                *(uint64_u *)v46 = 0;
            }
            v48 = v24 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                *(uint32_u *)(v24 + 292) = 0;
                v49 = v24 + 296;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(v24 + 288) = 0;
                *(uint64_u *)v49 = 0;
            }
            v51 = v24 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                *(uint32_u *)(v24 + 324) = 0;
                v52 = v24 + 328;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)(v24 + 320) = 0;
                *(uint64_u *)v52 = 0;
            }
            v54 = v24 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                *(uint32_u *)(v24 + 356) = 0;
                v55 = v24 + 360;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)(v24 + 352) = 0;
                *(uint64_u *)v55 = 0;
            }
            v57 = v24 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                *(uint32_u *)(v24 + 388) = 0;
                v58 = v24 + 392;
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                *(uint32_u *)(v24 + 384) = 0;
                *(uint64_u *)v58 = 0;
            }
            v60 = v24 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                *(uint32_u *)(v24 + 420) = 0;
                v61 = v24 + 424;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)(v24 + 416) = 0;
                *(uint64_u *)v61 = 0;
            }
            v63 = v24 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                *(uint32_u *)(v24 + 452) = 0;
                v64 = v24 + 456;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)(v24 + 448) = 0;
                *(uint64_u *)v64 = 0;
            }
            v66 = v24 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                *(uint32_u *)(v24 + 484) = 0;
                v67 = v24 + 488;
                v68 = *(uint64_u *)v67;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                *(uint32_u *)(v24 + 480) = 0;
                *(uint64_u *)v67 = 0;
            }
            v69 = v24 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v69)) goto continue_b106;
            *(uint8_t *)v69 = 128;
            *(uint32_u *)(v24 + 516) = 0;
            v70 = v24 + 520;
            v71 = *(uint64_u *)v70;
            if (v71 != 0) {
                sub_144d9c130(v71);
            }
            *(uint32_u *)(v24 + 512) = 0;
            *(uint64_u *)v70 = 0;
        continue_b106:
            v23 = v23 + 528;
        } while ((uint64_t)v22 * 528 != v23);
        v21 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v72 = (void *)a1->f0x18_64;
    v73 = a1->f0x10_32;
    if (v73 != 0) {
        v74 = 0;
        do {
            v75 = v72 + v74;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
                sub_140f45470(v75 + 64);
                v76 = v75 + 72;
                v77 = *(uint64_u *)v76;
                if (v77 != 0) {
                    sub_144d9c130(v77);
                }
                *(uint64_u *)v76 = 0;
            }
            v78 = v75 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                sub_140f45470(v75 + 136);
                v79 = v75 + 144;
                v80 = *(uint64_u *)v79;
                if (v80 != 0) {
                    sub_144d9c130(v80);
                }
                *(uint64_u *)v79 = 0;
            }
            v81 = v75 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
                sub_140f45470(v75 + 208);
                v82 = v75 + 216;
                v83 = *(uint64_u *)v82;
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
                *(uint64_u *)v82 = 0;
            }
            v84 = v75 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
                sub_140f45470(v75 + 280);
                v85 = v75 + 288;
                v86 = *(uint64_u *)v85;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                *(uint64_u *)v85 = 0;
            }
            v87 = v75 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
                sub_140f45470(v75 + 352);
                v88 = v75 + 360;
                v89 = *(uint64_u *)v88;
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                *(uint64_u *)v88 = 0;
            }
            v90 = v75 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
                sub_140f45470(v75 + 424);
                v91 = v75 + 432;
                v92 = *(uint64_u *)v91;
                if (v92 != 0) {
                    sub_144d9c130(v92);
                }
                *(uint64_u *)v91 = 0;
            }
            v93 = v75 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
                sub_140f45470(v75 + 496);
                v94 = v75 + 504;
                v95 = *(uint64_u *)v94;
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                *(uint64_u *)v94 = 0;
            }
            v96 = v75 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
                sub_140f45470(v75 + 568);
                v97 = v75 + 576;
                v98 = *(uint64_u *)v97;
                if (v98 != 0) {
                    sub_144d9c130(v98);
                }
                *(uint64_u *)v97 = 0;
            }
            v99 = v75 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
                sub_140f45470(v75 + 640);
                v100 = v75 + 648;
                v101 = *(uint64_u *)v100;
                if (v101 != 0) {
                    sub_144d9c130(v101);
                }
                *(uint64_u *)v100 = 0;
            }
            v102 = v75 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
                sub_140f45470(v75 + 712);
                v103 = v75 + 720;
                v104 = *(uint64_u *)v103;
                if (v104 != 0) {
                    sub_144d9c130(v104);
                }
                *(uint64_u *)v103 = 0;
            }
            v105 = v75 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
                sub_140f45470(v75 + 784);
                v106 = v75 + 792;
                v107 = *(uint64_u *)v106;
                if (v107 != 0) {
                    sub_144d9c130(v107);
                }
                *(uint64_u *)v106 = 0;
            }
            v108 = v75 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
                sub_140f45470(v75 + 856);
                v109 = v75 + 864;
                v110 = *(uint64_u *)v109;
                if (v110 != 0) {
                    sub_144d9c130(v110);
                }
                *(uint64_u *)v109 = 0;
            }
            v111 = v75 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
                sub_140f45470(v75 + 928);
                v112 = v75 + 936;
                v113 = *(uint64_u *)v112;
                if (v113 != 0) {
                    sub_144d9c130(v113);
                }
                *(uint64_u *)v112 = 0;
            }
            v114 = v75 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
                sub_140f45470(v75 + 1000);
                v115 = v75 + 1008;
                v116 = *(uint64_u *)v115;
                if (v116 != 0) {
                    sub_144d9c130(v116);
                }
                *(uint64_u *)v115 = 0;
            }
            v117 = v75 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
                sub_140f45470(v75 + 1072);
                v118 = v75 + 1080;
                v119 = *(uint64_u *)v118;
                if (v119 != 0) {
                    sub_144d9c130(v119);
                }
                *(uint64_u *)v118 = 0;
            }
            v120 = v75 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v120)) goto continue_b176;
            *(uint8_t *)v120 = 128;
            sub_140f45470(v75 + 1144);
            v121 = v75 + 1152;
            v122 = *(uint64_u *)v121;
            if (v122 != 0) {
                sub_144d9c130(v122);
            }
            *(uint64_u *)v121 = 0;
        continue_b176:
            v74 = v74 + 1168;
        } while ((uint64_t)v73 * 1168 != v74);
        v72 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v72 != NULL) {
        sub_144d9c130(v72);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v123 = (void *)a1->f0x8_64;
    v124 = a1->f0x0_32;
    if (v124 != 0) {
        v125 = 0;
        do {
            v126 = v123 + v125;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
                sub_140248650(v126 + 56);
                v127 = v126 + 64;
                v128 = *(uint64_u *)v127;
                if (v128 != 0) {
                    sub_144d9c130(v128);
                }
                *(uint64_u *)v127 = 0;
            }
            v129 = v126 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
                sub_140248650(v126 + 112);
                v130 = v126 + 120;
                v131 = *(uint64_u *)v130;
                if (v131 != 0) {
                    sub_144d9c130(v131);
                }
                *(uint64_u *)v130 = 0;
            }
            v132 = v126 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
                sub_140248650(v126 + 168);
                v133 = v126 + 176;
                v134 = *(uint64_u *)v133;
                if (v134 != 0) {
                    sub_144d9c130(v134);
                }
                *(uint64_u *)v133 = 0;
            }
            v135 = v126 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
                sub_140248650(v126 + 224);
                v136 = v126 + 232;
                v137 = *(uint64_u *)v136;
                if (v137 != 0) {
                    sub_144d9c130(v137);
                }
                *(uint64_u *)v136 = 0;
            }
            v138 = v126 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
                sub_140248650(v126 + 280);
                v139 = v126 + 288;
                v140 = *(uint64_u *)v139;
                if (v140 != 0) {
                    sub_144d9c130(v140);
                }
                *(uint64_u *)v139 = 0;
            }
            v141 = v126 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
                sub_140248650(v126 + 336);
                v142 = v126 + 344;
                v143 = *(uint64_u *)v142;
                if (v143 != 0) {
                    sub_144d9c130(v143);
                }
                *(uint64_u *)v142 = 0;
            }
            v144 = v126 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
                sub_140248650(v126 + 392);
                v145 = v126 + 400;
                v146 = *(uint64_u *)v145;
                if (v146 != 0) {
                    sub_144d9c130(v146);
                }
                *(uint64_u *)v145 = 0;
            }
            v147 = v126 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
                sub_140248650(v126 + 448);
                v148 = v126 + 456;
                v149 = *(uint64_u *)v148;
                if (v149 != 0) {
                    sub_144d9c130(v149);
                }
                *(uint64_u *)v148 = 0;
            }
            v150 = v126 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
                sub_140248650(v126 + 504);
                v151 = v126 + 512;
                v152 = *(uint64_u *)v151;
                if (v152 != 0) {
                    sub_144d9c130(v152);
                }
                *(uint64_u *)v151 = 0;
            }
            v153 = v126 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
                sub_140248650(v126 + 560);
                v154 = v126 + 568;
                v155 = *(uint64_u *)v154;
                if (v155 != 0) {
                    sub_144d9c130(v155);
                }
                *(uint64_u *)v154 = 0;
            }
            v156 = v126 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
                sub_140248650(v126 + 616);
                v157 = v126 + 624;
                v158 = *(uint64_u *)v157;
                if (v158 != 0) {
                    sub_144d9c130(v158);
                }
                *(uint64_u *)v157 = 0;
            }
            v159 = v126 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
                sub_140248650(v126 + 672);
                v160 = v126 + 680;
                v161 = *(uint64_u *)v160;
                if (v161 != 0) {
                    sub_144d9c130(v161);
                }
                *(uint64_u *)v160 = 0;
            }
            v162 = v126 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
                sub_140248650(v126 + 728);
                v163 = v126 + 736;
                v164 = *(uint64_u *)v163;
                if (v164 != 0) {
                    sub_144d9c130(v164);
                }
                *(uint64_u *)v163 = 0;
            }
            v165 = v126 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
                sub_140248650(v126 + 784);
                v166 = v126 + 792;
                v167 = *(uint64_u *)v166;
                if (v167 != 0) {
                    sub_144d9c130(v167);
                }
                *(uint64_u *)v166 = 0;
            }
            v168 = v126 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
                sub_140248650(v126 + 840);
                v169 = v126 + 848;
                v170 = *(uint64_u *)v169;
                if (v170 != 0) {
                    sub_144d9c130(v170);
                }
                *(uint64_u *)v169 = 0;
            }
            v171 = v126 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v171)) goto continue_b246;
            *(uint8_t *)v171 = 128;
            sub_140248650(v126 + 896);
            v172 = v126 + 904;
            v173 = *(uint64_u *)v172;
            if (v173 != 0) {
                sub_144d9c130(v173);
            }
            *(uint64_u *)v172 = 0;
        continue_b246:
            v125 = v125 + 912;
        } while ((uint64_t)v124 * 912 != v125);
        v123 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v123 != NULL) {
        sub_144d9c130(v123);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
