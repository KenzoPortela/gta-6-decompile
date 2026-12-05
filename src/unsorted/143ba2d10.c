#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba2d10.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140040580.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017df60.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1404f4210.h"
#include "unsorted/140a8c420.h"
#include "unsorted/140a8cf50.h"
#include "unsorted/1412b75c0.h"
#include "unsorted/141a8d750.h"
#include "unsorted/14207fa80.h"
#include "unsorted/14207fab0.h"
#include "unsorted/142b7ec00.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/145da96c0.h"

void sub_143ba2d10(struct s_143ba2d10_0 *a1, struct s_143ba2d10_1 *a2, struct s_141a8d750_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint8_t a11, uint64_t a12)
{
    void *v1, *v32, *v36, *v49, *v69, *v73, *v86, *v112, *v116, *v129;
    uint128_t v2, v3, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v22, v33, v37, v47, v51, v53,
        v54, v57, v70, v74, v84, v90, v91, v92, v93, v100, v113, v117, v127, v135, v136, v137, v138, v145;
    uint64_t v5, v26, v43, v46, v48, v50, v52, v56, v65, v80, v83, v85, v87, v99, v108, v123, v126, v128,
        v130, v131, v133, v144;
    uint8_t v7, v24, v25, v44, v61, v63, v64, v81, v89, v94, v96, v106, v107, v124, v132, v139, v141;
    v256_t v8;
    float v18, v19, v20, v21, v28, v55;
    uint16_t v23, v29, v59, v66, v102, v109;
    uint32_t v27, v30, v31, v34, v35, v38, v39, v40, v41, v58, v60, v62, v67, v68, v71, v72, v75, v76,
        v77, v78, v95, v97, v98, v101, v104, v105, v110, v111, v114, v115, v118, v119, v120, v121, v140,
        v142, v143, v146;
    struct s_143ba2d10_32 *v42;
    struct s_143ba2d10_33 *v45;
    struct s_143ba2d10_34 *v79;
    struct s_143ba2d10_35 *v82;
    int32_t v88, v134;
    bool v103;
    struct s_143ba2d10_36 *v122;
    struct s_143ba2d10_37 *v125;
    uint8_t local_13c[4];
    uint8_t local_138[4];
    uint8_t local_134[4];
    uint8_t local_130[4];
    uint32_t local_12c;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = (void *)a5;
    local_f8 = 0;
    v2 = sub_141a8d750(a1->f0x34_32, a3);
    ((void (*)(FD_ANYARGS))sub_14207fa80)(a3,   &v3);
    ((void (*)(FD_ANYARGS))sub_14207fab0)(a3,   &v4);
    v5 = sub_144fa1050(a2->f0x9c_32);
    v6 = *(uint128_t *)v1;
    v7 = a11;
    *(uint64_u *)&local_128[24] = v5;
    local_e8 = v6;
    if (v7 != 0) {
        v8 = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)&local_d8[16] = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)local_d8 = v8;
        v9 = *(uint128_t *)((void *)a2 + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        sub_1412b75c0(a2, local_d8, &local_108, local_128, 0);
        v11 = *(uint128_t *)a4;
        v12 = v_fsub32x4(*(uint128_t *)local_128, local_108);
        v13 = v_fsub32x4(*(uint128_t *)a5, v11);
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18)));
        local_e8 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)a6, v11);
    }
    v23 = a1->f0x60_16;
    if (v23 != 0) {
        v24 = a12 != 0;
        if (*(uint32_u *)&g_14a9b1a88 != 0) {
            v25 = v24 & a11;
            *(uint32_u *)local_134 = 0;
            *(uint32_u *)local_13c = 0;
            v26 = 0;
            v27 = 0;
            v28 = -3.4028235e38f;
            v29 = v23;
            do {
                v30 = *(uint32_u *)&g_14a9b1a88;
                if (v30 == 0) goto L_b26;
                v31 = *(uint32_u *)(a1->f0x58_64 + (v26 << 2));
                v32 = *(ptr_u *)&g_14a9b1a90;
                v33 = (uint8_t)v31 & 0x7f;
                v34 = v31 >> 7;
                for (;;) {
                    v35 = v34 & (v30 - 1);
                    v36 = v32 + (uint64_t)v35 * 272;
                    v37 = *(uint128_t *)v36;
                    v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v38 != 0) {
                        v39 = (uint16_t)v38;
                        do {
                            v40 = ctz32(v39);
                            if (*(uint32_u *)(v36 + 16 + (v40 << 4)) != v31) goto continue_143ba2fb5;
                            v41 = (v35 << 4) | v40;
                            if (v41 == -1) goto L_b26;
                            v42 = *(ptr_u *)(v32 + (uint64_t)(v41 >> 4) * 272 + ((v40 & 0xf) << 4) + 24);
                            if (v42 == NULL) goto L_b26;
                            if (v42->f0x8_64 == 0) goto L_b26;
                            if (v25 == 0) {
                                v43 = a5;
                                v44 = 0;
                            } else {
                                v45 = (struct s_143ba2d10_33 *)a12;
                                v46 = sub_142b7ec00(v45->f0x4_32, v45->f0x8_64, v31);
                                v43 = (uint8_t)v46 != 0 ? (uint64_t)&local_e8 : a5;
                                v44 = v46;
                            }
                            v47 = *(uint128_t *)v43;
                            v48 = a10;
                            v49 = (void *)a6;
                            *(uint128_t *)local_128 = 0;
                            v50 = *(uint64_u *)&local_128[24];
                            local_108 = v47;
                            if ((uint8_t)sub_143ba37a0(v42, a4, &local_108, v49, (uint32_t)v2, v48, v50, local_d8, local_128) != 0) {
                                v51 = *(uint128_t *)a4;
                                v52 = v27;
                                v53 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v51, *(uint128_u *)a5), v_fsub32x4(*(uint128_t *)local_128, v51)), 0, 0, 1, 2, 7);
                                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                                if ((v44 & (((uint8_t)v27 ^ 1) | (v55 > v28))) == 0) {
                                    if (!(v55 > v28) || ((uint8_t)v27 & 1) != 0) goto L_b25;
                                    if ((*(uint8_t *)local_13c & 1) != 0) {
                                        v55 = v28;
                                        goto L_b22;
                                    }
                                }
                                *(ptr_u *)a7 = v42;
                                v56 = a8;
                                *(uint32_u *)v56 = v31;
                                v57 = *(uint128_t *)local_128;
                                *(uint32_u *)local_13c = (v56 & 0xffffffffffffff00) | v42->f0x64_8;
                                *(uint32_u *)local_134 = (v56 & 0xffffffffffffff00) | 1;
                                local_f8 = v57;
                                v52 = (v52 & 0xffffffffffffff00) | ((uint8_t)v27 | v44);
                            L_b22:
                                v27 = v52;
                                v28 = v55;
                            }
                        L_b25:
                            v29 = a1->f0x60_16;
                            goto L_b26;
                        continue_143ba2fb5:
                            v58 = (v39 - 1) & v39;
                            v39 = v58;
                        } while (v39 != 0);
                    }
                    if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                    v34 = v35 + 1;
                }
            L_b26:
                v26 = v26 + 1;
            } while (v26 < v29);
            goto L_b31;
        }
    }
    *(uint32_u *)local_13c = 0;
    *(uint32_u *)local_134 = 0;
    v27 = 0;
    v28 = -3.4028235e38f;
