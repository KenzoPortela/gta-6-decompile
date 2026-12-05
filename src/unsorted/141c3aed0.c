#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c3aed0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14034b360.h"
#include "unsorted/140aabe60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea2c20.h"
#include "unsorted/145202650.h"

void sub_141c3aed0(struct s_141c3aed0_0 *a1)
{
    uint32_t v1, v7, v9;
    void *v2, *v4, *v8, *v10, *v19, *v20;
    uint64_t v3, v5, v11, v14, v18, v21, v22;
    uint16_t v6;
    uint128_t v12, v13, v15, v16, v17;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 10) != 0) {
                v5 = *(uint64_u *)v4;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v3 = v3 + 16;
            if ((uint64_t)v1 << 4 == v3) break;
        }
    }
    a1->f0x1c_32 = 0;
    v6 = a1->f0x10_16;
    if (v6 < 3) {
        return;
    }
    v7 = (uint64_t)v6 - 1;
    v8 = (void *)a1->f0x8_64;
    v9 = v7;
    v10 = v8;
    v11 = 0;
    v12 = 0;
    do {
        v13 = *(uint128_u *)v10;
        v14 = v11 + 1;
        v15 = *(uint128_u *)(v8 + ((uint64_t)v9 << 4));
        v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 1, 1), v_shuffle32x4(v13, v13, 1, 2, 3, 0));
        v17 = (uint32_t)v16;
        v12 = v_fadd32x4(v_fsub32x4(v12, v_shuffle32x4(v16, v16, 3, 3, 7, 7)), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
        v9 = v11;
        v10 = v10 + 16;
        v11 = v14;
    } while (v6 != v11);
    if (v_fcmp_olt32x4(v12, 0) == 0) {
        sub_141c3b010((void *)a1 + 8, (void *)a1 + 24); return;
    }
    v18 = (uint32_t)v6 << 4;
    v19 = (void *)sub_144d9c140(16, v18);
    v20 = (void *)a1->f0x8_64;
    v21 = 0;
    do {
        *(uint128_t *)(v19 + v21) = *(uint128_t *)(v20 + v21);
        v21 = v21 + 16;
    } while (v18 != v21);
    v22 = 0;
    do {
        *(uint128_t *)(a1->f0x8_64 + v22) = *(uint128_t *)(v19 + ((uint64_t)v7 << 4));
        v22 = v22 + 16;
        v7 = v7 - 1;
    } while (v18 != v22);
    sub_144d9c130(v19);
    sub_141c3b010((void *)a1 + 8, (void *)a1 + 24); return;
}

