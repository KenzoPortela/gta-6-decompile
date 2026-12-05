#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e432a0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/141636520.h"
#include "unsorted/14503ae80.h"

void sub_142e432a0(void *a1, void *a2, uint64_t a3, struct s_142e432a0_3 *a4)
{
    uint64_t v1, v12, v13, v14, v19, v51, v86, v120, v159, v161, v167, v186;
    void *v2, *v3, *v6, *v7, *v8, *v10, *v11, *v15, *v17, *v20, *v49, *v53, *v82, *v83, *v87, *v117, *v121,
        *v150, *v154, *v162, *v163, *v164, *v168, *v173, *v184, *v200;
    int64_t v4, v5, v9, v160;
    uint32_t v16, v18, v50, v52, v84, v85, v116, v118, v119, v151, v152, v153, v155, v156, v157, v158,
        v165, v166, v185;
    float v21, v22, v23, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v41, v42, v43, v45, v46, v47,
        v48, v54, v55, v56, v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v74, v75, v76, v78, v79,
        v80, v81, v88, v89, v90, v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v108, v109, v110,
        v112, v113, v114, v115, v122, v123, v124, v128, v129, v130, v132, v133, v134, v135, v136, v137,
        v138, v142, v143, v144, v146, v147, v148, v149, v170, v171, v172, v177, v178, v179, v180, v181,
        v182, v183, v187, v188, v189, v193, v194, v195, v196, v197, v198, v199;
    uint128_t v24, v25, v26, v30, v38, v39, v40, v44, v57, v58, v59, v63, v71, v72, v73, v77, v91, v92,
        v93, v97, v105, v106, v107, v111, v125, v126, v127, v131, v139, v140, v141, v145, v174, v175,
        v176, v190, v191, v192;
    bool v169;
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_a4[28];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = (void *)a4 + 288;
        local_b0 = a3;
        v3 = a2;
        do {
            if ((int64_t)local_b0 < 1) {
                v4 = (v1 >> 3) - 1;
                for (;;) {
                    local_a8 = *(uint32_u *)(a1 + (v4 << 2));
                    sub_142e44350(a1, v4, v1 >> 2, &local_a8, a4);
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (uint64_t)a2 - (uint64_t)a1;
                if (v5 < 5) {
                    return;
                }
                v6 = a2 - 4;
                for (;;) {
                    v5 = v5 - 4;
                    *(uint32_u *)local_a4 = *(uint32_u *)v6;
                    *(uint32_u *)v6 = *(uint32_u *)a1;
                    sub_142e44350(a1, 0, v5 >> 2, local_a4, a4);
                    if (v5 <= 4) {
                        return;
                    }
                    v6 = v6 - 4;
                }
            }
            v7 = a2 - 4;
            *(ptr_u *)&local_a4[20] = v3;
            v8 = a1 + (v1 >> 3 << 2);
            v9 = (int64_t)((uint64_t)v7 - (uint64_t)a1) >> 2;
            if (v9 < 41) {
                v10 = a1;
                v11 = v7;
            } else {
                v12 = v9 + 1;
                v13 = v12 & 0xfffffffffffffff8;
                v14 = v12 >> 3 << 2;
                v15 = a1 + v14;
                *(ptr_u *)&local_a4[12] = v15;
                *(uint64_u *)&local_a4[4] = v14;
                sub_142e44720(a1, v15, a1 + v13, a4);
                sub_142e44720(v8 - *(uint64_u *)&local_a4[4], v8, v8 + v14, a4);
                v11 = v7 - *(uint64_u *)&local_a4[4];
                sub_142e44720(v7 - v13, v11, v7, a4);
                v10 = *(ptr_u *)&local_a4[12];
            }
            sub_142e44720(v10, v8, v11, a4);
            v16 = *(uint32_u *)v8;
            v3 = v8;
            for (;;) {
                v17 = v3 - 4;
                v18 = *(uint32_u *)v17;
                v19 = (uint64_t)v16 * 368 + (uint64_t)v2;
                v20 = v2 + (uint64_t)v18 * 368;
                if (*(uint16_u *)(v20 + 352) != 0) {
                    v21 = a4->f0x8_f32;
                    v22 = *(float_u *)(v20 + 292);
                    v23 = -0.5f * (v21 + *(float_u *)(v20 + 8));
                    if (((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v21 + *(float_u *)(v19 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v19 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v23), 0, 32), (uint128_t)as_u32(v22))) & 1) == 0) {
                        if (v22 > v23) goto L_b18;
                        break;
                    }
                }
                if (*(uint16_u *)(v20 + 356) != *(uint16_u *)(v19 + 356)) {
                    v24 = v_shuffle32x4((uint128_t)*(uint32_u *)(v20 + 292), (uint128_t)*(uint32_u *)(v19 + 292), 0, 4, 2, 3);
                    v25 = v_shuffle32x4((uint128_t)*(uint32_u *)(v20 + 296), (uint128_t)*(uint32_u *)(v19 + 296), 0, 4, 2, 3);
                    v26 = v_fadd32x4(v_fmax_x86_32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25), v_fmax_x86_32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24));
                    v27 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3));
                    v28 = as_f32((uint32_t)v26) - v27;
                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v26, as_u32(v28), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v28) > 1.0f)) {
                        v29 = *(float_u *)(v20 + 284);
                        v30 = (uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v31 = f32_max_x86(as_f32((uint32_t)v30), v29);
                        v32 = *(float_u *)(v19 + 284);
                        v33 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v32) ^ u128(0x8000000080000000, 0x8000000080000000))), v32);
                        v34 = v31 - v33;
                        if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v30, as_u32(v34), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v34) > 1.0f ? (uint32_t)(v33 > v31) : (uint32_t)(v18 < v16)) != 0) break;
                    } else if (v27 > as_f32((uint32_t)v26)) break;
                } else if (*(int32_u *)(v20 + 364) < *(int32_u *)(v19 + 364)) break;
            L_b18:
                if (*(uint16_u *)(v19 + 352) != 0) {
                    v35 = a4->f0x8_f32;
                    v36 = *(float_u *)(v19 + 292);
                    v37 = -0.5f * (v35 + *(float_u *)(v19 + 8));
                    if (((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v35 + *(float_u *)(v20 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v20 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v37), 0, 32), (uint128_t)as_u32(v36))) & 1) == 0) {
                        if (v36 > v37) goto continue_b29;
                        break;
                    }
                }
                if (*(uint16_u *)(v19 + 356) != *(uint16_u *)(v20 + 356)) {
                    v38 = v_shuffle32x4((uint128_t)*(uint32_u *)(v19 + 292), (uint128_t)*(uint32_u *)(v20 + 292), 0, 4, 2, 3);
                    v39 = v_shuffle32x4((uint128_t)*(uint32_u *)(v19 + 296), (uint128_t)*(uint32_u *)(v20 + 296), 0, 4, 2, 3);
                    v40 = v_fadd32x4(v_fmax_x86_32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39), v_fmax_x86_32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38));
                    v41 = as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
                    v42 = as_f32((uint32_t)v40) - v41;
                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v40, as_u32(v42), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v42) > 1.0f)) {
                        v43 = *(float_u *)(v19 + 284);
                        v44 = (uint128_t)as_u32(v43) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v45 = f32_max_x86(as_f32((uint32_t)v44), v43);
                        v46 = *(float_u *)(v20 + 284);
                        v47 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v46) ^ u128(0x8000000080000000, 0x8000000080000000))), v46);
                        v48 = v45 - v47;
                        if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v44, as_u32(v48), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v48) > 1.0f ? (uint32_t)(v47 > v45) : (uint32_t)(v16 < v18)) != 0) break;
                    } else if (v41 > as_f32((uint32_t)v40)) break;
                } else if (*(int32_u *)(v19 + 364) < *(int32_u *)(v20 + 364)) break;
            continue_b29:
                if ((uint64_t)v17 <= (uint64_t)a1) {
                    v3 = v17;
                    break;
                }
                v16 = v18;
                v3 = v17;
            }
            v49 = v8 + 4;
            if ((uint64_t)v49 < (uint64_t)a2) {
                v50 = *(uint32_u *)v3;
                v51 = (uint64_t)v50 * 368 + (uint64_t)v2;
                do {
                    v52 = *(uint32_u *)v49;
                    v53 = v2 + (uint64_t)v52 * 368;
                    if (*(uint16_u *)(v53 + 352) != 0) {
                        v54 = a4->f0x8_f32;
                        v55 = *(float_u *)(v53 + 292);
                        v56 = -0.5f * (v54 + *(float_u *)(v53 + 8));
                        if (((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v54 + *(float_u *)(v51 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v51 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v56), 0, 32), (uint128_t)as_u32(v55))) & 1) == 0) {
                            if (v55 > v56) goto L_b43;
                            break;
                        }
                    }
                    if (*(uint16_u *)(v53 + 356) != *(uint16_u *)(v51 + 356)) {
                        v57 = v_shuffle32x4((uint128_t)*(uint32_u *)(v53 + 292), (uint128_t)*(uint32_u *)(v51 + 292), 0, 4, 2, 3);
                        v58 = v_shuffle32x4((uint128_t)*(uint32_u *)(v53 + 296), (uint128_t)*(uint32_u *)(v51 + 296), 0, 4, 2, 3);
                        v59 = v_fadd32x4(v_fmax_x86_32x4(v58 ^ u128(0x8000000080000000, 0x8000000080000000), v58), v_fmax_x86_32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57));
                        v60 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 3, 3));
                        v61 = as_f32((uint32_t)v59) - v60;
                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v59, as_u32(v61), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v61) > 1.0f)) {
                            v62 = *(float_u *)(v53 + 284);
                            v63 = (uint128_t)as_u32(v62) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v64 = f32_max_x86(as_f32((uint32_t)v63), v62);
                            v65 = *(float_u *)(v51 + 284);
                            v66 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v65) ^ u128(0x8000000080000000, 0x8000000080000000))), v65);
                            v67 = v64 - v66;
                            if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v63, as_u32(v67), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v67) > 1.0f ? (uint32_t)(v66 > v64) : (uint32_t)(v52 < v50)) != 0) break;
                        } else if (v60 > as_f32((uint32_t)v59)) break;
                    } else if (*(int32_u *)(v53 + 364) < *(int32_u *)(v51 + 364)) break;
                L_b43:
                    if (*(uint16_u *)(v51 + 352) != 0) {
                        v68 = a4->f0x8_f32;
                        v69 = *(float_u *)(v51 + 292);
                        v70 = -0.5f * (v68 + *(float_u *)(v51 + 8));
                        if (((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v68 + *(float_u *)(v53 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v53 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v70), 0, 32), (uint128_t)as_u32(v69))) & 1) == 0) {
                            if (v69 > v70) goto continue_b54;
                            break;
                        }
                    }
                    if (*(uint16_u *)(v51 + 356) != *(uint16_u *)(v53 + 356)) {
                        v71 = v_shuffle32x4((uint128_t)*(uint32_u *)(v51 + 292), (uint128_t)*(uint32_u *)(v53 + 292), 0, 4, 2, 3);
                        v72 = v_shuffle32x4((uint128_t)*(uint32_u *)(v51 + 296), (uint128_t)*(uint32_u *)(v53 + 296), 0, 4, 2, 3);
                        v73 = v_fadd32x4(v_fmax_x86_32x4(v72 ^ u128(0x8000000080000000, 0x8000000080000000), v72), v_fmax_x86_32x4(v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71));
                        v74 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3));
                        v75 = as_f32((uint32_t)v73) - v74;
                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v73, as_u32(v75), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v75) > 1.0f)) {
                            v76 = *(float_u *)(v51 + 284);
                            v77 = (uint128_t)as_u32(v76) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v78 = f32_max_x86(as_f32((uint32_t)v77), v76);
                            v79 = *(float_u *)(v53 + 284);
                            v80 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v79) ^ u128(0x8000000080000000, 0x8000000080000000))), v79);
                            v81 = v78 - v80;
                            if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v77, as_u32(v81), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v81) > 1.0f ? (uint32_t)(v80 > v78) : (uint32_t)(v50 < v52)) != 0) break;
                        } else if (v74 > as_f32((uint32_t)v73)) break;
                    } else if (*(int32_u *)(v51 + 364) < *(int32_u *)(v53 + 364)) break;
                continue_b54:
                    v49 = v49 + 4;
                } while ((uint64_t)v49 < (uint64_t)a2);
            }
            v82 = v49;
            v83 = v3;
            for (;;) {
                if ((uint64_t)v49 < (uint64_t)a2) {
                    v84 = *(uint32_u *)v49;
                    v85 = *(uint32_u *)v3;
                    v86 = (uint64_t)v84 * 368 + (uint64_t)v2;
                    v87 = v2 + (uint64_t)v85 * 368;
                    if (*(uint16_u *)(v87 + 352) != 0) {
                        v88 = a4->f0x8_f32;
                        v89 = *(float_u *)(v87 + 292);
                        v90 = -0.5f * (v88 + *(float_u *)(v87 + 8));
                        if (((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v88 + *(float_u *)(v86 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v86 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v90), 0, 32), (uint128_t)as_u32(v89))) & 1) == 0) {
                            if (v89 > v90) goto L_b68;
                            v49 = v49 + 4;
                            continue;
                        }
                    }
                    if (*(uint16_u *)(v87 + 356) != *(uint16_u *)(v86 + 356)) {
                        v91 = v_shuffle32x4((uint128_t)*(uint32_u *)(v87 + 292), (uint128_t)*(uint32_u *)(v86 + 292), 0, 4, 2, 3);
                        v92 = v_shuffle32x4((uint128_t)*(uint32_u *)(v87 + 296), (uint128_t)*(uint32_u *)(v86 + 296), 0, 4, 2, 3);
                        v93 = v_fadd32x4(v_fmax_x86_32x4(v92 ^ u128(0x8000000080000000, 0x8000000080000000), v92), v_fmax_x86_32x4(v91 ^ u128(0x8000000080000000, 0x8000000080000000), v91));
                        v94 = as_f32((uint32_t)v_shuffle32x4(v93, v93, 1, 1, 3, 3));
                        v95 = as_f32((uint32_t)v93) - v94;
                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v93, as_u32(v95), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v95) > 1.0f)) {
                            v96 = *(float_u *)(v87 + 284);
                            v97 = (uint128_t)as_u32(v96) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v98 = f32_max_x86(as_f32((uint32_t)v97), v96);
                            v99 = *(float_u *)(v86 + 284);
                            v100 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v99) ^ u128(0x8000000080000000, 0x8000000080000000))), v99);
                            v101 = v98 - v100;
                            if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v97, as_u32(v101), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v101) > 1.0f ? (uint32_t)(v100 > v98) : (uint32_t)(v85 < v84)) != 0) {
                                v49 = v49 + 4;
                                continue;
                            }
                        } else if (v94 > as_f32((uint32_t)v93)) {
                            v49 = v49 + 4;
                            continue;
                        }
                    } else if (*(int32_u *)(v87 + 364) < *(int32_u *)(v86 + 364)) {
                        v49 = v49 + 4;
                        continue;
                    }
                L_b68:
                    if (*(uint16_u *)(v86 + 352) != 0) {
                        v102 = a4->f0x8_f32;
                        v103 = *(float_u *)(v86 + 292);
                        v104 = -0.5f * (v102 + *(float_u *)(v86 + 8));
                        if (((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v102 + *(float_u *)(v87 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v87 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v104), 0, 32), (uint128_t)as_u32(v103))) & 1) == 0) {
                            if (v103 > v104) goto L_b72;
                            goto L_b80;
                        }
                    }
                    if (*(uint16_u *)(v86 + 356) != *(uint16_u *)(v87 + 356)) {
                        v105 = v_shuffle32x4((uint128_t)*(uint32_u *)(v86 + 292), (uint128_t)*(uint32_u *)(v87 + 292), 0, 4, 2, 3);
                        v106 = v_shuffle32x4((uint128_t)*(uint32_u *)(v86 + 296), (uint128_t)*(uint32_u *)(v87 + 296), 0, 4, 2, 3);
                        v107 = v_fadd32x4(v_fmax_x86_32x4(v106 ^ u128(0x8000000080000000, 0x8000000080000000), v106), v_fmax_x86_32x4(v105 ^ u128(0x8000000080000000, 0x8000000080000000), v105));
                        v108 = as_f32((uint32_t)v_shuffle32x4(v107, v107, 1, 1, 3, 3));
                        v109 = as_f32((uint32_t)v107) - v108;
                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v107, as_u32(v109), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v109) > 1.0f)) {
                            v110 = *(float_u *)(v86 + 284);
                            v111 = (uint128_t)as_u32(v110) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v112 = f32_max_x86(as_f32((uint32_t)v111), v110);
                            v113 = *(float_u *)(v87 + 284);
                            v114 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v113) ^ u128(0x8000000080000000, 0x8000000080000000))), v113);
                            v115 = v112 - v114;
                            if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v111, as_u32(v115), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v115) > 1.0f ? (uint32_t)(v114 > v112) : (uint32_t)(v84 < v85)) != 0) goto L_b80;
                        } else if (v108 > as_f32((uint32_t)v107)) goto L_b80;
                    } else if (*(int32_u *)(v86 + 364) < *(int32_u *)(v87 + 364)) goto L_b80;
                L_b72:
                    if (v49 == v82) {
                        v82 = v82 + 4;
                        v49 = v49 + 4;
                        continue;
                    }
                    v116 = *(uint32_u *)v82;
                    *(uint32_u *)v82 = v84;
                    *(uint32_u *)v49 = v116;
                    v82 = v82 + 4;
                    v49 = v49 + 4;
                    continue;
                }
            L_b80:
                if ((uint64_t)v83 <= (uint64_t)a1) {
                    v117 = v83;
                } else {
                    do {
                        v118 = *(uint32_u *)v3;
                        v117 = v83 - 4;
                        v119 = *(uint32_u *)v117;
                        v120 = (uint64_t)v118 * 368 + (uint64_t)v2;
                        v121 = v2 + (uint64_t)v119 * 368;
                        if (*(uint16_u *)(v121 + 352) != 0) {
                            v122 = a4->f0x8_f32;
                            v123 = *(float_u *)(v121 + 292);
                            v124 = -0.5f * (v122 + *(float_u *)(v121 + 8));
                            if (((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v122 + *(float_u *)(v120 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v120 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v124), 0, 32), (uint128_t)as_u32(v123))) & 1) == 0) {
                                if (v123 > v124) goto L_b90;
                                goto continue_b105;
                            }
                        }
                        if (*(uint16_u *)(v121 + 356) != *(uint16_u *)(v120 + 356)) {
                            v125 = v_shuffle32x4((uint128_t)*(uint32_u *)(v121 + 292), (uint128_t)*(uint32_u *)(v120 + 292), 0, 4, 2, 3);
                            v126 = v_shuffle32x4((uint128_t)*(uint32_u *)(v121 + 296), (uint128_t)*(uint32_u *)(v120 + 296), 0, 4, 2, 3);
                            v127 = v_fadd32x4(v_fmax_x86_32x4(v126 ^ u128(0x8000000080000000, 0x8000000080000000), v126), v_fmax_x86_32x4(v125 ^ u128(0x8000000080000000, 0x8000000080000000), v125));
                            v128 = as_f32((uint32_t)v_shuffle32x4(v127, v127, 1, 1, 3, 3));
                            v129 = as_f32((uint32_t)v127) - v128;
                            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v127, as_u32(v129), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v129) > 1.0f)) {
                                v130 = *(float_u *)(v121 + 284);
                                v131 = (uint128_t)as_u32(v130) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v132 = f32_max_x86(as_f32((uint32_t)v131), v130);
                                v133 = *(float_u *)(v120 + 284);
                                v134 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v133) ^ u128(0x8000000080000000, 0x8000000080000000))), v133);
                                v135 = v132 - v134;
                                if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v131, as_u32(v135), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v135) > 1.0f ? (uint32_t)(v134 > v132) : (uint32_t)(v119 < v118)) != 0) goto continue_b105;
                            } else if (v128 > as_f32((uint32_t)v127)) goto continue_b105;
                        } else if (*(int32_u *)(v121 + 364) < *(int32_u *)(v120 + 364)) goto continue_b105;
                    L_b90:
                        if (*(uint16_u *)(v120 + 352) != 0) {
                            v136 = a4->f0x8_f32;
                            v137 = *(float_u *)(v120 + 292);
                            v138 = -0.5f * (v136 + *(float_u *)(v120 + 8));
                            if (((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v136 + *(float_u *)(v121 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v121 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v138), 0, 32), (uint128_t)as_u32(v137))) & 1) == 0) {
                                if (v137 > v138) goto L_b103;
                                v117 = v83;
                                goto L_b111;
                            }
                        }
                        if (*(uint16_u *)(v120 + 356) != *(uint16_u *)(v121 + 356)) {
                            v139 = v_shuffle32x4((uint128_t)*(uint32_u *)(v120 + 292), (uint128_t)*(uint32_u *)(v121 + 292), 0, 4, 2, 3);
                            v140 = v_shuffle32x4((uint128_t)*(uint32_u *)(v120 + 296), (uint128_t)*(uint32_u *)(v121 + 296), 0, 4, 2, 3);
                            v141 = v_fadd32x4(v_fmax_x86_32x4(v140 ^ u128(0x8000000080000000, 0x8000000080000000), v140), v_fmax_x86_32x4(v139 ^ u128(0x8000000080000000, 0x8000000080000000), v139));
                            v142 = as_f32((uint32_t)v_shuffle32x4(v141, v141, 1, 1, 3, 3));
                            v143 = as_f32((uint32_t)v141) - v142;
                            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v141, as_u32(v143), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v143) > 1.0f)) {
                                v144 = *(float_u *)(v120 + 284);
                                v145 = (uint128_t)as_u32(v144) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v146 = f32_max_x86(as_f32((uint32_t)v145), v144);
                                v147 = *(float_u *)(v121 + 284);
                                v148 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v147) ^ u128(0x8000000080000000, 0x8000000080000000))), v147);
                                v149 = v146 - v148;
                                if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v145, as_u32(v149), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v149) > 1.0f ? (uint32_t)(v148 > v146) : (uint32_t)(v118 < v119)) != 0) {
                                    v117 = v83;
                                    goto L_b111;
                                }
                            } else if (v142 > as_f32((uint32_t)v141)) {
                                v117 = v83;
                                goto L_b111;
                            }
                        } else if (*(int32_u *)(v120 + 364) < *(int32_u *)(v121 + 364)) {
                            v117 = v83;
                            goto L_b111;
                        }
                    L_b103:
                        v150 = v3 - 4;
                        if (v83 == v3) {
                            v3 = v150;
                        } else {
                            v151 = *(uint32_u *)v150;
                            *(uint32_u *)v150 = v119;
                            *(uint32_u *)v117 = v151;
                            v3 = v150;
                        }
                    continue_b105:
                        v83 = v117;
                    } while ((uint64_t)v83 > (uint64_t)a1);
                }
            L_b111:
                if (v49 == a2 && v117 == a1) break;
                if (v117 == a1) {
                    v152 = *(uint32_u *)v3;
                    if (v82 == v49) {
                        v153 = v152;
                    } else {
                        *(uint32_u *)v3 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v152;
                        v153 = *(uint32_u *)v3;
                    }
                    *(uint32_u *)v3 = *(uint32_u *)v49;
                    *(uint32_u *)v49 = v153;
                    v49 = v49 + 4;
                    v3 = v3 + 4;
                    v82 = v82 + 4;
                    v83 = v117;
                } else {
                    v83 = v117 - 4;
                    if (v49 == a2) {
                        v154 = v3 - 4;
                        v155 = *(uint32_u *)v154;
                        if (v117 == v3) {
                            v156 = v155;
                        } else {
                            v157 = *(uint32_u *)v83;
                            *(uint32_u *)v83 = v155;
                            *(uint32_u *)v154 = v157;
                            v156 = v157;
                        }
                        v82 = v82 - 4;
                        *(uint32_u *)v154 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v156;
                        v3 = v154;
                    } else {
                        v158 = *(uint32_u *)v49;
                        *(uint32_u *)v49 = *(uint32_u *)v83;
                        *(uint32_u *)v83 = v158;
                        v49 = v49 + 4;
                    }
                }
            }
            v159 = local_b0;
            v160 = *(uint64_u *)&local_a4[20] - (uint64_t)v82;
            v161 = (v159 >> 2) + (v159 >> 1);
            local_b0 = v161;
            if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= v160) {
                sub_142e432a0(v82, a2, v161, a4);
                a2 = v3;
                v82 = a1;
            } else {
                sub_142e432a0(a1, v3, v161, a4);
                v3 = a2;
                a1 = v82;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v82;
    }
    if (a1 == a2) {
        return;
    }
    v162 = a1 + 4;
    if (v162 == a2) {
        return;
    }
    v163 = (void *)a4 + 288;
    v164 = a1;
    do {
        v165 = *(uint32_u *)a1;
        v166 = *(uint32_u *)(v164 + 4);
        v167 = (uint64_t)v165 * 368 + (uint64_t)v163;
        v168 = v163 + (uint64_t)v166 * 368;
        v169 = *(uint16_u *)(v168 + 352) == 0;
        if (!v169) {
            v170 = a4->f0x8_f32;
            v171 = *(float_u *)(v168 + 292);
            v172 = -0.5f * (v170 + *(float_u *)(v168 + 8));
            if (((uint8_t)((uint32_t)v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v170 + *(float_u *)(v167 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v167 + 292)) ^ (uint32_t)v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v172), 0, 32), (uint128_t)as_u32(v171))) & 1) == 0) {
                if (v171 > v172) {
                    v173 = v162;
                    goto L_b139;
                }
                sub_14503ae80(a1, v162, v164 + 8);
                v173 = a1;
                goto continue_b134;
            }
        }
        if (*(uint16_u *)(v168 + 356) != *(uint16_u *)(v167 + 356)) {
            v174 = v_shuffle32x4((uint128_t)*(uint32_u *)(v168 + 292), (uint128_t)*(uint32_u *)(v167 + 292), 0, 4, 2, 3);
            v175 = v_shuffle32x4((uint128_t)*(uint32_u *)(v168 + 296), (uint128_t)*(uint32_u *)(v167 + 296), 0, 4, 2, 3);
            v176 = v_fadd32x4(v_fmax_x86_32x4(v175 ^ u128(0x8000000080000000, 0x8000000080000000), v175), v_fmax_x86_32x4(v174 ^ u128(0x8000000080000000, 0x8000000080000000), v174));
            v177 = as_f32((uint32_t)v_shuffle32x4(v176, v176, 1, 1, 3, 3));
            v178 = as_f32((uint32_t)v176) - v177;
            if (!(f32_max_x86(as_f32(as_u32(v178) ^ 0x80000000), v178) > 1.0f)) {
                v179 = *(float_u *)(v168 + 284);
                v180 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v179) ^ u128(0x8000000080000000, 0x8000000080000000))), v179);
                v181 = *(float_u *)(v167 + 284);
                v182 = f32_max_x86(as_f32(as_u32(v181) ^ 0x80000000), v181);
                v183 = v180 - v182;
                if ((uint8_t)(f32_max_x86(as_f32(as_u32(v183) ^ 0x80000000), v183) > 1.0f ? (uint32_t)(v182 > v180) : (uint32_t)(v166 < v165)) == 1) {
                    sub_14503ae80(a1, v162, v164 + 8);
                    v173 = a1;
                    goto continue_b134;
                }
                v173 = v162;
            } else {
                if (v177 > as_f32((uint32_t)v176)) {
                    sub_14503ae80(a1, v162, v164 + 8);
                    v173 = a1;
                    goto continue_b134;
                }
                v173 = v162;
            }
        } else {
            if (*(int32_u *)(v168 + 364) < *(int32_u *)(v167 + 364)) {
                sub_14503ae80(a1, v162, v164 + 8);
                v173 = a1;
                goto continue_b134;
            }
            v173 = v162;
        }
        for (;;) {
        L_b139:
            v184 = v173 - 4;
            v185 = *(uint32_u *)v184;
            v186 = (uint64_t)v185 * 368 + (uint64_t)v163;
            if (!v169) {
                v187 = a4->f0x8_f32;
                v188 = *(float_u *)(v168 + 292);
                v189 = -0.5f * (v187 + *(float_u *)(v168 + 8));
                if (((uint8_t)((uint32_t)v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v187 + *(float_u *)(v186 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v186 + 292)) ^ (uint32_t)v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v189), 0, 32), (uint128_t)as_u32(v188))) & 1) == 0) {
                    if (!(v188 > v189)) {
                        *(uint32_u *)v173 = v185;
                        v173 = v184;
                        continue;
                    }
                    break;
                }
            }
            if (*(uint16_u *)(v168 + 356) != *(uint16_u *)(v186 + 356)) {
                v190 = v_shuffle32x4((uint128_t)*(uint32_u *)(v168 + 292), (uint128_t)*(uint32_u *)(v186 + 292), 0, 4, 2, 3);
                v191 = v_shuffle32x4((uint128_t)*(uint32_u *)(v168 + 296), (uint128_t)*(uint32_u *)(v186 + 296), 0, 4, 2, 3);
                v192 = v_fadd32x4(v_fmax_x86_32x4(v191 ^ u128(0x8000000080000000, 0x8000000080000000), v191), v_fmax_x86_32x4(v190 ^ u128(0x8000000080000000, 0x8000000080000000), v190));
                v193 = as_f32((uint32_t)v_shuffle32x4(v192, v192, 1, 1, 3, 3));
                v194 = as_f32((uint32_t)v192) - v193;
                if (!(f32_max_x86(as_f32(as_u32(v194) ^ 0x80000000), v194) > 1.0f)) {
                    v195 = *(float_u *)(v168 + 284);
                    v196 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v195) ^ u128(0x8000000080000000, 0x8000000080000000))), v195);
                    v197 = *(float_u *)(v186 + 284);
                    v198 = f32_max_x86(as_f32(as_u32(v197) ^ 0x80000000), v197);
                    v199 = v196 - v198;
                    if ((uint8_t)(f32_max_x86(as_f32(as_u32(v199) ^ 0x80000000), v199) > 1.0f ? (uint32_t)(v198 > v196) : (uint32_t)(v166 < v185)) != 1) break;
                    *(uint32_u *)v173 = v185;
                    v173 = v184;
                } else {
                    if (!(v193 > as_f32((uint32_t)v192))) break;
                    *(uint32_u *)v173 = v185;
                    v173 = v184;
                }
            } else {
                if (*(int32_u *)(v168 + 364) >= *(int32_u *)(v186 + 364)) break;
                *(uint32_u *)v173 = v185;
                v173 = v184;
            }
        }
    continue_b134:
        v200 = v162 + 4;
        *(uint32_u *)v173 = v166;
        v164 = v162;
        v162 = v200;
    } while (v162 != a2);
    return;
}