L_b31:
    v59 = a1->f0x70_16;
    v60 = a9;
    *(uint32_u *)local_138 = v27;
    local_12c = v60;
    if (v59 != 0) {
        v61 = a12 != 0;
        if (*(uint32_u *)&g_14a9b1a88 != 0) {
            v62 = *(uint32_u *)local_134;
            v63 = v61 & a11;
            *(uint32_u *)local_130 = 0;
            v64 = (uint8_t)v62 ^ 1;
            v65 = 0;
            v66 = v59;
            do {
                v67 = *(uint32_u *)&g_14a9b1a88;
                if (v67 == 0) goto L_b63;
                v68 = *(uint32_u *)(a1->f0x68_64 + (v65 << 2));
                v69 = *(ptr_u *)&g_14a9b1a90;
                v70 = (uint8_t)v68 & 0x7f;
                v71 = v68 >> 7;
                for (;;) {
                    v72 = v71 & (v67 - 1);
                    v73 = v69 + (uint64_t)v72 * 272;
                    v74 = *(uint128_t *)v73;
                    v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v75 != 0) {
                        v76 = (uint16_t)v75;
                        do {
                            v77 = ctz32(v76);
                            if (*(uint32_u *)(v73 + 16 + (v77 << 4)) != v68) goto continue_143ba3247;
                            v78 = (v72 << 4) | v77;
                            if (v78 == -1) goto L_b63;
                            v79 = *(ptr_u *)(v69 + (uint64_t)(v78 >> 4) * 272 + ((v77 & 0xf) << 4) + 24);
                            if (v79 == NULL) goto L_b63;
                            if (v79->f0x8_64 == 0) goto L_b63;
                            if (v63 == 0) {
                                v80 = a5;
                                v81 = 0;
                            } else {
                                v82 = (struct s_143ba2d10_35 *)a12;
                                v83 = sub_142b7ec00(v82->f0x4_32, v82->f0x8_64, v68);
                                v80 = (uint8_t)v83 != 0 ? (uint64_t)&local_e8 : a5;
                                v81 = v83;
                            }
                            v84 = *(uint128_t *)v80;
                            v85 = a10;
                            v86 = (void *)a6;
                            *(uint128_t *)local_128 = 0;
                            v87 = *(uint64_u *)&local_128[24];
                            local_108 = v84;
                            if ((uint8_t)sub_143ba37a0(v79, a4, &local_108, v86, (uint32_t)v3, v85, v87, local_d8, local_128) != 0) {
                                if ((*(uint8_t *)local_134 & 1) != 0 && (v79->f0x64_8 & 2) == 0) {
                                    if ((uint8_t)sub_145da96c0(v79->f0x8_64, local_d8, &local_f8)   == 0) {
                                        v88 = local_12c;
                                        local_12c = v88 - (uint32_t)(v88 > 0);
                                        v89 = v88 < 1 ? 1 : (uint32_t)v64;
                                        goto L_b52;
                                    }
                                }
                                v89 = v64;
                            L_b52:
                                if ((v89 & 1) != 0) {
                                    v90 = *(uint128_t *)a4;
                                    v91 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v90, *(uint128_u *)a5), v_fsub32x4(*(uint128_t *)local_128, v90)), 0, 0, 1, 2, 7);
                                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                                    if (v81 == 0) {
                                        v94 = 0;
                                    } else {
                                        v95 = *(uint32_u *)local_138;
                                        v94 = ((uint8_t)v95 ^ 1) | (as_f32((uint32_t)v93) > v28);
                                    }
                                    if (!(as_f32((uint32_t)v93) > v28) || (*(uint8_t *)local_138 & 1) != 0) {
                                        v96 = 0;
                                    } else {
                                        v97 = *(uint32_u *)local_13c;
                                        v96 = (uint8_t)v97 ^ 1;
                                    }
                                    if (((v94 | v96) & 1) != 0) {
                                        v98 = *(uint32_u *)local_138;
                                        *(ptr_u *)a7 = v79;
                                        *(uint32_u *)local_138 = ((uint64_t)v98 & 0xffffffffffffff00) | ((uint8_t)v98 | v81);
                                        v99 = a8;
                                        *(uint32_u *)v99 = v68;
                                        v100 = *(uint128_t *)local_128;
                                        *(uint32_u *)local_13c = (v99 & 0xffffffffffffff00) | v79->f0x64_8;
                                        *(uint32_u *)local_130 = (v99 & 0xffffffffffffff00) | 1;
                                        local_f8 = v100;
                                        v28 = as_f32((uint32_t)v93);
                                    }
                                }
                            }
                            v66 = a1->f0x70_16;
                            goto L_b63;
                        continue_143ba3247:
                            v101 = (v76 - 1) & v76;
                            v76 = v101;
                        } while (v76 != 0);
                    }
                    if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
                    v71 = v72 + 1;
                }
            L_b63:
                v65 = v65 + 1;
            } while (v65 < v66);
            goto L_b68;
        }
    }
    *(uint32_u *)local_130 = 0;