void sub_141c3b010(struct s_141c3b010_0 *a1, void *a2)
{
    uint16_t v1, v65, v70, v74, v77, v81, v87, v91, v94, v98, v104, v118, v122, v127, v132, v137, v142,
        v148, v173, v174, v175, v176;
    int64_t v2, v10, v61;
    uint64_t v3, v4, v5, v6, v7, v8, v24, v26, v28, v63, v64, v66, v67, v69, v71, v72, v75, v78, v80,
        v82, v84, v85, v86, v88, v89, v92, v95, v97, v99, v102, v105, v107, v108, v109, v110, v120, v121,
        v123, v124, v126, v128, v129, v131, v133, v135, v136, v138, v139, v141, v143, v146, v149, v151,
        v152, v153, v154, v157, v158, v162, v163, v167, v169, v170, v171, v177, v178, v180;
    void *v9, *v23, *v68, *v73, *v76, *v79, *v83, *v90, *v93, *v96, *v100, *v103, *v106, *v125, *v130,
        *v134, *v140, *v144, *v147, *v150, *v161, *v164, *v165, *v166, *v168, *v172, *v179;
    uint32_t v11, v12, v101, v119, v145, v156, v159, v160;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v21, v22, v27, v29, v30, v31, v32, v33, v34, v36, v37,
        v38, v39, v40, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v60, v62, v113, v114;
    float v20, v25, v35, v41, v42, v43, v48, v55, v56, v59, v111, v115, v116, v117;
    bool v57;
    int32_t v58, v112;
    struct s_141c3b010_32 *v155;
    uint8_t local_1e8[12];
    uint8_t local_1d8[84];
    uint8_t local_184[20];
    uint8_t local_16c[68];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(ptr_u *)&local_184[12] = a2;
    v1 = a1->f0x8_16;
    if (v1 < 3) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = (uint32_t)((uint64_t)v1 - 1);
    v5 = v1;
    v6 = 0;
    v7 = v1;
    v8 = 1;
    while ((uint64_t)v2 != v3) {
        v9 = (void *)a1->f0x0_64;
        v10 = v2 + 1;
        v11 = v2 == 0 ? (uint32_t)v4 : (uint32_t)(v2 - 1);
        v12 = (uint64_t)v2 == v4 ? 0 : (uint32_t)v10;
        v13 = *(uint128_t *)(v9 + ((uint64_t)v11 << 4));
        v14 = *(uint128_t *)(v9 + (v2 << 4));
        v15 = *(uint128_t *)(v9 + ((uint64_t)v12 << 4));
        v16 = v_fsub32x4(v14, v13);
        v17 = v_fsub32x4(v15, v13);
        v18 = v_shuffle32x4(v16, v16, 0, 0, 5, 5);
        v19 = v_fmul32x4(v18, v_shuffle32x4(v17, v17, 1, 1, 6, 4));
        v20 = (as_f32((uint32_t)v19) - as_f32((uint32_t)v_shuffle32x4(v19, v19, 3, 3, 7, 7))) * 0.5f;
        if (!(0.0f > v20)) {
            v2 = v10;
            goto continue_b4;
        }
        v21 = v_fsub32x4(v14, v15);
        *(uint64_u *)&local_1d8[64] = v5;
        *(uint64_u *)&local_16c[28] = v10;
        *(ptr_u *)&local_1d8[24] = a1;
        *(uint64_u *)&local_1d8[56] = 0;
        *(uint32_u *)&local_1d8[80] = 0x7f7fffff;
        *(uint64_u *)&local_1d8[32] = v4;
        *(uint64_u *)&local_1d8[40] = v3;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 5, 5);
        *(uint128_t *)&local_16c[4] = v22;
        v23 = v9;
        v24 = 0;
        v25 = 3.4028235e38f;
        v26 = 0;
        do {
            v27 = *(uint128_t *)v23;
            v28 = v24 + 1;
            *(uint64_u *)&local_184[4] = v24;
            v29 = *(uint128_t *)(v9 + ((v4 != v24 ? v28 : 0) << 4));
            v30 = v_fsub32x4(v27, v13);
            v31 = v_fmul32x4(v18, v_shuffle32x4(v30, v30, 1, 1, 6, 4));
            if ((as_f32((uint32_t)v31) - as_f32((uint32_t)v_shuffle32x4(v31, v31, 3, 3, 7, 7))) * 0.5f > 0.0f) {
                v32 = *(uint128_t *)(v9 + ((uint64_t)(v24 == 0 ? (uint32_t)v4 : (uint32_t)(v24 - 1)) << 4));
                v33 = v_fsub32x4(v32, v13);
                v34 = v_fmul32x4(v18, v_shuffle32x4(v33, v33, 1, 1, 6, 4));
                if (0.0f >= (as_f32((uint32_t)v34) - as_f32((uint32_t)v_shuffle32x4(v34, v34, 3, 3, 7, 7))) * 0.5f) {
                    *(uint64_u *)&local_1d8[48] = v28;
                    *(float_u *)&local_1d8[76] = v25;
                    *(uint64_u *)&local_1d8[16] = v26;
                    *(uint64_u *)local_1e8 = v32;
                    *(uint64_u *)local_1d8 = v13;
                    local_f8 = v14;
                    local_108 = v27;
                    if ((uint8_t)sub_145202c80(local_16c, local_184, local_1d8, &local_f8, local_1e8, &local_108, 0) == 0) {
                        v22 = *(uint128_t *)&local_16c[4];
                        v25 = *(float_u *)&local_1d8[76];
                    } else {
                        v35 = *(float_u *)local_184;
                        v22 = *(uint128_t *)&local_16c[4];
                        if (v35 >= 0.0f) {
                            v25 = *(float_u *)&local_1d8[76];
                            v4 = *(uint64_u *)&local_1d8[32];
                            v3 = *(uint64_u *)&local_1d8[40];
                            v26 = *(uint64_u *)&local_1d8[16];
                            v28 = *(uint64_u *)&local_1d8[48];
                            if (!(1.0f >= v35)) goto L_b7;
                            v36 = v_fmuladd32x4(v_fsub32x4(v27, v32), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v32);
                            v37 = v_fsub32x4(v36, v15);
                            v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 6, 4), v22);
                            if (!(0.0f > 0.5f * (as_f32((uint32_t)v38) - as_f32((uint32_t)v_shuffle32x4(v38, v38, 3, 3, 7, 7))))) goto L_b7;
                            v39 = v_fsub32x4(v14, v36);
                            v40 = v_fmul32x4(v39, v39);
                            v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                            v42 = as_f32(rsqrtss(as_u32(v41)));
                            v43 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41));
                            if (!(*(float_u *)&local_1d8[80] > v43)) goto L_b7;
                            v26 = *(uint64_u *)&local_184[4];
                            *(uint128_t *)&local_16c[52] = v36;
                            *(float_u *)&local_1d8[80] = v43;
                            goto L_b7;
                        }
                        v25 = *(float_u *)&local_1d8[76];
                    }
                    v28 = *(uint64_u *)&local_1d8[48];
                    v26 = *(uint64_u *)&local_1d8[16];
                    v3 = *(uint64_u *)&local_1d8[40];
                    v4 = *(uint64_u *)&local_1d8[32];
                }
            }
        L_b7:
            v44 = v_fsub32x4(v29, v15);
            v45 = v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 6, 4), v22);
            if (!((as_f32((uint32_t)v45) - as_f32((uint32_t)v_shuffle32x4(v45, v45, 3, 3, 7, 7))) * 0.5f > 0.0f)) {
                v24 = v28;
                goto continue_b8;
            }
            v46 = v_fsub32x4(v27, v15);
            v47 = v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 6, 4), v22);
            if (!(0.0f >= (as_f32((uint32_t)v47) - as_f32((uint32_t)v_shuffle32x4(v47, v47, 3, 3, 7, 7))) * 0.5f)) {
                v24 = v28;
                goto continue_b8;
            }
            *(uint64_u *)&local_1d8[48] = v28;
            *(uint64_u *)&local_1d8[16] = v26;
            *(uint64_u *)local_1e8 = v27;
            *(uint64_u *)local_1d8 = v15;
            local_118 = v14;
            local_128 = v29;
            if ((uint8_t)sub_145202c80(local_16c, local_184, local_1d8, &local_118, local_1e8, &local_128, 0) == 0) {
                v3 = *(uint64_u *)&local_1d8[40];
                v4 = *(uint64_u *)&local_1d8[32];
                v26 = *(uint64_u *)&local_1d8[16];
            } else {
                v48 = *(float_u *)local_184;
                if (v48 >= 0.0f) {
                    v22 = *(uint128_t *)&local_16c[4];
                    v4 = *(uint64_u *)&local_1d8[32];
                    v3 = *(uint64_u *)&local_1d8[40];
                    v26 = *(uint64_u *)&local_1d8[16];
                    v24 = *(uint64_u *)&local_1d8[48];
                    if (!(1.0f >= v48)) goto continue_b8;
                    v49 = v_fmuladd32x4(v_fsub32x4(v29, v27), v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v27);
                    v50 = v_fsub32x4(v49, v13);
                    v51 = v_fmul32x4(v18, v_shuffle32x4(v50, v50, 1, 1, 6, 4));
                    if (!((as_f32((uint32_t)v51) - as_f32((uint32_t)v_shuffle32x4(v51, v51, 3, 3, 7, 7))) * 0.5f > 0.0f)) goto continue_b8;
                    v52 = v_fsub32x4(v14, v49);
                    v53 = v_fmul32x4(v52, v52);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = as_f32(rsqrtss((uint32_t)v54));
                    v56 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v54)), 0, 32) & insert128(v54, as_u32(f32_fma(f32_fma(v55 * v55 * as_f32((uint32_t)v54), -0.5f, 0.5f), v55, v55) * as_f32((uint32_t)v54)), 0, 32)));
                    v57 = v25 > v56;
                    *(uint64_u *)&local_1d8[56] = v57 ? *(uint32_u *)&local_184[4] : (uint32_t)*(uint64_u *)&local_1d8[56];
                    if (!v57) {
                        v49 = *(uint128_t *)&local_16c[36];
                    }
                    *(uint128_t *)&local_16c[36] = v49;
                    v25 = f32_min_x86(v56, v25);
                    goto continue_b8;
                }
                v3 = *(uint64_u *)&local_1d8[40];
                v4 = *(uint64_u *)&local_1d8[32];
                v26 = *(uint64_u *)&local_1d8[16];
            }
            v24 = *(uint64_u *)&local_1d8[48];
            v22 = *(uint128_t *)&local_16c[4];
        continue_b8:
            v23 = v23 + 16;
        } while (v3 != v24);
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)local_1d8 = 0;
        *(uint32_u *)&local_1e8[8] = 0;
        *(uint32_u *)&local_1d8[8] = 0;
        v58 = *(uint64_u *)&local_1d8[56] + 1;
        if ((uint32_t)v26 == (uint32_t)(v58 % *(int32_u *)&local_1d8[64])) {
            v59 = *(float_u *)&local_1d8[80];
            if (v59 != 3.4028235e38f) {
                if (v25 != 3.4028235e38f) {
                    v60 = *(uint128_t *)&local_16c[36];
                    v61 = *(int32_u *)&local_1d8[56];
                    *(uint64_u *)&local_1d8[16] = v26;
                    v62 = v_fmul32x4(v_fadd32x4(v60, *(uint128_u *)&local_16c[52]), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    if (v2 >= v61) {
                        v63 = v6;
                        v64 = v7;
                        do {
                            v65 = *(uint16_u *)&local_1e8[8];
                            v66 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v63;
                            if (v65 != *(uint16_u *)&local_1e8[10]) {
                                v67 = v65;
                            } else {
                                sub_141c3c0c0(local_1e8, (uint64_t)v65 + 16, v65);
                                v67 = *(uint16_u *)&local_1e8[8];
                            }
                            v68 = *(ptr_u *)local_1e8;
                            *(uint16_u *)&local_1e8[8] = v67 + 1;
                            *(uint128_t *)(v68 + ((uint32_t)(uint16_t)v67 << 4)) = *(uint128_t *)v66;
                            v63 = v63 + 16;
                            v64 = v64 - 1;
                        } while (v64 != 0);
                        if (*(int32_u *)&local_1d8[56] >= 0) {
                            v69 = 0;
                            do {
                                v70 = *(uint16_u *)&local_1e8[8];
                                v71 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v69;
                                if (v70 != *(uint16_u *)&local_1e8[10]) {
                                    v72 = v70;
                                } else {
                                    sub_141c3c0c0(local_1e8, (uint64_t)v70 + 16, v70);
                                    v72 = *(uint16_u *)&local_1e8[8];
                                }
                                v73 = *(ptr_u *)local_1e8;
                                v69 = v69 + 16;
                                *(uint16_u *)&local_1e8[8] = v72 + 1;
                                *(uint128_t *)(v73 + ((uint32_t)(uint16_t)v72 << 4)) = *(uint128_t *)v71;
                            } while ((uint64_t)(uint32_t)v58 << 4 != v69);
                        }
                        v74 = *(uint16_u *)&local_1e8[8];
                        if (v74 != *(uint16_u *)&local_1e8[10]) {
                            v75 = v74;
                        } else {
                            sub_141c3c0c0(local_1e8, (uint64_t)v74 + 16, v74);
                            v75 = *(uint16_u *)&local_1e8[8];
                        }
                        v76 = *(ptr_u *)local_1e8;
                        *(uint16_u *)&local_1e8[8] = v75 + 1;
                        *(uint128_t *)(v76 + ((uint32_t)(uint16_t)v75 << 4)) = v62;
                        v77 = *(uint16_u *)&local_1d8[8];
                        if (v77 != *(uint16_u *)&local_1d8[10]) {
                            v78 = v77;
                        } else {
                            sub_141c3c0c0(local_1d8, (uint64_t)v77 + 16, v77);
                            v78 = *(uint16_u *)&local_1d8[8];
                        }
                        v79 = *(ptr_u *)local_1d8;
                        v4 = *(uint64_u *)&local_1d8[32];
                        v3 = *(uint64_u *)&local_1d8[40];
                        *(uint16_u *)&local_1d8[8] = v78 + 1;
                        *(uint128_t *)(v79 + ((uint32_t)(uint16_t)v78 << 4)) = v62;
                        if (v2 < *(int32_u *)&local_1d8[16]) goto L_b34;
                        do {
                            v80 = ((uint64_t)*(uint32_u *)&local_1d8[16] << 4) + *(uint64_u *)*(uint64_u *)&local_1d8[24];
                            v81 = *(uint16_u *)&local_1d8[8];
                            if (v81 != *(uint16_u *)&local_1d8[10]) {
                                v82 = v81;
                            } else {
                                sub_141c3c0c0(local_1d8, (uint64_t)v81 + 16, v81);
                                v82 = *(uint16_u *)&local_1d8[8];
                            }
                            v83 = *(ptr_u *)local_1d8;
                            v4 = *(uint64_u *)&local_1d8[32];
                            v3 = *(uint64_u *)&local_1d8[40];
                            *(uint16_u *)&local_1d8[8] = v82 + 1;
                            *(uint128_t *)(v83 + ((uint32_t)(uint16_t)v82 << 4)) = *(uint128_t *)v80;
                            v84 = (uint32_t)*(uint64_u *)&local_1d8[16] + 1;
                            *(uint64_u *)&local_1d8[16] = v84;
                        } while (v8 != v84);
                        goto L_b34;
                    }
                    v85 = v6;
                    v86 = (uint32_t)v58;
                    do {
                        v87 = *(uint16_u *)&local_1e8[8];
                        v88 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v85;
                        if (v87 != *(uint16_u *)&local_1e8[10]) {
                            v89 = v87;
                        } else {
                            sub_141c3c0c0(local_1e8, (uint64_t)v87 + 16, v87);
                            v89 = *(uint16_u *)&local_1e8[8];
                        }
                        v90 = *(ptr_u *)local_1e8;
                        v86 = v86 - 1;
                        *(uint16_u *)&local_1e8[8] = v89 + 1;
                        *(uint128_t *)(v90 + ((uint32_t)(uint16_t)v89 << 4)) = *(uint128_t *)v88;
                        v85 = v85 + 16;
                    } while ((uint64_t)v2 != v86);
                    v91 = *(uint16_u *)&local_1e8[8];
                    if (v91 != *(uint16_u *)&local_1e8[10]) {
                        v92 = v91;
                    } else {
                        sub_141c3c0c0(local_1e8, (uint64_t)v91 + 16, v91);
                        v92 = *(uint16_u *)&local_1e8[8];
                    }
                    v93 = *(ptr_u *)local_1e8;
                    *(uint16_u *)&local_1e8[8] = v92 + 1;
                    *(uint128_t *)(v93 + ((uint32_t)(uint16_t)v92 << 4)) = v62;
                    v94 = *(uint16_u *)&local_1d8[8];
                    if (v94 != *(uint16_u *)&local_1d8[10]) {
                        v95 = v94;
                    } else {
                        sub_141c3c0c0(local_1d8, (uint64_t)v94 + 16, v94);
                        v95 = *(uint16_u *)&local_1d8[8];
                    }
                    v96 = *(ptr_u *)local_1d8;
                    *(uint16_u *)&local_1d8[8] = v95 + 1;
                    *(uint128_t *)(v96 + ((uint32_t)(uint16_t)v95 << 4)) = v62;
                    if ((int32_t)*(uint64_u *)&local_1d8[16] < *(int32_u *)&local_1d8[64]) {
                        do {
                            v97 = ((uint64_t)*(uint32_u *)&local_1d8[16] << 4) + *(uint64_u *)*(uint64_u *)&local_1d8[24];
                            v98 = *(uint16_u *)&local_1d8[8];
                            if (v98 != *(uint16_u *)&local_1d8[10]) {
                                v99 = v98;
                            } else {
                                sub_141c3c0c0(local_1d8, (uint64_t)v98 + 16, v98);
                                v99 = *(uint16_u *)&local_1d8[8];
                            }
                            v100 = *(ptr_u *)local_1d8;
                            *(uint16_u *)&local_1d8[8] = v99 + 1;
                            *(uint128_t *)(v100 + ((uint32_t)(uint16_t)v99 << 4)) = *(uint128_t *)v97;
                            v101 = (uint32_t)*(uint64_u *)&local_1d8[16] + 1;
                            *(uint64_u *)&local_1d8[16] = v101;
                        } while (*(uint32_u *)&local_1d8[64] != v101);
                    }
                    v102 = 0xfffffffffffffff0;
                    do {
                        v103 = *(ptr_u *)*(uint64_u *)&local_1d8[24];
                        v104 = *(uint16_u *)&local_1d8[8];
                        if (v104 != *(uint16_u *)&local_1d8[10]) {
                            v105 = v104;
                        } else {
                            sub_141c3c0c0(local_1d8, (uint64_t)v104 + 16, v104);
                            v105 = *(uint16_u *)&local_1d8[8];
                        }
                        v106 = *(ptr_u *)local_1d8;
                        v3 = *(uint64_u *)&local_1d8[40];
                        v107 = v102 + 16;
                        *(uint16_u *)&local_1d8[8] = v105 + 1;
                        v4 = *(uint64_u *)&local_1d8[32];
                        *(uint128_t *)(v106 + ((uint32_t)(uint16_t)v105 << 4)) = *(uint128_t *)(v103 + v102 + 16);
                        v102 = v107;
                    } while (v6 != v102);
                    goto L_b34;
                }
            }
        }
        v108 = *(uint64_u *)&local_1d8[56];
        v109 = ((int32_t)v26 > (int32_t)v108 ? *(uint32_u *)&local_1d8[64] : 0) + v108;
        if ((int32_t)v26 > (int32_t)v109) {
            v110 = (uint32_t)v26;
        } else {
            *(uint32_u *)&local_1d8[56] = v109 + 1;
            *(uint16_u *)&local_1d8[48] = *(uint16_u *)(*(uint64_u *)&local_1d8[24] + 8);
            v111 = 3.4028235e38f;
            v110 = (uint32_t)v26;
            do {
                v112 = (int32_t)v26 % *(int32_u *)&local_1d8[64];
                *(uint64_u *)&local_1d8[16] = v26;
                if ((uint32_t)v112 != v12) {
                    if ((uint64_t)v2 != (uint32_t)v112 && (uint32_t)v112 != v11) {
                        v113 = v_fsub32x4(v14, *(uint128_u *)(v9 + ((uint64_t)(uint32_t)v112 << 4)));
                        v114 = v_fmul32x4(v113, v113);
                        v115 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)));
                        v116 = as_f32(rsqrtss(as_u32(v115)));
                        v117 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v115) & as_u32(f32_fma(f32_fma(v116 * v116 * v115, -0.5f, 0.5f), v116, v116) * v115));
                        if (!(v111 > v117)) goto continue_b82;
                        v118 = *(uint16_u *)&local_1d8[48];
                        *(uint64_u *)&local_184[4] = (uint32_t)v112;
                        if ((uint8_t)sub_141c3c140(v9, v118, (uint32_t)v2, (uint32_t)v112) == 0) goto continue_b82;
                        v111 = v117;
                        v110 = *(uint64_u *)&local_184[4];
                        goto continue_b82;
                    }
                }
            continue_b82:
                v119 = (uint32_t)*(uint64_u *)&local_1d8[16] + 1;
                v26 = v119;
            } while (*(uint32_u *)&local_1d8[56] != v119);
            v3 = *(uint64_u *)&local_1d8[40];
            v4 = *(uint64_u *)&local_1d8[32];
        }
        if (v2 >= (int32_t)v110) {
            v120 = v6;
            v121 = v7;
            do {
                v122 = *(uint16_u *)&local_1e8[8];
                v123 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v120;
                if (v122 != *(uint16_u *)&local_1e8[10]) {
                    v124 = v122;
                } else {
                    sub_141c3c0c0(local_1e8, (uint64_t)v122 + 16, v122);
                    v124 = *(uint16_u *)&local_1e8[8];
                    v4 = *(uint64_u *)&local_1d8[32];
                }
                v125 = *(ptr_u *)local_1e8;
                *(uint16_u *)&local_1e8[8] = v124 + 1;
                *(uint128_t *)(v125 + ((uint32_t)(uint16_t)v124 << 4)) = *(uint128_t *)v123;
                v120 = v120 + 16;
                v121 = v121 - 1;
            } while (v121 != 0);
            if ((int32_t)v110 >= 0) {
                v126 = 0;
                for (;;) {
                    v127 = *(uint16_u *)&local_1e8[8];
                    v128 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v126;
                    if (v127 == *(uint16_u *)&local_1e8[10]) {
                        sub_141c3c0c0(local_1e8, (uint64_t)v127 + 16, v127);
                        v129 = *(uint16_u *)&local_1e8[8];
                        v4 = *(uint64_u *)&local_1d8[32];
                    } else {
                        v129 = v127;
                    }
                    v130 = *(ptr_u *)local_1e8;
                    v126 = v126 + 16;
                    *(uint16_u *)&local_1e8[8] = v129 + 1;
                    *(uint128_t *)(v130 + ((uint32_t)(uint16_t)v129 << 4)) = *(uint128_t *)v128;
                    if (((uint64_t)(uint32_t)v110 << 4) + 16 == v126) break;
                }
            }
            do {
                v131 = ((uint64_t)(uint32_t)v110 << 4) + *(uint64_u *)*(uint64_u *)&local_1d8[24];
                v132 = *(uint16_u *)&local_1d8[8];
                if (v132 == *(uint16_u *)&local_1d8[10]) {
                    sub_141c3c0c0(local_1d8, (uint64_t)v132 + 16, v132);
                    v133 = *(uint16_u *)&local_1d8[8];
                } else {
                    v133 = v132;
                }
                v134 = *(ptr_u *)local_1d8;
                v110 = (uint32_t)v110 + 1;
                *(uint16_u *)&local_1d8[8] = v133 + 1;
                *(uint128_t *)(v134 + ((uint32_t)(uint16_t)v133 << 4)) = *(uint128_t *)v131;
            } while (v8 != v110);
        } else {
            v135 = v6;
            v136 = (uint32_t)(v110 + 1);
            do {
                v137 = *(uint16_u *)&local_1e8[8];
                v138 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v135;
                if (v137 != *(uint16_u *)&local_1e8[10]) {
                    v139 = v137;
                } else {
                    sub_141c3c0c0(local_1e8, (uint64_t)v137 + 16, v137);
                    v139 = *(uint16_u *)&local_1e8[8];
                }
                v140 = *(ptr_u *)local_1e8;
                v136 = v136 - 1;
                *(uint16_u *)&local_1e8[8] = v139 + 1;
                *(uint128_t *)(v140 + ((uint32_t)(uint16_t)v139 << 4)) = *(uint128_t *)v138;
                v135 = v135 + 16;
            } while ((uint64_t)v2 != v136);
            if ((int32_t)v110 < *(int32_u *)&local_1d8[64]) {
                do {
                    v141 = ((uint64_t)(uint32_t)v110 << 4) + *(uint64_u *)*(uint64_u *)&local_1d8[24];
                    v142 = *(uint16_u *)&local_1d8[8];
                    if (v142 != *(uint16_u *)&local_1d8[10]) {
                        v143 = v142;
                    } else {
                        sub_141c3c0c0(local_1d8, (uint64_t)v142 + 16, v142);
                        v143 = *(uint16_u *)&local_1d8[8];
                    }
                    v144 = *(ptr_u *)local_1d8;
                    v145 = (uint32_t)v110 + 1;
                    *(uint16_u *)&local_1d8[8] = v143 + 1;
                    *(uint128_t *)(v144 + ((uint32_t)(uint16_t)v143 << 4)) = *(uint128_t *)v141;
                    v110 = v145;
                } while (*(uint32_u *)&local_1d8[64] != v145);
            }
            v146 = 0xfffffffffffffff0;
            do {
                v147 = *(ptr_u *)*(uint64_u *)&local_1d8[24];
                v148 = *(uint16_u *)&local_1d8[8];
                if (v148 != *(uint16_u *)&local_1d8[10]) {
                    v149 = v148;
                } else {
                    sub_141c3c0c0(local_1d8, (uint64_t)v148 + 16, v148);
                    v149 = *(uint16_u *)&local_1d8[8];
                }
                v150 = *(ptr_u *)local_1d8;
                v3 = *(uint64_u *)&local_1d8[40];
                v151 = v146 + 16;
                *(uint16_u *)&local_1d8[8] = v149 + 1;
                v4 = *(uint64_u *)&local_1d8[32];
                *(uint128_t *)(v150 + ((uint32_t)(uint16_t)v149 << 4)) = *(uint128_t *)(v147 + v146 + 16);
                v146 = v151;
            } while (v6 != v146);
        }
    L_b34:
        if (*(uint16_u *)&local_1e8[8] >= 3 && *(uint16_u *)&local_1d8[8] >= 3) {
            v152 = *(uint64_u *)&local_184[12];
            sub_141c3b010(local_1e8, v152);
            sub_141c3b010(local_1d8, v152);
        }
        a1 = *(ptr_u *)&local_1d8[24];
        if (*(uint16_u *)&local_1d8[10] != 0) {
            v153 = *(uint64_u *)local_1d8;
            if (v153 != 0) {
                sub_144d9c130(v153);
            }
        }
        if (*(uint16_u *)&local_1e8[10] != 0) {
            v154 = *(uint64_u *)local_1e8;
            if (v154 != 0) {
                sub_144d9c130(v154);
            }
        }
        v2 = *(uint64_u *)&local_16c[28];
        v5 = *(uint64_u *)&local_1d8[64];
    continue_b4:
        if (0.0f > v20) {
            return;
        }
        v6 = v6 + 16;
        v7 = v7 - 1;
        v8 = v8 + 1;
    }
    v155 = *(ptr_u *)&local_184[12];
    v156 = v155->f0x4_32;
    if (v156 != v155->f0x0_32) {
        v157 = v156;
        v158 = v155->f0x8_64;
    } else {
        v159 = (v156 > 1 ? v156 >> 1 : 1) + v156;
        v158 = sub_144d9c140(8, (uint64_t)v159 << 4);
        v160 = v155->f0x4_32;
        if (v160 != 0) {
            v161 = (void *)v155->f0x8_64;
            v162 = (uint64_t)v160 << 4;
            v163 = 0;
            do {
                v164 = (void *)(v158 + v163);
                if (v164 != NULL) {
                    v165 = v161 + v163;
                    *(uint64_u *)v164 = *(uint64_u *)v165;
                    v166 = v165 + 8;
                    *(uint32_u *)(v164 + 8) = *(uint32_u *)v166;
                    *(uint64_u *)v165 = 0;
                    *(uint32_u *)v166 = 0;
                }
                v163 = v163 + 16;
            } while (v162 != v163);
            v167 = 0;
            do {
                v168 = v161 + v167;
                if (*(uint16_u *)(v168 + 10) == 0) goto continue_b66;
                v169 = *(uint64_u *)v168;
                if (v169 != 0) {
                    sub_144d9c130(v169);
                    v155 = *(ptr_u *)&local_184[12];
                }
            continue_b66:
                v167 = v167 + 16;
            } while (v162 != v167);
        }
        v170 = v155->f0x8_64;
        if (v170 != 0) {
            sub_144d9c130(v170);
        }
        v155->f0x8_64 = v158;
        v155->f0x0_32 = v159;
        v157 = v155->f0x4_32;
    }
    v155->f0x4_32 = v157 + 1;
    v171 = ((uint64_t)(uint32_t)v157 << 4) + v158;
    if (v158 != 0) {
        *(uint64_u *)v171 = 0;
        *(uint32_u *)(v171 + 8) = 0;
    }
    if (v171 == (uint64_t)a1) {
        return;
    }
    v172 = (void *)(v171 + 8);
    v173 = *(uint16_u *)v172;
    v174 = a1->f0x8_16;
    if (v173 == v174 || *(uint16_u *)(v171 + 10) == 0) {
        v175 = v173;
        v176 = v174;
    } else {
        v177 = *(uint64_u *)v171;
        if (v177 == 0) {
            v175 = v173;
            v176 = v174;
        } else {
            sub_144d9c130(v177);
            v175 = *(uint16_u *)v172;
            v176 = a1->f0x8_16;
        }
    }
    if (v175 == v176) {
        v178 = *(uint64_u *)v171;
    } else {
        *(uint16_u *)v172 = v176;
        *(uint16_u *)(v171 + 10) = v176;
        if (v176 == 0) {
            *(uint64_u *)v171 = 0;
            return;
        }
        v178 = sub_144d9c140(16, (uint32_t)v176 << 4);
        *(uint64_u *)v171 = v178;
        v176 = *(uint16_u *)v172;
    }
    if (v176 != 0) {
        v179 = (void *)a1->f0x0_64;
        v180 = 0;
        do {
            *(uint128_t *)(v178 + v180) = *(uint128_t *)(v179 + v180);
            v180 = v180 + 16;
        } while ((uint32_t)v176 << 4 != v180);
    }
    return;
}

