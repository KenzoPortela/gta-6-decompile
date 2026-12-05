#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d8440.h"
#include "unsorted/140001000.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14072e590.h"
#include "unsorted/1407db570.h"
#include "unsorted/1407db5f0.h"
#include "unsorted/1407db790.h"
#include "unsorted/1407dbb20.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/1453d8fd0.h"
#include "unsorted/1453d8ff0.h"

void sub_1453d8440(struct s_1453d8440_0 *a1, struct s_1453d8440_1 *a2, uint64_t a3)
{
    uint128_t xmm1;
    struct s_1453d8440_32 *v1;
    struct s_1453d8440_33 *v2;
    struct s_1453d8440_34 *v3;
    struct s_1453d8440_35 *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v16, v20, v21, v27, v28, v29, v31, v35, v37, v38, v39, v42,
        v43, v53, v55, v87, v97, v120, v123, v125, v129, v132, v137, v139, v140;
    uint32_t v11, v12, v13, v15, v34, v40, v41, v48, v52, v95, v96, v102, v103, v121;
    uint128_t v17, v18, v19, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v89, v90, v93, v94, v101, v104,
        v105, v106, v108, v111, v112, v113, v114, v115, v116, v119, v124, v127, v128, v133, v135, v136,
        v141;
    uint8_t v22, v23, v24, v25, v26, v30, v33, v36, v44, v45, v46, v47, v98, v99;
    bool v32, v51, v83;
    void *v49, *v50, *v54, *v56, *v57, *v88, *v91, *v92, *v100, *v122, *v126, *v130, *v131, *v134, *v138;
    float v107;
    int64_t v109, v117;
    int32_t v110, v118;
    struct s_1453d8440_36 *v142;
    struct s_1407db790_2 *v143;
    uint8_t local_f8[144];

    v1 = (struct s_1453d8440_32 *)a1->f0x8_64;
    *(uint64_u *)&local_f8[104] = a3;
    v2 = (struct s_1453d8440_33 *)sub_1453d8fb0(v1, 0);
    a2->f0x1850_64 = (uint64_t)v2;
    v3 = (struct s_1453d8440_34 *)sub_1453d8fb0(v1, 8);
    a2->f0x1858_64 = (uint64_t)v3;
    v4 = (struct s_1453d8440_35 *)sub_1453d8fd0(v1->f0x8_64);
    a2->f0x1860_64 = (uint64_t)v4;
    v5 = v2->f0x10_16;
    v6 = v4->f0x10_16;
    if (v3 != NULL) {
        v7 = v3->f0x10_16;
    } else {
        v7 = 0;
    }
    v8 = v5 + 2;
    v9 = a1->f0xa96_8;
    v10 = v8 + v6;
    v11 = v10 + 10;
    a2->f0x19e8_32 = v8;
    a2->f0x19ec_32 = v10;
    a2->f0x19f0_32 = v11;
    *(uint32_u *)&local_f8[64] = v10;
    v12 = v11 - (((uint32_t)a1->f0xa9d_8 >> 2) & 2);
    v13 = v12 + v7;
    a2->f0x19f0_32 = v12;
    *(uint32_u *)&local_f8[40] = v13;
    a2->f0x19f4_32 = v13;
    *(uint64_u *)&local_f8[80] = v8;
    a2->f0x19f8_32 = v10 + 1;
    v14 = sub_1407db570(a1);
    v15 = v14 + 4;
    *(uint64_u *)&local_f8[88] = v5;
    a2->f0x19d8_32 = v14 + 5;
    a2->f0x19dc_32 = v14 + 7;
    *(uint32_u *)&local_f8[68] = v15;
    *(uint64_u *)&local_f8[136] = v14;
    *(uint64_u *)&local_f8[128] = v9;
    *(uint64_u *)&local_f8[120] = v6;
    *(uint64_u *)&local_f8[96] = v7;
    if ((a1->f0xa9d_8 & 2) == 0) {
        a2->f0x19e0_32 = v15;
        a2->f0x19e4_32 = (uint32_t)v14 + 6;
        v16 = 0x100000002;
    } else {
        v16 = 0x200000001;
    }
    a2->f0x19fc_64 = v16;
    v17 = v_eq32x4(xmm1, xmm1);
    v18 = v_add8x16((uint128_t)a1->f0xa84_64, v17);
    v19 = v_eq8x16(v18, v_umax8x16(v18, u128(0x202020202020202, 0x202020202020202)));
    v20 = v19 ^ v17;
    v21 = ~v19 & u128(0x101010101010101, 0x101010101010101);
    *(uint64_u *)&local_f8[48] = v21;
    v22 = (uint8_t)(a1->f0xa8c_8 - 1) < 2;
    *(uint8_t *)&local_f8[56] = v22;
    *(uint8_t *)&local_f8[37] = v22;
    v23 = (uint8_t)(a1->f0xa8d_8 - 1) < 2;
    *(uint8_t *)&local_f8[57] = v23;
    *(uint8_t *)&local_f8[39] = v23;
    v24 = (uint8_t)(a1->f0xa8e_8 - 1) < 2;
    *(uint8_t *)&local_f8[58] = v24;
    *(uint8_t *)&local_f8[38] = v24;
    v25 = (a1->f0xa90_8 == 1) | (a1->f0xa8f_8 == 1);
    v26 = a1->f0xa91_8;
    *(uint32_u *)&local_f8[44] = (uint8_t)(v20 >> 32);
    v27 = v16 >> 32;
    v28 = (uint32_t)v16 & 3;
    *(uint64_u *)&local_f8[112] = v28;
    *(uint64_u *)&local_f8[72] = v27;
    *(uint8_t *)((void *)a2 + v28 + 6660) = 0;
    *(uint8_t *)((void *)a2 + v27 + 6660) = 0;
    v29 = *(uint64_u *)&local_f8[88];
    if ((uint16_t)v29 >= 2) {
        memset((void *)a2 + 6663, (uint32_t)v21, (uint32_t)(v29 - 1));
    }
    v30 = (uint8_t)(v20 >> 8) | *(uint8_t *)&local_f8[44];
    v31 = *(uint64_u *)&local_f8[120];
    v32 = (uint32_t)v31 == 0;
    if (!v32) {
        memset((void *)a2 + *(uint64_u *)&local_f8[80] + 6660, (uint8_t)(v20 >> 8) & 1, (uint32_t)v31);
    }
    v33 = v30 | *(uint8_t *)&local_f8[37];
    v34 = *(uint32_u *)&local_f8[64];
    if (v34 >= v12) {
        v35 = v34;
    } else {
        v35 = v34;
        do {
            *(uint8_t *)((void *)a2 + v35 + 6660) = *(uint8_t *)(local_f8 + *(uint8_t *)((void *)a1 + v35 + 2484) + 48);
            v35 = v35 + 1;
        } while (v12 != v35);
    }
    v36 = *(uint8_t *)&local_f8[39] | *(uint8_t *)&local_f8[38];
    v37 = *(uint64_u *)&local_f8[136];
    v38 = *(uint64_u *)&local_f8[128];
    v39 = *(uint64_u *)&local_f8[88];
    if ((a1->f0xa9d_8 & 2) == 0) {
        v40 = *(uint64_u *)&local_f8[96];
        if (v40 != 0) {
            v41 = *(uint32_u *)&local_f8[44];
            memset((void *)a2 + v12 + 6660, ((uint64_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 & 1), v40);
            v35 = __clobbered_rcx;
        }
        v42 = *(uint64_u *)&local_f8[72];
        if (*(uint32_u *)&local_f8[40] < (uint32_t)v38) {
            v43 = *(uint32_u *)&local_f8[40];
            do {
                v44 = *(uint8_t *)(local_f8 + *(uint8_t *)((void *)a1 + v43 + 2484) + 48);
                *(uint8_t *)((void *)a2 + v43 + 6660) = v44;
                v43 = v43 + 1;
            } while (v38 != v43);
            v35 = v44;
        }
    } else {
        v42 = *(uint64_u *)&local_f8[72];
    }
    v45 = a1->f0xa9d_8;
    v46 = v45;
    v47 = (v26 == 1) | v25 | (uint8_t)v20 | ((uint8_t)(v20 >> 16) | (uint8_t)(v20 >> 24)) | v33 | v36;
    if ((v45 & 8) == 0 && (a1->f0x5fd_8 & 0x40) != 0) {
        *(uint8_t *)((void *)a2 + (uint32_t)v37 + 6660) = 1;
        v46 = a1->f0xa9d_8;
        v47 = 1;
    }
    v48 = v37 + 2;
    if ((v46 & 8) == 0 && (int8_t)a1->f0x5fd_8 < 0) {
        *(uint8_t *)((void *)a2 + v48 + 6660) = 1;
        v47 = 1;
    }
    v49 = (void *)a2 + (*(uint64_u *)&local_f8[112] << 3);
    *(uint32_u *)(v49 + 6264) = a1->f0xa80_8;
    *(uint32_u *)(v49 + 6268) = a1->f0xa81_8;
    v50 = (void *)a2 + (v42 << 3);
    *(uint32_u *)(v50 + 6264) = a1->f0xa7e_8;
    *(uint32_u *)(v50 + 6268) = a1->f0xa7f_8;
    v51 = (uint16_t)v39 < 2;
    if (v51) {
        v52 = *(uint64_u *)&local_f8[80];
    } else {
        v53 = 0;
        do {
            v54 = (void *)a2 + (v53 << 3);
            *(uint32_u *)(v54 + 6288) = a1->f0xa7e_8;
            *(uint32_u *)(v54 + 6292) = a1->f0xa7f_8;
            v53 = v53 + 1;
        } while ((uint64_t)(uint32_t)v39 - 1 != v53);
        v52 = a2->f0x19e8_32;
    }
    if (v52 < (uint32_t)v38) {
        v55 = v52;
        do {
            v56 = (void *)a1 + ((uint64_t)*(uint8_t *)((void *)a1 + v55 + 2424) << 1);
            v57 = (void *)a2 + (v55 << 3);
            *(uint32_u *)(v57 + 6264) = *(uint8_t *)(v56 + 2668);
            *(uint32_u *)(v57 + 6268) = *(uint8_t *)(v56 + 2669);
            v55 = v55 + 1;
        } while (v38 != v55);
    }
    v58 = a1->f0x738_32;
    *(uint128_t *)((void *)a2 + 5760) = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v59 = a1->f0x73c_32;
    *(uint128_t *)((void *)a2 + 5776) = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v60 = a1->f0x748_32;
    *(uint128_t *)((void *)a2 + 5792) = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v61 = a1->f0x74c_32;
    *(uint128_t *)((void *)a2 + 5808) = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v62 = a1->f0x730_32;
    *(uint128_t *)((void *)a2 + 5824) = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v63 = a1->f0x734_32;
    *(uint128_t *)((void *)a2 + 5840) = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v64 = a1->f0x7c4_32;
    v65 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = v_fround_rdn32x4(v65);
    v67 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v66, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v65, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
    v68 = v_fmul32x4(v67, v67);
    v69 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v70 = a1->f0x704_32;
    v71 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v66) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v67), v69, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v69, v67)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v72 = (uint128_t)as_u32(a1->f0x7b4_f32 - a1->f0x704_f32);
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x19fc_32 << 4) + 1408) = v_fmuladd32x4(v71, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 0, 0, 0, 0));
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x19fc_32 << 4) + 2272) = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v73 = a1->f0x7a0_32;
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x19fc_32 << 4) + 3136) = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v74 = a1->f0x740_32;
    v75 = (uint128_t)as_u32(a1->f0x7bc_f32 - a1->f0x740_f32);
    *(uint128_t *)((void *)a2 + 5728) = v_fmuladd32x4(v71, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 0, 0, 0, 0));
    v76 = a1->f0x744_32;
    v77 = (uint128_t)as_u32(a1->f0x7c0_f32 - a1->f0x744_f32);
    *(uint128_t *)((void *)a2 + 5744) = v_fmuladd32x4(v71, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 0, 0, 0, 0));
    v78 = a1->f0x708_32;
    v79 = (uint128_t)as_u32(a1->f0x7b8_f32 - a1->f0x708_f32);
    v80 = a1->f0x79c_32;
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x1a00_32 << 4) + 1408) = 0;
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x1a00_32 << 4) + 2272) = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v82 = v_fmuladd32x4(v71, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 0, 0, 0, 0));
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x1a00_32 << 4) + 3136) = v81;
    v83 = (a1->f0xa9d_8 & 2) == 0;
    if (!v51) {
        v84 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(((uint32_t)v83 | 0xfffffffe) + (uint32_t)v39));
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        v86 = rcpps(v85);
        v87 = 0;
        v88 = (void *)a2 + 1456;
        do {
            if (*(uint8_t *)((void *)a2 + v87 + 6663) == 0 && (a1->f0x5fc_8 & 4) != 0) {
                v89 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)(v87 + 1));
                v90 = v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86), v_shuffle32x4(v89, v89, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82);
            } else {
                v90 = v82;
            }
            *(uint128_t *)v88 = v90;
            *(uint64_u *)(v88 + 864) = 0x3f8000003f800000;
            *(uint64_u *)(v88 + 872) = 0x3f8000003f800000;
            *(uint128_t *)(v88 + 1728) = v81;
            v87 = v87 + 1;
            v88 = v88 + 16;
        } while (v39 - 1 != v87);
    }
    v91 = (void *)a2 + 2272;
    v92 = (void *)a2 + 3136;
    if (!v32) {
        v93 = a1->f0x758_32;
        v94 = a1->f0x778_32;
        v95 = 0;
        do {
            v96 = v95 + 1;
            v97 = (int64_t)(int32_t)(a2->f0x19e8_32 + v95) << 4;
            *(uint128_t *)(v91 + v97) = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
            *(uint128_t *)(v92 + v97) = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
            v95 = v96;
        } while ((uint32_t)v31 != v95);
    }
    v98 = *(uint8_t *)&local_f8[48];
    v99 = *(uint8_t *)&local_f8[49];
    v100 = (void *)a2 + 1408;
    if (v98 != v99) {
        if (((~v98 | v99) & 1) != 0) {
            if (!v32) {
                v101 = a1->f0x70c_32;
                v102 = 0;
                do {
                    v103 = v102 + 1;
                    *(uint128_t *)(v100 + ((int64_t)(int32_t)(a2->f0x19e8_32 + v102) << 4)) = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                    v102 = v103;
                } while ((uint32_t)v31 != v102);
            }
        } else if (!v32) {
            v104 = a1->f0x70c_32;
            v105 = (uint128_t)as_u32((float)(int32_t)(v31 + 1));
            v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
            v107 = as_f32((uint32_t)*(uint128_u *)&a1->f0x70c_32);
            v108 = rcpps(v106);
            v109 = 0;
            do {
                v110 = a2->f0x19e8_32 + (uint32_t)v109;
                if ((a1->f0x5fc_8 & 2) == 0) {
                    *(uint128_t *)(v100 + ((int64_t)v110 << 4)) = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                    v109 = (uint32_t)v109 + 1;
                } else {
                    v109 = (uint32_t)v109 + 1;
                    v111 = (uint128_t)as_u32((float)v109 * v107);
                    *(uint128_t *)(v100 + ((int64_t)v110 << 4)) = v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v108, v106 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v108, v108));
                }
            } while ((uint32_t)v109 != (uint32_t)v31);
        }
    } else if (!v32) {
        v112 = (uint128_t)as_u32((float)(int32_t)(v31 + 1));
        v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
        v114 = a1->f0x70c_32;
        v115 = rcpps(v113);
        v116 = v_fsub32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v82);
        v117 = 0;
        do {
            v118 = a2->f0x19e8_32 + (uint32_t)v117;
            if (*(uint8_t *)((void *)a2 + (uint32_t)v118 + 6660) == 0 && (a1->f0x5fc_8 & 2) != 0) {
                v117 = (uint32_t)v117 + 1;
                v119 = (uint128_t)as_u32((float)v117);
                *(uint128_t *)(v100 + ((int64_t)v118 << 4)) = v_fmuladd32x4(v_fneg32x4(v116), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v115, v113, u128(0xbf800000bf800000, 0xbf800000bf800000)), v115, v_fneg32x4(v115)), v_shuffle32x4(v119, v119, 0, 0, 0, 0)), v82);
            } else {
                *(uint128_t *)(v100 + ((int64_t)v118 << 4)) = v_fmuladd32x4(v116, u128(0x3f0000003f000000, 0x3f0000003f000000), v82);
                v117 = (uint32_t)v117 + 1;
            }
        } while ((uint32_t)v117 != (uint32_t)v31);
    }
    v120 = a2->f0x19ec_32;
    v121 = a2->f0x19f0_32;
    for (;;) {
        if ((uint32_t)v120 >= v121) break;
        v122 = (void *)a1 + v120;
        v123 = *(uint8_t *)(v122 + 2424);
        v124 = *(uint32_u *)((void *)a1 + ((uint64_t)*(uint8_t *)(v122 + 2364) << 2) + 1796);
        v125 = (int64_t)(int32_t)v120 << 4;
        *(uint128_t *)(v100 + v125) = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
        v126 = (void *)a1 + (v123 << 2);
        v127 = *(uint32_u *)(v126 + 1880);
        *(uint128_t *)(v91 + v125) = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
        v128 = *(uint32_u *)(v126 + 1912);
        *(uint128_t *)(v92 + v125) = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
        v120 = v120 + 1;
        v121 = a2->f0x19f0_32;
    }
    if (v121 < (uint32_t)v38) {
        v129 = v121;
        v130 = (void *)a2 + (v129 << 4) + 3136;
        for (;;) {
            v131 = (void *)a1 + v129;
            v132 = *(uint8_t *)(v131 + 2424);
            v129 = v129 + 1;
            v133 = *(uint32_u *)((void *)a1 + ((uint64_t)*(uint8_t *)(v131 + 2364) << 2) + 1796);
            *(uint128_t *)(v130 - 1728) = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
            v134 = (void *)a1 + (v132 << 2);
            v135 = *(uint32_u *)(v134 + 1880);
            *(uint128_t *)(v130 - 864) = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
            v136 = *(uint32_u *)(v134 + 1912);
            *(uint128_t *)v130 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
            if ((uint32_t)v38 == v129) break;
            v130 = v130 + 16;
        }
    }
    v137 = (int32_t)v37;
    if ((a1->f0xa9d_8 & 8) == 0) {
        v138 = v91 + ((int64_t)(int32_t)v48 << 4);
        *(uint128_t *)v138 = 0;
        *(uint128_t *)(v91 + (v137 << 4)) = *(uint128_t *)v138;
    }
    v139 = *(int32_u *)&local_f8[68];
    v140 = (v137 << 4) + (uint64_t)v91 + 96;
    *(uint128_t *)v140 = 0;
    *(uint128_t *)(v91 + (v139 << 4)) = *(uint128_t *)v140;
    v141 = a1->f0x7a4_32;
    *(uint128_t *)((void *)a2 + 5872) = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
    if ((v47 & 1) == 0) {
        *(uint64_u *)((void *)a2 + 5856) = 0;
        *(uint64_u *)((void *)a2 + 5864) = 0x3f80000000000000;
    } else {
        sub_1453d8ff0(a1, a2);
        if ((a1->f0x6c0_64 | a1->f0x6d0_64) == 0) {
            sub_1407dbb20(a1, *(uint64_u *)&local_f8[104]);
        }
    }
    v142 = (struct s_1453d8440_36 *)sub_1450278b0(a1);
    if (v142 != NULL && (v142->f0x22c_8 & 1) != 0) {
        v143 = (struct s_1407db790_2 *)a1->f0x6e0_64;
        if (v143 != NULL) {
            sub_1407db790(a1, a2, v143);
        }
        sub_1407db790(a1, a2, v142);
    }
    if ((int8_t)a1->f0xa9d_8 < 0 || (a1->f0x5fe_8 & 2) != 0) {
        sub_1407db5f0(a1, a2); return;
    }
    return;
}
