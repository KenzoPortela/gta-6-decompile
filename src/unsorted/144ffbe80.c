#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ffbe80.h"
#include "unsorted/140034db0.h"
#include "unsorted/140075a70.h"
#include "unsorted/144a79b30.h"

void sub_144ffbe80(struct s_144ffbe80_0 *a1, float a2, struct s_144ffbe80_2 *a3)
{
    struct s_144ffbe80_32 *v1;
    struct s_144ffbe80_33 *v2;
    uint64_t v3, v12, v13, v16, v17, v101, v102, v109, v110, v175, v176, v177, v179, v180, v183, v184;
    int32_t v4, v5, v96;
    uint128_t v6, v7, v21, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v97, v98, v100, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v167, v168, v169, v170, v171, v172, v173;
    uint32_t v8, v11, v19, v94, v95;
    struct s_144ffbe80_34 *v9, *v99;
    struct s_144ffbe80_35 *v10, *v15, *v104;
    void *v14, *v20, *v22, *v23, *v24, *v25, *v26, *v70, *v85, *v103, *v105, *v108, *v149, *v166, *v174,
        *v178, *v181, *v182, *v185, *v186;
    uint8_t v18, v106;
    uint16_t v107;

    v1 = (struct s_144ffbe80_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ffbe80_33 *)a3->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    if (1e-6f > f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) {
        return;
    }
    v3 = a1->f0x28_64;
    if (v3 == 0 || v3 != a3->f0x28_64) {
        v4 = v2->f0x30_32;
        if (v4 < 1) {
            return;
        }
        v5 = v1->f0x30_32;
        if (v5 < 1) {
            return;
        }
        v6 = (uint128_t)as_u32(a2);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = 0;
        v9 = (struct s_144ffbe80_34 *)v1->f0x0_64;
        v10 = (struct s_144ffbe80_35 *)v2->f0x0_64;
        v11 = 0;
        do {
            if ((int32_t)v8 >= v4) goto continue_b26;
            v12 = v9->f0x0_64;
            for (;;) {
                v13 = v10->f0x0_64;
                if (v13 == v12) {
                    v14 = (void *)a3->f0x0_64;
                    v15 = *(ptr_u *)a3->f0x8_64;
                    if (*(uint32_u *)(v14 + ((uint64_t)*(uint16_u *)((void *)v15 + (uint64_t)v8 * 12 + 10) << 2)) != -1) {
                        v16 = v10->f0xa_16;
                        v17 = v9->f0xa_16;
                        v18 = v9->f0x8_8;
                        if (v18 != 0) {
                            v19 = (uint32_t)v18 - 1;
                            if (v19 <= 3) {
                                switch ((uint64_t)v19) {
                                case 0: case 1:
                                    v20 = (void *)a1->f0x0_64;
                                    if (*(uint32_u *)(v20 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) != -1 && *(uint32_u *)(v14 + ((uint64_t)*(uint16_u *)((void *)v15 + (uint64_t)(uint16_t)v8 * 12 + 10) << 2)) != -1) {
                                        v21 = v_fmuladd32x4(v7, *(uint128_t *)(v14 + (v16 << 2)), *(uint128_u *)(v20 + (v17 << 2)));
                                        *(uint128_t *)(v20 + (v17 << 2)) = v21;
                                    }
                                    break;
                                case 2:
                                    v22 = (void *)a1->f0x0_64;
                                    if (*(uint32_u *)(v22 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) != -1 && *(uint32_u *)(v14 + ((uint64_t)*(uint16_u *)((void *)v15 + (uint64_t)(uint16_t)v8 * 12 + 10) << 2)) != -1) {
                                        v23 = v22 + (v17 << 2);
                                        *(uint64_u *)v23 = v_fmuladd32x4(v7, (uint128_t)*(uint64_u *)(v14 + (v16 << 2)), (uint128_t)*(uint64_u *)v23);
                                    }
                                    break;
                                case 3:
                                    v24 = (void *)a1->f0x0_64;
                                    if (*(uint32_u *)(v24 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) != -1 && *(uint32_u *)(v14 + ((uint64_t)*(uint16_u *)((void *)v15 + (uint64_t)(uint16_t)v8 * 12 + 10) << 2)) != -1) {
                                        v25 = v24 + (v17 << 2);
                                        *(float_u *)v25 = f32_fma(a2, *(float_u *)(v14 + (v16 << 2)), *(float_u *)v25);
                                    }
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                        } else {
                            v26 = (void *)a1->f0x0_64;
                            if (*(uint32_u *)(v26 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) != -1 && *(uint32_u *)(v14 + ((uint64_t)*(uint16_u *)((void *)v15 + (uint64_t)(uint16_t)v8 * 12 + 10) << 2)) != -1) {
                                v27 = *(uint128_t *)(v14 + (v16 << 2));
                                if (a2 != 1.0f) {
                                    if (a2 != -1.0f) {
                                        v28 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        v29 = v_fmul32x4(v27, v_fcmp_une32x4(v28, v7) & ((v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                        v30 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v31 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v32 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
                                        v33 = rsqrtps(v32);
                                        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32);
                                        v35 = v_fmul32x4(v30, v30);
                                        v36 = v_fmuladd32x4(v_fmul32x4(v35, v35), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                        v37 = v_select32x4(v30, v_fmuladd32x4(v_fneg32x4(v36), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v34));
                                        v38 = v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v37), v37, v_fadd32x4(v37, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                        v39 = v_fmul32x4(v28, v_select32x4(v_fcmp_uge32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v37));
                                        v40 = v_fmul32x4(v39, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                                        v41 = v_ftosi_rtz32x4(v_fadd32x4(v40, (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                        v42 = v_sitof32x4(v41);
                                        v43 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v42, v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v39));
                                        v44 = v_fmul32x4(v43, v43);
                                        v45 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
                                        v46 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v47 = v41 & u128(0x100000001, 0x100000001);
                                        v48 = v_select32x4(v_eq32x4(v47, 0), v45, v46);
                                        v49 = v_select32x4(v_sub32x4(0, v47), v45, v46);
                                        v50 = v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
                                        v51 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7), v38, v37), v7);
                                        v52 = v_fmul32x4(v51, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                                        v53 = v_ftosi_rtz32x4(v_fadd32x4(v52, (v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                        v54 = v_sitof32x4(v53);
                                        v55 = v_fmuladd32x4(v54, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v54, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v51));
                                        v56 = v_fmul32x4(v55, v55);
                                        v57 = v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v58 = v_fmuladd32x4(v_fmul32x4(v56, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v55);
                                        v59 = v53 & u128(0x100000001, 0x100000001);
                                        v60 = v_select32x4(v_eq32x4(v59, 0), v58, v57);
                                        v61 = v_select32x4(v_sub32x4(0, v59), v58, v57);
                                        v62 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                        v65 = rsqrtps(v64);
                                        v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v29);
                                        v67 = v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v64);
                                        v68 = v_select32x4(v67, v_shuffle32x4(v_fmul32x4(v66, v50), v_select32x4(v_eq32x4(v_sub32x4(v41, v_eq32x4(v50, v50)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v29);
                                        v69 = v_select32x4(v67, v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v53 & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)), v66), v_select32x4(v_eq32x4(v_sub32x4(v53, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v29);
                                        v70 = v26 + (v17 << 2);
                                        v71 = *(uint32_u *)(v70 + 12);
                                        v72 = v_shuffle32x4(v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68, 0, 1, 2, 7);
                                        v73 = *(uint32_u *)v70;
                                        v74 = *(uint128_t *)v70;
                                        v75 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        v76 = v_shuffle32x4(v75, v72, 0, 5, 2, 7);
                                        v77 = *(uint32_u *)(v70 + 4);
                                        v78 = v_shuffle32x4(v75, v72, 4, 1, 2, 7);
                                        v79 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        v80 = *(uint32_u *)(v70 + 8);
                                        v81 = v_shuffle32x4(v79, v74, 0, 5, 2, 7);
                                        v82 = (uint32_t)v69;
                                        v83 = v_shuffle32x4(v79, v74, 4, 1, 2, 7);
                                        v84 = v_select32x4(v_fcmp_olt32x4(v7, v28), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle64x2(v72, v75, 1, 2), v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v72)))), v_fmuladd32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v83, v83, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle64x2(v74, v79, 1, 2), v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v74)))));
                                        *(uint128_t *)(v26 + (v17 << 2)) = v84;
                                        goto L_144ffc08d;
                                    }
                                    v27 = v_shuffle32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27, 0, 1, 2, 7);
                                }
                                v85 = v26 + (v17 << 2);
                                v86 = *(uint32_u *)(v85 + 12);
                                v87 = *(uint32_u *)v85;
                                v88 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v89 = *(uint32_u *)(v85 + 4);
                                v90 = *(uint32_u *)(v85 + 8);
                                v91 = v_shuffle32x4(v88, v27, 0, 5, 2, 7);
                                v92 = v_shuffle32x4(v88, v27, 4, 1, 2, 7);
                                v93 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v92, v92, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle64x2(v27, v88, 1, 2), v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v91, v91, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v27))));
                                *(uint128_t *)(v26 + (v17 << 2)) = v93;
                            }
                        }
                    }
                L_144ffc08d:
                    v8 = v8 + 1;
                    v10 = (void *)v10 + 12;
                    break;
                }
                if (v13 > v12) break;
                v94 = v8 + 1;
                v10 = (void *)v10 + 12;
                if ((uint32_t)v4 == v94) {
                    v8 = v4;
                    break;
                }
                v8 = v94;
            }
        continue_b26:
            v95 = v11 + 1;
            v9 = (void *)v9 + 12;
            v11 = v95;
        } while (v11 != (uint32_t)v5);
    } else {
        v96 = v1->f0x30_32;
        if (v96 < 1) {
            return;
        }
        v97 = (uint128_t)as_u32(a2);
        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
        v99 = (struct s_144ffbe80_34 *)v1->f0x0_64;
        v100 = v98 ^ u128(0x8000000080000000, 0x8000000080000000);
        v101 = 10;
        v102 = 0;
        do {
            v103 = (void *)a3->f0x0_64;
            v104 = *(ptr_u *)a3->f0x8_64;
            if (*(uint32_u *)(v103 + ((uint64_t)*(uint16_u *)((void *)v104 + v101) << 2)) == -1) goto continue_144ffc7ff;
            v105 = (void *)v99 + v101;
            v106 = *(uint8_t *)(v105 - 2);
            if (v106 > 4) goto continue_144ffc7ff;
            v107 = *(uint16_u *)v105;
            switch ((uint64_t)v106) {
            case 0:
                v108 = (void *)a1->f0x0_64;
                v109 = (uint64_t)(uint16_t)v102 * 12;
                if (*(uint32_u *)(v108 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v109 + 10) << 2)) == -1 || *(uint32_u *)(v103 + ((uint64_t)*(uint16_u *)((void *)v104 + v109 + 10) << 2)) == -1) goto continue_144ffc7ff;
                v110 = (uint64_t)v107 << 2;
                v111 = *(uint128_t *)(v103 + v110);
                if (a2 != 1.0f) {
                    if (a2 != -1.0f) {
                        v112 = v_fmul32x4(v111, v_fcmp_une32x4(v98, v100) & ((v98 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v113 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v112, v112, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v114 = v113 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v115 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v114);
                        v116 = rsqrtps(v115);
                        v117 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v115);
                        v118 = v_fmul32x4(v113, v113);
                        v119 = v_fmuladd32x4(v_fmul32x4(v118, v118), v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v120 = v_select32x4(v113, v_fmuladd32x4(v_fneg32x4(v119), v117, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v119, v117));
                        v121 = v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v120), v120, v_fadd32x4(v120, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v122 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(v98, u128(0xbf800000bf800000, 0xbf800000bf800000)), v121, v120), v100);
                        v123 = v_fmul32x4(v122, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v124 = v_ftosi_rtz32x4(v_fadd32x4((v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v123));
                        v125 = v_sitof32x4(v124);
                        v126 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v125, v_fmuladd32x4(v125, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v122));
                        v127 = v_fmul32x4(v126, v126);
                        v128 = v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v126);
                        v129 = v124 & u128(0x100000001, 0x100000001);
                        v130 = v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v131 = v_select32x4(v_eq32x4(v129, 0), v128, v130);
                        v132 = v_select32x4(v_sub32x4(0, v129), v128, v130);
                        v133 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v98), v121, v120), v98);
                        v134 = v_fmul32x4(v133, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v135 = v_ftosi_rtz32x4(v_fadd32x4((v134 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v134));
                        v136 = v_sitof32x4(v135);
                        v137 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v136, v_fmuladd32x4(v136, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v133));
                        v138 = v_fmul32x4(v137, v137);
                        v139 = v_fmuladd32x4(v_fmul32x4(v138, v137), v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v137);
                        v140 = v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v141 = v135 & u128(0x100000001, 0x100000001);
                        v142 = v_select32x4(v_eq32x4(v141, 0), v139, v140);
                        v143 = v_select32x4(v_sub32x4(0, v141), v139, v140);
                        v144 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                        v147 = rsqrtps(v146);
                        v148 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v112);
                        v149 = v108 + v110;
                        v150 = *(uint32_u *)(v149 + 12);
                        v151 = v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v146);
                        v152 = *(uint32_u *)v149;
                        v153 = v_select32x4(v151, v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v124 & u128(0x200000002, 0x200000002), 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000)), v148), v_select32x4(v_eq32x4(v_sub32x4(v124, v_eq32x4(v131, v131)) & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v112);
                        v154 = v_select32x4(v151, v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v135 & u128(0x200000002, 0x200000002), 0), v142, v142 ^ u128(0x8000000080000000, 0x8000000080000000)), v148), v_select32x4(v_eq32x4(v_sub32x4(v135, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v143, v143 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v112);
                        v155 = v_shuffle32x4(v153 ^ u128(0x8000000080000000, 0x8000000080000000), v153, 0, 1, 2, 7);
                        v156 = *(uint128_t *)v149;
                        v157 = v155 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v158 = v_shuffle32x4(v157, v155, 0, 5, 2, 7);
                        v159 = *(uint32_u *)(v149 + 4);
                        v160 = v_shuffle32x4(v157, v155, 4, 1, 2, 7);
                        v161 = v156 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v162 = *(uint32_u *)(v149 + 8);
                        v163 = v_shuffle32x4(v161, v156, 0, 5, 2, 7);
                        v164 = (uint32_t)v154;
                        v165 = v_shuffle32x4(v161, v156, 4, 1, 2, 7);
                        *(uint128_t *)v149 = v_select32x4(v_fcmp_olt32x4(v98, v100), v_fmuladd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_shuffle32x4(v160, v160, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_shuffle64x2(v155, v157, 1, 2), v_fmuladd32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_shuffle32x4(v158, v158, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v155)))), v_fmuladd32x4(v_shuffle32x4(v154, v154, 2, 2, 6, 6), v_shuffle32x4(v165, v165, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v154, v154, 1, 1, 5, 5), v_shuffle64x2(v156, v161, 1, 2), v_fmuladd32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_shuffle32x4(v163, v163, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v154, v154, 3, 3, 7, 7), v156)))));
                        goto continue_144ffc7ff;
                    }
                    v111 = v_shuffle32x4(v111 ^ u128(0x8000000080000000, 0x8000000080000000), v111, 0, 1, 2, 7);
                }
                v166 = v108 + v110;
                v167 = *(uint32_u *)(v166 + 12);
                v168 = *(uint32_u *)v166;
                v169 = v111 ^ u128(0x8000000080000000, 0x8000000080000000);
                v170 = *(uint32_u *)(v166 + 4);
                v171 = *(uint32_u *)(v166 + 8);
                v172 = v_shuffle32x4(v169, v111, 0, 5, 2, 7);
                v173 = v_shuffle32x4(v169, v111, 4, 1, 2, 7);
                *(uint128_t *)v166 = v_fmuladd32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_shuffle32x4(v173, v173, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_shuffle64x2(v111, v169, 1, 2), v_fmuladd32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_shuffle32x4(v172, v172, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v111))));
                goto continue_144ffc7ff;
            case 1:
                v174 = (void *)a1->f0x0_64;
                v175 = (uint64_t)(uint16_t)v102 * 12;
                if (*(uint32_u *)(v174 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v175 + 10) << 2)) == -1 || *(uint32_u *)(v103 + ((uint64_t)*(uint16_u *)((void *)v104 + v175 + 10) << 2)) == -1) goto continue_144ffc7ff;
                v176 = (uint64_t)v107 << 2;
                break;
            case 2:
                v174 = (void *)a1->f0x0_64;
                v177 = (uint64_t)(uint16_t)v102 * 12;
                if (*(uint32_u *)(v174 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v177 + 10) << 2)) == -1 || *(uint32_u *)(v103 + ((uint64_t)*(uint16_u *)((void *)v104 + v177 + 10) << 2)) == -1) goto continue_144ffc7ff;
                v176 = (uint32_t)v107 << 2;
                break;
            case 3:
                v178 = (void *)a1->f0x0_64;
                v179 = (uint64_t)(uint16_t)v102 * 12;
                if (*(uint32_u *)(v178 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v179 + 10) << 2)) == -1 || *(uint32_u *)(v103 + ((uint64_t)*(uint16_u *)((void *)v104 + v179 + 10) << 2)) == -1) goto continue_144ffc7ff;
                v180 = (uint64_t)v107 << 2;
                v181 = v178 + v180;
                *(uint64_u *)v181 = v_fmuladd32x4(v98, (uint128_t)*(uint64_u *)(v103 + v180), (uint128_t)*(uint64_u *)v181);
                goto continue_144ffc7ff;
            case 4:
                v182 = (void *)a1->f0x0_64;
                v183 = (uint64_t)(uint16_t)v102 * 12;
                if (*(uint32_u *)(v182 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v183 + 10) << 2)) == -1 || *(uint32_u *)(v103 + ((uint64_t)*(uint16_u *)((void *)v104 + v183 + 10) << 2)) == -1) goto continue_144ffc7ff;
                v184 = (uint64_t)v107 << 2;
                v185 = v182 + v184;
                *(float_u *)v185 = f32_fma(a2, *(float_u *)(v103 + v184), *(float_u *)v185);
                goto continue_144ffc7ff;
            default:
                __unreachable();
            }
            v186 = v174 + v176;
            *(uint128_t *)v186 = v_fmuladd32x4(v98, *(uint128_t *)(v103 + v176), *(uint128_u *)v186);
        continue_144ffc7ff:
            v102 = v102 + 1;
            v101 = v101 + 12;
        } while ((uint64_t)v96 != v102);
    }
    return;
}