void *sub_141c3c0c0(struct s_141c3c0c0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(16, (int64_t)a2 << 4);
    }
    if (a3 != 0) {
        memcpy(v2, v1, (uint64_t)a3 << 4);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return v2;
}

int32_t sub_141c3c140(void *a1, uint16_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v18, v38, v39, v40, v42, v43;
    uint32_t v4, v41;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[4];
    uint8_t local_8c[4];

    v1 = a2;
    v2 = a3;
    v3 = (uint32_t)a4;
    *(uint64_u *)local_98 = a4;
    v4 = v1 - 1;
    local_a0 = v1;
    local_a8 = v3;
    v5 = *(uint128_t *)(a1 + ((uint64_t)(a3 == 0 ? v4 : a3 - 1) << 4));
    v6 = *(uint128_t *)(a1 + (v2 << 4));
    v7 = *(uint128_t *)(a1 + ((uint64_t)(v4 == a3 ? 0 : a3 + 1) << 4));
    v8 = *(uint128_t *)(a1 + ((uint64_t)((uint32_t)a4 == 0 ? v4 : (uint32_t)a4 - 1) << 4));
    v9 = *(uint128_t *)(a1 + (v3 << 4));
    v10 = v_fsub32x4(v7, v5);
    v11 = (uint64_t)v_fsub32x4(v6, v5);
    v12 = *(uint128_t *)(a1 + ((uint64_t)(v4 == (uint32_t)a4 ? 0 : (uint32_t)(a4 + 1)) << 4));
    v13 = v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 6, 4), v_shuffle64x2(v11, v11, 0, 0));
    v14 = v_fsub32x4(v9, v6);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 7, 4);
    if (!(0.0f > (as_f32((uint32_t)v13) - as_f32((uint32_t)v_shuffle32x4(v13, v13, 3, 3, 7, 7))) * 0.5f)) {
        v16 = (uint64_t)v_fsub32x4(v7, v6);
        v17 = v_fmul32x4(v15, v_shuffle64x2(v16, v16, 0, 0));
        if (0.0f >= (as_f32((uint32_t)v17) - as_f32((uint32_t)v_shuffle32x4(v17, v17, 3, 3, 7, 7))) * 0.5f) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
        v19 = (uint64_t)v_fsub32x4(v5, v6);
        v20 = v_fmul32x4(v15, v_shuffle64x2(v19, v19, 0, 0));
        if ((as_f32((uint32_t)v20) - as_f32((uint32_t)v_shuffle32x4(v20, v20, 3, 3, 7, 7))) * 0.5f >= 0.0f) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
        v3 = local_a8;
        v1 = local_a0;
    } else {
        v21 = (uint64_t)v_fsub32x4(v5, v6);
        v22 = v_fmul32x4(v15, v_shuffle64x2(v21, v21, 0, 0));
        if ((as_f32((uint32_t)v22) - as_f32((uint32_t)v_shuffle32x4(v22, v22, 3, 3, 7, 7))) * 0.5f >= 0.0f && (v23 = (uint64_t)v_fsub32x4(v7, v6), v24 = v_fmul32x4(v15, v_shuffle64x2(v23, v23, 0, 0)), 0.0f >= (as_f32((uint32_t)v24) - as_f32((uint32_t)v_shuffle32x4(v24, v24, 3, 3, 7, 7))) * 0.5f)) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
    }
    v25 = v_fsub32x4(v12, v8);
    v26 = (uint64_t)v_fsub32x4(v9, v8);
    v27 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 6, 4), v_shuffle64x2(v26, v26, 0, 0));
    v28 = v_fsub32x4(v6, v9);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 7, 4);
    if (0.0f > (as_f32((uint32_t)v27) - as_f32((uint32_t)v_shuffle32x4(v27, v27, 3, 3, 7, 7))) * 0.5f) {
        v30 = (uint64_t)v_fsub32x4(v8, v9);
        v31 = v_fmul32x4(v_shuffle64x2(v30, v30, 0, 0), v29);
        if ((as_f32((uint32_t)v31) - as_f32((uint32_t)v_shuffle32x4(v31, v31, 3, 3, 7, 7))) * 0.5f >= 0.0f) {
            v32 = (uint64_t)v_fsub32x4(v12, v9);
            v33 = v_fmul32x4(v_shuffle64x2(v32, v32, 0, 0), v29);
            if (0.0f >= (as_f32((uint32_t)v33) - as_f32((uint32_t)v_shuffle32x4(v33, v33, 3, 3, 7, 7))) * 0.5f) {
                v18 = 0;
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
            }
        }
    } else {
        v34 = (uint64_t)v_fsub32x4(v12, v9);
        v35 = v_fmul32x4(v_shuffle64x2(v34, v34, 0, 0), v29);
        if (0.0f >= (as_f32((uint32_t)v35) - as_f32((uint32_t)v_shuffle32x4(v35, v35, 3, 3, 7, 7))) * 0.5f) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
        v36 = (uint64_t)v_fsub32x4(v8, v9);
        v37 = v_fmul32x4(v_shuffle64x2(v36, v36, 0, 0), v29);
        if ((as_f32((uint32_t)v37) - as_f32((uint32_t)v_shuffle32x4(v37, v37, 3, 3, 7, 7))) * 0.5f >= 0.0f) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
    }
    if (a2 == 0) {
        v18 = (rbp & 0xffffffffffffff00) | 1;
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
    }
    v38 = 0;
    v39 = 0;
    v18 = 0;
    for (;;) {
        v40 = v38 + 1;
        v41 = (uint64_t)v4 << 4 == v39 ? 0 : (uint32_t)v40;
        if (v38 != v2 && v38 != v3 && v41 != a3 && v41 != *(uint32_u *)local_98) {
            v42 = *(uint128_t *)(a1 + v39);
            v43 = *(uint128_t *)(a1 + ((uint64_t)v41 << 4));
            if ((uint8_t)sub_144ea2c20(local_8c, local_90, v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3), (uint32_t)v9, (uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3), (uint32_t)v42, (uint32_t)(v42 >> 32), (uint32_t)v43, (uint32_t)(v43 >> 32)) != 0) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
            }
            v1 = local_a0;
            v3 = local_a8;
        }
        v18 = (v18 & 0xffffffffffffff00) | (uint8_t)(v40 >= v1);
        if (v40 == v1) {
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
        v38 = v40;
        v39 = v39 + 16;
    }
}
