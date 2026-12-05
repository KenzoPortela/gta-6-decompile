#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428cba10.h"
#include "unsorted/141b37530.h"
#include "unsorted/144d9a260.h"

void sub_1428cba10(void)
{
    struct s_1428cba10_32 *v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51,
        *v53, *v56, *v58, *v60, *v62, *v64, *v66, *v68, *v70, *v72, *v74, *v76, *v78, *v80, *v82, *v84,
        *v86, *v88, *v91, *v93, *v95, *v97, *v99, *v101, *v103, *v105, *v107, *v109, *v111, *v113, *v115,
        *v117, *v119, *v121;
    uint32_t v3, v54, v89;
    uint64_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v57,
        v59, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83, v85, v87, v90, v92, v94, v96,
        v98, v100, v102, v104, v106, v108, v110, v112, v114, v116, v118, v120, v122;

    v1 = *(ptr_u *)&g_149e58218;
    if (v1 == NULL) {
        *(uint64_u *)&g_149e58218 = 0;
        return;
    }
    v2 = (void *)v1->f0x48_64;
    v3 = v1->f0x40_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint32_u *)(v5 + 28) = 0;
                v6 = v5 + 32;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(v5 + 24) = 0;
                *(uint64_u *)v6 = 0;
            }
            v8 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(v5 + 52) = 0;
                v9 = v5 + 56;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v5 + 48) = 0;
                *(uint64_u *)v9 = 0;
            }
            v11 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint32_u *)(v5 + 76) = 0;
                v12 = v5 + 80;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(v5 + 72) = 0;
                *(uint64_u *)v12 = 0;
            }
            v14 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint32_u *)(v5 + 100) = 0;
                v15 = v5 + 104;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v5 + 96) = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(v5 + 124) = 0;
                v18 = v5 + 128;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v5 + 120) = 0;
                *(uint64_u *)v18 = 0;
            }
            v20 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint32_u *)(v5 + 148) = 0;
                v21 = v5 + 152;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(v5 + 144) = 0;
                *(uint64_u *)v21 = 0;
            }
            v23 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                *(uint32_u *)(v5 + 172) = 0;
                v24 = v5 + 176;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v5 + 168) = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(v5 + 196) = 0;
                v27 = v5 + 200;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v5 + 192) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(v5 + 220) = 0;
                v30 = v5 + 224;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(v5 + 216) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(v5 + 244) = 0;
                v33 = v5 + 248;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v5 + 240) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(v5 + 268) = 0;
                v36 = v5 + 272;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(v5 + 264) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(v5 + 292) = 0;
                v39 = v5 + 296;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(v5 + 288) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(v5 + 316) = 0;
                v42 = v5 + 320;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(v5 + 312) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(v5 + 340) = 0;
                v45 = v5 + 344;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v5 + 336) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(v5 + 364) = 0;
                v48 = v5 + 368;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(v5 + 360) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = v5 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b67;
            *(uint8_t *)v50 = 128;
            *(uint32_u *)(v5 + 388) = 0;
            v51 = v5 + 392;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(v5 + 384) = 0;
            *(uint64_u *)v51 = 0;
        continue_b67:
            v4 = v4 + 400;
        } while ((uint64_t)v3 * 400 != v4);
        v2 = (void *)v1->f0x48_64;
    }
    v1->f0x44_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    v53 = (void *)v1->f0x38_64;
    v54 = v1->f0x30_32;
    if (v54 != 0) {
        v55 = 0;
        do {
            v56 = v53 + v55;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                v57 = *(uint64_u *)(v56 + 120);
                if (v57 != 0) {
                    ((fn_t)v57)(((uint64_t)v56 + 39) & 0xfffffffffffffff0);
                }
            }
            v58 = v56 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                v59 = *(uint64_u *)(v56 + 232);
                if (v59 != 0) {
                    ((fn_t)v59)(((uint64_t)v56 + 151) & 0xfffffffffffffff0);
                }
            }
            v60 = v56 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                v61 = *(uint64_u *)(v56 + 344);
                if (v61 != 0) {
                    ((fn_t)v61)(((uint64_t)v56 + 263) & 0xfffffffffffffff0);
                }
            }
            v62 = v56 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                v63 = *(uint64_u *)(v56 + 456);
                if (v63 != 0) {
                    ((fn_t)v63)(((uint64_t)v56 + 375) & 0xfffffffffffffff0);
                }
            }
            v64 = v56 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                v65 = *(uint64_u *)(v56 + 568);
                if (v65 != 0) {
                    ((fn_t)v65)(((uint64_t)v56 + 487) & 0xfffffffffffffff0);
                }
            }
            v66 = v56 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                v67 = *(uint64_u *)(v56 + 680);
                if (v67 != 0) {
                    ((fn_t)v67)(((uint64_t)v56 + 599) & 0xfffffffffffffff0);
                }
            }
            v68 = v56 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                v69 = *(uint64_u *)(v56 + 792);
                if (v69 != 0) {
                    ((fn_t)v69)(((uint64_t)v56 + 711) & 0xfffffffffffffff0);
                }
            }
            v70 = v56 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                v71 = *(uint64_u *)(v56 + 904);
                if (v71 != 0) {
                    ((fn_t)v71)(((uint64_t)v56 + 823) & 0xfffffffffffffff0);
                }
            }
            v72 = v56 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                v73 = *(uint64_u *)(v56 + 1016);
                if (v73 != 0) {
                    ((fn_t)v73)(((uint64_t)v56 + 935) & 0xfffffffffffffff0);
                }
            }
            v74 = v56 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
                v75 = *(uint64_u *)(v56 + 1128);
                if (v75 != 0) {
                    ((fn_t)v75)(((uint64_t)v56 + 1047) & 0xfffffffffffffff0);
                }
            }
            v76 = v56 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
                v77 = *(uint64_u *)(v56 + 1240);
                if (v77 != 0) {
                    ((fn_t)v77)(((uint64_t)v56 + 1159) & 0xfffffffffffffff0);
                }
            }
            v78 = v56 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                v79 = *(uint64_u *)(v56 + 1352);
                if (v79 != 0) {
                    ((fn_t)v79)(((uint64_t)v56 + 1271) & 0xfffffffffffffff0);
                }
            }
            v80 = v56 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
                v81 = *(uint64_u *)(v56 + 1464);
                if (v81 != 0) {
                    ((fn_t)v81)(((uint64_t)v56 + 1383) & 0xfffffffffffffff0);
                }
            }
            v82 = v56 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
                v83 = *(uint64_u *)(v56 + 1576);
                if (v83 != 0) {
                    ((fn_t)v83)(((uint64_t)v56 + 1495) & 0xfffffffffffffff0);
                }
            }
            v84 = v56 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
                v85 = *(uint64_u *)(v56 + 1688);
                if (v85 != 0) {
                    ((fn_t)v85)(((uint64_t)v56 + 1607) & 0xfffffffffffffff0);
                }
            }
            v86 = v56 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v86)) goto continue_b121;
            *(uint8_t *)v86 = 128;
            v87 = *(uint64_u *)(v56 + 1800);
            if (v87 != 0) {
                ((fn_t)v87)(((uint64_t)v56 + 1719) & 0xfffffffffffffff0);
            }
        continue_b121:
            v55 = v55 + 1808;
        } while ((uint64_t)v54 * 1808 != v55);
        v53 = (void *)v1->f0x38_64;
    }
    v1->f0x34_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(v53);
    }
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    v88 = (void *)v1->f0x28_64;
    v89 = v1->f0x20_32;
    if (v89 != 0) {
        v90 = 0;
        do {
            v91 = v88 + v90;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
                v92 = *(uint64_u *)(v91 + 120);
                if (v92 != 0) {
                    ((fn_t)v92)(((uint64_t)v91 + 39) & 0xfffffffffffffff0);
                }
            }
            v93 = v91 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
                v94 = *(uint64_u *)(v91 + 232);
                if (v94 != 0) {
                    ((fn_t)v94)(((uint64_t)v91 + 151) & 0xfffffffffffffff0);
                }
            }
            v95 = v91 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
                v96 = *(uint64_u *)(v91 + 344);
                if (v96 != 0) {
                    ((fn_t)v96)(((uint64_t)v91 + 263) & 0xfffffffffffffff0);
                }
            }
            v97 = v91 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
                v98 = *(uint64_u *)(v91 + 456);
                if (v98 != 0) {
                    ((fn_t)v98)(((uint64_t)v91 + 375) & 0xfffffffffffffff0);
                }
            }
            v99 = v91 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
                v100 = *(uint64_u *)(v91 + 568);
                if (v100 != 0) {
                    ((fn_t)v100)(((uint64_t)v91 + 487) & 0xfffffffffffffff0);
                }
            }
            v101 = v91 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
                v102 = *(uint64_u *)(v91 + 680);
                if (v102 != 0) {
                    ((fn_t)v102)(((uint64_t)v91 + 599) & 0xfffffffffffffff0);
                }
            }
            v103 = v91 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
                v104 = *(uint64_u *)(v91 + 792);
                if (v104 != 0) {
                    ((fn_t)v104)(((uint64_t)v91 + 711) & 0xfffffffffffffff0);
                }
            }
            v105 = v91 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
                v106 = *(uint64_u *)(v91 + 904);
                if (v106 != 0) {
                    ((fn_t)v106)(((uint64_t)v91 + 823) & 0xfffffffffffffff0);
                }
            }
            v107 = v91 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
                v108 = *(uint64_u *)(v91 + 1016);
                if (v108 != 0) {
                    ((fn_t)v108)(((uint64_t)v91 + 935) & 0xfffffffffffffff0);
                }
            }
            v109 = v91 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
                v110 = *(uint64_u *)(v91 + 1128);
                if (v110 != 0) {
                    ((fn_t)v110)(((uint64_t)v91 + 1047) & 0xfffffffffffffff0);
                }
            }
            v111 = v91 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
                v112 = *(uint64_u *)(v91 + 1240);
                if (v112 != 0) {
                    ((fn_t)v112)(((uint64_t)v91 + 1159) & 0xfffffffffffffff0);
                }
            }
            v113 = v91 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
                v114 = *(uint64_u *)(v91 + 1352);
                if (v114 != 0) {
                    ((fn_t)v114)(((uint64_t)v91 + 1271) & 0xfffffffffffffff0);
                }
            }
            v115 = v91 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
                v116 = *(uint64_u *)(v91 + 1464);
                if (v116 != 0) {
                    ((fn_t)v116)(((uint64_t)v91 + 1383) & 0xfffffffffffffff0);
                }
            }
            v117 = v91 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
                v118 = *(uint64_u *)(v91 + 1576);
                if (v118 != 0) {
                    ((fn_t)v118)(((uint64_t)v91 + 1495) & 0xfffffffffffffff0);
                }
            }
            v119 = v91 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
                v120 = *(uint64_u *)(v91 + 1688);
                if (v120 != 0) {
                    ((fn_t)v120)(((uint64_t)v91 + 1607) & 0xfffffffffffffff0);
                }
            }
            v121 = v91 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v121)) goto continue_b175;
            *(uint8_t *)v121 = 128;
            v122 = *(uint64_u *)(v91 + 1800);
            if (v122 != 0) {
                ((fn_t)v122)(((uint64_t)v91 + 1719) & 0xfffffffffffffff0);
            }
        continue_b175:
            v90 = v90 + 1808;
        } while ((uint64_t)v89 * 1808 != v90);
        v88 = (void *)v1->f0x28_64;
    }
    v1->f0x24_32 = 0;
    if (v88 != NULL) {
        sub_144d9c130(v88);
    }
    sub_144d9c130(v1);
    *(uint64_u *)&g_149e58218 = 0;
    return;
}