void sub_142e44350(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_142e44350_32 *v1;
    int64_t v2, v3, v4, v6, v27;
    void *v5, *v7, *v11, *v25, *v30;
    uint32_t v8, v9, v13, v26, v28;
    uint64_t v10, v12, v29;
    float v14, v18, v19, v20, v21, v22, v23, v24, v31, v32, v33, v37, v38, v39, v40, v41, v42, v43;
    uint128_t v15, v16, v17, v34, v35, v36;

    v1 = (struct s_142e44350_32 *)a5;
    v2 = a3 - 1;
    v3 = v2 >> 1;
    if (v3 <= a2) {
        v4 = a2;
    } else {
        v5 = (void *)v1 + 288;
        v6 = a2;
        do {
            v7 = a1 + (v6 << 3);
            v8 = *(uint32_u *)(v7 + 4);
            v9 = *(uint32_u *)(v7 + 8);
            v10 = (uint64_t)v8 * 368 + (uint64_t)v5;
            v11 = v5 + (uint64_t)v9 * 368;
            if (*(uint16_u *)(v11 + 352) == 0) {
                v12 = 0;
                v13 = 0;
            } else {
                v14 = v1->f0x8_f32;
                v12 = (rbp & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(v11 + 292) > (v14 + *(float_u *)(v11 + 8)) * -0.5f);
                v13 = *(float_u *)(v10 + 292) > (v14 + *(float_u *)(v10 + 8)) * -0.5f;
            }
            if (v13 != (uint8_t)v12) {
                rbp = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
            } else if (*(uint16_u *)(v11 + 356) != *(uint16_u *)(v10 + 356)) {
                v15 = v_shuffle32x4((uint128_t)*(uint32_u *)(v11 + 292), (uint128_t)*(uint32_u *)(v10 + 292), 0, 4, 2, 3);
                v16 = v_shuffle32x4((uint128_t)*(uint32_u *)(v11 + 296), (uint128_t)*(uint32_u *)(v10 + 296), 0, 4, 2, 3);
                v17 = v_fadd32x4(v_fmax_x86_32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16), v_fmax_x86_32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15));
                v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
                v19 = as_f32((uint32_t)v17) - v18;
                if (!(f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) > 1.0f)) {
                    v20 = *(float_u *)(v11 + 284);
                    v21 = f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20);
                    v22 = *(float_u *)(v10 + 284);
                    v23 = f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22);
                    v24 = v21 - v23;
                    if (f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) > 1.0f) {
                        rbp = v23 > v21;
                    } else {
                        rbp = v9 < v8;
                    }
                } else {
                    rbp = (v12 & 0xffffffffffffff00) | (uint8_t)(v18 > as_f32((uint32_t)v17));
                }
            } else {
                rbp = (v12 & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)(v11 + 364) < *(int32_u *)(v10 + 364));
            }
            if ((uint8_t)rbp != 0) {
                v4 = (v6 << 1) + 1;
            } else {
                v4 = (v6 << 1) + 2;
            }
            *(uint32_u *)(a1 + (v6 << 2)) = *(uint32_u *)(a1 + (v4 << 2));
            v6 = v4;
        } while (v6 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        *(uint32_u *)(a1 + (v3 << 2)) = *(uint32_u *)(a1 + (a3 << 2) - 4);
        v4 = v2;
    }
    if (v4 <= a2) {
        *(uint32_u *)(a1 + (v4 << 2)) = *(uint32_u *)a4;
        return;
    }
    v25 = (void *)v1 + 288;
    for (;;) {
        v26 = *(uint32_u *)a4;
        v27 = (v4 - 1) >> 1;
        v28 = *(uint32_u *)(a1 + (v27 << 2));
        v29 = (uint64_t)v26 * 368 + (uint64_t)v25;
        v30 = v25 + (uint64_t)v28 * 368;
        if (*(uint16_u *)(v30 + 352) != 0) {
            v31 = v1->f0x8_f32;
            v32 = *(float_u *)(v30 + 292);
            v33 = (v31 + *(float_u *)(v30 + 8)) * -0.5f;
            if (((uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)as_u32((v31 + *(float_u *)(v29 + 8)) * -0.5f), (uint128_t)*(uint32_u *)(v29 + 292)) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v32))) & 1) == 0) {
                if (!(v32 > v33)) goto continue_142e446e5;
                break;
            }
        }
        if (*(uint16_u *)(v30 + 356) != *(uint16_u *)(v29 + 356)) {
            v34 = v_shuffle32x4((uint128_t)*(uint32_u *)(v30 + 292), (uint128_t)*(uint32_u *)(v29 + 292), 0, 4, 2, 3);
            v35 = v_shuffle32x4((uint128_t)*(uint32_u *)(v30 + 296), (uint128_t)*(uint32_u *)(v29 + 296), 0, 4, 2, 3);
            v36 = v_fadd32x4(v_fmax_x86_32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35), v_fmax_x86_32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34));
            v37 = as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3));
            v38 = as_f32((uint32_t)v36) - v37;
            if (!(f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38) > 1.0f)) {
                v39 = *(float_u *)(v30 + 284);
                v40 = f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39);
                v41 = *(float_u *)(v29 + 284);
                v42 = f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41);
                v43 = v40 - v42;
                if ((uint8_t)(f32_max_x86(as_f32(as_u32(v43) ^ 0x80000000), v43) > 1.0f ? (uint32_t)(v42 > v40) : (uint32_t)(v28 < v26)) != 1) break;
            } else if (!(v37 > as_f32((uint32_t)v36))) break;
        } else if (*(int32_u *)(v30 + 364) >= *(int32_u *)(v29 + 364)) break;
    continue_142e446e5:
        *(uint32_u *)(a1 + (v4 << 2)) = v28;
        if (v27 <= a2) {
            v4 = v27;
            *(uint32_u *)(a1 + (v4 << 2)) = *(uint32_u *)a4;
            return;
        }
        v4 = v27;
    }
    *(uint32_u *)(a1 + (v4 << 2)) = *(uint32_u *)a4;
    return;
}

