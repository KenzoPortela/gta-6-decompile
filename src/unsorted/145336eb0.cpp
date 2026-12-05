#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145336eb0.h"
#include "unsorted/141ed9490.h"

void class_1465f71a0::vf10(struct s_145336eb0_1 *a2)
{
    uint128_t xmm1;
    void *v1, *v2, *v3, *v4, *v7, *v8, *v9, *v10;
    uint64_t v5, v6;
    uint8_t local_218[512];

    if (this->f0x12_8 != 0) {
        return;
    }
    if (this->f0x790_64 == 0) {
        return;
    }
    if ((v_sext16to32x4((uint64_t)v_eq16x8((uint128_t)a2->f0x120_64, v_eq32x4(xmm1, xmm1))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v1 = (void *)a2->f0x0_64;
        v2 = (void *)a2->f0x8_64;
        v3 = (void *)a2->f0x10_64;
        v4 = (void *)a2->f0x18_64;
        v5 = 0;
        do {
            v6 = v5 << 1;
            v7 = ((char *)(v1)) + v6;
            *(uint128_t *)(((char *)(v1)) + v5) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v7, *(uint128_u *)(((char *)(v7)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v8 = ((char *)(v2)) + v6;
            *(uint128_t *)(((char *)(v2)) + v5) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)(((char *)(v8)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v9 = ((char *)(v3)) + v6;
            *(uint128_t *)(((char *)(v3)) + v5) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v9, *(uint128_u *)(((char *)(v9)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v10 = ((char *)(v4)) + v6;
            *(uint128_t *)(((char *)(v4)) + v5) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v10, *(uint128_u *)(((char *)(v10)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v5 = v5 + 16;
        } while (v5 != 512);
        sub_145337180(this, ((void *)(a2->f0x0_64)), local_218);
        sub_145337000(this, local_218, ((void *)(a2->f0x0_64)));
        sub_145337180(this, ((void *)(a2->f0x8_64)), local_218);
        sub_145337000(this, local_218, ((void *)(a2->f0x8_64)));
        sub_145337180(this, ((void *)(a2->f0x10_64)), local_218);
        sub_145337000(this, local_218, ((void *)(a2->f0x10_64)));
        sub_145337180(this, ((void *)(a2->f0x18_64)), local_218);
        sub_145337000(this, local_218, ((void *)(a2->f0x18_64)));
    }
    return;
}

void sub_145337000(struct class_1465f71a0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v4, v7, v10, v12, v13, v14, v16, v19, v21, v22, v23, v24, v25, v26, v27;
    void *v3, *v5, *v6, *v8, *v9, *v11, *v15, *v17, *v18, *v20;

    v1 = 0;
    do {
        v2 = *(uint128_t *)(((char *)(a2)) + v1);
        v3 = ((char *)((void *)a1)) + 1792;
        v4 = *(uint128_t *)v3;
        v5 = ((char *)((void *)a1)) + 1872;
        v6 = ((char *)((void *)a1)) + 1840;
        v7 = *(uint128_t *)v6;
        v8 = ((char *)((void *)a1)) + 1888;
        v9 = ((char *)((void *)a1)) + 1808;
        v10 = *(uint128_t *)v9;
        v11 = ((char *)((void *)a1)) + 1824;
        v12 = *(uint128_t *)v11;
        v13 = v_fadd32x4(v2, v2);
        v14 = v_fmuladd32x4(v4, v13, *(uint128_t *)v5);
        v15 = ((char *)((void *)a1)) + 1904;
        v16 = v_fmuladd32x4(v14, v4, *(uint128_u *)v15);
        *(uint128_t *)v5 = v_fmuladd32x4(v10, v13, v_fneg32x4(v_fmuladd32x4(v14, v7, v_fneg32x4(*(uint128_t *)v8))));
        v17 = ((char *)((void *)a1)) + 1920;
        *(uint128_t *)v15 = v_fadd32x4(v_fmuladd32x4(v14, v10, v_fneg32x4(v_fmul32x4(v16, v7))), *(uint128_u *)v17);
        v18 = ((char *)((void *)a1)) + 1856;
        v19 = *(uint128_t *)v18;
        *(uint128_t *)v8 = v_fmuladd32x4(v12, v13, v_fneg32x4(v_fmul32x4(v19, v14)));
        *(uint128_t *)v17 = v_fmuladd32x4(v12, v14, v_fneg32x4(v_fmul32x4(v19, v16)));
        v20 = ((char *)(a3)) + (v1 << 1);
        *(uint128_t *)v20 = v16;
        v21 = *(uint128_t *)v3;
        v22 = *(uint128_t *)v6;
        v23 = *(uint128_t *)v9;
        v24 = *(uint128_t *)v11;
        v25 = v_fmuladd32x4(v21, 0, *(uint128_t *)v5);
        v26 = v_fmuladd32x4(v25, v21, *(uint128_u *)v15);
        *(uint128_t *)v5 = v_fmuladd32x4(v23, 0, v_fneg32x4(v_fmuladd32x4(v25, v22, v_fneg32x4(*(uint128_t *)v8))));
        *(uint128_t *)v15 = v_fadd32x4(v_fmuladd32x4(v25, v23, v_fneg32x4(v_fmul32x4(v26, v22))), *(uint128_u *)v17);
        v27 = *(uint128_t *)v18;
        *(uint128_t *)v8 = v_fmuladd32x4(v24, 0, v_fneg32x4(v_fmul32x4(v27, v25)));
        *(uint128_t *)v17 = v_fmuladd32x4(v24, v25, v_fneg32x4(v_fmul32x4(v27, v26)));
        *(uint128_t *)(((char *)(v20)) + 16) = v26;
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 512);
    return;
}

void sub_145337180(struct class_1465f71a0 *a1, void *a2, void *a3)
{
    uint32_t v1, v10, v17, v24, v31, v83, v84, v89, v90, v119, v120;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v11, v12, v14, v15, v16, v18, v19, v21, v22, v23, v25, v26,
        v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v76, v77, v80, v82, v86, v88, v92, v93, v94, v95, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v115,
        v116, v118, v121, v122, v123, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143;
    uint64_t v6, v13, v20, v27, v74, v81, v87, v117;
    void *v75, *v78, *v79, *v85, *v91, *v96, *v114, *v124;

    v1 = 16;
    do {
        v2 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1616));
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)(((char *)(a2)) + 16);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 1600);
        v6 = a1->f0x660_64 + ((int64_t)(int32_t)a1->f0x668_32 << 4);
        v7 = *(uint128_t *)v6;
        v8 = v_fmuladd32x4(v_fneg32x4(v4), v5, v_fmul32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16))));
        v9 = v_fmuladd32x4(v_fneg32x4(v3), v5, v_fmul32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 0, 8, 1, 9, 2, 10, 3, 11), 16))));
        *(uint64_u *)v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v9, v5, v3), u128(0x4700000047000000, 0x4700000047000000))));
        *(uint64_u *)(((char *)((void *)v6)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v8, v5, v4), u128(0x4700000047000000, 0x4700000047000000))));
        v10 = a1->f0x668_32;
        a1->f0x668_32 = (int32_t)(v10 - a1->f0x66c_32) > -2 ? 0 : v10 + 1;
        v11 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1664));
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 1648);
        v13 = a1->f0x690_64 + ((int64_t)(int32_t)a1->f0x698_32 << 4);
        v14 = *(uint128_t *)v13;
        v15 = v_fmuladd32x4(v_fneg32x4(v9), v12, v_fmul32x4(v11, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 0, 8, 1, 9, 2, 10, 3, 11), 16))));
        v16 = v_fmuladd32x4(v_fneg32x4(v8), v12, v_fmul32x4(v11, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16))));
        *(uint64_u *)v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v15, v12, v9), u128(0x4700000047000000, 0x4700000047000000))));
        *(uint64_u *)(((char *)((void *)v13)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v16, v12, v8), u128(0x4700000047000000, 0x4700000047000000))));
        v17 = a1->f0x698_32;
        a1->f0x698_32 = (int32_t)(v17 - a1->f0x69c_32) > -2 ? 0 : v17 + 1;
        v18 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1712));
        v19 = *(uint128_t *)(((char *)((void *)a1)) + 1696);
        v20 = a1->f0x6c0_64 + ((int64_t)(int32_t)a1->f0x6c8_32 << 4);
        v21 = *(uint128_t *)v20;
        v22 = v_fmuladd32x4(v_fneg32x4(v15), v19, v_fmul32x4(v18, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 0, 8, 1, 9, 2, 10, 3, 11), 16))));
        v23 = v_fmuladd32x4(v_fneg32x4(v16), v19, v_fmul32x4(v18, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16))));
        *(uint64_u *)v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v22, v19, v15), u128(0x4700000047000000, 0x4700000047000000))));
        *(uint64_u *)(((char *)((void *)v20)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v23, v19, v16), u128(0x4700000047000000, 0x4700000047000000))));
        v24 = a1->f0x6c8_32;
        a1->f0x6c8_32 = (int32_t)(v24 - a1->f0x6cc_32) > -2 ? 0 : v24 + 1;
        v25 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1760));
        v26 = *(uint128_t *)(((char *)((void *)a1)) + 1744);
        v27 = a1->f0x6f0_64 + ((int64_t)(int32_t)a1->f0x6f8_32 << 4);
        v28 = *(uint128_t *)v27;
        v29 = v_fmuladd32x4(v_fneg32x4(v22), v26, v_fmul32x4(v25, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 0, 8, 1, 9, 2, 10, 3, 11), 16))));
        v30 = v_fmuladd32x4(v_fneg32x4(v23), v26, v_fmul32x4(v25, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16))));
        *(uint64_u *)v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v29, v26, v22), u128(0x4700000047000000, 0x4700000047000000))));
        *(uint64_u *)(((char *)((void *)v27)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v30, v26, v23), u128(0x4700000047000000, 0x4700000047000000))));
        v31 = a1->f0x6f8_32;
        a1->f0x6f8_32 = (int32_t)(v31 - a1->f0x6fc_32) > -2 ? 0 : v31 + 1;
        v32 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1216));
        v33 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1408));
        v34 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1024));
        v35 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1056));
        v36 = *(uint128_t *)(a1->f0x410_64 + ((int64_t)(int32_t)a1->f0x418_32 << 4));
        v37 = *(uint128_t *)(a1->f0x4d0_64 + ((int64_t)(int32_t)a1->f0x4d8_32 << 4));
        v38 = *(uint128_t *)(a1->f0x590_64 + ((int64_t)(int32_t)a1->f0x598_32 << 4));
        v39 = *(uint128_t *)(a1->f0x430_64 + ((int64_t)(int32_t)a1->f0x438_32 << 4));
        v40 = *(uint128_t *)(a1->f0x4f0_64 + ((int64_t)(int32_t)a1->f0x4f8_32 << 4));
        v41 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1248));
        v42 = *(uint128_t *)(a1->f0x5b0_64 + ((int64_t)(int32_t)a1->f0x5b8_32 << 4));
        v43 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1440));
        v44 = *(uint128_t *)(a1->f0x450_64 + ((int64_t)(int32_t)a1->f0x458_32 << 4));
        v45 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1088));
        v46 = *(uint128_t *)(a1->f0x510_64 + ((int64_t)(int32_t)a1->f0x518_32 << 4));
        v47 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1280));
        v48 = *(uint128_t *)(a1->f0x5d0_64 + ((int64_t)(int32_t)a1->f0x5d8_32 << 4));
        v49 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1472));
        v50 = *(uint128_t *)(a1->f0x470_64 + ((int64_t)(int32_t)a1->f0x478_32 << 4));
        v51 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1120));
        v52 = *(uint128_t *)(a1->f0x530_64 + ((int64_t)(int32_t)a1->f0x538_32 << 4));
        v53 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1312));
        v54 = *(uint128_t *)(a1->f0x5f0_64 + ((int64_t)(int32_t)a1->f0x5f8_32 << 4));
        v55 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1504));
        v56 = *(uint128_t *)(a1->f0x490_64 + ((int64_t)(int32_t)a1->f0x498_32 << 4));
        v57 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1152));
        v58 = *(uint128_t *)(a1->f0x550_64 + ((int64_t)(int32_t)a1->f0x558_32 << 4));
        v59 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1344));
        v60 = *(uint128_t *)(a1->f0x610_64 + ((int64_t)(int32_t)a1->f0x618_32 << 4));
        v61 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1536));
        v62 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1184));
        v63 = *(uint128_t *)(a1->f0x4b0_64 + ((int64_t)(int32_t)a1->f0x4b8_32 << 4));
        v64 = v_fmuladd32x4(v62, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v57, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v51, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v45, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v35, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v34, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v29))))));
        v65 = *(uint128_t *)(a1->f0x570_64 + ((int64_t)(int32_t)a1->f0x578_32 << 4));
        v66 = v_fmuladd32x4(v62, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v57, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v51, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v45, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v35, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v34, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v30))))));
        v67 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1376));
        v68 = v_fmuladd32x4(v67, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v59, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v53, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v47, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v41, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmul32x4(v32, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 0, 8, 1, 9, 2, 10, 3, 11), 16))))))));
        v69 = *(uint128_t *)(a1->f0x630_64 + ((int64_t)(int32_t)a1->f0x638_32 << 4));
        v70 = v_fmuladd32x4(v67, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v59, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v53, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v47, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v41, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmul32x4(v32, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16))))))));
        v71 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1568));
        v72 = v_fmuladd32x4(v71, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v61, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v55, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v49, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v43, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmul32x4(v33, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 0, 8, 1, 9, 2, 10, 3, 11), 16))))))));
        v73 = v_fmuladd32x4(v71, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v61, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v55, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v49, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v43, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmul32x4(v33, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16))))))));
        v74 = 0xffffffffffffff40;
        v75 = ((char *)((void *)a1)) + 608;
        v76 = 0;
        v77 = 0;
        do {
            v78 = ((char *)((void *)a1)) + v74;
            v79 = ((char *)(v78)) + 1240;
            v80 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)(v78)) + 1216));
            v81 = *(uint64_u *)(((char *)(v78)) + 1232) + ((int64_t)*(int32_u *)v79 << 4);
            v82 = *(uint128_t *)v81;
            *(uint64_u *)v81 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v72, v_fadd32x4(v68, v29)), u128(0x4700000047000000, 0x4700000047000000))));
            *(uint64_u *)(((char *)((void *)v81)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v73, v_fadd32x4(v70, v30)), u128(0x4700000047000000, 0x4700000047000000))));
            v83 = *(uint32_u *)v79;
            if ((int32_t)(v83 - *(uint32_u *)(((char *)(v78)) + 1244)) > -2) {
                v84 = 0;
            } else {
                v84 = v83 + 1;
            }
            *(uint32_u *)v79 = v84;
            v85 = ((char *)(v78)) + 1432;
            v86 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)(v78)) + 1408));
            v87 = *(uint64_u *)(((char *)(v78)) + 1424) + ((int64_t)*(int32_u *)v85 << 4);
            v88 = *(uint128_t *)v87;
            *(uint64_u *)v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v72, v64), u128(0x4700000047000000, 0x4700000047000000))));
            *(uint64_u *)(((char *)((void *)v87)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v73, v66), u128(0x4700000047000000, 0x4700000047000000))));
            v89 = *(uint32_u *)v85;
            if ((int32_t)(v89 - *(uint32_u *)(((char *)(v78)) + 1436)) > -2) {
                v90 = 0;
            } else {
                v90 = v89 + 1;
            }
            *(uint32_u *)v85 = v90;
            v91 = ((char *)(v75)) - 480;
            v92 = *(uint128_t *)v91;
            v93 = *(uint128_t *)(((char *)(v75)) - 544);
            v94 = *(uint128_t *)(((char *)(v75)) - 528);
            v95 = v_fmul32x4(v86, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 0, 8, 1, 9, 2, 10, 3, 11), 16)));
            v96 = ((char *)(v75)) - 512;
            v97 = v_fmuladd32x4(v94, v92, *(uint128_t *)v96);
            v98 = v_fmuladd32x4(v94, v_fmuladd32x4(v93, v92, v_fsub32x4(v95, v97)), v92);
            v99 = v_fmuladd32x4(v94, v98, v97);
            v100 = v_fmuladd32x4(v94, v_fmuladd32x4(v93, v98, v_fsub32x4(v95, v99)), v98);
            v101 = v_fmuladd32x4(v94, v100, v99);
            v102 = v_fmuladd32x4(v94, v_fmuladd32x4(v93, v100, v_fsub32x4(v95, v101)), v100);
            v103 = v_fmuladd32x4(v94, v102, v101);
            v104 = v_fmuladd32x4(v94, v_fmuladd32x4(v93, v102, v_fsub32x4(v95, v103)), v102);
            v105 = v_fmul32x4(v86, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16)));
            v106 = v_fmuladd32x4(v94, v104, v103);
            v107 = v_fmuladd32x4(v94, v_fmuladd32x4(v93, v104, v_fsub32x4(v105, v106)), v104);
            v108 = v_fmuladd32x4(v94, v107, v106);
            v109 = v_fmuladd32x4(v94, v_fmuladd32x4(v93, v107, v_fsub32x4(v105, v108)), v107);
            v110 = v_fmuladd32x4(v94, v109, v108);
            v111 = v_fmuladd32x4(v94, v_fmuladd32x4(v93, v109, v_fsub32x4(v105, v110)), v109);
            v112 = v_fmuladd32x4(v94, v111, v110);
            v113 = v_fmuladd32x4(v111, v93, v_fsub32x4(v105, v112));
            *(uint128_t *)v91 = v_fmuladd32x4(v113, v94, v111);
            *(uint128_t *)v96 = v112;
            *(uint128_t *)(((char *)(v75)) - 496) = v113;
            v114 = ((char *)(v78)) + 1624;
            v115 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            v116 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)(v78)) + 1600));
            v117 = *(uint64_u *)(((char *)(v78)) + 1616) + ((int64_t)*(int32_u *)v114 << 4);
            v118 = *(uint128_t *)v117;
            *(uint64_u *)v117 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v64, v68), u128(0x4700000047000000, 0x4700000047000000))));
            *(uint64_u *)(((char *)((void *)v117)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v66, v70), u128(0x4700000047000000, 0x4700000047000000))));
            v119 = *(uint32_u *)v114;
            if ((int32_t)(v119 - *(uint32_u *)(((char *)(v78)) + 1628)) > -2) {
                v120 = 0;
            } else {
                v120 = v119 + 1;
            }
            *(uint32_u *)v114 = v120;
            v121 = *(uint128_t *)v75;
            v122 = *(uint128_t *)(((char *)(v75)) - 64);
            v123 = *(uint128_t *)(((char *)(v75)) - 48);
            v124 = ((char *)(v75)) - 32;
            v125 = v_fmul32x4(v116, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 0, 8, 1, 9, 2, 10, 3, 11), 16)));
            v126 = v_fmul32x4(v116, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16)));
            v127 = v_fmuladd32x4(v123, v121, *(uint128_t *)v124);
            v128 = v_fmuladd32x4(v123, v_fmuladd32x4(v122, v121, v_fsub32x4(v125, v127)), v121);
            v129 = v_fmuladd32x4(v123, v128, v127);
            v130 = v_fmuladd32x4(v123, v_fmuladd32x4(v122, v128, v_fsub32x4(v125, v129)), v128);
            v131 = v_fmuladd32x4(v123, v130, v129);
            v132 = v_fmuladd32x4(v123, v_fmuladd32x4(v122, v130, v_fsub32x4(v125, v131)), v130);
            v133 = v_fmuladd32x4(v123, v132, v131);
            v134 = v_fmuladd32x4(v123, v_fmuladd32x4(v122, v132, v_fsub32x4(v125, v133)), v132);
            v135 = v_fmuladd32x4(v123, v134, v133);
            v136 = v_fmuladd32x4(v123, v_fmuladd32x4(v122, v134, v_fsub32x4(v126, v135)), v134);
            v137 = v_fmuladd32x4(v123, v136, v135);
            v138 = v_fmuladd32x4(v123, v_fmuladd32x4(v122, v136, v_fsub32x4(v126, v137)), v136);
            v139 = v_fmuladd32x4(v123, v138, v137);
            v140 = v_fmuladd32x4(v123, v_fmuladd32x4(v122, v138, v_fsub32x4(v126, v139)), v138);
            v141 = v_fmuladd32x4(v123, v140, v139);
            v142 = v_fmuladd32x4(v140, v122, v_fsub32x4(v126, v141));
            *(uint128_t *)v75 = v_fmuladd32x4(v142, v123, v140);
            *(uint128_t *)v124 = v141;
            *(uint128_t *)(((char *)(v75)) - 16) = v142;
            v143 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v76 = v_fmuladd32x4(v143, v133, v_fmuladd32x4(v115, v103, v_fadd32x4(v_fmul32x4(v80, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 0, 8, 1, 9, 2, 10, 3, 11), 16))), v76)));
            v77 = v_fmuladd32x4(v143, v141, v_fmuladd32x4(v115, v112, v_fadd32x4(v_fmul32x4(v80, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16))), v77)));
            v74 = v74 + 32;
            v75 = ((char *)(v75)) + 80;
        } while (v74 != 0);
        *(uint128_t *)a3 = v76;
        *(uint128_t *)(((char *)(a3)) + 16) = v77;
        a2 = ((char *)(a2)) + 32;
        a3 = ((char *)(a3)) + 32;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
