#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145068280.h"
#include "unsorted/140006c10.h"
#include "unsorted/14014a630.h"
#include "unsorted/140194660.h"
#include "unsorted/14428ba90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f593a0.h"
#include "unsorted/14500dbc0.h"
#include "unsorted/145088850.h"

void sub_145068280(struct s_145068280_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v6, v7, v26, v44, v63;
    uint64_t v2, v25, v29, v34, v40, v41, v45, v62, v66, v71, v74, v75;
    struct s_145068280_32 *v3;
    float v4, v18, v20, v21, v27, v28, v35, v36, v37, v38, v39, v56, v58, v59, v64, v65, v72, v73, v76,
        v77;
    void *v5, *v9, *v14, *v22, *v24, *v31, *v32, *v42, *v43, *v46, *v47, *v48, *v61, *v68, *v69;
    bool v8;
    uint128_t v10, v11, v12, v13, v15, v16, v17, v19, v23, v30, v33, v49, v50, v51, v52, v53, v54, v55,
        v57, v60, v67, v70;
    uint32_t local_1e8;
    uint8_t local_1e4[28];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[32];
    uint8_t local_170[24];
    uint8_t local_148[24];
    uint8_t local_120[56];

    *(uint64_u *)&local_1e4[20] = a2;
    *(uint64_u *)&local_1e4[4] = a4;
    if (a4 == 0) {
        return;
    }
    if (a5 == 0) {
        return;
    }
    v1 = a1->f0x90_32;
    if (v1 == -1) {
        return;
    }
    ((struct class_14667c190 *)((struct class_14667c190 *)local_120))->ctor(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x150_32);
    *(uint32_u *)&local_120[40] = *(uint32_u *)&local_120[40] + 1;
    v2 = *(uint64_u *)&local_120[48];
    *(uint64_u *)&local_1e4[12] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_145068280_32 *)a1->f0x8_64;
    v4 = as_f32(a8);
    v5 = (void *)a7;
    v6 = a1->f0x9c_32;
    v7 = v3->f0x134_32;
    v8 = v6 != v7;
    if (!v8) {
        if (v7 != 0) {
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_148))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32, 0x7fffffff);
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_170))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32);
            v9 = (void *)a6;
            v10 = *(uint32_u *)(a1->f0x0_64 + 1896);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)v5);
            v13 = v_fadd32x4(v11, *(uint128_u *)(((char *)(a3)) + 16));
            v14 = *(ptr_u *)&local_148[16];
            v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32(rsqrtss((uint32_t)v17));
            v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(v18 * v18 * as_f32((uint32_t)v17), -0.5f, 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32);
            v20 = (as_f32((uint32_t)v19) + as_f32((uint32_t)v19)) / v4;
            v21 = v20 * v20;
            v22 = *(ptr_u *)&local_170[16];
            v23 = v_fsub32x4(*(uint128_t *)a3, v11);
            v24 = (void *)v3->f0x138_64;
            v25 = 0;
            v26 = v1;
            for (;;) {
                v27 = 0.00024414435f * (float)(int32_t)(uint32_t)*(uint16_u *)v24;
                v28 = v27 * v27;
                if (1e-6f > v28) goto continue_b26;
                *(uint32_u *)local_1e4 = 0;
                local_1e8 = 0x7f7fffff;
                v29 = (uint32_t)v25 & 0xfffffff0;
                v30 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_t *)(((char *)(v22)) + v29), *(uint128_u *)(((char *)(v14)) + v29));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v23, v30) & v_fcmp_ole32x4(v30, v13)) & 7) != 0) goto continue_b26;
                v31 = (void *)a6;
                *(uint128_t *)local_198 = *(uint128_t *)(((char *)(v9)) + 16);
                v32 = *(ptr_u *)&local_1e4[12];
                local_1a8 = *(uint128_t *)v31;
                v33 = *(uint128_t *)(((char *)(v32)) + (v25 << 2));
                local_1c8 = v30;
                v34 = *(uint64_u *)&local_1e4[20];
                local_1b8 = v33;
                sub_1450689d0(&local_1c8, &local_1b8, v11, &local_1a8, ((uint64_t)(local_198)), v34, ((uint64_t)(local_1e4)), ((uint64_t)(&local_1e8)));
                v35 = *(float_u *)local_1e4;
                if (1e-6f > v35) goto continue_b26;
                v36 = f32_sqrt(v28);
                if (!(0.7f > v36)) {
                    v36 = 0.7f;
                }
                if (!(v36 > 1e-6f)) {
                    v37 = 1e-6f;
                } else {
                    v37 = v36;
                }
                v38 = f32_fma(as_f32(local_1e8) - v36, v35, v36) / v37;
                if (0.0f > v38) {
                    v39 = 0.0f;
                } else {
                    v39 = f32_min_x86(1.0f, v38);
                }
                v40 = (uint64_t)v26 << 2;
                v41 = a5 + v40;
                if (*(float_u *)v41 > v39) {
                    v42 = *(ptr_u *)&local_1e4[4];
                    *(float_u *)v41 = v39;
                    *(uint32_u *)(((char *)(v42)) + v40) = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v21 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v21)), 0, 32));
                }
            continue_b26:
                v25 = v25 + 16;
                if ((uint64_t)v7 << 4 == v25) {
                    return;
                }
                v24 = ((char *)(v24)) + 22;
                v26 = v26 + 1;
            }
        }
    }
    if (v8) {
        if (v6 >= v7) {
            v43 = (void *)a1->f0xa0_64;
        } else if (a1->f0x98_32 >= v7) {
            v43 = (void *)a1->f0xa0_64;
        } else {
            v43 = (void *)sub_144d9c140(1, v7);
            v44 = a1->f0x9c_32;
            if (v44 != 0) {
                memcpy(v43, ((void *)(a1->f0xa0_64)), v44);
            }
            v45 = a1->f0xa0_64;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            a1->f0xa0_64 = (uint64_t)v43;
            a1->f0x98_32 = v7;
        }
        a1->f0x9c_32 = v7;
        memset(v43, (__clobbered_rdx & 0xffffffffffffff00) | 255, v7);
    }
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_148))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32, 0x7fffffff);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_170))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32);
    if (v7 == 0) {
        return;
    }
    v46 = (void *)a6;
    v47 = (void *)v3->f0x138_64;
    v48 = *(ptr_u *)&local_170[16];
    v49 = *(uint32_u *)(a1->f0x0_64 + 1896);
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_fsub32x4(*(uint128_t *)v46, *(uint128_u *)v5);
    v52 = v_fadd32x4(v50, *(uint128_u *)(((char *)(a3)) + 16));
    v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = as_f32(rsqrtss((uint32_t)v55));
    v57 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v55, as_u32(f32_fma(f32_fma(v56 * v56 * as_f32((uint32_t)v55), -0.5f, 0.5f), v56, v56) * as_f32((uint32_t)v55)), 0, 32);
    v58 = (as_f32((uint32_t)v57) + as_f32((uint32_t)v57)) / v4;
    v59 = v58 * v58;
    v60 = *(uint128_t *)a3;
    v61 = *(ptr_u *)&local_148[16];
    *(uint128_t *)&local_198[16] = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v59 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v59)), 0, 32));
    v62 = 0;
    v63 = v1;
    do {
        v64 = 0.00024414435f * (float)(int32_t)(uint32_t)*(uint16_u *)v47;
        v65 = v64 * v64;
        if (1e-6f > v65) goto continue_b12;
        *(uint32_u *)local_1e4 = 0;
        local_1e8 = 0x7f7fffff;
        v66 = (uint32_t)v62 & 0xfffffff0;
        v67 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_t *)(((char *)(v48)) + v66), *(uint128_u *)(((char *)(v61)) + v66));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v60, v50), v67) & v_fcmp_ole32x4(v67, v52)) & 7) != 0) goto continue_b12;
        v68 = (void *)a6;
        *(uint128_t *)local_198 = *(uint128_t *)(((char *)(v46)) + 16);
        v69 = *(ptr_u *)&local_1e4[12];
        local_1a8 = *(uint128_t *)v68;
        v70 = *(uint128_t *)(((char *)(v69)) + (v62 << 2));
        local_1c8 = v67;
        v71 = *(uint64_u *)&local_1e4[20];
        local_1b8 = v70;
        sub_1450689d0(&local_1c8, &local_1b8, v50, &local_1a8, ((uint64_t)(local_198)), v71, ((uint64_t)(local_1e4)), ((uint64_t)(&local_1e8)));
        v72 = *(float_u *)local_1e4;
        if (1e-6f > v72) goto continue_b12;
        v73 = f32_min_x86(f32_sqrt(v65), 0.7f);
        v74 = (uint64_t)v63 << 2;
        v75 = a5 + v74;
        v76 = f32_fma(as_f32(local_1e8) - v73, v72, v73) / f32_max_x86(v73, 1e-6f);
        v77 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v76 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v76)), 0, 32)));
        if (*(float_u *)v75 > v77) {
            *(float_u *)v75 = v77;
            *(uint32_u *)(*(uint64_u *)&local_1e4[4] + v74) = *(uint128_t *)&local_198[16];
        }
    continue_b12:
        v62 = v62 + 16;
        v47 = ((char *)(v47)) + 22;
        v63 = v63 + 1;
    } while ((uint64_t)v7 << 4 != v62);
    return;
}