void sub_142e44720(void *a1, void *a2, void *a3, struct s_142e44720_3 *a4)
{
    uint32_t v1, v2, v20;
    void *v3, *v4, *v5, *v22;
    float v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v29, v34, v35, v36, v37, v38,
        v39, v40, v46, v47, v48, v49, v50, v51, v52;
    uint64_t v9, v21, v27;
    uint128_t v10, v11, v12, v31, v32, v33, v43, v44, v45;
    bool v23, v42;
    struct s_142e44720_32 *v28;
    uint16_t v30, v41;

    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)a1;
    v3 = (void *)a4 + 288;
    v4 = (void *)a4 + (uint64_t)v1 * 368;
    v5 = (void *)a4 + (uint64_t)v2 * 368;
    if (*(uint16_u *)(v4 + 640) != 0) {
        v6 = a4->f0x8_f32;
        v7 = *(float_u *)(v4 + 580);
        v8 = (v6 + *(float_u *)(v4 + 296)) * -0.5f;
        if (((uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)as_u32((v6 + *(float_u *)(v5 + 296)) * -0.5f), (uint128_t)*(uint32_u *)(v5 + 580)) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v7))) & 1) == 0) {
            if (!(v7 > v8)) goto L_b4;
            v9 = v1;
            goto L_b5;
        }
    }
    if (*(uint16_u *)(v4 + 644) != *(uint16_u *)(v5 + 644)) {
        v10 = v_shuffle32x4((uint128_t)*(uint32_u *)(v4 + 580), (uint128_t)*(uint32_u *)(v5 + 580), 0, 4, 2, 3);
        v11 = v_shuffle32x4((uint128_t)*(uint32_u *)(v4 + 584), (uint128_t)*(uint32_u *)(v5 + 584), 0, 4, 2, 3);
        v12 = v_fadd32x4(v_fmax_x86_32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11), v_fmax_x86_32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10));
        v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
        v14 = as_f32((uint32_t)v12) - v13;
        if (!(f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14) > 1.0f)) {
            v15 = *(float_u *)(v4 + 572);
            v16 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15);
            v17 = *(float_u *)(v5 + 572);
            v18 = f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17);
            v19 = v16 - v18;
            if ((uint8_t)(f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) > 1.0f ? (uint32_t)(v18 > v16) : (uint32_t)(v1 < v2)) != 1) {
                v9 = v1;
                goto L_b5;
            }
        } else if (!(v13 > as_f32((uint32_t)v12))) {
            v9 = v1;
            goto L_b5;
        }
    } else if (*(int32_u *)(v4 + 652) >= *(int32_u *)(v5 + 652)) {
        v9 = v1;
        goto L_b5;
    }