L_b68:
    v102 = a1->f0x80_16;
    if (v102 == 0) {
        return;
    }
    v103 = a12 != 0;
    if (*(uint32_u *)&g_14a9b1a88 == 0) {
        return;
    }
    v104 = *(uint32_u *)local_134;
    v105 = *(uint32_u *)local_130;
    v106 = v103 & a11;
    v107 = (uint8_t)v105 | (uint8_t)v104;
    *(uint32_u *)local_130 = ((uint64_t)v105 & 0xffffffffffffff00) | v107;
    *(uint32_u *)local_134 = ((uint64_t)v104 & 0xffffffffffffff00) | ((uint8_t)v104 ^ 1);
    v108 = 0;
    v109 = v102;
    do {
        v110 = *(uint32_u *)&g_14a9b1a88;
        if (v110 == 0) goto L_b100;
        v111 = *(uint32_u *)(a1->f0x78_64 + (v108 << 2));
        v112 = *(ptr_u *)&g_14a9b1a90;
        v113 = (uint8_t)v111 & 0x7f;
        v114 = v111 >> 7;
        for (;;) {
            v115 = v114 & (v110 - 1);
            v116 = v112 + (uint64_t)v115 * 272;
            v117 = *(uint128_t *)v116;
            v118 = movemask8x16(v_eq8x16(v117, v_shuffle8x16(v113, v113, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v118 != 0) {
                v119 = (uint16_t)v118;
                do {
                    v120 = ctz32(v119);
                    if (*(uint32_u *)(v116 + 16 + (v120 << 4)) != v111) goto continue_143ba3537;
                    v121 = (v115 << 4) | v120;
                    if (v121 == -1) goto L_b100;
                    v122 = *(ptr_u *)(v112 + (uint64_t)(v121 >> 4) * 272 + ((v120 & 0xf) << 4) + 24);
                    if (v122 == NULL) goto L_b100;
                    if (v122->f0x8_64 == 0) goto L_b100;
                    if (v106 == 0) {
                        v123 = a5;
                        v124 = 0;
                    } else {
                        v125 = (struct s_143ba2d10_37 *)a12;
                        v126 = sub_142b7ec00(v125->f0x4_32, v125->f0x8_64, v111);
                        v123 = (uint8_t)v126 != 0 ? (uint64_t)&local_e8 : a5;
                        v124 = v126;
                    }
                    v127 = *(uint128_t *)v123;
                    v128 = a10;
                    v129 = (void *)a6;
                    *(uint128_t *)local_128 = 0;
                    v130 = *(uint64_u *)&local_128[24];
                    local_108 = v127;
                    v131 = sub_143ba37a0(v122, a4, &local_108, v129, (uint32_t)v4, v128, v130, local_d8, local_128);
                    if ((uint8_t)v131 != 0) {
                        if ((*(uint8_t *)local_130 & 1) == 0) {
                            v132 = 1;
                        } else {
                            if ((v122->f0x64_8 & 2) == 0) {
                                v133 = sub_145da96c0(v122->f0x8_64, local_d8, &local_f8);
                                if ((uint8_t)v133 == 0) {
                                    v134 = local_12c;
                                    local_12c = v134 - (uint32_t)(v134 > 0);
                                    v132 = (v134 < 1) | (v107 ^ 1);
                                    goto L_b89;
                                }
                            }
                            v132 = 0;
                        L_b89:
                            if (((v132 | *(uint8_t *)local_134) & 1) == 0) goto L_b99;
                        }
                        v135 = *(uint128_t *)a4;
                        v136 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v135, *(uint128_u *)a5), v_fsub32x4(*(uint128_t *)local_128, v135)), 0, 0, 1, 2, 7);
                        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                        if (v124 == 0) {
                            v139 = 0;
                        } else {
                            v140 = *(uint32_u *)local_138;
                            v139 = ((uint8_t)v140 ^ 1) | (as_f32((uint32_t)v138) > v28);
                        }
                        if ((v132 & (as_f32((uint32_t)v138) > v28)) != 1 || (*(uint8_t *)local_138 & 1) != 0) {
                            v141 = 0;
                        } else {
                            v142 = *(uint32_u *)local_13c;
                            v141 = (uint8_t)v142 ^ 1;
                        }
                        if (((v139 | v141) & 1) != 0) {
                            v143 = *(uint32_u *)local_138;
                            *(ptr_u *)a7 = v122;
                            *(uint32_u *)local_138 = ((uint64_t)v143 & 0xffffffffffffff00) | ((uint8_t)v143 | v124);
                            v144 = a8;
                            *(uint32_u *)v144 = v111;
                            v145 = *(uint128_t *)local_128;
                            *(uint32_u *)local_13c = (v144 & 0xffffffffffffff00) | v122->f0x64_8;
                            local_f8 = v145;
                            v28 = as_f32((uint32_t)v138);
                        }
                    }
                L_b99:
                    v109 = a1->f0x80_16;
                    goto L_b100;
                continue_143ba3537:
                    v146 = (v119 - 1) & v119;
                    v119 = v146;
                } while (v119 != 0);
            }
            if (movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0)) != 0) break;
            v114 = v115 + 1;
        }
    L_b100:
        v108 = v108 + 1;
    } while (v108 < v109);
    return;
}

