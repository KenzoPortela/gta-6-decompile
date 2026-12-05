#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bed0f0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140a2c340.h"
#include "unsorted/140d5ce30.h"
#include "unsorted/1414e6bc0.h"
#include "unsorted/141c7e2a0.h"
#include "unsorted/141c7e2b0.h"
#include "unsorted/141c7e5c0.h"
#include "unsorted/141c7e730.h"
#include "unsorted/141de8c00.h"
#include "unsorted/1433f5b10.h"
#include "unsorted/1433f5bb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bedc40.h"

void sub_145bed0f0(void)
{
    sub_145bed100(); return;
}

void sub_145bed100(void)
{
    uint32_t v1, v3, v7, v8, v29, v32, v33, v35, v55, v57, v61, v62, v83, v86, v87, v89, v110, v129;
    uint8_t v2, v56;
    uint64_t v4, v5, v10, v36, v58, v59, v64, v90, v111;
    uint16_t v6, v60;
    void *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v34, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50,
        *v51, *v52, *v53, *v54, *v63, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75,
        *v76, *v77, *v78, *v79, *v80, *v88, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100,
        *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v112, *v113, *v114, *v115, *v116,
        *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127;
    struct class_1465eaa20 *v27;
    struct s_145bed100_32 *v28;
    struct s_145bed100_33 *v30;
    struct s_145bed100_37 *v31;
    struct class_1465eaa20 *v81;
    struct s_145bed100_34 *v82;
    struct s_145bed100_35 *v84;
    struct s_145bed100_38 *v85;
    struct s_145bed100_36 *v128;
    uint8_t local_168[30];
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[40];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[88];

    sub_140173450(local_b0, 0x13187d06);
    sub_140173500(local_b0, 0.0f);
    sub_140173510(local_b0, 0.0f);
    sub_140173520(local_b0, 4);
    sub_140173570(local_b0, 0);
    sub_140d5ce30(local_b0, 0xd8036daa);
    sub_140a2c340(local_b0, 0xb277b257);
    v1 = 0;
    v2 = 1;
    for (;;) {
        local_c8 = 0;
        sub_140173850(&local_140, 0x275822c4, &local_c8);
        local_d8 = 0;
        sub_141de8c00(&local_134, v1);
        sub_141c7e5c0(&local_148, local_134, &local_d8);
        sub_141c7e730(local_130, local_b0, &local_148, 0x405767fb, &local_140, 0);
        sub_141c7e2b0(local_168, local_130);
        v3 = *(uint32_u *)&g_14875f10c;
        v4 = (uint64_t)v3 << 5;
        *(uint32_u *)&g_14875f10c = v3 + 1;
        sub_1414e6bc0((void *)&g_14875f110 + v4, local_168);
        v5 = *(uint64_u *)&local_168[16];
        *(uint64_u *)&local_168[16] = 0;
        v6 = *(uint16_u *)&local_168[28];
        v7 = *(uint32_u *)&local_168[24];
        *(uint64_u *)(g_14875f120 + v4) = v5;
        v8 = *(uint32_u *)local_168;
        *(uint32_u *)(g_14875f128 + v4) = v7;
        v9 = *(ptr_u *)&local_168[8];
        *(uint16_u *)(g_14875f12c + v4) = v6;
        if (v8 != 0) {
            v10 = 0;
            do {
                v11 = v9 + v10;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v11 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v11 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v11 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v11 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v11 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v11 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v11 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v11 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v11 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v11 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v11 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v11 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v11 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v11 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v11 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v10 = v10 + 80;
            } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) != v10);
            v9 = *(ptr_u *)&local_168[8];
        }
        *(uint32_u *)&local_168[4] = 0;
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        v27 = *(ptr_u *)&local_130[32];
        *(uint32_u *)local_168 = 0;
        *(uint64_u *)&local_168[8] = 0;
        if (v27 != NULL) {
            v27->vt->vf0(v27, 1);
        }
        v28 = *(ptr_u *)&local_130[24];
        if (v28 != NULL) {
            v29 = v28->f0x10_32;
            v28->f0x10_32 = v29 - 1;
            if (v29 == 1) {
                VCALL(v28, 0)(v28, 1);
            }
        }
        v30 = *(ptr_u *)&local_130[16];
        if (v30 != NULL) {
            v31 = (struct s_145bed100_37 *)v30->f0x18_64;
            v32 = v30->f0x10_32;
            v30->f0x10_32 = v32 - 1;
            if (v32 == 1) {
                VCALL(v30, 0)(v30, 1);
            }
            if (v31 != NULL) {
                v33 = v31->f0x10_32;
                v31->f0x10_32 = v33 - 1;
                if (v33 == 1) {
                    VCALL(v31, 0)(v31, 1);
                }
            }
        }
        v34 = *(ptr_u *)&local_130[8];
        v35 = *(uint32_u *)local_130;
        if (v35 != 0) {
            v36 = 0;
            do {
                v37 = v34 + v36;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v37 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v37 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v37 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v37 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v37 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v37 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v37 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v37 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v37 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v37 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v37 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v37 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v37 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v37 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v37 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v36 = v36 + 80;
            } while (((uint64_t)v35 << 4) + ((uint64_t)v35 << 6) != v36);
            v34 = *(ptr_u *)&local_130[8];
        }
        *(uint32_u *)&local_130[4] = 0;
        if (v34 != NULL) {
            sub_144d9c130(v34);
        }
        v53 = (void *)local_148;
        if (v53 != NULL) {
            VCALL(v53, 0)(v53, 1);
        }
        v54 = (void *)local_140;
        if (v54 != NULL) {
            VCALL(v54, 0)(v54, 1);
        }
        if ((v2 & 1) != 0) {
            v1 = 1;
            v2 = 0;
        } else {
            break;
        }
    }
    sub_140d5ce30(local_b0, 0xd8036daa);
    sub_140a2c340(local_b0, 0xe07f9912);
    v55 = 0;
    v56 = 1;
    for (;;) {
        local_e8 = u128(0x3f80000000000000, 0x0);
        sub_145bedc40(&local_140, &local_e8);
        local_f8 = u128(0x3f80000000000000, 0x0);
        sub_141de8c00(&local_138, v55);
        sub_1401736a0(&local_148, local_138, &local_f8);
        sub_1401737a0(local_130, local_b0, &local_148, 0x405767fb, &local_140, 0);
        sub_141c7e2a0(local_168, local_130, 1);
        v57 = *(uint32_u *)&g_14875f154;
        v58 = (uint64_t)v57 << 5;
        *(uint32_u *)&g_14875f154 = v57 + 1;
        sub_1414e6bc0((void *)&g_14875f158 + v58, local_168);
        v59 = *(uint64_u *)&local_168[16];
        *(uint64_u *)&local_168[16] = 0;
        v60 = *(uint16_u *)&local_168[28];
        v61 = *(uint32_u *)&local_168[24];
        *(uint64_u *)(g_14875f168 + v58) = v59;
        v62 = *(uint32_u *)local_168;
        *(uint32_u *)(g_14875f170 + v58) = v61;
        v63 = *(ptr_u *)&local_168[8];
        *(uint16_u *)(g_14875f174 + v58) = v60;
        if (v62 != 0) {
            v64 = 0;
            do {
                v65 = v63 + v64;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = v65 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = v65 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = v65 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = v65 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v65 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v65 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v65 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = v65 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = v65 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = v65 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v65 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = v65 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v65 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v65 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v65 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v64 = v64 + 80;
            } while (((uint64_t)v62 << 4) + ((uint64_t)v62 << 6) != v64);
            v63 = *(ptr_u *)&local_168[8];
        }
        *(uint32_u *)&local_168[4] = 0;
        if (v63 != NULL) {
            sub_144d9c130(v63);
        }
        v81 = *(ptr_u *)&local_130[32];
        *(uint32_u *)local_168 = 0;
        *(uint64_u *)&local_168[8] = 0;
        if (v81 != NULL) {
            v81->vt->vf0(v81, 1);
        }
        v82 = *(ptr_u *)&local_130[24];
        if (v82 != NULL) {
            v83 = v82->f0x10_32;
            v82->f0x10_32 = v83 - 1;
            if (v83 == 1) {
                VCALL(v82, 0)(v82, 1);
            }
        }
        v84 = *(ptr_u *)&local_130[16];
        if (v84 != NULL) {
            v85 = (struct s_145bed100_38 *)v84->f0x18_64;
            v86 = v84->f0x10_32;
            v84->f0x10_32 = v86 - 1;
            if (v86 == 1) {
                VCALL(v84, 0)(v84, 1);
            }
            if (v85 != NULL) {
                v87 = v85->f0x10_32;
                v85->f0x10_32 = v87 - 1;
                if (v87 == 1) {
                    VCALL(v85, 0)(v85, 1);
                }
            }
        }
        v88 = *(ptr_u *)&local_130[8];
        v89 = *(uint32_u *)local_130;
        if (v89 != 0) {
            v90 = 0;
            do {
                v91 = v88 + v90;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = v91 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = v91 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = v91 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = v91 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = v91 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = v91 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = v91 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = v91 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = v91 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v101 = v91 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                }
                v102 = v91 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                }
                v103 = v91 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                }
                v104 = v91 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                }
                v105 = v91 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                }
                v106 = v91 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                }
                v90 = v90 + 80;
            } while (((uint64_t)v89 << 4) + ((uint64_t)v89 << 6) != v90);
            v88 = *(ptr_u *)&local_130[8];
        }
        *(uint32_u *)&local_130[4] = 0;
        if (v88 != NULL) {
            sub_144d9c130(v88);
        }
        v107 = (void *)local_148;
        if (v107 != NULL) {
            VCALL(v107, 0)(v107, 1);
        }
        v108 = (void *)local_140;
        if (v108 != NULL) {
            VCALL(v108, 0)(v108, 1);
        }
        if ((v56 & 1) != 0) {
            v55 = 1;
            v56 = 0;
        } else {
            break;
        }
    }
    v109 = *(ptr_u *)&local_b0[80];
    v110 = *(uint32_u *)&local_b0[72];
    if (v110 != 0) {
        v111 = 0;
        do {
            v112 = v109 + v111;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v112 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v112 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v112 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v112 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v112 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v112 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v112 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v112 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v112 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v112 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v112 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v112 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v112 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v112 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v112 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v111 = v111 + 80;
        } while (((uint64_t)v110 << 4) + ((uint64_t)v110 << 6) != v111);
        v109 = *(ptr_u *)&local_b0[80];
    }
    *(uint32_u *)&local_b0[76] = 0;
    if (v109 != NULL) {
        sub_144d9c130(v109);
    }
    *(uint32_u *)&local_b0[72] = 0;
    *(uint64_u *)&local_b0[80] = 0;
    v128 = *(ptr_u *)local_b0;
    if (v128 != NULL) {
        v129 = v128->f0x10_32;
        v128->f0x10_32 = v129 - 1;
        if (v129 == 1) {
            VCALL(v128, 0)(v128, 1);
        }
    }
    return;
}