void sub_1450689d0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    struct s_1450689d0_32 *v3;
    struct s_1450689d0_33 *v4;
    uint128_t v5, v6, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v28, v31, v32,
        v33, v38, v39, v40, v55, v56, v61, v62, v68, v69, v70, v71, v72, v77, v78, v79, v80, v81, v84,
        v89, v91, v93, v94, v97, v98, v103, v105, v106, v115, v116, v117, v118, v119, v120, v123, v124,
        v125, v126, v127, v132, v133, v134, v135, v136, v138, v140, v141, v142, v143, v147, v151, v153,
        v154, v157, v158, v161, v162, v163, v168, v169, v170, v177, v178, v179, v180, v183, v184, v185,
        v186, v187;
    uint32_t v8;
    float v11, v22, v23, v25, v26, v27, v29, v30, v34, v35, v36, v37, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v57, v58, v59, v60, v63, v64, v65, v66, v67, v73, v74, v75,
        v76, v82, v83, v85, v86, v87, v88, v90, v92, v95, v96, v99, v100, v101, v102, v104, v107, v108,
        v109, v110, v111, v112, v113, v114, v121, v122, v128, v129, v130, v131, v137, v139, v144, v145,
        v146, v148, v149, v150, v152, v155, v156, v159, v160, v164, v165, v166, v167, v171, v172, v173,
        v174, v176, v181, v182, v188, v189, v190, v191, v192;
    uint64_t v175, v193;
    uint8_t local_a8[32];

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (struct s_1450689d0_32 *)a6;
    v4 = (struct s_1450689d0_33 *)a5;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)v2 = 0x7f7fffff;
    v5 = *(uint128_t *)v4;
    v6 = v4->f0xc_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (uint32_t)v3->f0xc_8 & 0x3f;
    v9 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = 1.0f / f32_max_x86((float)(int32_t)(uint32_t)v3->f0xd_8 * 0.003921569f, 1e-6f);
    v12 = *(uint128_t *)a4;
    v13 = v_fsub32x4(*(uint128_t *)a1, v12);
    v14 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10));
    v16 = v_fadd32x4(v15, v15);
    v17 = v_fadd32x4(v_fmuladd32x4(v7, v16, v13), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v10)));
    v18 = v_fsub32x4(*(uint128_t *)a2, v12);
    v19 = v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v10));
    v20 = v_fadd32x4(v19, v19);
    v21 = v_fadd32x4(v_fmuladd32x4(v20, v7, v18), v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v10)));
    if (v8 == 2) {
        v22 = v3->f0x0_f32;
        v23 = v3->f0x4_f32;
        v24 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        v25 = v22 + as_f32((uint32_t)a3);
        v26 = v23 + as_f32((uint32_t)a3);
        v27 = v3->f0x8_f32;
        if (as_f32((uint32_t)v24) > v27) {
            v28 = insert128(v24, as_u32(as_f32((uint32_t)v24) - v27), 0, 32);
            v29 = v26;
        } else {
            v30 = as_f32((uint32_t)v24) + v27;
            if (!(as_f32(as_u32(v27) ^ 0x80000000) > as_f32((uint32_t)v24))) {
                v28 = 0;
                v29 = v30 * (v23 - v22) / (v27 + v27) + v25;
            } else {
                v28 = insert128(v24, as_u32(v30), 0, 32);
                v29 = v25;
            }
        }
        v31 = v_shuffle32x4(v17, v28, 0, 4, 2, 3);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v35 = as_f32(rsqrtss(as_u32(v34)));
        v36 = f32_fma(v29 - as_f32(as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34) & (uint32_t)-(int32_t)(1.1754944e-38f <= v34)), v11, 1.0f);
        v37 = as_f32((uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36)));
        *(float_u *)v1 = v37;
        if (1e-6f > v37) {
            return;
        }
        v38 = v_fmul32x4(v21, v21);
        v39 = v_shuffle32x4(v38, v38, 0, 2, 4, 6);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = f32_sqrt(as_f32((uint32_t)v40));
        v42 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        v43 = f32_sqrt(f32_fma(v42, v42, as_f32((uint32_t)v40)));
        v44 = (v26 + v25) * 0.5f;
        if (1e-6f > as_f32(as_u32(v42) & 0x7fffffff)) {
            v45 = v44 / v41;
            v46 = (1.0f - v45) * v43;
            v47 = f32_max_x86(v46, 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        if (!(v41 > 1e-6f)) {
            v41 = 1e-6f;
        }
        v48 = v42 / v41;
        v49 = (v22 - v23) * v48 / (v27 + v27) + 1.0f;
        if (!(v49 > 1e-6f)) {
            v49 = 1e-6f;
        }
        v50 = v44 * v48 / v49;
        if (!(v27 > as_f32(as_u32(v50) & 0x7fffffff))) {
            v51 = f32_sqrt(1.0f / f32_fma(v48, v48, 1.0f));
            v52 = v51 * v27;
            v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v42), (uint128_t)as_u32(v26), (uint128_t)as_u32(v25)));
            v47 = f32_max_x86(v43 + f32_fma(-v27, f32_sqrt(f32_fma(-v51, v51, 1.0f)), -f32_sqrt(f32_fma(v53, v53, -(v52 * v52)))), 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        v45 = v50 / v42;
        v46 = (1.0f - v45) * v43;
        v47 = f32_max_x86(v46, 0.0f);
        *(float_u *)v2 = v47;
        return;
    }
    if (v8 > 6) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v54 = as_f32((uint32_t)a3) + v3->f0x0_f32;
        v55 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
        v58 = as_f32(rsqrtss(as_u32(v57)));
        v59 = f32_fma(v54 - as_f32(as_u32(f32_fma(f32_fma(-0.5f, v58 * v58 * v57, 0.5f), v58, v58) * v57) & (uint32_t)-(int32_t)(1.1754944e-38f <= v57)), v11, 1.0f);
        v60 = as_f32((uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(1.0f, v59)));
        *(float_u *)v1 = v60;
        if (1e-6f > v60) {
            return;
        }
        v61 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
        v64 = as_f32(rsqrtss(as_u32(v63)));
        v65 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v63), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v64 * v64 * v63, -0.5f, 0.5f), v64, v64) * v63), 0, 32)));
        v47 = f32_max_x86(v65 - v54, 0.0f);
        *(float_u *)v2 = v47;
        return;
    case 1:
        v66 = v3->f0x4_f32;
        v67 = as_f32((uint32_t)a3) + v3->f0x0_f32;
        v68 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        if (!(as_f32((uint32_t)v68) > v66)) {
            if (!(as_f32(as_u32(v66) ^ 0x80000000) > as_f32((uint32_t)v68))) {
                v69 = 0;
            } else {
                v69 = (uint128_t)as_u32(v66 + as_f32((uint32_t)v68));
            }
        } else {
            v69 = insert128(v68, as_u32(as_f32((uint32_t)v68) - v66), 0, 32);
        }
        v70 = v_shuffle32x4(v17, v69, 0, 4, 2, 3);
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
        v74 = as_f32(rsqrtss(as_u32(v73)));
        v75 = f32_fma(v67 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v73) & as_u32(f32_fma(f32_fma(v74 * v74 * v73, -0.5f, 0.5f), v74, v74) * v73)), v11, 1.0f);
        v76 = as_f32((uint32_t)~(int32_t)-(int32_t)(v75 < 0.0f) & as_u32(f32_min_x86(1.0f, v75)));
        *(float_u *)v1 = v76;
        if (1e-6f > v76) {
            return;
        }
        v77 = v_fmul32x4(v21, v21);
        v78 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
        v79 = v_shuffle32x4(v77, v77, 0, 2, 4, 6);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
        v82 = f32_max_x86(as_f32((uint32_t)v81), as_f32((uint32_t)v78));
        v43 = f32_sqrt(f32_fma(v82, v82, as_f32((uint32_t)v80)));
        v83 = f32_max_x86(f32_sqrt(as_f32((uint32_t)v80)), 1e-6f);
        if (!(1e-6f > v82)) {
            v84 = v_fdiv32x4(v_shuffle32x4(insert128(v81, as_u32(v82), 0, 32), (uint128_t)as_u32(v66), 0, 4, 2, 3), v_shuffle32x4(insert128(v80, as_u32(v83), 0, 32), insert128(a3, as_u32(f32_max_x86(v67, 1e-6f)), 0, 32), 0, 4, 2, 3));
            if (!(as_f32((uint32_t)v_shuffle32x4(v84, v84, 1, 1, 3, 3)) > as_f32((uint32_t)v84))) {
                v85 = f32_sqrt(1.0f / f32_fma(as_f32((uint32_t)v84), as_f32((uint32_t)v84), 1.0f));
                v86 = v85 * v66;
                v46 = v43 + f32_fma(-v66, f32_sqrt(f32_fma(-v85, v85, 1.0f)), -f32_sqrt(f32_fma(v67, v67, -(v86 * v86))));
                v47 = f32_max_x86(v46, 0.0f);
                *(float_u *)v2 = v47;
                return;
            }
        }
        v45 = v67 / v83;
        v46 = (1.0f - v45) * v43;
        v47 = f32_max_x86(v46, 0.0f);
        *(float_u *)v2 = v47;
        return;
    case 2:
        return;
    case 3:
        v87 = as_f32((uint32_t)a3) + v3->f0x0_f32;
        v88 = as_f32((uint32_t)a3) + v3->f0x4_f32;
        v89 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        if (!(as_f32((uint32_t)v89) > v88)) {
            v90 = v88 + as_f32((uint32_t)v89);
            if (!(as_f32(as_u32(v88) ^ 0x80000000) > as_f32((uint32_t)v89))) {
                v91 = v_shuffle32x4(v17, 0, 0, 5, 2, 3);
                v92 = (1.0f - v90 / (v88 + v88)) * v87;
            } else {
                v93 = v_fmul32x4(v17, v17);
                v94 = v_shuffle32x4(v93, v93, 0, 2, 4, 6);
                v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                v96 = as_f32(rsqrtss(as_u32(v95)));
                v91 = v_shuffle32x4(v17, insert128(a3, as_u32(v90), 0, 32), 0, 4, 2, 3);
                v92 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v95) & as_u32(f32_fma(f32_fma(v96 * v96 * v95, -0.5f, 0.5f), v96, v96) * v95)), v87);
            }
        } else {
            v91 = v_shuffle32x4(v17, insert128(v89, as_u32(as_f32((uint32_t)v89) - v88), 0, 32), 0, 4, 2, 3);
            v92 = 0.0f;
        }
        v97 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
        v100 = as_f32(rsqrtss(as_u32(v99)));
        v101 = f32_fma(v92 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v99) & as_u32(f32_fma(f32_fma(v100 * v100 * v99, -0.5f, 0.5f), v100, v100) * v99)), v11, 1.0f);
        v102 = as_f32((uint32_t)~(int32_t)-(int32_t)(v101 < 0.0f) & as_u32(f32_min_x86(1.0f, v101)));
        *(float_u *)v1 = v102;
        if (1e-6f > v102) {
            return;
        }
        v103 = v_fmul32x4(v21, v21);
        v104 = v87 * 0.5f;
        v105 = v_shuffle32x4(v103, v103, 0, 2, 4, 6);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = f32_sqrt(as_f32((uint32_t)v106));
        v108 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        v43 = f32_sqrt(f32_fma(v108, v108, as_f32((uint32_t)v106)));
        if (1e-6f > as_f32(as_u32(v108) & 0x7fffffff)) {
            v45 = v104 / v107;
            v46 = (1.0f - v45) * v43;
            v47 = f32_max_x86(v46, 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        v109 = v108 / f32_max_x86(v107, 1e-6f);
        v110 = v104 * v109 / f32_max_x86(v109 * v87 / (v88 + v88) + 1.0f, 1e-6f);
        if (v88 > as_f32(as_u32(v110) & 0x7fffffff)) {
            v45 = v110 / v108;
            v46 = (1.0f - v45) * v43;
            v47 = f32_max_x86(v46, 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        v111 = v43;
        v112 = v88 / v108 + 1.0f;
        v46 = v111 * v112;
        v47 = f32_max_x86(v46, 0.0f);
        *(float_u *)v2 = v47;
        return;
    case 4:
        v113 = as_f32((uint32_t)a3) + v3->f0x0_f32;
        v114 = as_f32((uint32_t)a3) + v3->f0x4_f32;
        v115 = insert128(a3, as_u32(v114), 0, 32);
        v116 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        if (!(as_f32((uint32_t)v116) > v114)) {
            if (!(as_f32(as_u32(v114) ^ 0x80000000) > as_f32((uint32_t)v116))) {
                v117 = 0;
                v118 = insert128(a3, as_u32(v113), 0, 32);
                goto L_b26;
            }
        }
        v119 = v_fmul32x4(v17, v17);
        v120 = v_shuffle32x4(v119, v119, 0, 2, 4, 6);
        v121 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)));
        v122 = as_f32(rsqrtss(as_u32(v121)));
        v123 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v121), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v122 * v122 * v121, -0.5f, 0.5f), v122, v122) * v121), 0, 32);
        v124 = v_select32x4(insert128(v116, (uint32_t)-(int32_t)(as_f32((uint32_t)v116) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v116)) & 0x3f800000);
        v117 = insert128(v124, as_u32(f32_fma(-v114, as_f32((uint32_t)v124), as_f32((uint32_t)v116))), 0, 32);
        v118 = insert128(v123, as_u32(f32_min_x86(as_f32((uint32_t)v123), v113)), 0, 32);
    L_b26:
        v125 = v_shuffle32x4(v17, v117, 0, 4, 2, 3);
        v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v128 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)));
        v129 = as_f32(rsqrtss(as_u32(v128)));
        v130 = f32_fma(as_f32((uint32_t)v118) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v128) & as_u32(f32_fma(f32_fma(v129 * v129 * v128, -0.5f, 0.5f), v129, v129) * v128)), v11, 1.0f);
        v131 = as_f32((uint32_t)~(int32_t)-(int32_t)(v130 < 0.0f) & as_u32(f32_min_x86(1.0f, v130)));
        *(float_u *)v1 = v131;
        if (1e-6f > v131) {
            return;
        }
        v132 = v_fmul32x4(v21, v21);
        v133 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
        v134 = v_shuffle32x4(v132, v132, 0, 2, 4, 6);
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        v136 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
        v137 = f32_max_x86(as_f32((uint32_t)v136), as_f32((uint32_t)v133));
        v138 = insert128(v136, as_u32(v137), 0, 32);
        v139 = f32_sqrt(as_f32((uint32_t)v135));
        v43 = f32_sqrt(f32_fma(v137, v137, as_f32((uint32_t)v135)));
        v140 = v_shuffle32x4(insert128(v135, as_u32(v139), 0, 32), v118, 0, 4, 2, 3);
        if (!(as_f32((uint32_t)v118) > 1e-6f) || !(v137 > 1e-6f) || !(v139 > 1e-6f)) {
            v141 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(((uint64_t)&g_146765978 & 0xffffffffffffff00) | (uint8_t)(v139 > 1e-6f)), (uint8_t)(as_f32((uint32_t)v118) > 1e-6f), 32, 8), 31), v140, u128(0x358637bd358637bd, 0x358637bd358637bd));
            v142 = v_fdiv32x4(v_shuffle32x4(v138, v115, 0, 4, 2, 3), v141);
            if (as_f32((uint32_t)v_shuffle32x4(v142, v142, 1, 1, 3, 3)) > as_f32((uint32_t)v142)) {
                v45 = as_f32((uint32_t)v118) / as_f32((uint32_t)v141);
                v46 = (1.0f - v45) * v43;
                v47 = f32_max_x86(v46, 0.0f);
                *(float_u *)v2 = v47;
                return;
            }
            v137 = f32_max_x86(v137, 1e-6f);
        } else {
            v143 = v_fdiv32x4(v_shuffle32x4(v138, v115, 0, 4, 2, 3), v140);
            if (as_f32((uint32_t)v_shuffle32x4(v143, v143, 1, 1, 3, 3)) > as_f32((uint32_t)v143)) {
                v45 = as_f32((uint32_t)v118) / v139;
                v46 = (1.0f - v45) * v43;
                v47 = f32_max_x86(v46, 0.0f);
                *(float_u *)v2 = v47;
                return;
            }
        }
        v144 = v114 / v137;
        v111 = v43;
        v112 = 1.0f - v144;
        v46 = v111 * v112;
        v47 = f32_max_x86(v46, 0.0f);
        *(float_u *)v2 = v47;
        return;
    case 5:
        v145 = v3->f0x0_f32;
        v146 = v3->f0x4_f32;
        v147 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        v148 = v145 + as_f32((uint32_t)a3);
        v149 = v146 + as_f32((uint32_t)a3);
        v150 = as_f32((uint32_t)a3) + v3->f0x8_f32;
        if (!(as_f32((uint32_t)v147) > v150)) {
            if (!(as_f32(as_u32(v150) ^ 0x80000000) > as_f32((uint32_t)v147))) {
                v151 = 0;
                v152 = v148 + (v146 - v145) * (as_f32((uint32_t)v147) + v150) / (v150 + v150);
            } else {
                v153 = v_fmul32x4(v17, v17);
                v154 = v_shuffle32x4(v153, v153, 0, 2, 4, 6);
                v155 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)));
                v156 = as_f32(rsqrtss(as_u32(v155)));
                v151 = insert128(v147, as_u32(as_f32((uint32_t)v147) + v150), 0, 32);
                v152 = f32_min_x86(as_f32(as_u32(f32_fma(f32_fma(v156 * v156 * v155, -0.5f, 0.5f), v156, v156) * v155) & (uint32_t)-(int32_t)(1.1754944e-38f <= v155)), v148);
            }
        } else {
            v157 = v_fmul32x4(v17, v17);
            v158 = v_shuffle32x4(v157, v157, 0, 2, 4, 6);
            v159 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)));
            v160 = as_f32(rsqrtss(as_u32(v159)));
            v151 = insert128(v147, as_u32(as_f32((uint32_t)v147) - v150), 0, 32);
            v152 = f32_min_x86(as_f32(as_u32(f32_fma(f32_fma(v160 * v160 * v159, -0.5f, 0.5f), v160, v160) * v159) & (uint32_t)-(int32_t)(1.1754944e-38f <= v159)), v149);
        }
        v161 = v_shuffle32x4(v17, v151, 0, 4, 2, 3);
        v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        v164 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)));
        v165 = as_f32(rsqrtss(as_u32(v164)));
        v166 = f32_fma(v152 - as_f32(as_u32(f32_fma(f32_fma(v165 * v165 * v164, -0.5f, 0.5f), v165, v165) * v164) & (uint32_t)-(int32_t)(1.1754944e-38f <= v164)), v11, 1.0f);
        v167 = as_f32((uint32_t)~(int32_t)-(int32_t)(v166 < 0.0f) & as_u32(f32_min_x86(1.0f, v166)));
        *(float_u *)v1 = v167;
        if (1e-6f > v167) {
            return;
        }
        v168 = v_fmul32x4(v21, v21);
        v169 = v_shuffle32x4(v168, v168, 0, 2, 4, 6);
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = f32_sqrt(as_f32((uint32_t)v170));
        v108 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        v43 = f32_sqrt(f32_fma(v108, v108, as_f32((uint32_t)v170)));
        v172 = (v149 + v148) * 0.5f;
        v173 = as_f32(as_u32(v108) & 0x7fffffff);
        if (1e-6f > v173) {
            v45 = v172 / v171;
            v46 = (1.0f - v45) * v43;
            v47 = f32_max_x86(v46, 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        v174 = v108 / f32_max_x86(v171, 1e-6f);
        v110 = v174 * v172 / f32_max_x86(v174 * (v145 - v146) / (v150 + v150) + 1.0f, 1e-6f);
        if (!(v150 > as_f32(as_u32(v110) & 0x7fffffff))) {
            v144 = v150 / v173;
            v111 = v43;
            v112 = 1.0f - v144;
            v46 = v111 * v112;
            v47 = f32_max_x86(v46, 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        v45 = v110 / v108;
        v46 = (1.0f - v45) * v43;
        v47 = f32_max_x86(v46, 0.0f);
        *(float_u *)v2 = v47;
        return;
    case 6:
        v175 = v3->f0x0_64;
        if (1e-6f > as_f32((uint32_t)v175) || 1e-6f > as_f32((uint32_t)(v175 >> 32))) {
            return;
        }
        v176 = v3->f0x8_f32;
        if (1e-6f > v176) {
            return;
        }
        v177 = (uint32_t)a3;
        v178 = v_shuffle32x4((uint128_t)v175, (uint128_t)as_u32(v176), 0, 1, 4, 3);
        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 1, 6, 4), v_shuffle32x4(v177, v177, 0, 0, 0, 0));
        v180 = v_fsub32x4(v179, v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        *(uint128_t *)&local_a8[16] = v179;
        v181 = f32_fma(f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v180, v180, 1, 2)), f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v180, v180, 1, 1, 3, 3)), f32_min_x86(as_f32((uint32_t)v180), 3.4028235e38f))), v11, 1.0f);
        v182 = as_f32((uint32_t)~(int32_t)-(int32_t)(v181 < 0.0f) & as_u32(f32_min_x86(1.0f, v181)));
        *(float_u *)v1 = v182;
        if (1e-6f > v182) {
            return;
        }
        v183 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v184 = rcpps(v179);
        *(uint128_t *)local_a8 = v183;
        v185 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v184, v179, u128(0xbf800000bf800000, 0xbf800000bf800000))), v184, v184), v183);
        v186 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
        v188 = f32_max_x86(as_f32((uint32_t)v185), -1.0f);
        v189 = as_f32((uint32_t)v_shuffle32x4(v185, v185, 1, 1, 3, 3));
        v190 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7)));
        v191 = as_f32(rsqrtss(as_u32(v190)));
        v192 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v190), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v191 * v191 * v190, -0.5f, 0.5f), v191, v191) * v190), 0, 32)));
        v193 = (uint64_t)local_a8 + ((!(as_f32((uint32_t)v_shuffle64x2(v185, v185, 1, 2)) > f32_max_x86(v189, v188)) ? (!(v189 > v188) ? (as_f32((uint32_t)v185) > -1.0f ? (uint64_t)0 : 0xffffffff) : 1) : 2) << 2);
        v47 = f32_max_x86(v192 * (1.0f - *(float_u *)(v193 + 16) / *(float_u *)v193), 0.0f);
        *(float_u *)v2 = v47;
        return;
    default:
        __unreachable();
    }
}
