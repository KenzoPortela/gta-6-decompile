#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14397f4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1408b3b60.h"
#include "unsorted/140a28b50.h"
#include "unsorted/141aadb90.h"
#include "unsorted/141e07970.h"
#include "unsorted/143980540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f2aa50.h"

void sub_14397f4d0(struct s_14397f4d0_0 *a1, struct s_14397f4d0_1 *a2)
{
    uint32_t v1, v6, v124, v125;
    struct s_14397f4d0_33 *v2;
    uint8_t v3, v5;
    struct s_14397f4d0_35 *v4;
    struct s_14397f4d0_37 *v7;
    float v8, v9, v29, v38, v50, v51, v71, v80, v91, v92, v103, v137;
    void *v10, *v15, *v16, *v19, *v20, *v23, *v24, *v27, *v28, *v32, *v33, *v36, *v37, *v43, *v44, *v52,
        *v57, *v58, *v61, *v62, *v65, *v66, *v69, *v70, *v74, *v75, *v78, *v79, *v85, *v86, *v88, *v89,
        *v90, *v97, *v98, *v101, *v102, *v108, *v109, *v112, *v113, *v118, *v119, *v122, *v123, *v130,
        *v131, *v136, *v138, *v143, *v144;
    uint128_t v11, v12, v39, v40, v45, v46, v49, v53, v54, v81, v82, v93, v94, v104, v105, v114, v115,
        v126, v127, v132, v133, v139, v140;
    uint16_t v13, v17, v21, v25, v30, v34, v41, v47, v55, v59, v63, v67, v72, v76, v83, v87, v95, v99,
        v106, v110, v116, v120, v128, v134, v141;
    uint64_t v14, v18, v22, v26, v31, v35, v42, v48, v56, v60, v64, v68, v73, v77, v84, v96, v100, v107,
        v111, v117, v121, v129, v135, v142;
    uint16_t local_1ae;
    uint8_t local_1ac;
    uint16_t local_1ab;
    uint8_t local_1a9;
    uint8_t local_1a8[28];
    uint128_t local_188;
    uint128_t local_178;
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

    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = *(ptr_u *)(sub_144e63d10(v1) + 2344);
    v3 = v2->f0xc_8;
    v4 = *(ptr_u *)(sub_144e63d10(v1) + 2344);
    v5 = v4->f0xc_8;
    if (v2 == NULL || (uint8_t)(v3 - 3) < 254) {
        if (((v4 == NULL) | (v5 != 4)) != 0) {
            return;
        }
        a1->f0x38_16 = 0;
        v6 = a2->f0x9c_32;
        v7 = *(ptr_u *)(sub_144e63d10(v6) + 2344);
        v8 = *(float_u *)((v7->f0xc_8 == 4 ? (uint64_t)v7 : 0) + 148);
        if ((uint8_t)sub_143980540(v6) == 0) {
            v9 = v8 * 0.6f;
            v10 = (void *)a2 + 112;
            local_128 = *(uint128_t *)v10;
            sub_144dc3790(&local_128, local_1a8);
            v11 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(v6), local_1a8);
            v12 = *(uint128_t *)local_1a8;
            v13 = a1->f0x38_16;
            if (v13 != a1->f0x3a_16) {
                v14 = v13;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v13 + 16, v13);
                v14 = a1->f0x38_16;
            }
            v15 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v14 + 1;
            v16 = v15 + ((uint32_t)((uint64_t)(uint16_t)v14 * 5) << 4);
            *(uint64_u *)v16 = 0xaf6f89c0bad1f873;
            *(uint32_u *)(v16 + 8) = 0;
            *(uint64_u *)(v16 + 12) = 0;
            *(uint64_u *)(v16 + 20) = 0x406000003f19999a;
            *(uint32_u *)(v16 + 28) = 256;
            *(uint8_t *)(v16 + 32) = 0;
            *(float_u *)(v16 + 36) = v9;
            *(uint128_t *)(v16 + 48) = v11;
            *(uint128_t *)(v16 + 64) = v12;
            v17 = a1->f0x38_16;
            if (v17 != a1->f0x3a_16) {
                v18 = v17;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v17 + 16, v17);
                v18 = a1->f0x38_16;
            }
            v19 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v18 + 1;
            v20 = v19 + ((uint32_t)((uint64_t)(uint16_t)v18 * 5) << 4);
            *(uint64_u *)v20 = 0xd1bd2d01b0cf01c3;
            *(uint32_u *)(v20 + 8) = 0;
            *(uint64_u *)(v20 + 12) = 0;
            *(uint64_u *)(v20 + 20) = 0x406000003f19999a;
            *(uint32_u *)(v20 + 28) = 256;
            *(uint8_t *)(v20 + 32) = 0;
            *(float_u *)(v20 + 36) = v9;
            *(uint128_u *)(v20 + 48) = v11;
            *(uint128_u *)(v20 + 64) = v12;
            v21 = a1->f0x38_16;
            if (v21 != a1->f0x3a_16) {
                v22 = v21;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v21 + 16, v21);
                v22 = a1->f0x38_16;
            }
            v23 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v22 + 1;
            v24 = v23 + ((uint32_t)((uint64_t)(uint16_t)v22 * 5) << 4);
            *(uint64_u *)v24 = 0xaf6f89c03331f5d7;
            *(uint32_u *)(v24 + 8) = 0;
            *(uint64_u *)(v24 + 12) = 0;
            *(uint64_u *)(v24 + 20) = 0x406000003f19999a;
            *(uint32_u *)(v24 + 28) = 256;
            *(uint8_t *)(v24 + 32) = 0;
            *(float_u *)(v24 + 36) = v9;
            *(uint128_u *)(v24 + 48) = v11;
            *(uint128_u *)(v24 + 64) = v12;
            v25 = a1->f0x38_16;
            if (v25 != a1->f0x3a_16) {
                v26 = v25;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v25 + 16, v25);
                v26 = a1->f0x38_16;
            }
            v27 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v26 + 1;
            v28 = v27 + ((uint32_t)((uint64_t)(uint16_t)v26 * 5) << 4);
            *(uint64_u *)v28 = 0xd1bd2d0181d2d8be;
            *(uint32_u *)(v28 + 8) = 0;
            *(uint64_u *)(v28 + 12) = 0;
            *(uint64_u *)(v28 + 20) = 0x406000003f19999a;
            *(uint32_u *)(v28 + 28) = 256;
            *(uint8_t *)(v28 + 32) = 0;
            *(float_u *)(v28 + 36) = v9;
            v29 = v8 * 0.96000004f;
            *(uint128_u *)(v28 + 48) = v11;
            *(uint128_u *)(v28 + 64) = v12;
            v30 = a1->f0x38_16;
            if (v30 != a1->f0x3a_16) {
                v31 = v30;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v30 + 16, v30);
                v31 = a1->f0x38_16;
            }
            v32 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v31 + 1;
            v33 = v32 + ((uint32_t)((uint64_t)(uint16_t)v31 * 5) << 4);
            *(uint64_u *)v33 = 0xaf6f89c03331f5d7;
            *(uint64_u *)(v33 + 8) = 0;
            *(uint64_u *)(v33 + 16) = 0x3f75c2903fcccccd;
            *(uint32_u *)(v33 + 24) = 0x40600000;
            *(uint8_t *)(v33 + 28) = 1;
            *(uint32_u *)(v33 + 29) = 0;
            *(uint16_u *)(v33 + 33) = local_1ae;
            *(uint8_t *)(v33 + 35) = local_1ac;
            *(float_u *)(v33 + 36) = v29;
            *(uint128_u *)(v33 + 48) = v11;
            *(uint128_u *)(v33 + 64) = v12;
            v34 = a1->f0x38_16;
            if (v34 != a1->f0x3a_16) {
                v35 = v34;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v34 + 16, v34);
                v35 = a1->f0x38_16;
            }
            v36 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v35 + 1;
            v37 = v36 + ((uint32_t)((uint64_t)(uint16_t)v35 * 5) << 4);
            *(uint64_u *)v37 = 0xd1bd2d0181d2d8be;
            *(uint64_u *)(v37 + 8) = 0;
            *(uint64_u *)(v37 + 16) = 0x3f75c2903fcccccd;
            *(uint32_u *)(v37 + 24) = 0x40600000;
            *(uint8_t *)(v37 + 28) = 1;
            *(uint32_u *)(v37 + 29) = 0;
            *(uint16_u *)(v37 + 33) = local_1ae;
            *(uint8_t *)(v37 + 35) = local_1ac;
            *(float_u *)(v37 + 36) = v29;
            *(uint128_u *)(v37 + 48) = v11;
            *(uint128_u *)(v37 + 64) = v12;
            v38 = v8 * 1.2f;
            local_138 = *(uint128_t *)v10;
            sub_144dc3790(&local_138, local_1a8);
            v39 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
            v40 = *(uint128_t *)local_1a8;
            v41 = a1->f0x38_16;
            if (v41 != a1->f0x3a_16) {
                v42 = v41;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v41 + 16, v41);
                v42 = a1->f0x38_16;
            }
            v43 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v42 + 1;
            v44 = v43 + ((uint32_t)((uint64_t)(uint16_t)v42 * 5) << 4);
            *(uint64_u *)v44 = 0xffffffff34c53e77;
            *(uint32_u *)(v44 + 8) = 0;
            *(float_u *)(v44 + 12) = v38;
            *(float_u *)(v44 + 16) = v38;
            *(uint64_u *)(v44 + 20) = 0x406000003f333333;
            *(uint32_u *)(v44 + 28) = 256;
            *(uint8_t *)(v44 + 32) = 0;
            *(float_u *)(v44 + 36) = v8 * 0.7f;
            *(uint128_t *)(v44 + 48) = v39;
            *(uint128_t *)(v44 + 64) = v40;
            local_148 = *(uint128_t *)v10;
            sub_144dc3790(&local_148, local_1a8);
            v45 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
            v46 = *(uint128_t *)local_1a8;
            v47 = a1->f0x38_16;
            if (v47 != a1->f0x3a_16) {
                v48 = v47;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v47 + 16, v47);
                v48 = a1->f0x38_16;
            }
            v49 = u128(0x406000003f4ccccd, 0x3e4ccccd3f800000);
            v50 = v8 * 0.8f;
        } else {
            v51 = v8 * 0.2f;
            v52 = (void *)a2 + 112;
            local_158 = *(uint128_t *)v52;
            sub_144dc3790(&local_158, local_1a8);
            v53 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(v6), local_1a8);
            v54 = *(uint128_t *)local_1a8;
            v55 = a1->f0x38_16;
            if (v55 != a1->f0x3a_16) {
                v56 = v55;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v55 + 16, v55);
                v56 = a1->f0x38_16;
            }
            v57 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v56 + 1;
            v58 = v57 + ((uint32_t)((uint64_t)(uint16_t)v56 * 5) << 4);
            *(uint64_u *)v58 = 0xaf6f89c0bad1f873;
            *(uint32_u *)(v58 + 8) = 0;
            *(uint64_u *)(v58 + 12) = 0;
            *(uint64_u *)(v58 + 20) = 0x4060000040800000;
            *(uint32_u *)(v58 + 28) = 256;
            *(uint8_t *)(v58 + 32) = 0;
            *(float_u *)(v58 + 36) = v51;
            *(uint128_t *)(v58 + 48) = v53;
            *(uint128_t *)(v58 + 64) = v54;
            v59 = a1->f0x38_16;
            if (v59 != a1->f0x3a_16) {
                v60 = v59;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v59 + 16, v59);
                v60 = a1->f0x38_16;
            }
            v61 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v60 + 1;
            v62 = v61 + ((uint32_t)((uint64_t)(uint16_t)v60 * 5) << 4);
            *(uint64_u *)v62 = 0xd1bd2d01b0cf01c3;
            *(uint32_u *)(v62 + 8) = 0;
            *(uint64_u *)(v62 + 12) = 0;
            *(uint64_u *)(v62 + 20) = 0x4060000040800000;
            *(uint32_u *)(v62 + 28) = 256;
            *(uint8_t *)(v62 + 32) = 0;
            *(float_u *)(v62 + 36) = v51;
            *(uint128_u *)(v62 + 48) = v53;
            *(uint128_u *)(v62 + 64) = v54;
            v63 = a1->f0x38_16;
            if (v63 != a1->f0x3a_16) {
                v64 = v63;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v63 + 16, v63);
                v64 = a1->f0x38_16;
            }
            v65 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v64 + 1;
            v66 = v65 + ((uint32_t)((uint64_t)(uint16_t)v64 * 5) << 4);
            *(uint64_u *)v66 = 0xaf6f89c03331f5d7;
            *(uint32_u *)(v66 + 8) = 0;
            *(uint64_u *)(v66 + 12) = 0;
            *(uint64_u *)(v66 + 20) = 0x4060000040800000;
            *(uint32_u *)(v66 + 28) = 256;
            *(uint8_t *)(v66 + 32) = 0;
            *(float_u *)(v66 + 36) = v51;
            *(uint128_u *)(v66 + 48) = v53;
            *(uint128_u *)(v66 + 64) = v54;
            v67 = a1->f0x38_16;
            if (v67 != a1->f0x3a_16) {
                v68 = v67;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v67 + 16, v67);
                v68 = a1->f0x38_16;
            }
            v69 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v68 + 1;
            v70 = v69 + ((uint32_t)((uint64_t)(uint16_t)v68 * 5) << 4);
            *(uint64_u *)v70 = 0xd1bd2d0181d2d8be;
            *(uint32_u *)(v70 + 8) = 0;
            *(uint64_u *)(v70 + 12) = 0;
            *(uint64_u *)(v70 + 20) = 0x4060000040800000;
            *(uint32_u *)(v70 + 28) = 256;
            *(uint8_t *)(v70 + 32) = 0;
            *(float_u *)(v70 + 36) = v51;
            v71 = v8 * 0.5f;
            *(uint128_u *)(v70 + 48) = v53;
            *(uint128_u *)(v70 + 64) = v54;
            v72 = a1->f0x38_16;
            if (v72 != a1->f0x3a_16) {
                v73 = v72;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v72 + 16, v72);
                v73 = a1->f0x38_16;
            }
            v74 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v73 + 1;
            v75 = v74 + ((uint32_t)((uint64_t)(uint16_t)v73 * 5) << 4);
            *(uint64_u *)v75 = 0xaf6f89c03331f5d7;
            *(uint64_u *)(v75 + 8) = 0;
            *(uint64_u *)(v75 + 16) = 0x4120000040200000;
            *(uint32_u *)(v75 + 24) = 0x40600000;
            *(uint8_t *)(v75 + 28) = 1;
            *(uint32_u *)(v75 + 29) = 0;
            *(uint16_u *)(v75 + 33) = local_1ab;
            *(uint8_t *)(v75 + 35) = local_1a9;
            *(float_u *)(v75 + 36) = v71;
            *(uint128_u *)(v75 + 48) = v53;
            *(uint128_u *)(v75 + 64) = v54;
            v76 = a1->f0x38_16;
            if (v76 != a1->f0x3a_16) {
                v77 = v76;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v76 + 16, v76);
                v77 = a1->f0x38_16;
            }
            v78 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v77 + 1;
            v79 = v78 + ((uint32_t)((uint64_t)(uint16_t)v77 * 5) << 4);
            *(uint64_u *)v79 = 0xd1bd2d0181d2d8be;
            *(uint64_u *)(v79 + 8) = 0;
            *(uint64_u *)(v79 + 16) = 0x4120000040200000;
            *(uint32_u *)(v79 + 24) = 0x40600000;
            *(uint8_t *)(v79 + 28) = 1;
            *(uint32_u *)(v79 + 29) = 0;
            *(uint16_u *)(v79 + 33) = local_1ab;
            *(uint8_t *)(v79 + 35) = local_1a9;
            *(float_u *)(v79 + 36) = v71;
            *(uint128_u *)(v79 + 48) = v53;
            *(uint128_u *)(v79 + 64) = v54;
            v80 = v8 * 1.6f;
            local_168 = *(uint128_t *)v52;
            sub_144dc3790(&local_168, local_1a8);
            v81 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
            v82 = *(uint128_t *)local_1a8;
            v83 = a1->f0x38_16;
            if (v83 != a1->f0x3a_16) {
                v84 = v83;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v83 + 16, v83);
                v84 = a1->f0x38_16;
            }
            v85 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v84 + 1;
            v86 = v85 + ((uint32_t)((uint64_t)(uint16_t)v84 * 5) << 4);
            *(uint64_u *)v86 = 0xffffffff34c53e77;
            *(uint32_u *)(v86 + 8) = 0;
            *(float_u *)(v86 + 12) = v80;
            *(float_u *)(v86 + 16) = v80;
            *(uint64_u *)(v86 + 20) = 0x4060000040266666;
            *(uint32_u *)(v86 + 28) = 256;
            *(uint8_t *)(v86 + 32) = 0;
            *(float_u *)(v86 + 36) = v8 * 0.3f;
            *(uint128_t *)(v86 + 48) = v81;
            *(uint128_t *)(v86 + 64) = v82;
            local_178 = *(uint128_t *)v52;
            sub_144dc3790(&local_178, local_1a8);
            v45 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
            v46 = *(uint128_t *)local_1a8;
            v87 = a1->f0x38_16;
            if (v87 != a1->f0x3a_16) {
                v48 = v87;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v87 + 16, v87);
                v48 = a1->f0x38_16;
            }
            v49 = u128(0x406000003f19999a, 0x3f0000003f800000);
            v50 = v8 * 0.6f;
        }
        v88 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v48 + 1;
        v89 = v88 + ((uint32_t)((uint64_t)(uint16_t)v48 * 5) << 4);
        *(uint64_u *)v89 = 0x7a8734695f057d66;
        *(uint32_u *)(v89 + 8) = 0;
        *(uint128_u *)(v89 + 12) = v49;
        *(uint32_u *)(v89 + 28) = 256;
        *(uint8_t *)(v89 + 32) = 0;
        *(float_u *)(v89 + 36) = v50;
        *(uint128_t *)(v89 + 48) = v45;
        *(uint128_t *)(v89 + 64) = v46;
    } else {
        v90 = (void *)a2 + 112;
        v91 = *(float_u *)(((uint8_t)(v5 - 1) < 2 ? (uint64_t)v4 : 0) + 112);
        v92 = v91 * 0.3f;
        local_c8 = *(uint128_t *)v90;
        sub_144dc3790(&local_c8, local_1a8);
        v93 = *(uint128_t *)local_1a8;
        sub_144e40a00(sub_144e63d10(v1), local_1a8);
        v94 = *(uint128_t *)local_1a8;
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
        *(uint64_u *)v98 = 0xffffffffbad1f873;
        *(uint32_u *)(v98 + 8) = 0;
        *(uint64_u *)(v98 + 12) = 0x3e99999a;
        *(uint64_u *)(v98 + 20) = 0x4040000040800000;
        *(uint32_u *)(v98 + 28) = 0x10100;
        *(uint8_t *)(v98 + 32) = 0;
        *(float_u *)(v98 + 36) = v92;
        *(uint128_t *)(v98 + 48) = v93;
        *(uint128_t *)(v98 + 64) = v94;
        v99 = a1->f0x38_16;
        if (v99 != a1->f0x3a_16) {
            v100 = v99;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v99 + 16, v99);
            v100 = a1->f0x38_16;
        }
        v101 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v100 + 1;
        v102 = v101 + ((uint32_t)((uint64_t)(uint16_t)v100 * 5) << 4);
        *(uint64_u *)v102 = 0xffffffffb0cf01c3;
        *(uint32_u *)(v102 + 8) = 0;
        *(uint64_u *)(v102 + 12) = 0x3e99999a;
        *(uint64_u *)(v102 + 20) = 0x4040000040800000;
        *(uint32_u *)(v102 + 28) = 0x10100;
        *(uint8_t *)(v102 + 32) = 0;
        *(float_u *)(v102 + 36) = v92;
        *(uint128_u *)(v102 + 48) = v93;
        *(uint128_u *)(v102 + 64) = v94;
        v103 = v91 * 0.4f;
        local_d8 = *(uint128_t *)v90;
        sub_144dc3790(&local_d8, local_1a8);
        v104 = *(uint128_t *)local_1a8;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
        v105 = *(uint128_t *)local_1a8;
        v106 = a1->f0x38_16;
        if (v106 != a1->f0x3a_16) {
            v107 = v106;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v106 + 16, v106);
            v107 = a1->f0x38_16;
        }
        v108 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v107 + 1;
        v109 = v108 + ((uint32_t)((uint64_t)(uint16_t)v107 * 5) << 4);
        *(uint64_u *)v109 = 0xffffffffaf6f89c0;
        *(uint32_u *)(v109 + 8) = 0;
        *(uint64_u *)(v109 + 12) = 0x3e6666663e666666;
        *(uint64_u *)(v109 + 20) = 0x3fc000003fc00000;
        *(uint32_u *)(v109 + 28) = 0x1010100;
        *(uint8_t *)(v109 + 32) = 0;
        *(float_u *)(v109 + 36) = v103;
        *(uint128_t *)(v109 + 48) = v104;
        *(uint128_t *)(v109 + 64) = v105;
        v110 = a1->f0x38_16;
        if (v110 != a1->f0x3a_16) {
            v111 = v110;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v110 + 16, v110);
            v111 = a1->f0x38_16;
        }
        v112 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v111 + 1;
        v113 = v112 + ((uint32_t)((uint64_t)(uint16_t)v111 * 5) << 4);
        *(uint64_u *)v113 = 0xffffffffd1bd2d01;
        *(uint32_u *)(v113 + 8) = 0;
        *(uint64_u *)(v113 + 12) = 0x3e6666663e666666;
        *(uint64_u *)(v113 + 20) = 0x3fc000003fc00000;
        *(uint32_u *)(v113 + 28) = 0x1010100;
        *(uint8_t *)(v113 + 32) = 0;
        *(float_u *)(v113 + 36) = v103;
        *(uint128_u *)(v113 + 48) = v104;
        *(uint128_u *)(v113 + 64) = v105;
        local_e8 = *(uint128_t *)v90;
        sub_144dc3790(&local_e8, local_1a8);
        v114 = *(uint128_t *)local_1a8;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
        v115 = *(uint128_t *)local_1a8;
        v116 = a1->f0x38_16;
        if (v116 != a1->f0x3a_16) {
            v117 = v116;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v116 + 16, v116);
            v117 = a1->f0x38_16;
        }
        v118 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v117 + 1;
        v119 = v118 + ((uint32_t)((uint64_t)(uint16_t)v117 * 5) << 4);
        *(uint64_u *)v119 = 0xffffffff3331f5d7;
        *(uint32_u *)(v119 + 8) = 0;
        *(uint64_u *)(v119 + 12) = 0x3dcccccd3e4ccccd;
        *(uint64_u *)(v119 + 20) = 0x4060000041200000;
        *(uint32_u *)(v119 + 28) = 0x1010000;
        *(uint8_t *)(v119 + 32) = 1;
        *(float_u *)(v119 + 36) = v92;
        *(uint128_t *)(v119 + 48) = v114;
        *(uint128_t *)(v119 + 64) = v115;
        v120 = a1->f0x38_16;
        if (v120 != a1->f0x3a_16) {
            v121 = v120;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v120 + 16, v120);
            v121 = a1->f0x38_16;
        }
        v122 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v121 + 1;
        v123 = v122 + ((uint32_t)((uint64_t)(uint16_t)v121 * 5) << 4);
        *(uint64_u *)v123 = 0xffffffff81d2d8be;
        *(uint32_u *)(v123 + 8) = 0;
        *(uint64_u *)(v123 + 12) = 0x3dcccccd3e4ccccd;
        *(uint64_u *)(v123 + 20) = 0x4060000041200000;
        *(uint32_u *)(v123 + 28) = 0x1010000;
        *(uint8_t *)(v123 + 32) = 1;
        *(float_u *)(v123 + 36) = v92;
        *(uint128_u *)(v123 + 48) = v114;
        *(uint128_u *)(v123 + 64) = v115;
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_1a8);
        v124 = *(uint32_u *)&local_1a8[8];
        v125 = *(uint32_u *)&local_1a8[24];
        local_f8 = *(uint128_t *)v90;
        sub_144dc3790(&local_f8, &local_188);
        v126 = local_188;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), &local_188);
        v127 = local_188;
        v128 = a1->f0x38_16;
        if (v128 != a1->f0x3a_16) {
            v129 = v128;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v128 + 16, v128);
            v129 = a1->f0x38_16;
        }
        v130 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v129 + 1;
        v131 = v130 + ((uint32_t)((uint64_t)(uint16_t)v129 * 5) << 4);
        *(uint64_u *)v131 = 0xffffffffffffffff;
        *(uint32_u *)(v131 + 8) = 0;
        *(uint32_u *)(v131 + 12) = v125 & 0x7fffffff;
        *(float_u *)(v131 + 16) = as_f32(v124 & 0x7fffffff) + -0.75f;
        *(uint64_u *)(v131 + 20) = 0x406000003e99999a;
        *(uint32_u *)(v131 + 28) = 256;
        *(uint8_t *)(v131 + 32) = 0;
        *(float_u *)(v131 + 36) = v91 * 0.8f;
        *(uint128_t *)(v131 + 48) = v126;
        *(uint128_t *)(v131 + 64) = v127;
        local_108 = *(uint128_t *)v90;
        sub_144dc3790(&local_108, &local_188);
        v132 = local_188;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), &local_188);
        v133 = local_188;
        v134 = a1->f0x38_16;
        if (v134 != a1->f0x3a_16) {
            v135 = v134;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v134 + 16, v134);
            v135 = a1->f0x38_16;
        }
        v136 = (void *)a1->f0x30_64;
        v137 = v91 * 1.2f;
        a1->f0x38_16 = v135 + 1;
        v138 = v136 + ((uint32_t)((uint64_t)(uint16_t)v135 * 5) << 4);
        *(uint64_u *)v138 = 0xffffffffffffffff;
        *(uint32_u *)(v138 + 8) = 0;
        *(uint128_u *)(v138 + 12) = v_shuffle64x2(v_shuffle32x4((uint128_t)v125, (uint128_t)v124, 0, 4, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3fc000003fa00000, 0, 2);
        *(uint32_u *)(v138 + 28) = 0x10001;
        *(uint8_t *)(v138 + 32) = 0;
        *(float_u *)(v138 + 36) = v91;
        *(uint128_t *)(v138 + 48) = v132;
        *(uint128_t *)(v138 + 64) = v133;
        local_118 = *(uint128_t *)v90;
        sub_144dc3790(&local_118, &local_188);
        v139 = local_188;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), &local_188);
        v140 = local_188;
        v141 = a1->f0x38_16;
        if (v141 != a1->f0x3a_16) {
            v142 = v141;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v141 + 16, v141);
            v142 = a1->f0x38_16;
        }
        v143 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v142 + 1;
        v144 = v143 + ((uint32_t)((uint64_t)(uint16_t)v142 * 5) << 4);
        *(uint64_u *)v144 = 0xffffffff34c53e77;
        *(uint32_u *)(v144 + 8) = 0;
        *(float_u *)(v144 + 12) = v137;
        *(float_u *)(v144 + 16) = v137;
        *(uint64_u *)(v144 + 20) = 0x406000003f000000;
        *(uint32_u *)(v144 + 28) = 256;
        *(uint8_t *)(v144 + 32) = 0;
        *(float_u *)(v144 + 36) = v91 * 0.2f;
        *(uint128_t *)(v144 + 48) = v139;
        *(uint128_t *)(v144 + 64) = v140;
    }
    return;
}