L_b4:
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a1 = v1;
    v9 = *(uint32_u *)a2;
L_b5:
    v20 = *(uint32_u *)a3;
    v21 = v9 * 368 + (uint64_t)v3;
    v22 = v3 + (uint64_t)v20 * 368;
    v23 = *(uint16_u *)(v22 + 352) == 0;
    if (!v23) {
        v24 = a4->f0x8_f32;
        v25 = *(float_u *)(v22 + 292);
        v26 = (v24 + *(float_u *)(v22 + 8)) * -0.5f;
        if (((uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)as_u32((v24 + *(float_u *)(v21 + 8)) * -0.5f), (uint128_t)*(uint32_u *)(v21 + 292)) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v25))) & 1) == 0) {
            if (v25 > v26) {
                return;
            }
            *(uint32_u *)a3 = v9;
            *(uint32_u *)a2 = v20;
            v27 = *(uint32_u *)a1;
            v28 = v3 + v27 * 368;
            v29 = v25;
            goto L_b25;
        }
    }
    v30 = *(uint16_u *)(v22 + 356);
    if (v30 != *(uint16_u *)(v21 + 356)) {
        v31 = v_shuffle32x4((uint128_t)*(uint32_u *)(v22 + 292), (uint128_t)*(uint32_u *)(v21 + 292), 0, 4, 2, 3);
        v32 = v_shuffle32x4((uint128_t)*(uint32_u *)(v22 + 296), (uint128_t)*(uint32_u *)(v21 + 296), 0, 4, 2, 3);
        v33 = v_fadd32x4(v_fmax_x86_32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32), v_fmax_x86_32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31));
        v34 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3));
        v35 = as_f32((uint32_t)v33) - v34;
        if (!(f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35) > 1.0f)) {
            v36 = *(float_u *)(v22 + 284);
            v37 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000))), v36);
            v38 = *(float_u *)(v21 + 284);
            v39 = f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38);
            v40 = v37 - v39;
            if ((uint8_t)(f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40) > 1.0f ? (uint32_t)(v39 > v37) : (uint32_t)(v20 < (uint32_t)v9)) != 1) {
                return;
            }
        } else if (!(v34 > as_f32((uint32_t)v33))) {
            return;
        }
    } else if (*(int32_u *)(v22 + 364) >= *(int32_u *)(v21 + 364)) {
        return;
    }
    *(uint32_u *)a3 = v9;
    *(uint32_u *)a2 = v20;
    v27 = *(uint32_u *)a1;
    v28 = v3 + v27 * 368;
    if (v23) {
        v41 = v30;
    } else {
        v24 = a4->f0x8_f32;
        v29 = *(float_u *)(v22 + 292);
        v26 = (v24 + *(float_u *)(v22 + 8)) * -0.5f;
    L_b25:
        v42 = v29 > v26;
        if (!(!(v28->f0x124_f32 > (v24 + v28->f0x8_f32) * -0.5f) ^ v42)) {
            if (!v42) goto L_b31;
            return;
        }
        v41 = *(uint16_u *)(v22 + 356);
    }
    if (v41 != v28->f0x164_16) {
        v43 = v_shuffle32x4((uint128_t)*(uint32_u *)(v22 + 292), (uint128_t)v28->f0x124_32, 0, 4, 2, 3);
        v44 = v_shuffle32x4((uint128_t)*(uint32_u *)(v22 + 296), (uint128_t)v28->f0x128_32, 0, 4, 2, 3);
        v45 = v_fadd32x4(v_fmax_x86_32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v44), v_fmax_x86_32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43));
        v46 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3));
        v47 = as_f32((uint32_t)v45) - v46;
        if (!(f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47) > 1.0f)) {
            v48 = *(float_u *)(v22 + 284);
            v49 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v48) ^ u128(0x8000000080000000, 0x8000000080000000))), v48);
            v50 = v28->f0x11c_f32;
            v51 = f32_max_x86(as_f32(as_u32(v50) ^ 0x80000000), v50);
            v52 = v49 - v51;
            if ((uint8_t)(f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52) > 1.0f ? (uint32_t)(v51 > v49) : (uint32_t)(v20 < (uint32_t)v27)) != 1) {
                return;
            }
        } else if (!(v46 > as_f32((uint32_t)v45))) {
            return;
        }
    } else if (*(int32_u *)(v22 + 364) >= (int32_t)v28->f0x16c_32) {
        return;
    }
L_b31:
    *(uint32_u *)a2 = v27;
    *(uint32_u *)a1 = v20;
    return;
}
