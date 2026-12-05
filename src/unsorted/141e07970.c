#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e07970.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1408b3b60.h"
#include "unsorted/140a28b50.h"
#include "unsorted/141aadb90.h"
#include "unsorted/143980540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f2aa50.h"

int32_t sub_141e07970(struct s_141e07970_0 *a1, struct s_141e07970_1 *a2)
{
    uint8_t v1, v21, v23, v24;
    uint128_t v2, v3, v7, v12, v13, v30, v31, v58, v59, v64, v65, v68, v72, v73, v100, v101, v112, v113,
        v126, v127, v137, v138, v147, v148, v149, v154, v155;
    float v4, v5, v6, v27, v28, v48, v57, v69, v70, v90, v99, v110, v111, v136, v160;
    uint16_t v8, v14, v32, v36, v40, v44, v49, v53, v60, v66, v74, v78, v82, v86, v91, v95, v102, v106,
        v114, v122, v128, v132, v139, v143, v150, v156, v161;
    uint64_t v9, v15, v17, v33, v37, v41, v45, v50, v54, v61, v67, v75, v79, v83, v87, v92, v96, v103,
        v116, v119, v120, v123, v129, v133, v140, v144, v151, v157, v162;
    void *v10, *v11, *v16, *v18, *v29, *v34, *v35, *v38, *v39, *v42, *v43, *v46, *v47, *v51, *v52, *v55,
        *v56, *v62, *v63, *v71, *v76, *v77, *v80, *v81, *v84, *v85, *v88, *v89, *v93, *v94, *v97, *v98,
        *v104, *v105, *v107, *v108, *v109, *v115, *v117, *v121, *v124, *v125, *v130, *v131, *v134, *v135,
        *v141, *v142, *v145, *v146, *v152, *v153, *v158, *v159, *v163, *v164;
    uint32_t v19, v25, v118;
    struct s_141e07970_33 *v20;
    struct s_141e07970_35 *v22;
    struct s_141e07970_37 *v26;
    uint16_t local_19e;
    uint8_t local_19c;
    uint16_t local_19b;
    uint8_t local_199;
    uint8_t local_198[32];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x30_8;
    if (v1 != 3) {
        if (v1 != 4) {
            return (uint64_t)v1;
        }
        a1->f0x38_16 = 0;
        class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_198);
        v2 = v_fsub32x4(*(uint128_t *)&local_198[16], *(uint128_u *)local_198);
        *(uint128_t *)local_178 = 0;
        VCALL(a2, 68)(a2, local_178);
        v3 = *(uint128_t *)local_178;
        v4 = f32_min_x86(*(float_u *)&local_178[12], f32_min_x86(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))));
        v5 = v4 + 0.2f;
        v6 = v4 * 0.5f;
        sub_144e40a00(sub_144dd11e0(a2->f0x9c_32), &local_168);
        v7 = local_168;
        v8 = a1->f0x38_16;
        if (v8 != a1->f0x3a_16) {
            v9 = v8;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v8 + 16, v8);
            v9 = a1->f0x38_16;
        }
        v10 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v9 + 1;
        v11 = v10 + ((uint32_t)((uint64_t)(uint16_t)v9 * 5) << 4);
        *(uint64_u *)v11 = 0xffffffffffffffff;
        *(uint32_u *)(v11 + 8) = 0;
        *(float_u *)(v11 + 12) = v5;
        *(float_u *)(v11 + 16) = v5;
        *(uint64_u *)(v11 + 20) = 0x406000003f800000;
        *(uint32_u *)(v11 + 28) = 256;
        *(uint8_t *)(v11 + 32) = 0;
        *(float_u *)(v11 + 36) = v6;
        *(uint128_t *)(v11 + 48) = v3;
        *(uint128_t *)(v11 + 64) = v7;
        v12 = *(uint128_t *)local_178;
        sub_144e40a00(sub_144dd11e0(a2->f0x9c_32), &local_168);
        v13 = local_168;
        v14 = a1->f0x38_16;
        if (v14 == a1->f0x3a_16) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v14 + 16, v14);
            v15 = a1->f0x38_16;
        } else {
            v15 = v14;
        }
        v16 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v15 + 1;
        v17 = (uint32_t)((uint64_t)(uint16_t)v15 * 5) << 4;
        v18 = v16 + v17;
        *(uint64_u *)v18 = 0xffffffffffffffff;
        *(uint32_u *)(v18 + 8) = 0;
        *(float_u *)(v18 + 12) = v5;
        *(float_u *)(v18 + 16) = v5;
        *(uint64_u *)(v18 + 20) = 0x4040000042480000;
        *(uint32_u *)(v18 + 28) = 0x10001;
    } else {
        v19 = a2->f0x9c_32;
        v20 = *(ptr_u *)(sub_144e63d10(v19) + 2344);
        v21 = v20->f0xc_8;
        v22 = *(ptr_u *)(sub_144e63d10(v19) + 2344);
        v23 = v22->f0xc_8;
        if (v20 == NULL || (uint8_t)(v21 - 3) < 254) {
            v24 = (v22 == NULL) | (v23 != 4);
            if (v24 != 0) {
                return ((uint64_t)v22 & 0xffffffffffffff00) | v24;
            }
            a1->f0x38_16 = 0;
            v25 = a2->f0x9c_32;
            v26 = *(ptr_u *)(sub_144e63d10(v25) + 2344);
            v27 = *(float_u *)((v26->f0xc_8 == 4 ? (uint64_t)v26 : 0) + 148);
            if ((uint8_t)sub_143980540(v25) == 0) {
                v28 = v27 * 0.6f;
                v29 = (void *)a2 + 112;
                local_108 = *(uint128_t *)v29;
                sub_144dc3790(&local_108, local_198);
                v30 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(v25), local_198);
                v31 = *(uint128_t *)local_198;
                v32 = a1->f0x38_16;
                if (v32 != a1->f0x3a_16) {
                    v33 = v32;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v32 + 16, v32);
                    v33 = a1->f0x38_16;
                }
                v34 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v33 + 1;
                v35 = v34 + ((uint32_t)((uint64_t)(uint16_t)v33 * 5) << 4);
                *(uint64_u *)v35 = 0xaf6f89c0bad1f873;
                *(uint32_u *)(v35 + 8) = 0;
                *(uint64_u *)(v35 + 12) = 0;
                *(uint64_u *)(v35 + 20) = 0x406000003f19999a;
                *(uint32_u *)(v35 + 28) = 256;
                *(uint8_t *)(v35 + 32) = 0;
                *(float_u *)(v35 + 36) = v28;
                *(uint128_t *)(v35 + 48) = v30;
                *(uint128_t *)(v35 + 64) = v31;
                v36 = a1->f0x38_16;
                if (v36 != a1->f0x3a_16) {
                    v37 = v36;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v36 + 16, v36);
                    v37 = a1->f0x38_16;
                }
                v38 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v37 + 1;
                v39 = v38 + ((uint32_t)((uint64_t)(uint16_t)v37 * 5) << 4);
                *(uint64_u *)v39 = 0xd1bd2d01b0cf01c3;
                *(uint32_u *)(v39 + 8) = 0;
                *(uint64_u *)(v39 + 12) = 0;
                *(uint64_u *)(v39 + 20) = 0x406000003f19999a;
                *(uint32_u *)(v39 + 28) = 256;
                *(uint8_t *)(v39 + 32) = 0;
                *(float_u *)(v39 + 36) = v28;
                *(uint128_u *)(v39 + 48) = v30;
                *(uint128_u *)(v39 + 64) = v31;
                v40 = a1->f0x38_16;
                if (v40 != a1->f0x3a_16) {
                    v41 = v40;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v40 + 16, v40);
                    v41 = a1->f0x38_16;
                }
                v42 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v41 + 1;
                v43 = v42 + ((uint32_t)((uint64_t)(uint16_t)v41 * 5) << 4);
                *(uint64_u *)v43 = 0xaf6f89c03331f5d7;
                *(uint32_u *)(v43 + 8) = 0;
                *(uint64_u *)(v43 + 12) = 0;
                *(uint64_u *)(v43 + 20) = 0x406000003f19999a;
                *(uint32_u *)(v43 + 28) = 256;
                *(uint8_t *)(v43 + 32) = 0;
                *(float_u *)(v43 + 36) = v28;
                *(uint128_u *)(v43 + 48) = v30;
                *(uint128_u *)(v43 + 64) = v31;
                v44 = a1->f0x38_16;
                if (v44 != a1->f0x3a_16) {
                    v45 = v44;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v44 + 16, v44);
                    v45 = a1->f0x38_16;
                }
                v46 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v45 + 1;
                v47 = v46 + ((uint32_t)((uint64_t)(uint16_t)v45 * 5) << 4);
                *(uint64_u *)v47 = 0xd1bd2d0181d2d8be;
                *(uint32_u *)(v47 + 8) = 0;
                *(uint64_u *)(v47 + 12) = 0;
                *(uint64_u *)(v47 + 20) = 0x406000003f19999a;
                *(uint32_u *)(v47 + 28) = 256;
                *(uint8_t *)(v47 + 32) = 0;
                *(float_u *)(v47 + 36) = v28;
                v48 = v27 * 0.96000004f;
                *(uint128_u *)(v47 + 48) = v30;
                *(uint128_u *)(v47 + 64) = v31;
                v49 = a1->f0x38_16;
                if (v49 != a1->f0x3a_16) {
                    v50 = v49;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v49 + 16, v49);
                    v50 = a1->f0x38_16;
                }
                v51 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v50 + 1;
                v52 = v51 + ((uint32_t)((uint64_t)(uint16_t)v50 * 5) << 4);
                *(uint64_u *)v52 = 0xaf6f89c03331f5d7;
                *(uint64_u *)(v52 + 8) = 0;
                *(uint64_u *)(v52 + 16) = 0x3f75c2903fcccccd;
                *(uint32_u *)(v52 + 24) = 0x40600000;
                *(uint8_t *)(v52 + 28) = 1;
                *(uint32_u *)(v52 + 29) = 0;
                *(uint16_u *)(v52 + 33) = local_19e;
                *(uint8_t *)(v52 + 35) = local_19c;
                *(float_u *)(v52 + 36) = v48;
                *(uint128_u *)(v52 + 48) = v30;
                *(uint128_u *)(v52 + 64) = v31;
                v53 = a1->f0x38_16;
                if (v53 != a1->f0x3a_16) {
                    v54 = v53;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v53 + 16, v53);
                    v54 = a1->f0x38_16;
                }
                v55 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v54 + 1;
                v56 = v55 + ((uint32_t)((uint64_t)(uint16_t)v54 * 5) << 4);
                *(uint64_u *)v56 = 0xd1bd2d0181d2d8be;
                *(uint64_u *)(v56 + 8) = 0;
                *(uint64_u *)(v56 + 16) = 0x3f75c2903fcccccd;
                *(uint32_u *)(v56 + 24) = 0x40600000;
                *(uint8_t *)(v56 + 28) = 1;
                *(uint32_u *)(v56 + 29) = 0;
                *(uint16_u *)(v56 + 33) = local_19e;
                *(uint8_t *)(v56 + 35) = local_19c;
                *(float_u *)(v56 + 36) = v48;
                *(uint128_u *)(v56 + 48) = v30;
                *(uint128_u *)(v56 + 64) = v31;
                v57 = v27 * 1.2f;
                local_118 = *(uint128_t *)v29;
                sub_144dc3790(&local_118, local_198);
                v58 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
                v59 = *(uint128_t *)local_198;
                v60 = a1->f0x38_16;
                if (v60 != a1->f0x3a_16) {
                    v61 = v60;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v60 + 16, v60);
                    v61 = a1->f0x38_16;
                }
                v62 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v61 + 1;
                v63 = v62 + ((uint32_t)((uint64_t)(uint16_t)v61 * 5) << 4);
                *(uint64_u *)v63 = 0xffffffff34c53e77;
                *(uint32_u *)(v63 + 8) = 0;
                *(float_u *)(v63 + 12) = v57;
                *(float_u *)(v63 + 16) = v57;
                *(uint64_u *)(v63 + 20) = 0x406000003f333333;
                *(uint32_u *)(v63 + 28) = 256;
                *(uint8_t *)(v63 + 32) = 0;
                *(float_u *)(v63 + 36) = v27 * 0.7f;
                *(uint128_t *)(v63 + 48) = v58;
                *(uint128_t *)(v63 + 64) = v59;
                local_128 = *(uint128_t *)v29;
                sub_144dc3790(&local_128, local_198);
                v64 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
                v65 = *(uint128_t *)local_198;
                v66 = a1->f0x38_16;
                if (v66 != a1->f0x3a_16) {
                    v67 = v66;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v66 + 16, v66);
                    v67 = a1->f0x38_16;
                }
                v68 = u128(0x406000003f4ccccd, 0x3e4ccccd3f800000);
                v69 = v27 * 0.8f;
            } else {
                v70 = v27 * 0.3f;
                v71 = (void *)a2 + 112;
                local_138 = *(uint128_t *)v71;
                sub_144dc3790(&local_138, local_198);
                v72 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(v25), local_198);
                v73 = *(uint128_t *)local_198;
                v74 = a1->f0x38_16;
                if (v74 != a1->f0x3a_16) {
                    v75 = v74;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v74 + 16, v74);
                    v75 = a1->f0x38_16;
                }
                v76 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v75 + 1;
                v77 = v76 + ((uint32_t)((uint64_t)(uint16_t)v75 * 5) << 4);
                *(uint64_u *)v77 = 0xaf6f89c0bad1f873;
                *(uint32_u *)(v77 + 8) = 0;
                *(uint64_u *)(v77 + 12) = 0;
                *(uint64_u *)(v77 + 20) = 0x4060000040000000;
                *(uint32_u *)(v77 + 28) = 256;
                *(uint8_t *)(v77 + 32) = 0;
                *(float_u *)(v77 + 36) = v70;
                *(uint128_t *)(v77 + 48) = v72;
                *(uint128_t *)(v77 + 64) = v73;
                v78 = a1->f0x38_16;
                if (v78 != a1->f0x3a_16) {
                    v79 = v78;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v78 + 16, v78);
                    v79 = a1->f0x38_16;
                }
                v80 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v79 + 1;
                v81 = v80 + ((uint32_t)((uint64_t)(uint16_t)v79 * 5) << 4);
                *(uint64_u *)v81 = 0xd1bd2d01b0cf01c3;
                *(uint32_u *)(v81 + 8) = 0;
                *(uint64_u *)(v81 + 12) = 0;
                *(uint64_u *)(v81 + 20) = 0x4060000040000000;
                *(uint32_u *)(v81 + 28) = 256;
                *(uint8_t *)(v81 + 32) = 0;
                *(float_u *)(v81 + 36) = v70;
                *(uint128_u *)(v81 + 48) = v72;
                *(uint128_u *)(v81 + 64) = v73;
                v82 = a1->f0x38_16;
                if (v82 != a1->f0x3a_16) {
                    v83 = v82;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v82 + 16, v82);
                    v83 = a1->f0x38_16;
                }
                v84 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v83 + 1;
                v85 = v84 + ((uint32_t)((uint64_t)(uint16_t)v83 * 5) << 4);
                *(uint64_u *)v85 = 0xaf6f89c03331f5d7;
                *(uint32_u *)(v85 + 8) = 0;
                *(uint64_u *)(v85 + 12) = 0;
                *(uint64_u *)(v85 + 20) = 0x4060000040000000;
                *(uint32_u *)(v85 + 28) = 256;
                *(uint8_t *)(v85 + 32) = 0;
                *(float_u *)(v85 + 36) = v70;
                *(uint128_u *)(v85 + 48) = v72;
                *(uint128_u *)(v85 + 64) = v73;
                v86 = a1->f0x38_16;
                if (v86 != a1->f0x3a_16) {
                    v87 = v86;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v86 + 16, v86);
                    v87 = a1->f0x38_16;
                }
                v88 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v87 + 1;
                v89 = v88 + ((uint32_t)((uint64_t)(uint16_t)v87 * 5) << 4);
                *(uint64_u *)v89 = 0xd1bd2d0181d2d8be;
                *(uint32_u *)(v89 + 8) = 0;
                *(uint64_u *)(v89 + 12) = 0;
                *(uint64_u *)(v89 + 20) = 0x4060000040000000;
                v90 = v27 * 0.75f;
                *(uint32_u *)(v89 + 28) = 256;
                *(uint8_t *)(v89 + 32) = 0;
                *(float_u *)(v89 + 36) = v70;
                *(uint128_u *)(v89 + 48) = v72;
                *(uint128_u *)(v89 + 64) = v73;
                v91 = a1->f0x38_16;
                if (v91 != a1->f0x3a_16) {
                    v92 = v91;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v91 + 16, v91);
                    v92 = a1->f0x38_16;
                }
                v93 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v92 + 1;
                v94 = v93 + ((uint32_t)((uint64_t)(uint16_t)v92 * 5) << 4);
                *(uint64_u *)v94 = 0xaf6f89c03331f5d7;
                *(uint64_u *)(v94 + 8) = 0;
                *(uint64_u *)(v94 + 16) = 0x40a0000040200000;
                *(uint32_u *)(v94 + 24) = 0x40600000;
                *(uint8_t *)(v94 + 28) = 1;
                *(uint32_u *)(v94 + 29) = 0;
                *(uint16_u *)(v94 + 33) = local_19b;
                *(uint8_t *)(v94 + 35) = local_199;
                *(float_u *)(v94 + 36) = v90;
                *(uint128_u *)(v94 + 48) = v72;
                *(uint128_u *)(v94 + 64) = v73;
                v95 = a1->f0x38_16;
                if (v95 != a1->f0x3a_16) {
                    v96 = v95;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v95 + 16, v95);
                    v96 = a1->f0x38_16;
                }
                v97 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v96 + 1;
                v98 = v97 + ((uint32_t)((uint64_t)(uint16_t)v96 * 5) << 4);
                *(uint64_u *)v98 = 0xd1bd2d0181d2d8be;
                *(uint64_u *)(v98 + 8) = 0;
                *(uint64_u *)(v98 + 16) = 0x40a0000040200000;
                *(uint32_u *)(v98 + 24) = 0x40600000;
                *(uint8_t *)(v98 + 28) = 1;
                *(uint32_u *)(v98 + 29) = 0;
                *(uint16_u *)(v98 + 33) = local_19b;
                *(uint8_t *)(v98 + 35) = local_199;
                *(float_u *)(v98 + 36) = v90;
                *(uint128_u *)(v98 + 48) = v72;
                *(uint128_u *)(v98 + 64) = v73;
                v99 = v27 * 1.6f;
                local_148 = *(uint128_t *)v71;
                sub_144dc3790(&local_148, local_198);
                v100 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
                v101 = *(uint128_t *)local_198;
                v102 = a1->f0x38_16;
                if (v102 != a1->f0x3a_16) {
                    v103 = v102;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v102 + 16, v102);
                    v103 = a1->f0x38_16;
                }
                v104 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v103 + 1;
                v105 = v104 + ((uint32_t)((uint64_t)(uint16_t)v103 * 5) << 4);
                *(uint64_u *)v105 = 0xffffffff34c53e77;
                *(uint32_u *)(v105 + 8) = 0;
                *(float_u *)(v105 + 12) = v99;
                *(float_u *)(v105 + 16) = v99;
                *(uint64_u *)(v105 + 20) = 0x4060000040266666;
                *(uint32_u *)(v105 + 28) = 256;
                *(uint8_t *)(v105 + 32) = 0;
                *(float_u *)(v105 + 36) = v70;
                *(uint128_t *)(v105 + 48) = v100;
                *(uint128_t *)(v105 + 64) = v101;
                local_158 = *(uint128_t *)v71;
                sub_144dc3790(&local_158, local_198);
                v64 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
                v65 = *(uint128_t *)local_198;
                v106 = a1->f0x38_16;
                if (v106 != a1->f0x3a_16) {
                    v67 = v106;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v106 + 16, v106);
                    v67 = a1->f0x38_16;
                }
                v68 = u128(0x406000003f19999a, 0x3f0000003f800000);
                v69 = v27 * 0.6f;
            }
            v107 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v67 + 1;
            v17 = (uint32_t)((uint64_t)(uint16_t)v67 * 5) << 4;
            v108 = v107 + v17;
            *(uint64_u *)v108 = 0x7a8734695f057d66;
            *(uint32_u *)(v108 + 8) = 0;
            *(uint128_u *)(v108 + 12) = v68;
            *(uint32_u *)(v108 + 28) = 256;
            *(uint8_t *)(v108 + 32) = 0;
            *(float_u *)(v108 + 36) = v69;
            *(uint128_t *)(v108 + 48) = v64;
            *(uint128_t *)(v108 + 64) = v65;
            return v17;
        }
        v109 = (void *)a2 + 112;
        v110 = *(float_u *)(((uint8_t)(v23 - 1) < 2 ? (uint64_t)v22 : 0) + 112);
        v111 = v110 * 0.2f;
        local_a8 = *(uint128_t *)v109;
        sub_144dc3790(&local_a8, local_198);
        v112 = *(uint128_t *)local_198;
        sub_144e40a00(sub_144e63d10(v19), local_198);
        v113 = *(uint128_t *)local_198;
        v114 = a1->f0x38_16;
        v115 = (void *)a1->f0x30_64;
        if (v114 != a1->f0x3a_16) {
            v116 = v114;
            v117 = v115;
        } else {
            v118 = (uint32_t)v114 + 16;
            v117 = (void *)sub_144d9c140(16, (uint64_t)(v118 << 4) * 5);
            v119 = (uint64_t)((uint32_t)v114 << 4) * 5;
            memcpy(v117, v115, v119);
            v120 = v119 + (uint64_t)v117;
            if (v117 != NULL) {
                *(uint64_u *)v120 = 0xffffffffffffffff;
                *(uint32_u *)(v120 + 36) = 0;
                *(uint128_u *)(v120 + 8) = 0;
                *(uint128_u *)(v120 + 17) = 0;
                *(v256_u *)(v120 + 48) = v256(0, 0, 0, 0);
            }
            *(uint64_u *)(v120 + 80) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 116) = 0;
            *(uint128_u *)(v120 + 88) = 0;
            *(uint128_u *)(v120 + 97) = 0;
            *(v256_u *)(v120 + 128) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 160) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 196) = 0;
            *(uint128_u *)(v120 + 168) = 0;
            *(uint128_u *)(v120 + 177) = 0;
            *(v256_u *)(v120 + 208) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 240) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 276) = 0;
            *(uint128_u *)(v120 + 248) = 0;
            *(uint128_u *)(v120 + 257) = 0;
            *(v256_u *)(v120 + 288) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 320) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 356) = 0;
            *(uint128_u *)(v120 + 337) = 0;
            *(uint128_u *)(v120 + 328) = 0;
            *(v256_u *)(v120 + 368) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 400) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 436) = 0;
            *(uint128_u *)(v120 + 408) = 0;
            *(uint128_u *)(v120 + 417) = 0;
            *(v256_u *)(v120 + 448) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 480) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 516) = 0;
            *(uint128_u *)(v120 + 488) = 0;
            *(uint128_u *)(v120 + 497) = 0;
            *(v256_u *)(v120 + 528) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 560) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 596) = 0;
            *(uint128_u *)(v120 + 568) = 0;
            *(uint128_u *)(v120 + 577) = 0;
            *(v256_u *)(v120 + 608) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 640) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 676) = 0;
            *(uint128_u *)(v120 + 657) = 0;
            *(uint128_u *)(v120 + 648) = 0;
            *(v256_u *)(v120 + 688) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 720) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 756) = 0;
            *(uint128_u *)(v120 + 737) = 0;
            *(uint128_u *)(v120 + 728) = 0;
            *(v256_u *)(v120 + 768) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 800) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 836) = 0;
            *(uint128_u *)(v120 + 817) = 0;
            *(uint128_u *)(v120 + 808) = 0;
            *(v256_u *)(v120 + 848) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 880) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 916) = 0;
            *(uint128_u *)(v120 + 888) = 0;
            *(uint128_u *)(v120 + 897) = 0;
            *(v256_u *)(v120 + 928) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 960) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 996) = 0;
            *(uint128_u *)(v120 + 977) = 0;
            *(uint128_u *)(v120 + 968) = 0;
            *(v256_u *)(v120 + 1008) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 1040) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 1076) = 0;
            *(uint128_u *)(v120 + 1057) = 0;
            *(uint128_u *)(v120 + 1048) = 0;
            *(v256_u *)(v120 + 1088) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 1120) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 1156) = 0;
            *(uint128_u *)(v120 + 1137) = 0;
            *(uint128_u *)(v120 + 1128) = 0;
            *(v256_u *)(v120 + 1168) = v256(0, 0, 0, 0);
            *(uint64_u *)(v120 + 1200) = 0xffffffffffffffff;
            *(uint32_u *)(v120 + 1236) = 0;
            *(uint128_u *)(v120 + 1217) = 0;
            *(uint128_u *)(v120 + 1208) = 0;
            *(v256_u *)(v120 + 1248) = v256(0, 0, 0, 0);
            if (v115 != NULL) {
                sub_144d9c130(v115);
            }
            a1->f0x3a_16 = v118;
            a1->f0x30_64 = (uint64_t)v117;
            v116 = a1->f0x38_16;
        }
        a1->f0x38_16 = v116 + 1;
        v121 = v117 + ((uint32_t)((uint64_t)(uint16_t)v116 * 5) << 4);
        *(uint64_u *)v121 = 0xffffffffbad1f873;
        *(uint32_u *)(v121 + 8) = 0;
        *(uint64_u *)(v121 + 12) = 0x3e199998;
        *(uint64_u *)(v121 + 20) = 0x40a000003f800000;
        *(uint32_u *)(v121 + 28) = 0x1010100;
        *(uint8_t *)(v121 + 32) = 0;
        *(float_u *)(v121 + 36) = v111;
        *(uint128_t *)(v121 + 48) = v112;
        *(uint128_t *)(v121 + 64) = v113;
        v122 = a1->f0x38_16;
        if (v122 == a1->f0x3a_16) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v122 + 16, v122);
            v123 = a1->f0x38_16;
        } else {
            v123 = v122;
        }
        v124 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v123 + 1;
        v125 = v124 + ((uint32_t)((uint64_t)(uint16_t)v123 * 5) << 4);
        *(uint64_u *)v125 = 0xffffffffb0cf01c3;
        *(uint32_u *)(v125 + 8) = 0;
        *(uint64_u *)(v125 + 12) = 0x3e199998;
        *(uint64_u *)(v125 + 20) = 0x40a000003f800000;
        *(uint32_u *)(v125 + 28) = 0x1010100;
        *(uint8_t *)(v125 + 32) = 0;
        *(float_u *)(v125 + 36) = v111;
        *(uint128_u *)(v125 + 48) = v112;
        *(uint128_u *)(v125 + 64) = v113;
        local_b8 = *(uint128_t *)v109;
        sub_144dc3790(&local_b8, local_198);
        v126 = *(uint128_t *)local_198;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
        v127 = *(uint128_t *)local_198;
        v128 = a1->f0x38_16;
        if (v128 == a1->f0x3a_16) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v128 + 16, v128);
            v129 = a1->f0x38_16;
        } else {
            v129 = v128;
        }
        v130 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v129 + 1;
        v131 = v130 + ((uint32_t)((uint64_t)(uint16_t)v129 * 5) << 4);
        *(uint64_u *)v131 = 0xffffffffaf6f89c0;
        *(uint32_u *)(v131 + 8) = 0;
        *(uint64_u *)(v131 + 12) = 0x3e8ccccd3e8ccccd;
        *(uint64_u *)(v131 + 20) = 0x40a000003f800000;
        *(uint32_u *)(v131 + 28) = 0x1010100;
        *(uint8_t *)(v131 + 32) = 0;
        *(float_u *)(v131 + 36) = v111;
        *(uint128_t *)(v131 + 48) = v126;
        *(uint128_t *)(v131 + 64) = v127;
        v132 = a1->f0x38_16;
        if (v132 == a1->f0x3a_16) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v132 + 16, v132);
            v133 = a1->f0x38_16;
        } else {
            v133 = v132;
        }
        v134 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v133 + 1;
        v135 = v134 + ((uint32_t)((uint64_t)(uint16_t)v133 * 5) << 4);
        *(uint64_u *)v135 = 0xffffffffd1bd2d01;
        *(uint32_u *)(v135 + 8) = 0;
        *(uint64_u *)(v135 + 12) = 0x3e8ccccd3e8ccccd;
        *(uint64_u *)(v135 + 20) = 0x40a000003f800000;
        *(uint32_u *)(v135 + 28) = 0x1010100;
        *(uint8_t *)(v135 + 32) = 0;
        *(float_u *)(v135 + 36) = v111;
        *(uint128_u *)(v135 + 48) = v126;
        *(uint128_u *)(v135 + 64) = v127;
        v136 = v110 * 0.1f;
        local_c8 = *(uint128_t *)v109;
        sub_144dc3790(&local_c8, local_198);
        v137 = *(uint128_t *)local_198;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
        v138 = *(uint128_t *)local_198;
        v139 = a1->f0x38_16;
        if (v139 == a1->f0x3a_16) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v139 + 16, v139);
            v140 = a1->f0x38_16;
        } else {
            v140 = v139;
        }
        v141 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v140 + 1;
        v142 = v141 + ((uint32_t)((uint64_t)(uint16_t)v140 * 5) << 4);
        *(uint64_u *)v142 = 0xffffffff3331f5d7;
        *(uint32_u *)(v142 + 8) = 0;
        *(uint64_u *)(v142 + 12) = 0x3e19999a3e800000;
        *(uint64_u *)(v142 + 20) = 0x4080000040000000;
        *(uint32_u *)(v142 + 28) = 0x1010000;
        *(uint8_t *)(v142 + 32) = 1;
        *(float_u *)(v142 + 36) = v136;
        *(uint128_t *)(v142 + 48) = v137;
        *(uint128_t *)(v142 + 64) = v138;
        v143 = a1->f0x38_16;
        if (v143 == a1->f0x3a_16) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v143 + 16, v143);
            v144 = a1->f0x38_16;
        } else {
            v144 = v143;
        }
        v145 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v144 + 1;
        v146 = v145 + ((uint32_t)((uint64_t)(uint16_t)v144 * 5) << 4);
        *(uint64_u *)v146 = 0xffffffff81d2d8be;
        *(uint32_u *)(v146 + 8) = 0;
        *(uint64_u *)(v146 + 12) = 0x3e19999a3e800000;
        *(uint64_u *)(v146 + 20) = 0x4080000040000000;
        *(uint32_u *)(v146 + 28) = 0x1010000;
        *(uint8_t *)(v146 + 32) = 1;
        *(float_u *)(v146 + 36) = v136;
        *(uint128_u *)(v146 + 48) = v137;
        *(uint128_u *)(v146 + 64) = v138;
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_198);
        v147 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_198[24], (uint128_t)*(uint32_u *)&local_198[8], 0, 4, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_d8 = *(uint128_t *)v109;
        sub_144dc3790(&local_d8, local_178);
        v148 = *(uint128_t *)local_178;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_178);
        v149 = *(uint128_t *)local_178;
        v150 = a1->f0x38_16;
        if (v150 == a1->f0x3a_16) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v150 + 16, v150);
            v151 = a1->f0x38_16;
        } else {
            v151 = v150;
        }
        v152 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v151 + 1;
        v153 = v152 + ((uint32_t)((uint64_t)(uint16_t)v151 * 5) << 4);
        *(uint64_u *)v153 = 0xffffffff41e5d6a1;
        *(uint32_u *)(v153 + 8) = 0;
        *(uint128_u *)(v153 + 12) = v_shuffle64x2(v_fmul32x4(v147, 0x3e4ccccd3f266666), 0x3f4ccccd3f800000, 0, 2);
        *(uint32_u *)(v153 + 28) = 0x1000100;
        *(uint8_t *)(v153 + 32) = 0;
        *(float_u *)(v153 + 36) = v110 * 0.75f;
        *(uint128_t *)(v153 + 48) = v148;
        *(uint128_t *)(v153 + 64) = v149;
        local_e8 = *(uint128_t *)v109;
        sub_144dc3790(&local_e8, local_178);
        v154 = *(uint128_t *)local_178;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_178);
        v155 = *(uint128_t *)local_178;
        v156 = a1->f0x38_16;
        if (v156 == a1->f0x3a_16) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v156 + 16, v156);
            v157 = a1->f0x38_16;
        } else {
            v157 = v156;
        }
        v158 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v157 + 1;
        v159 = v158 + ((uint32_t)((uint64_t)(uint16_t)v157 * 5) << 4);
        *(uint64_u *)v159 = 0xffffffff41e5d6a1;
        *(uint32_u *)(v159 + 8) = 0;
        *(uint128_u *)(v159 + 12) = v_shuffle64x2(v_fmul32x4(v147, 0x3f33333340000000), 0x42c800003f800000, 0, 2);
        *(uint32_u *)(v159 + 28) = 0x10001;
        *(uint8_t *)(v159 + 32) = 0;
        *(float_u *)(v159 + 36) = v110 * 1.75f;
        *(uint128_t *)(v159 + 48) = v154;
        *(uint128_t *)(v159 + 64) = v155;
        v160 = v110 * 1.2f;
        local_f8 = *(uint128_t *)v109;
        sub_144dc3790(&local_f8, local_178);
        v12 = *(uint128_t *)local_178;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_178);
        v13 = *(uint128_t *)local_178;
        v161 = a1->f0x38_16;
        if (v161 == a1->f0x3a_16) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v161 + 16, v161);
            v162 = a1->f0x38_16;
        } else {
            v162 = v161;
        }
        v16 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v162 + 1;
        v17 = (uint32_t)((uint64_t)(uint16_t)v162 * 5) << 4;
        v163 = v16 + v17;
        *(uint64_u *)v163 = 0xffffffff34c53e77;
        *(uint32_u *)(v163 + 8) = 0;
        *(float_u *)(v163 + 12) = v160;
        *(float_u *)(v163 + 16) = v160;
        *(uint64_u *)(v163 + 20) = 0x400000003f800000;
        *(uint32_u *)(v163 + 28) = 0x1000100;
        v6 = v110 * 0.4f;
    }
    v164 = v16 + v17;
    *(uint8_t *)(v164 + 32) = 0;
    *(float_u *)(v164 + 36) = v6;
    *(uint128_t *)(v164 + 48) = v12;
    *(uint128_t *)(v164 + 64) = v13;
    return v17;
}

void sub_141e08e90(struct s_141e08e90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_141e08e90_32 *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 6);
    v4 = (void *)sub_144d9c140(16, v3);
    v5 = a3;
    v6 = (v5 << 4) + (v5 << 6);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                v7->f0x0_64 = 0xffffffffffffffff;
                v7->f0x24_32 = 0;
                *(uint128_u *)((void *)v7 + 8) = 0;
                *(uint128_u *)((void *)v7 + 17) = 0;
                *(v256_u *)((void *)v7 + 48) = v256(0, 0, 0, 0);
            }
            v7 = (void *)v7 + 80;
            v8 = v8 - 80;
        } while (v8 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