uint64_t sub_143ba37a0(struct s_143ba37a0_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140a8cf50_1 *v1;
    uint128_t v2, v3, v4;
    void *v5;
    uint64_t v6;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    if ((a1->f0x64_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143ba3890(a1->f0x88_64, a1->f0x90_16, a6) != 0) {
        return 0;
    }
    v1 = (struct s_140a8cf50_1 *)a8;
    if ((uint8_t)sub_140a8cf50(a1, v1, a7, local_68) != 0) {
        v2 = a1->f0x58_32;
        v3 = a1->f0x5c_32;
        v4 = *(uint128_t *)&local_68[16];
        local_88 = *(uint128_t *)a4;
        local_78 = v4;
        if ((uint8_t)sub_143ba38d0(&local_78, &local_88, v2, v3) != 0) {
            v5 = (void *)a1->f0x8_64;
            if (v5 != NULL) {
                v6 = VCALL(v5, 2)(v5, v1, a2, a3, a4, a5, a9);
                return v6;
            }
        }
    }
    return 0;
}

int8_t sub_143ba3890(void *a1, uint16_t a2, struct s_143ba3890_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = a3->f0x20_32;
    v2 = a1;
    v3 = (uint32_t)a2 << 2;
    while (*(uint32_u *)v2 != v1) {
        if (v3 == 4) {
            return 0;
        }
        v2 = v2 + 4;
        v3 = v3 - 4;
    }
    if ((uint32_t)(~((uint64_t)v2 - (uint64_t)a1) >> 2) != 0) {
        return 1;
    }
    return 0;
}

uint64_t sub_143ba38d0(void *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3;
    uint32_t v4;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fcmp_ole32x4(a3, v3) & v_fcmp_ole32x4(v3, a4);
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

uint64_t sub_143ba3900(struct s_143ba3900_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_58[72];

    if ((uint8_t)sub_140a8cf50(a1, local_58, sub_144fa1050(a2), local_98) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x58_32;
        v3 = a1->f0x5c_32;
        v4 = *(uint128_t *)&local_98[16];
        local_b8 = *(uint128_t *)a3;
        local_a8 = v4;
        v1 = sub_143ba38d0(&local_a8, &local_b8, v2, v3);
    }
    return v1;
}

uint64_t sub_143ba3970(struct s_143ba3970_0 *a1)
{
    int8_t v1;
    bool v2;
    void *v3;
    struct class_14651c7e0 *v4;
    uint64_t v5;

    v1 = a1->f0x77_8;
    v2 = v1 < 0;
    if ((v2 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x70_16) != 0) {
        v3 = (void *)a1->f0x68_64;
        v4 = *(ptr_u *)&g_14a9b33c0;
        v5 = v4->vt->vf3__purecall(v4, v2 ? (uint64_t)&a1->f0x68_64 : (v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14678d1bb), v3);
        return v4->vt->vf9__purecall(v4, v5);
    }
    return 0xffffffffffffffff;
}

uint64_t sub_143ba39e0(struct s_143ba39e0_0 *a1, struct s_143ba39e0_1 *a2)
{
    uint64_t v1;
    uint8_t local_28[16];

    if ((a1->f0x64_8 & 0x10) != 0) {
        sub_1451fccf0(local_28);
        v1 = sub_143ba3900(a1, a2->f0x9c_32, local_28);
    } else {
        v1 = 0;
    }
    return v1;
}
